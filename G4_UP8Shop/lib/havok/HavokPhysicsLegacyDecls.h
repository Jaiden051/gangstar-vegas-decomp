#pragma once
// Unified PCH eviction legacy declarations (Wave29_32_Havok:Physics) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "havok/HavokGeomLegacyDecls.h"

template <typename T0> struct hkpSymmetricAgentLinearCast;
template <typename T0> struct hkpSymmetricAgent;
struct hkpTreeBroadPhaseSpatialTree16;
struct hkpTreeBroadPhaseSpatialTree32;
namespace hkpCylinderShape { struct Self; }
namespace hkpSingleShapeContainer { struct Self; }
namespace hkpBvCompressedMeshShape_Internals {
  struct GeometryProvider { uint8_t opaque[256];
      static void (**getCustomPrimitiveInfos( long double a1, int a2, hkpCylinderShape::Self *a3, uint32_t *a4))(hkpSingleShapeContainer::Self * self);  };
} // namespace hkpBvCompressedMeshShape_Internals
namespace hkpConvexRadiusBuilder {
  namespace hkpConvexRadiusBuilderEnvironment { struct Self { uint8_t opaque[256]; }; }
} // namespace hkpConvexRadiusBuilder
namespace hkpPairCollisionFilter {
  struct PairFilterKey;
  struct PairFilterPointerMapOperations;
} // namespace hkpPairCollisionFilter
namespace hkpToiResourceMgr {
  struct ConstraintViolationInfo;
} // namespace hkpToiResourceMgr
namespace InternalInertiaTensorComputer {
  struct Self { uint8_t opaque[256]; };
} // namespace InternalInertiaTensorComputer
namespace hkArrayBase_hkcdTreeQueries_hkcdTree_3812a4 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkcdTreeQueries_hkcdTree_3812a4
namespace hkArrayBase_hkcdTreeQueries_hkcdTree_8e7ee3 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkcdTreeQueries_hkcdTree_8e7ee3
namespace hkArray_hkpToiResourceMgr_Constr_b85784 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArray_hkpToiResourceMgr_Constr_b85784
namespace hkBoxBoxAgent3 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkBoxBoxAgent3
namespace hkBvTreeAgent3 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkBvTreeAgent3
namespace hkCapsuleTriangleAgent3 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkCapsuleTriangleAgent3
namespace hkConvexListAgent3 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkConvexListAgent3
namespace hkInertiaTensorComputer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkInertiaTensorComputer
namespace hkListAgent3 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkListAgent3
namespace hkMapBase_hkpPairCollisionFilter_P_4a3daf {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMapBase_hkpPairCollisionFilter_P_4a3daf
namespace hkMoppBvTreeShapeBase {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMoppBvTreeShapeBase
namespace hkNullAgent3 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkNullAgent3
namespace hkPredGskAgent3 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkPredGskAgent3
namespace hkPredGskCylinderAgent3 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkPredGskCylinderAgent3
namespace hkQueue_hkpRigidBody_03f7be {
  struct Self { uint8_t opaque[256]; };
} // namespace hkQueue_hkpRigidBody_03f7be
namespace hkSolver {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSolver
namespace hkSolverExport {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSolverExport
namespace hkSweptTransformUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSweptTransformUtil
namespace hkSweptTransformf {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSweptTransformf
namespace hkTjunctionDetector {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTjunctionDetector
namespace hkcdStaticMeshTree_hkcdStaticMeshTreeCommon_161c5a {
  struct Self { uint8_t opaque[256]; };
  namespace BuildGeometryProvider_hkpBvCompressedMeshShape_55a600 {
    struct Self { uint8_t opaque[256]; };
  } // namespace BuildGeometryProvider_hkpBvCompressedMeshShape_55a600
  namespace CustomGeometryConverter {
    struct Self { uint8_t opaque[256]; };
  } // namespace CustomGeometryConverter
  namespace Decoder {
    struct Self { uint8_t opaque[256]; };
  } // namespace Decoder
  namespace Utilities {
    struct Self { uint8_t opaque[256]; };
  } // namespace Utilities
} // namespace hkcdStaticMeshTree_hkcdStaticMeshTreeCommon_161c5a
namespace hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9 {
  struct Self { uint8_t opaque[256]; };
  namespace ConvexOverlapsWrapper_hkpTreeBroadPhaseInterna_17e1ff {
    struct Self { uint8_t opaque[256]; };
  } // namespace ConvexOverlapsWrapper_hkpTreeBroadPhaseInterna_17e1ff
  namespace ConvexOverlapsWrapper_hkpTreeBroadPhaseInterna_d5f4b1 {
    struct Self { uint8_t opaque[256]; };
  } // namespace ConvexOverlapsWrapper_hkpTreeBroadPhaseInterna_d5f4b1
  namespace RayCastBatchWrapper_hkpTreeBroadPhaseInterna_ab3754 {
    struct Self { uint8_t opaque[256]; };
  } // namespace RayCastBatchWrapper_hkpTreeBroadPhaseInterna_ab3754
} // namespace hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9
namespace hkp1Lin2AngJacobian {
  struct Self { uint8_t opaque[256]; };
} // namespace hkp1Lin2AngJacobian
namespace hkp2dAngConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkp2dAngConstraintAtom
namespace hkp3AxisSweep {
  struct Self { uint8_t opaque[256]; };
  namespace hkpBpAxis {
    struct Self { uint8_t opaque[256]; };
  } // namespace hkpBpAxis
} // namespace hkp3AxisSweep
namespace hkp3dAngConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkp3dAngConstraintAtom
namespace hkpAabbCastCollector {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpAabbCastCollector
namespace hkpAabbPhantom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpAabbPhantom
namespace hkpAction {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpAction
namespace hkpActionListener {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpActionListener
namespace hkpAgent1nSector {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpAgent1nSector
namespace hkpAgentRegisterUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpAgentRegisterUtil
namespace hkpAllCdBodyPairCollector {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpAllCdBodyPairCollector
namespace hkpAllCdPointCollector {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpAllCdPointCollector
namespace hkpAngConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpAngConstraintAtom
namespace hkpAngFrictionConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpAngFrictionConstraintAtom
namespace hkpAngLimitConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpAngLimitConstraintAtom
namespace hkpAngMotorConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpAngMotorConstraintAtom
namespace hkpAngularDashpotAction {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpAngularDashpotAction
namespace hkpArrayAction {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpArrayAction
namespace hkpAtomSolverFunctions {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpAtomSolverFunctions
namespace hkpBallAndSocketConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpBallAndSocketConstraintData
namespace hkpBallGun {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBallGun
namespace hkpBallSocketChainData {
  struct Self { uint8_t opaque[256]; };
  namespace ConstraintInfo {
    struct Self { uint8_t opaque[256]; };
  } // namespace ConstraintInfo
} // namespace hkpBallSocketChainData
namespace hkpBinaryAction {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBinaryAction
namespace hkpBoxBoxAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBoxBoxAgent
namespace hkpBoxBoxCollisionDetection {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBoxBoxCollisionDetection
namespace hkpBoxBoxManifold {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBoxBoxManifold
namespace hkpBoxMotion {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBoxMotion
namespace hkpBoxShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBoxShape
namespace hkpBreakableBody {
  struct Self { uint8_t opaque[256]; };
  namespace Controller {
    struct Self { uint8_t opaque[256]; };
  } // namespace Controller
} // namespace hkpBreakableBody
namespace hkpBreakableConstraintData {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBreakableConstraintData
namespace hkpBreakableMaterial {
  struct Self { uint8_t opaque[256]; };
  namespace ShapeKeyCollector {
    struct Self { uint8_t opaque[256]; };
  } // namespace ShapeKeyCollector
} // namespace hkpBreakableMaterial
namespace hkpBreakableMultiMaterial {
  struct Self { uint8_t opaque[256]; };
  namespace InverseMapping {
    struct Self { uint8_t opaque[256]; };
  } // namespace InverseMapping
  namespace InverseMappingDescriptor {
    struct Self { uint8_t opaque[256]; };
  } // namespace InverseMappingDescriptor
} // namespace hkpBreakableMultiMaterial
namespace hkpBreakableShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBreakableShape
namespace hkpBridgeAtoms {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBridgeAtoms
namespace hkpBridgeConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBridgeConstraintAtom
namespace hkpBroadPhaseBorder {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBroadPhaseBorder
namespace hkpBvAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBvAgent
namespace hkpBvCompressedMeshAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBvCompressedMeshAgent
namespace hkpBvCompressedMeshShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBvCompressedMeshShape
namespace hkpBvCompressedMeshShapeCinfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBvCompressedMeshShapeCinfo
namespace hkpBvCompressedMeshShapeGc {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBvCompressedMeshShapeGc
namespace hkpBvCompressedMeshShapeTree {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBvCompressedMeshShapeTree
namespace hkpBvCompressedMeshShapeTreeDataRun {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBvCompressedMeshShapeTreeDataRun
namespace hkpCylinderShape { struct Self; }
namespace hkpSingleShapeContainer { struct Self; }
namespace hkpBvCompressedMeshShape_Internals {
  struct Self { uint8_t opaque[256]; };
  namespace RayCastQuery {
    struct Self { uint8_t opaque[256]; };
  } // namespace RayCastQuery
} // namespace hkpBvCompressedMeshShape_Internals
namespace hkpBvShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBvShape
namespace hkpBvTreeAgent {
  struct Self { uint8_t opaque[256]; };
  namespace LinearCastAabbCastCollector {
    struct Self { uint8_t opaque[256]; };
  } // namespace LinearCastAabbCastCollector
} // namespace hkpBvTreeAgent
namespace hkpBvTreeShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBvTreeShape
namespace hkpBvTreeStreamAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBvTreeStreamAgent
namespace hkpCachingShapePhantom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCachingShapePhantom
namespace hkpCallbackConstraintMotor {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCallbackConstraintMotor
namespace hkpCapsuleCapsuleAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCapsuleCapsuleAgent
namespace hkpCapsuleShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCapsuleShape
namespace hkpCapsuleTriangleAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCapsuleTriangleAgent
namespace hkpCdBody {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCdBody
namespace hkpCenterOfMassChangerModifierConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCenterOfMassChangerModifierConstraintAtom
namespace hkpCharacterControllerCinfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCharacterControllerCinfo
namespace hkpCharacterMotion {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCharacterMotion
namespace hkpCharacterProxyCinfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCharacterProxyCinfo
namespace hkpCharacterRigidBody {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCharacterRigidBody
namespace hkpCharacterRigidBodyCinfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCharacterRigidBodyCinfo
namespace hkpCharacterRigidBodyListener {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCharacterRigidBodyListener
namespace hkpClosestCdPointCollector {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpClosestCdPointCollector
namespace hkpClosestRayHitCollector {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpClosestRayHitCollector
namespace hkpCogWheelConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCogWheelConstraintAtom
namespace hkpCogWheelConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpCogWheelConstraintData
namespace hkpCollectionAgent3 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCollectionAgent3
namespace hkpCollectionCollectionAgent3 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCollectionCollectionAgent3
namespace hkpCollidable {
  struct Self { uint8_t opaque[256]; };
  namespace BoundingVolumeData {
    struct Self { uint8_t opaque[256]; };
  } // namespace BoundingVolumeData
} // namespace hkpCollidable
namespace hkpCollidableCollidableFilter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCollidableCollidableFilter
namespace hkpCollideTriangleUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCollideTriangleUtil
namespace hkpCollisionAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCollisionAgent
namespace hkpCollisionCallbackUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCollisionCallbackUtil
namespace hkpCollisionDispatcher {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCollisionDispatcher
namespace hkpCollisionFilter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCollisionFilter
namespace hkpCollisionFilterList {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCollisionFilterList
namespace hkpCompressedMeshShape {
  struct Self { uint8_t opaque[256]; };
  namespace BigTriangle {
    struct Self { uint8_t opaque[256]; };
  } // namespace BigTriangle
  namespace Chunk {
    struct Self { uint8_t opaque[256]; };
  } // namespace Chunk
  namespace ConvexPiece {
    struct Self { uint8_t opaque[256]; };
  } // namespace ConvexPiece
} // namespace hkpCompressedMeshShape
namespace hkpCompressedMeshShapeBuilder {
  struct Self { uint8_t opaque[256]; };
  namespace MappingTree {
    struct Self { uint8_t opaque[256]; };
  } // namespace MappingTree
} // namespace hkpCompressedMeshShapeBuilder
namespace hkpConeLimitConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConeLimitConstraintAtom
namespace hkpConstrainedSystemFilter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstrainedSystemFilter
namespace hkpConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintAtom
namespace hkpConstraintCallbackUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintCallbackUtil
namespace hkpConstraintChainData {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintChainData
namespace hkpConstraintChainInstance {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintChainInstance
namespace hkpConstraintChainInstanceAction {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintChainInstanceAction
namespace hkpConstraintChainUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintChainUtil
namespace hkpConstraintCollisionFilter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintCollisionFilter
namespace hkpConstraintConstructionKit {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintConstructionKit
namespace hkpConstraintData {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintData
namespace hkpConstraintDataCloningUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintDataCloningUtil
namespace hkpConstraintDataUtils {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintDataUtils
namespace hkpConstraintInstance {
  struct Self { uint8_t opaque[256]; };
  namespace SmallArraySerializeOverrideType {
    struct Self { uint8_t opaque[256]; };
  } // namespace SmallArraySerializeOverrideType
} // namespace hkpConstraintInstance
namespace hkpConstraintListener {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintListener
namespace hkpConstraintMotor {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintMotor
namespace hkpConstraintOwner {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintOwner
namespace hkpConstraintSolverSetup {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintSolverSetup
namespace hkpConstraintUtils {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintUtils
namespace hkpContactMgr {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpContactMgr
namespace hkpContactMgrFactory {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpContactMgrFactory
namespace hkpContinuousSimulation {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpContinuousSimulation
namespace hkpConvexListAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConvexListAgent
namespace hkpConvexListFilter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConvexListFilter
namespace hkpConvexListShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConvexListShape
namespace hkpConvexPenetrationUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConvexPenetrationUtil
namespace hkpConvexPieceStreamData {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConvexPieceStreamData
namespace hkpConvexRadiusBuilder {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConvexRadiusBuilder
namespace hkpConvexShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConvexShape
namespace hkpConvexTransformShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConvexTransformShape
namespace hkpConvexTransformShapeBase {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConvexTransformShapeBase
namespace hkpConvexTranslateShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConvexTranslateShape
namespace hkpConvexVerticesConnectivity {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConvexVerticesConnectivity
namespace hkpConvexVerticesConnectivityUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConvexVerticesConnectivityUtil
namespace hkpConvexVerticesShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConvexVerticesShape
namespace hkpCylinderShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCylinderShape
namespace hkpDashpotAction {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpDashpotAction
namespace hkpDefaultBvCompressedMeshShapeCinfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpDefaultBvCompressedMeshShapeCinfo
namespace hkpDefaultConvexListFilter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpDefaultConvexListFilter
namespace hkpDefaultToiResourceMgr {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpDefaultToiResourceMgr
namespace hkpDefaultWorldMaintenanceMgr {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpDefaultWorldMaintenanceMgr
namespace hkpDefaultWorldMemoryWatchDog {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpDefaultWorldMemoryWatchDog
namespace hkpDeformableAngConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpDeformableAngConstraintAtom
namespace hkpDeformableFixedConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpDeformableFixedConstraintData
namespace hkpDeformableLinConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpDeformableLinConstraintAtom
namespace hkpDisableEntityCollisionFilter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpDisableEntityCollisionFilter
namespace hkpDynamicsContactMgr {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpDynamicsContactMgr
namespace hkpEndOfStepCallbackUtil {
  struct Self { uint8_t opaque[256]; };
  namespace Collision {
    struct Self { uint8_t opaque[256]; };
  } // namespace Collision
} // namespace hkpEndOfStepCallbackUtil
namespace hkpEntity {
  struct Self { uint8_t opaque[256]; };
  namespace ExtendedListeners {
    struct Self { uint8_t opaque[256]; };
  } // namespace ExtendedListeners
  namespace SmallArraySerializeOverrideType {
    struct Self { uint8_t opaque[256]; };
  } // namespace SmallArraySerializeOverrideType
  namespace SpuCollisionCallback {
    struct Self { uint8_t opaque[256]; };
  } // namespace SpuCollisionCallback
} // namespace hkpEntity
namespace hkpEntityAabbUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpEntityAabbUtil
namespace hkpEntityCallbackUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpEntityCallbackUtil
namespace hkpEntityEntityBroadPhaseListener {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpEntityEntityBroadPhaseListener
namespace hkpExtendedMeshShape {
  struct Self { uint8_t opaque[256]; };
  namespace ShapesSubpart {
    struct Self { uint8_t opaque[256]; };
  } // namespace ShapesSubpart
  namespace Subpart {
    struct Self { uint8_t opaque[256]; };
  } // namespace Subpart
  namespace TrianglesSubpart {
    struct Self { uint8_t opaque[256]; };
  } // namespace TrianglesSubpart
} // namespace hkpExtendedMeshShape
namespace hkpExtendedMeshShapeBreakableMaterial {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpExtendedMeshShapeBreakableMaterial
namespace hkpFirstPersonGun {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpFirstPersonGun
namespace hkpFixedConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpFixedConstraintData
namespace hkpFixedRigidMotion {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpFixedRigidMotion
namespace hkpFlagCdBodyPairCollector {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpFlagCdBodyPairCollector
namespace hkpGenericConstraintData {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpGenericConstraintData
namespace hkpGenericConstraintDataScheme {
  struct Self { uint8_t opaque[256]; };
  namespace ConstraintInfo {
    struct Self { uint8_t opaque[256]; };
  } // namespace ConstraintInfo
} // namespace hkpGenericConstraintDataScheme
namespace hkpGravityGun {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpGravityGun
namespace hkpGroupCollisionFilter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpGroupCollisionFilter
namespace hkpGroupFilter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpGroupFilter
namespace hkpGroupFilterUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpGroupFilterUtil
namespace hkpGsk {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpGsk
namespace hkpGskBaseAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpGskBaseAgent
namespace hkpGskCache {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpGskCache
namespace hkpGskfAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpGskfAgent
namespace hkpGunProjectile {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpGunProjectile
namespace hkpHavokSnapshot {
  struct Self { uint8_t opaque[256]; };
  namespace ConvertListener {
    struct Self { uint8_t opaque[256]; };
  } // namespace ConvertListener
} // namespace hkpHavokSnapshot
namespace hkpHeightFieldShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpHeightFieldShape
namespace hkpHingeConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpHingeConstraintData
namespace hkpHingeLimitsData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpHingeLimitsData
namespace hkpIgnoreModifierConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpIgnoreModifierConstraintAtom
namespace hkpImpulseAccumulator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpImpulseAccumulator
namespace hkpInertiaTensorComputer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpInertiaTensorComputer
namespace hkpIterativeLinearCastAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpIterativeLinearCastAgent
namespace hkpJacobianSchema {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpJacobianSchema
namespace hkpKeyframedRigidMotion {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpKeyframedRigidMotion
namespace hkpLimitedForceConstraintMotor {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpLimitedForceConstraintMotor
namespace hkpLimitedHingeConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpLimitedHingeConstraintData
namespace hkpLinConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpLinConstraintAtom
namespace hkpLinFrictionConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpLinFrictionConstraintAtom
namespace hkpLinLimitConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpLinLimitConstraintAtom
namespace hkpLinMotorConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpLinMotorConstraintAtom
namespace hkpLinSoftConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpLinSoftConstraintAtom
namespace hkpLinearClearanceConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpLinearClearanceConstraintData
namespace hkpLinearParametricCurve {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpLinearParametricCurve
namespace hkpLinkedCollidable {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpLinkedCollidable
namespace hkpListAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpListAgent
namespace hkpListShape {
  struct Self { uint8_t opaque[256]; };
  namespace ChildInfo {
    struct Self { uint8_t opaque[256]; };
  } // namespace ChildInfo
} // namespace hkpListShape
namespace hkpListShapeBreakableMaterial {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpListShapeBreakableMaterial
namespace hkpMalleableConstraintData {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMalleableConstraintData
namespace hkpMapPointsToSubShapeContactMgr {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMapPointsToSubShapeContactMgr
namespace hkpMassChangerModifierConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMassChangerModifierConstraintAtom
namespace hkpMaterial {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMaterial
namespace hkpMaxSizeMotion {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMaxSizeMotion
namespace hkpMeshMaterial {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMeshMaterial
namespace hkpMeshShape {
  struct Self { uint8_t opaque[256]; };
  namespace Subpart {
    struct Self { uint8_t opaque[256]; };
  } // namespace Subpart
} // namespace hkpMeshShape
namespace hkpMeshWeldingUtility {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMeshWeldingUtility
namespace hkpModifierConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpModifierConstraintAtom
namespace hkpMoppAabbCastVirtualMachine {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppAabbCastVirtualMachine
namespace hkpMoppAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppAgent
namespace hkpMoppAssembler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppAssembler
namespace hkpMoppBvTreeShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppBvTreeShape
namespace hkpMoppBvTreeStreamAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppBvTreeStreamAgent
namespace hkpMoppCachedShapeMediator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppCachedShapeMediator
namespace hkpMoppCode {
  struct Self { uint8_t opaque[256]; };
  namespace CodeInfo {
    struct Self { uint8_t opaque[256]; };
  } // namespace CodeInfo
} // namespace hkpMoppCode
namespace hkpMoppCodeGenerator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppCodeGenerator
namespace hkpMoppCodeReindexedTerminal {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppCodeReindexedTerminal
namespace hkpMoppCompiler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppCompiler
namespace hkpMoppCompilerInput {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppCompilerInput
namespace hkpMoppCostFunction {
  struct Self { uint8_t opaque[256]; };
  namespace hkpMoppSplitCostParams {
    struct Self { uint8_t opaque[256]; };
  } // namespace hkpMoppSplitCostParams
} // namespace hkpMoppCostFunction
namespace hkpMoppDefaultAssembler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppDefaultAssembler
namespace hkpMoppDefaultSplitter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppDefaultSplitter
namespace hkpMoppEarlyExitObbVirtualMachine {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppEarlyExitObbVirtualMachine
namespace hkpMoppFindAllVirtualMachine {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppFindAllVirtualMachine
namespace hkpMoppKDopGeometriesVirtualMachine {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppKDopGeometriesVirtualMachine
namespace hkpMoppLongRayVirtualMachine {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppLongRayVirtualMachine
namespace hkpMoppMediator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppMediator
namespace hkpMoppModifier {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppModifier
namespace hkpMoppModifyVirtualMachine {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppModifyVirtualMachine
namespace hkpMoppNodeMgr {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppNodeMgr
namespace hkpMoppObbVirtualMachine {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppObbVirtualMachine
namespace hkpMoppRayBundleVirtualMachine {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppRayBundleVirtualMachine
namespace hkpMoppShapeMediator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppShapeMediator
namespace hkpMoppSphereVirtualMachine {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppSphereVirtualMachine
namespace hkpMoppSplitter {
  struct Self { uint8_t opaque[256]; };
  namespace hkpMoppSplitParams {
    struct Self { uint8_t opaque[256]; };
  } // namespace hkpMoppSplitParams
} // namespace hkpMoppSplitter
namespace hkpMoppUsingFloatAabbVirtualMachine_hkSphere_hkMoppSphereQue_28e2a9 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppUsingFloatAabbVirtualMachine_hkSphere_hkMoppSphereQue_28e2a9
namespace hkpMoppUsingFloatAabbVirtualMachine_hkSphere_hkMoppSphereQue_5b0381 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppUsingFloatAabbVirtualMachine_hkSphere_hkMoppSphereQue_5b0381
namespace hkpMoppUsingFloatAabbVirtualMachine_hkpMoppPlanesQueryInput_c86db8 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppUsingFloatAabbVirtualMachine_hkpMoppPlanesQueryInput_c86db8
namespace hkpMoppUsingFloatAabbVirtualMachine_hkpMoppPlanesQueryInput_cdf53b {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppUsingFloatAabbVirtualMachine_hkpMoppPlanesQueryInput_cdf53b
namespace hkpMoppUtility {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMoppUtility
namespace hkpMotion {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMotion
namespace hkpMotorAction {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMotorAction
namespace hkpMountedBallGun {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMountedBallGun
namespace hkpMouseSpringAction {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMouseSpringAction
namespace hkpMovingSurfaceModifierConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMovingSurfaceModifierConstraintAtom
namespace hkpMultiRayShape {
  struct Self { uint8_t opaque[256]; };
  namespace Ray {
    struct Self { uint8_t opaque[256]; };
  } // namespace Ray
} // namespace hkpMultiRayShape
namespace hkpMultiSphereAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMultiSphereAgent
namespace hkpMultiSphereShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMultiSphereShape
namespace hkpMultiSphereTriangleAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMultiSphereTriangleAgent
namespace hkpMultithreadConfig {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMultithreadConfig
namespace hkpNamedMeshMaterial {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpNamedMeshMaterial
namespace hkpNullAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpNullAgent
namespace hkpNullBroadPhaseListener {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpNullBroadPhaseListener
namespace hkpNullCollisionFilter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpNullCollisionFilter
namespace hkpNullContactMgr {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpNullContactMgr
namespace hkpNullContactMgrFactory {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpNullContactMgrFactory
namespace hkpOverwritePivotConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpOverwritePivotConstraintAtom
namespace hkpPairCollisionFilter {
  struct Self { uint8_t opaque[256]; };
  namespace MapPairFilterKeyOverrideType {
    struct Self { uint8_t opaque[256]; };
  } // namespace MapPairFilterKeyOverrideType
} // namespace hkpPairCollisionFilter
namespace hkpPairGetClosestPointsJob {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPairGetClosestPointsJob
namespace hkpPairLinearCastJob {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPairLinearCastJob
namespace hkpParametricCurve {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpParametricCurve
namespace hkpPhantom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPhantom
namespace hkpPhantomAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPhantomAgent
namespace hkpPhantomBroadPhaseListener {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPhantomBroadPhaseListener
namespace hkpPhantomCallbackShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPhantomCallbackShape
namespace hkpPhantomListener {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPhantomListener
namespace hkpPhantomOverlapListener {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPhantomOverlapListener
namespace hkpPhysicsContextWorldListener {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPhysicsContextWorldListener
namespace hkpPhysicsData {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPhysicsData
namespace hkpPhysicsSystem {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPhysicsSystem
namespace hkpPhysicsSystemWithContacts {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPhysicsSystemWithContacts
namespace hkpPointToPathConstraintData {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPointToPathConstraintData
namespace hkpPointToPlaneConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpPointToPlaneConstraintData
namespace hkpPositionConstraintMotor {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPositionConstraintMotor
namespace hkpPoweredChainData {
  struct Self { uint8_t opaque[256]; };
  namespace ConstraintInfo {
    struct Self { uint8_t opaque[256]; };
  } // namespace ConstraintInfo
} // namespace hkpPoweredChainData
namespace hkpPoweredChainMapper {
  struct Self { uint8_t opaque[256]; };
  namespace LinkInfo {
    struct Self { uint8_t opaque[256]; };
  } // namespace LinkInfo
  namespace Target {
    struct Self { uint8_t opaque[256]; };
  } // namespace Target
} // namespace hkpPoweredChainMapper
namespace hkpPredGskfAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPredGskfAgent
namespace hkpPrismaticConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpPrismaticConstraintData
namespace hkpProjectileGun {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpProjectileGun
namespace hkpPulleyConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPulleyConstraintAtom
namespace hkpPulleyConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpPulleyConstraintData
namespace hkpRackAndPinionConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRackAndPinionConstraintAtom
namespace hkpRackAndPinionConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpRackAndPinionConstraintData
namespace hkpRagdollConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpRagdollConstraintData
namespace hkpRagdollLimitsData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpRagdollLimitsData
namespace hkpRagdollMotorConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRagdollMotorConstraintAtom
namespace hkpRayCollidableFilter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRayCollidableFilter
namespace hkpRayHitCollector {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRayHitCollector
namespace hkpRayShapeCollectionFilter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRayShapeCollectionFilter
namespace hkpRejectChassisListener {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRejectChassisListener
namespace hkpRemoveTerminalsMoppModifier {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRemoveTerminalsMoppModifier
namespace hkpRemoveTerminalsMoppModifier2 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRemoveTerminalsMoppModifier2
namespace hkpReorientAction {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpReorientAction
namespace hkpReportContactMgr {
  struct Self { uint8_t opaque[256]; };
  namespace Factory {
    struct Self { uint8_t opaque[256]; };
  } // namespace Factory
} // namespace hkpReportContactMgr
namespace hkpResponseModifier {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpResponseModifier
namespace hkpRigidBody {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRigidBody
namespace hkpRigidBodyCinfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRigidBodyCinfo
namespace hkpRotationalConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpRotationalConstraintData
namespace hkpSampledHeightFieldShape {
  struct Self { uint8_t opaque[256]; };
  namespace CoarseMinMaxLevel {
    struct Self { uint8_t opaque[256]; };
  } // namespace CoarseMinMaxLevel
} // namespace hkpSampledHeightFieldShape
namespace hkpSaveContactPointsEndianUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSaveContactPointsEndianUtil
namespace hkpSaveContactPointsUtil {
  struct Self { uint8_t opaque[256]; };
  namespace EntitySelector {
    struct Self { uint8_t opaque[256]; };
  } // namespace EntitySelector
} // namespace hkpSaveContactPointsUtil
namespace hkpSerializedAgentNnEntry {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSerializedAgentNnEntry
namespace hkpSerializedSubTrack1nInfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSerializedSubTrack1nInfo
namespace hkpSerializedTrack1nInfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSerializedTrack1nInfo
namespace hkpSetLocalRotationsConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSetLocalRotationsConstraintAtom
namespace hkpSetLocalTransformsConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSetLocalTransformsConstraintAtom
namespace hkpSetLocalTranslationsConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSetLocalTranslationsConstraintAtom
namespace hkpSetupStabilizationAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSetupStabilizationAtom
namespace hkpShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpShape
namespace hkpShapeBase {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpShapeBase
namespace hkpShapeCollection {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpShapeCollection
namespace hkpShapeCollectionAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpShapeCollectionAgent
namespace hkpShapeCollectionFilter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpShapeCollectionFilter
namespace hkpShapeContainer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpShapeContainer
namespace hkpShapeContinueData {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpShapeContinueData
namespace hkpShapeDepthUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpShapeDepthUtil
namespace hkpShapeHashUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpShapeHashUtil
namespace hkpShapeInfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpShapeInfo
namespace hkpShapeKeyTable {
  struct Self { uint8_t opaque[256]; };
  namespace Block {
    struct Self { uint8_t opaque[256]; };
  } // namespace Block
} // namespace hkpShapeKeyTable
namespace hkpShapePhantom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpShapePhantom
namespace hkpShapeRayCastJob {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpShapeRayCastJob
namespace hkpShapeShrinker {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpShapeShrinker
namespace hkpSimpleBreakableMaterial {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSimpleBreakableMaterial
namespace hkpSimpleClosestContactCollector {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSimpleClosestContactCollector
namespace hkpSimpleCollisionResponse {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSimpleCollisionResponse
namespace hkpSimpleConstraintContactMgr {
  struct Self { uint8_t opaque[256]; };
  namespace Factory {
    struct Self { uint8_t opaque[256]; };
  } // namespace Factory
} // namespace hkpSimpleConstraintContactMgr
namespace hkpSimpleConstraintInfo {
  struct Self { uint8_t opaque[256]; };
  namespace BodyInfo {
    struct Self { uint8_t opaque[256]; };
  } // namespace BodyInfo
} // namespace hkpSimpleConstraintInfo
namespace hkpSimpleContactConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSimpleContactConstraintAtom
namespace hkpSimpleContactConstraintAtomUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSimpleContactConstraintAtomUtil
namespace hkpSimpleContactConstraintData {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSimpleContactConstraintData
namespace hkpSimpleContactConstraintDataInfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSimpleContactConstraintDataInfo
namespace hkpSimpleContactConstraintUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSimpleContactConstraintUtil
namespace hkpSimpleMeshShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSimpleMeshShape
namespace hkpSimpleShapePhantom {
  struct Self { uint8_t opaque[256]; };
  namespace CollisionDetail {
    struct Self { uint8_t opaque[256]; };
  } // namespace CollisionDetail
} // namespace hkpSimpleShapePhantom
namespace hkpSimpleWorldRayCaster {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSimpleWorldRayCaster
namespace hkpSimulation {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSimulation
namespace hkpSimulationIsland {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSimulationIsland
namespace hkpSingleShapeContainer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSingleShapeContainer
namespace hkpSoftContactModifierConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSoftContactModifierConstraintAtom
namespace hkpSphereBoxAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSphereBoxAgent
namespace hkpSphereCapsuleAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSphereCapsuleAgent
namespace hkpSphereMotion {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSphereMotion
namespace hkpSphereRepShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSphereRepShape
namespace hkpSphereShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSphereShape
namespace hkpSphereSphereAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSphereSphereAgent
namespace hkpSphereTriangleAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSphereTriangleAgent
namespace hkpSpringAction {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSpringAction
namespace hkpSpringDamperConstraintMotor {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSpringDamperConstraintMotor
namespace hkpStableStiffSpringSchema {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpStableStiffSpringSchema
namespace hkpStaticCompoundAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpStaticCompoundAgent
namespace hkpStaticCompoundShape {
  struct Self { uint8_t opaque[256]; };
  namespace Instance {
    struct Self { uint8_t opaque[256]; };
  } // namespace Instance
} // namespace hkpStaticCompoundShape
namespace hkpStaticCompoundShapeBreakableMaterial {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpStaticCompoundShapeBreakableMaterial
namespace hkpStaticCompoundShape_Internals {
  struct Self { uint8_t opaque[256]; };
  namespace AabbCastQuery {
    struct Self { uint8_t opaque[256]; };
    namespace AabbCastCollectorWrapper {
      struct Self { uint8_t opaque[256]; };
    } // namespace AabbCastCollectorWrapper
  } // namespace AabbCastQuery
} // namespace hkpStaticCompoundShape_Internals
namespace hkpStiffSpringChainData {
  struct Self { uint8_t opaque[256]; };
  namespace ConstraintInfo {
    struct Self { uint8_t opaque[256]; };
  } // namespace ConstraintInfo
} // namespace hkpStiffSpringChainData
namespace hkpStiffSpringConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpStiffSpringConstraintAtom
namespace hkpStiffSpringConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpStiffSpringConstraintData
namespace hkpStorageExtendedMeshShape {
  struct Self { uint8_t opaque[256]; };
  namespace Material {
    struct Self { uint8_t opaque[256]; };
  } // namespace Material
  namespace MeshSubpartStorage {
    struct Self { uint8_t opaque[256]; };
  } // namespace MeshSubpartStorage
  namespace ShapeSubpartStorage {
    struct Self { uint8_t opaque[256]; };
  } // namespace ShapeSubpartStorage
} // namespace hkpStorageExtendedMeshShape
namespace hkpStorageMeshShape {
  struct Self { uint8_t opaque[256]; };
  namespace SubpartStorage {
    struct Self { uint8_t opaque[256]; };
  } // namespace SubpartStorage
} // namespace hkpStorageMeshShape
namespace hkpStorageSampledHeightFieldShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpStorageSampledHeightFieldShape
namespace hkpSymmetricAgentFlipBodyCollector {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentFlipBodyCollector
namespace hkpSymmetricAgentFlipCastCollector {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentFlipCastCollector
namespace hkpSymmetricAgentFlipCollector {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentFlipCollector
namespace hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2
namespace hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280
namespace hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf
namespace hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent_b17254 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent_b17254
namespace hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef
namespace hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445
namespace hkpSymmetricAgentLinearCast_hkpListAgent_19578b {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpListAgent_19578b
namespace hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288
namespace hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a
namespace hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a
namespace hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10
namespace hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1
namespace hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101
namespace hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0
namespace hkpSymmetricAgentLinearCast_hkpStaticCompoundAgent_5a0393 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpStaticCompoundAgent_5a0393
namespace hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0
namespace hkpSymmetricAgent_hkpBvAgent_054336 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgent_hkpBvAgent_054336
namespace hkpSymmetricAgent_hkpBvCompressedMeshAgent_5cb5cd {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgent_hkpBvCompressedMeshAgent_5cb5cd
namespace hkpSymmetricAgent_hkpBvTreeAgent_347e14 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgent_hkpBvTreeAgent_347e14
namespace hkpSymmetricAgent_hkpBvTreeStreamAgent_8ab76a {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgent_hkpBvTreeStreamAgent_8ab76a
namespace hkpSymmetricAgent_hkpConvexListAgent_e84c7a {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgent_hkpConvexListAgent_e84c7a
namespace hkpSymmetricAgent_hkpListAgent_ec9aa9 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgent_hkpListAgent_ec9aa9
namespace hkpSymmetricAgent_hkpMoppAgent_c136fc {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgent_hkpMoppAgent_c136fc
namespace hkpSymmetricAgent_hkpMultiSphereAgent_c244fc {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgent_hkpMultiSphereAgent_c244fc
namespace hkpSymmetricAgent_hkpShapeCollectionAgent_42da58 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgent_hkpShapeCollectionAgent_42da58
namespace hkpSymmetricAgent_hkpTransformAgent_17024b {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSymmetricAgent_hkpTransformAgent_17024b
namespace hkpThinBoxMotion {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpThinBoxMotion
namespace hkpToiResourceMgr {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpToiResourceMgr
namespace hkpTransformAgent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpTransformAgent
namespace hkpTransformShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpTransformShape
namespace hkpTreeBroadPhase {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpTreeBroadPhase
namespace hkpTreeBroadPhase32 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpTreeBroadPhase32
namespace hkpTreeBroadPhaseInternals {
  struct Self { uint8_t opaque[256]; };
  namespace ConvexQuerySorted {
    struct Self { uint8_t opaque[256]; };
  } // namespace ConvexQuerySorted
} // namespace hkpTreeBroadPhaseInternals
namespace hkpTriSampledHeightFieldCollection {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpTriSampledHeightFieldCollection
namespace hkpTriangleShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpTriangleShape
namespace hkpTriggerVolume {
  struct Self { uint8_t opaque[256]; };
  namespace EventInfo {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventInfo
} // namespace hkpTriggerVolume
namespace hkpTwistLimitConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpTwistLimitConstraintAtom
namespace hkpTypedBroadPhaseDispatcher {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpTypedBroadPhaseDispatcher
namespace hkpTypedBroadPhaseHandle {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpTypedBroadPhaseHandle
namespace hkpTyremarkPoint {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpTyremarkPoint
namespace hkpTyremarksWheel {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpTyremarksWheel
namespace hkpUnaryAction {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpUnaryAction
namespace hkpUserConvexRadiusBuilder {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpUserConvexRadiusBuilder
namespace hkpUserShapeHashUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpUserShapeHashUtil
namespace hkpUserShapePhantomTypeIdentifier {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpUserShapePhantomTypeIdentifier
namespace hkpVelocityConstraintMotor {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVelocityConstraintMotor
namespace hkpViscousSurfaceModifierConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpViscousSurfaceModifierConstraintAtom
namespace hkpWeldingUtility {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWeldingUtility
namespace hkpWheelConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
} // namespace hkpWheelConstraintData
namespace hkpWheelFrictionConstraintAtom {
  struct Self { uint8_t opaque[256]; };
  namespace Axle {
    struct Self { uint8_t opaque[256]; };
  } // namespace Axle
} // namespace hkpWheelFrictionConstraintAtom
namespace hkpWheelFrictionConstraintData {
  struct Self { uint8_t opaque[256]; };
  namespace Atoms {
    struct Self { uint8_t opaque[256]; };
  } // namespace Atoms
  namespace Runtime {
    struct Self { uint8_t opaque[256]; };
  } // namespace Runtime
} // namespace hkpWheelFrictionConstraintData
namespace hkpWorld {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorld
namespace hkpWorldAgentUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldAgentUtil
namespace hkpWorldCallbackUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldCallbackUtil
namespace hkpWorldCinfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldCinfo
namespace hkpWorldConstraintUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldConstraintUtil
namespace hkpWorldDeletionListener {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldDeletionListener
namespace hkpWorldExtension {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldExtension
namespace hkpWorldGetClosestPointsJob {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldGetClosestPointsJob
namespace hkpWorldLinearCastJob {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldLinearCastJob
namespace hkpWorldLinearCaster {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldLinearCaster
namespace hkpWorldMaintenanceMgr {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldMaintenanceMgr
namespace hkpWorldMemoryUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldMemoryUtil
namespace hkpWorldObject {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldObject
namespace hkpWorldOperationQueue {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldOperationQueue
namespace hkpWorldOperationUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldOperationUtil
namespace hkpWorldPostSimulationListener {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldPostSimulationListener
namespace hkpWorldRayCastJob {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldRayCastJob
namespace hkpWorldRayCaster {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldRayCaster
namespace hkpWrappedConstraintData {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWrappedConstraintData
struct HK_CONTACT_EXPONENTIAL_ERROR_RECOVERY_VELOCITY;
struct hkpBpEndPoint;
struct hkpBpNode;
namespace hkpBroadPhase { struct Self { uint8_t opaque[256]; }; }
struct hkpBroadPhaseHandle;
struct hkpConstraintChainMatrixTriple;
struct hkpConvexRadiusBuilderEnvironment;
struct hkpMoppCompilerPrimitive;
struct hkpRootCdPoint;
struct hkpVelocityAccumulator { uint8_t opaque[128]; };
struct hkpVelocityAccumulatorOffset;
namespace InternalInertiaTensorComputer {
  InternalInertiaTensorComputer::Self * compProjectionIntegrals(InternalInertiaTensorComputer::Self *self, const hkVector4f::Self *a2);
  int * compFaceIntegrals(InternalInertiaTensorComputer::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
  void * compVolumeIntegrals(__m128 *self, const hkGeometry::Self *a2, const hkVector4f::Self *a3);
  int computeInertialTensorInternal(float *a1, float *a2, float *a3, float *a4, int a5);
  hkVector4f::Self * compGeometryAabb(InternalInertiaTensorComputer::Self *self, const float *a2, int a3, float *a4, hkVector4f::Self *a5);
} // namespace InternalInertiaTensorComputer
namespace hkArrayBase_hkcdTreeQueries_hkcdTree_3812a4 {
  int expandOne(hkArrayBase<hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag, 64, 0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::CodecRawUlong::Self>>, hkpTreeBroadPhaseSpatialTree16>> *self, hkMemoryAllocator::Self *a2);
} // namespace hkArrayBase_hkcdTreeQueries_hkcdTree_3812a4
namespace hkArrayBase_hkcdTreeQueries_hkcdTree_8e7ee3 {
  int expandOne(hkArrayBase<hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag, 64, 0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::CodecRawUlong::Self>>, hkpTreeBroadPhaseSpatialTree32>> *self, hkMemoryAllocator::Self *a2);
} // namespace hkArrayBase_hkcdTreeQueries_hkcdTree_8e7ee3
namespace hkArray_hkpToiResourceMgr_Constr_b85784 {
  int clearAndDeallocate(hkArray<hkpToiResourceMgr::ConstraintViolationInfo, hkContainerHeapAllocator::Self> *self);
} // namespace hkArray_hkpToiResourceMgr_Constr_b85784
namespace hkBoxBoxAgent3 {
  int cleanup(int a1, int a2, int a3, int a4);
  int commitPotential(int a1, int a2, int16_t a3);
  void createZombie();
  int destroy(int a1, int a2, int a3, int a4);
  int create(int a1, int a2, hkpBoxBoxManifold::Self *a3);
  hkpBoxBoxManifold::Self * removePoint(int a1, hkpBoxBoxManifold::Self *a2, int16_t a3);
  int process(int a1, int a2, hkpBoxBoxManifold::Self *a3, int a4, int a5);
  int initAgentFunc(int a1);
  int registerAgent3(hkBoxBoxAgent3::Self *self);
} // namespace hkBoxBoxAgent3
namespace hkBvTreeAgent3 {
  int updateFilter(int a1, int a2, int a3, uint32_t *a4, int a5, int a6, int a7);
  int invalidateTim(int a1, int a2, int a3);
  int warpTime(int a1, int a2, int64_t a3, int a4);
  int initAgentFunc(int a1);
  int registerAgent3(hkBvTreeAgent3::Self *self);
  int calcAabbAndQueryTree(uint32_t *a1, uint32_t *a2, int a3, float *a4, int a5, __m128 *a6, float a7, float a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, float *a21, float a22, float a23, int a24, float a25, float a26, float a27, float a28, int a29, int a30, int a31, float a32, float a33, float a34, float a35, float a36, float a37, float a38, float a39);
  int getShapeCollectionIfBvTreeSupportsAabbQueries(int *a1);
  int process(int a1, int a2, int a3, int a4, int a5, int a6, hkLifoAllocator::Self **a7, int *a8, int a9, int a10, int a11, int a12, int a13, char *a14, int a15);
} // namespace hkBvTreeAgent3
namespace hkCapsuleTriangleAgent3 {
  int cleanup(int a1, int a2, int a3, int a4);
  uint16_t * removePoint(int a1, uint16_t *a2, int16_t a3);
  int64_t commitPotential(int a1, int64_t a2);
  void createZombie();
  int destroy(int a1, int a2, int a3, int a4);
  uint16_t * create(int a1, int a2, uint16_t *a3);
  int sepNormal(int **a1, int a2, int a3, float *a4);
  int process(int **a1, int a2, int a3, float *a4, uint32_t *a5);
  int registerAgent3(hkCapsuleTriangleAgent3::Self *self);
} // namespace hkCapsuleTriangleAgent3
namespace hkConvexListAgent3 {
  unsigned int invalidateTim(int a1, unsigned int a2, uint32_t *a3);
  unsigned int warpTime(int a1, unsigned int a2, int64_t a3, uint32_t *a4);
  int create(hkpConvexShape::Self ***a1, int a2, hkpGskCache::Self *a3);
  uint8_t * destroy(int a1, int a2, int a3, int a4, int a5);
  void * sepNormal(int a1, int a2, int a3, int a4);
  uint8_t * cleanup(int a1, uint8_t *a2, int a3, int a4);
  int removePoint(int a1, int a2, int16_t a3);
  int commitPotential(int a1, int a2, int16_t a3);
  void createZombie(int a1, int a2, int16_t a3);
  void updateFilter(int a1, int a2, int a3, uint32_t *a4, int a5, int a6, int a7);
  unsigned int process(__m128i *a1, int a2, int a3, int a4, float *a5);
  int initAgentFunc(int a1);
  int registerAgent3(hkConvexListAgent3::Self *self);
  int getAgent1nTrack(int a1, int a2);
  int getAgent1nTrack_ea170a590(int a1, int a2);
} // namespace hkConvexListAgent3
namespace hkInertiaTensorComputer {
  extern uintptr_t s_computeConvexHullMassPropertiesFunction[64];
  hkInertiaTensorComputer::Self * computeSphereVolumeMassProperties(hkInertiaTensorComputer::Self *self, float a2, float a3, hkMassProperties::Self *a4);
  hkInertiaTensorComputer::Self * computeSphereSurfaceMassProperties(int a1, int a2, int a3, int a4, hkInertiaTensorComputer::Self *self, float a6, float a7, float a8, hkMassProperties::Self *a9);
  int computeBoxVolumeMassPropertiesDiagonalized(int64_t self, float a2, hkVector4f::Self *a3, float *a4);
  hkInertiaTensorComputer::Self * computeBoxVolumeMassProperties(int a1, int a2, int a3, int a4, hkInertiaTensorComputer::Self *self, const hkVector4f::Self *a6, float a7, hkMassProperties::Self *a8);
  hkInertiaTensorComputer::Self * computeBoxSurfaceMassProperties(int a1, int a2, int a3, int a4, hkInertiaTensorComputer::Self *self, const hkVector4f::Self *a6, float a7, float a8, hkMassProperties::Self *a9);
  hkInertiaTensorComputer::Self * computeVertexCloudMassProperties(hkInertiaTensorComputer::Self *self, const float *a2, int a3, int a4, float a5, hkMassProperties::Self *a6);
  float * shiftInertiaToCom(float *a1, float *a2, float *a3);
  float * shiftInertiaFromCom(float *a1, float *a2, float *a3);
  uint32_t * combineMassProperties(uint32_t *a1, int *a2, int a3);
  hkInertiaTensorComputer::Self * computeCapsuleVolumeMassProperties(int a1, int a2, int a3, int a4, hkInertiaTensorComputer::Self *self, const hkVector4f::Self *a6, const hkVector4f::Self *a7, float a8, float a9, hkMassProperties::Self *a10);
  hkInertiaTensorComputer::Self * computeCylinderVolumeMassProperties(float a1, float a2, float a3, float a4, hkInertiaTensorComputer::Self *self, const hkVector4f::Self *a6, const hkVector4f::Self *a7, float a8, float a9, hkMassProperties::Self *a10);
  hkInertiaTensorComputer::Self * simplifyInertiaTensorToOrientedParticle(hkInertiaTensorComputer::Self *self);
  int computeGeometryVolumeMassProperties(int a1, int a2, int a3, int a4, InternalInertiaTensorComputer::Self **self, const hkGeometry::Self *a6, int a7);
  hkInertiaTensorComputer::Self * computeTriangleSurfaceMassProperties(hkInertiaTensorComputer::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, float a5, float a6, hkMassProperties::Self *a7);
  uint32_t * computeGeometrySurfaceMassProperties(uint32_t *a1, uint32_t *a2, float a3, char a4, float a5, int a6);
  hkInertiaTensorComputer::Self * computeGeometryVolumeMassPropertiesChecked(int a1, int a2, int a3, int a4, hkInertiaTensorComputer::Self *self, const hkGeometry::Self *a6, float a7, hkMassProperties::Self *a8);
  hkInertiaTensorComputer::Self * computeApproximateConvexHullMassProperties(hkInertiaTensorComputer::Self *a1, int a2, float a3, hkMassProperties::Self *a4);
  hkInertiaTensorComputer::Self * computeConvexHullMassProperties(hkInertiaTensorComputer::Self *a1, int a2, float a3, hkMassProperties::Self *a4);
  hkInertiaTensorComputer::Self * computeVertexHullVolumeMassProperties(int a1, int a2, int a3, int a4, hkInertiaTensorComputer::Self *self, const float *a6, int a7, int a8, float a9, hkMassProperties::Self *a10);
  int * convertInertiaTensorToPrincipleAxis(hkInertiaTensorComputer::Self *self, hkMatrix3f::Self *a2);
} // namespace hkInertiaTensorComputer
namespace hkListAgent3 {
  uint32_t * create(int a1, int a2, uint32_t *a3);
  int destroy(int a1, int a2, int a3, int a4, int a5);
  int updateFilter(int a1, int a2, int a3, uint32_t *a4, int a5, int a6, int a7);
  int invalidateTim(int a1, int a2, int a3);
  int warpTime(int a1, int a2, int64_t a3, int a4);
  int process(int a1, int a2, int a3, int a4, int *a5);
  int initAgentFunc(int a1);
  int registerAgent3(hkListAgent3::Self *self);
} // namespace hkListAgent3
namespace hkMapBase_hkpPairCollisionFilter_P_4a3daf {
  unsigned int remove(int *a1, unsigned int a2);
  hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned long long, hkpPairCollisionFilter::PairFilterPointerMapOperations> * resizeTable(hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned long long, hkpPairCollisionFilter::PairFilterPointerMapOperations> *self, hkMemoryAllocator::Self *a2, int a3, int a4);
} // namespace hkMapBase_hkpPairCollisionFilter_P_4a3daf
namespace hkMoppBvTreeShapeBase {
  void * staticClass();
  int queryObb(hkMoppBvTreeShapeBase::Self *self, const hkTransformf::Self *a2, const hkVector4f::Self *a3, int64_t a4);
  int queryAabb(hkMoppBvTreeShapeBase::Self *self, const hkAabb::Self *a2, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a3);
  int queryAabbImpl(hkMoppBvTreeShapeBase::Self *self, const hkAabb::Self *a2, unsigned int *a3, int a4);
  void Destroy(hkMoppBvTreeShapeBase::Self *self);
  void Destroy_ea16d6290(hkMoppBvTreeShapeBase::Self *self);
  int Construct(int a1, char a2, int a3);
} // namespace hkMoppBvTreeShapeBase
namespace hkNullAgent3 {
  int create(int a1, uint8_t *a2, int a3);
  void destroy();
  int process(int a1, int a2, int a3);
} // namespace hkNullAgent3
namespace hkPredGskAgent3 {
  extern uintptr_t sepNormal;
  int commitPotential(int a1, int a2, int16_t a3);
  void createZombie(int a1, int a2, int16_t a3);
  int create(hkpConvexShape::Self ***a1, int a2, hkpGskCache::Self *a3);
  int removePoint(int a1, int a2, int16_t a3);
  uint8_t * cleanup(int a1, uint8_t *a2, int a3, int a4);
  uint8_t * destroy(int a1, uint8_t *a2, int a3, int a4);
  uint8_t * process(int a1, int a2, uint8_t *a3, int a4, uint32_t *a5);
  int initAgentFunc(int a1);
  int registerAgent3(int a1, int a2, int a3);
} // namespace hkPredGskAgent3
namespace hkPredGskCylinderAgent3 {
  int create(int a1, int a2, hkpGskCache::Self *a3);
  char * process(uint32_t **a1, int a2, uint8_t *a3, float *a4, uint32_t *a5);
  int registerAgent3(hkPredGskCylinderAgent3::Self *self);
} // namespace hkPredGskCylinderAgent3
namespace hkQueue_hkpRigidBody_03f7be {
  int setCapacity(hkQueue<hkpRigidBody::Self *> *self, int a2);
} // namespace hkQueue_hkpRigidBody_03f7be
namespace hkSolver {
  extern uintptr_t _applyVelField;
  extern uintptr_t _stepJacobian;
  template <typename... T, typename... A> inline int applyAngularImpulse(A...) { return 0; }
  template <typename... T, typename... A> inline int applyImpulse(A...) { return 0; }
  extern uintptr_t getLinearDv0;
  extern uintptr_t getLinearDv0UserTauWithCustomRhs;
  template <bool B = true, typename... A> inline int integrateVelocities(A...) { return 0; }
  int integrateVelocityAccumulator(int a1, int a2);
  unsigned int applyVelField(int a1, float *a2, float *a3, unsigned int a4);
  unsigned int applyVelField_ea17a83a0(int a1, float *a2, float *a3, unsigned int a4);
  float * getLinearDv0UserTauWithCustomRhs_hkpVelocityAccumulator_h_2cba30(float *a1, float *a2, float *a3, float *a4, int a5, float *a6, float *a7, float *a8);
  float * getLinearDv0_hkpVelocityAccumulator_h_f0a371(float *a1, float *a2, float *a3, float *a4);
  int stepJacobian(float *a1, int a2, float *a3, int a4, float *a5);
  int stepJacobian_ea17b7910(float *a1, int a2, float *a3, int a4, float *a5);
} // namespace hkSolver
namespace hkSolverExport {
  float * exportImpulsesAndRhs(int a1, float *a2, float *a3, int a4);
} // namespace hkSolverExport
namespace hkSweptTransformUtil {
  extern uintptr_t _stepMotionState;
  extern uintptr_t stepMotionStateMaxVelf;
  hkRotationf::Self * stepMotionState(int a1, float *a2, __m128 *a3, __m128 *a4);
  hkRotationf::Self * lerp2(float *a1, float *a2, float *a3);
  hkRotationf::Self * lerp2(hkSweptTransformUtil::Self *self, const hkSweptTransformf::Self *a2, float *a3);
  hkRotationf::Self * lerp2Ha(float *a1, float *a2, float *a3, float *a4);
  hkRotationf::Self * lerp2Ha(hkSweptTransformUtil::Self *self, const hkSweptTransformf::Self *a2, float a3, float *a4);
  float * lerp2Rel(int a1, float *a2, float *a3);
  hkRotationf::Self * lerp2Rel(hkSweptTransformUtil::Self *self, const hkSweptTransformf::Self *a2, float *a3);
  hkRotationf::Self * backStepMotionState(unsigned int *a1, int a2);
  hkRotationf::Self * backStepMotionState(hkSweptTransformUtil::Self *self, int a2);
  hkRotationf::Self * freezeMotionState(unsigned int *a1, int a2);
  hkRotationf::Self * freezeMotionState(hkSweptTransformUtil::Self *self, int a2);
  int setTimeInformation(uint32_t *a1, uint32_t *a2, int a3);
  int warpTo(hkSweptTransformUtil::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
  int warpTo(hkSweptTransformUtil::Self *self, const hkTransformf::Self *a2);
  const hkVector4f::Self * warpToPosition(hkSweptTransformUtil::Self *self, const hkVector4f::Self *a2);
  int warpToRotation(hkSweptTransformUtil::Self *self, const hkQuaternionf::Self *a2);
  hkRotationf::Self * keyframeMotionState(uint32_t *a1, uint32_t *a2, float *a3, int a4);
  const hkVector4f::Self * setCentreOfRotationLocal(hkSweptTransformUtil::Self *self, const hkVector4f::Self *a2);
} // namespace hkSweptTransformUtil
namespace hkSweptTransformf {
  void * staticClass();
  hkRotationf::Self * approxTransformAt(int a1, float *a2, int a3);
  hkRotationf::Self * approxTransformAt(hkSweptTransformf::Self *self, float a2, hkTransformf::Self *a3);
  hkSweptTransformf::Self * initSweptTransform(hkSweptTransformf::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
} // namespace hkSweptTransformf
namespace hkTjunctionDetector {
  int32_t vertexCloseToTriangle(hkTjunctionDetector::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
  hkpSimpleMeshShape::Self * detect(hkpSimpleMeshShape::Self *a1, int *a2, hkMemoryAllocator::Self *a3, hkMemoryAllocator::Self *a4, hkVector4f::Self *a5, int a6);
  int * createSimpleMeshFromGeometry(hkTjunctionDetector::Self *self);
  hkpSimpleMeshShape::Self * detect(hkTjunctionDetector::Self *a1, hkMemoryAllocator::Self *a2, hkMemoryAllocator::Self *a3, int64_t a4);
} // namespace hkTjunctionDetector
namespace hkcdStaticMeshTree_hkcdStaticMeshTreeCommon_161c5a {
  namespace BuildGeometryProvider_hkpBvCompressedMeshShape_55a600 {
    int getVertex(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider> *self, int a2, hkVector4f::Self *a3);
    int getNumVertices(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider> *self);
    void Destroy(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider> *self);
    void Destroy_ea17e2bc0(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider> *self);
    int getIndices(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider> *self, int a2, int *a3);
    int getVertices(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider> *self, int a2, hkVector4f::Self *a3);
  } // namespace BuildGeometryProvider_hkpBvCompressedMeshShape_55a600
  namespace CustomGeometryConverter {
    void Destroy(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::CustomGeometryConverter *self);
    int isKeyConvertionAllowed();
    void Destroy_ea17b7f70(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::CustomGeometryConverter *self);
    void appendVerticesAsConvexHull(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::CustomGeometryConverter *self, const hkVector4f::Self *a2, int a3, hkGeometry::Self *a4);
    void appendCustomPrimitiveToGeometry(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::CustomGeometryConverter *self, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage4::Self> **a2, int a3, hkGeometry::Self *a4);
  } // namespace CustomGeometryConverter
  namespace Decoder {
    int decodePrimitive(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::Decoder *self, int a2, hkVector4f::Self *a3);
    int getPrimitiveData(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::Decoder *self, int a2);
    int getPrimitiveAabb(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::Decoder *self, int a2, hkAabb::Self *a3);
    int getCustomPrimitiveVertices(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::Decoder *self, int a2, const hkAabb::Self *a3, hkVector4f::Self *a4, int a5);
    hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::Decoder * setSection(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::Decoder *self, int a2, bool a3);
  } // namespace Decoder
  namespace Utilities {
    int buildStep3_hkcdStaticMeshTree_hkcdS_4f2bd9(long double a1, __m128 a2, int a3, int a4, int *a5, uint32_t *a6, uint32_t *a7, int *a8, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self> *a9, int *a10);
    int buildStep12_hkcdStaticMeshTree_hkcdS_6fc6a0(long double a1, int a2, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider> *a3, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a4, int *a5, hkMemoryAllocator::Self *a6, uint32_t *a7);
  } // namespace Utilities
  int getTriangleVertices(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self> *self, unsigned int a2, hkVector4f::Self *a3);
} // namespace hkcdStaticMeshTree_hkcdStaticMeshTreeCommon_161c5a
namespace hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9 {
  namespace ConvexOverlapsWrapper_hkpTreeBroadPhaseInterna_17e1ff {
    int processNode_hkpTreeBroadPhaseSpatial_ea5661(uint32_t *a1, float *a2);
  } // namespace ConvexOverlapsWrapper_hkpTreeBroadPhaseInterna_17e1ff
  namespace ConvexOverlapsWrapper_hkpTreeBroadPhaseInterna_d5f4b1 {
    int processNode_hkpTreeBroadPhaseSpatial_ea5661(int *a1, int a2);
  } // namespace ConvexOverlapsWrapper_hkpTreeBroadPhaseInterna_d5f4b1
  namespace RayCastBatchWrapper_hkpTreeBroadPhaseInterna_ab3754 {
    int processNode_hkpTreeBroadPhaseSpatial_ea5661(int a1, int a2, char a3, int a4, char a5);
  } // namespace RayCastBatchWrapper_hkpTreeBroadPhaseInterna_ab3754
  int32_t unary_hkcdStaticTree_DefaultTr_c276a4(unsigned int *a1, int32_t *a2, float *a3);
  uint8_t * unary_hkcdStaticTree_DefaultTr_ec58bc(int *a1, uint32_t *a2, float *a3);
  float * unary_hkcdStaticTree_DefaultTr_35cc02(float *a1, uint32_t *a2, float *a3);
  int unary_hkcdStaticTree_DefaultTr_b263fc(int a1, int *a2, float *a3);
  float binary_hkcdStaticTree_DefaultTr_e859c6(float result, char a2, int a3, int a4, hkMemoryAllocator::Self *a5, uint32_t **a6, int a7, int a8);
  int unary_hkcdStaticTree_DefaultTr_2a3d83(int a1, int32_t *a2, float *a3);
  hkMemoryAllocator::Self * unary_hkcdDynamicTree_DefaultT_329be1(int32_t *a1, hkMemoryAllocator::Self *a2, int a3);
  int unary_hkcdDynamicTree_DefaultT_710b97(int *a1, hkMemoryAllocator::Self *a2, float *a3);
  int unary_hkcdDynamicTree_DefaultT_cae3c5(uint32_t *a1, uint32_t *a2, float *a3);
  int unary_hkcdDynamicTree_DefaultT_e4c7c3(int *a1, int *a2, float *a3);
  float binary_hkcdDynamicTree_DefaultT_04f866(float result, char a2, int *a3, uint32_t *a4, hkMemoryAllocator::Self *a5, uint32_t **a6, int a7, int a8);
  int unary_hkcdDynamicTree_DefaultT_3199ab(int *a1, hkMemoryAllocator::Self *a2, float *a3);
  int unary_hkcdDynamicTree_Tree_hkc_5bfde3(int *a1, hkMemoryAllocator::Self *a2, int a3);
  int unary_hkcdDynamicTree_Tree_hkc_3abaaf(uint32_t *a1, hkMemoryAllocator::Self *a2, float *a3);
  uint32_t * unary_hkcdDynamicTree_Tree_hkc_626708(uint32_t *a1, int *a2, float *a3);
  uint32_t * unary_hkcdDynamicTree_Tree_hkc_15ebe3(uint32_t *a1, int *a2, int *a3);
  uint32_t * unary_hkcdDynamicTree_Tree_hkc_c56f53(uint32_t *a1, hkMemoryAllocator::Self *a2, int a3);
  int unary_hkcdDynamicTree_Tree_hkc_437bbb(int *a1, hkMemoryAllocator::Self *a2, float *a3);
  float * binary_hkcdDynamicTree_Tree_hkc_d92e81(char a1, int *a2, uint32_t *a3, hkArrayBase<hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag, 64, 0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self>, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self>>> *a4, hkMemoryAllocator::Self ***a5, float *a6, uint32_t *a7);
  int * unary_hkpTreeBroadPhaseSpatial_933b7a(int *a1, hkMemoryAllocator::Self *a2, int a3);
  int * unary_hkpTreeBroadPhaseSpatial_434323(int *a1, hkMemoryAllocator::Self *a2, int a3);
  int unary_hkpTreeBroadPhaseSpatial_fde0c5(int a1, int *a2, int a3);
  int unary_hkpTreeBroadPhaseSpatial_d7a70f(int a1, hkMemoryAllocator::Self *a2, float *a3);
  int * unary_hkpTreeBroadPhaseSpatial_1ac094(int *a1, hkMemoryAllocator::Self *a2, int a3);
  int unary_hkpTreeBroadPhaseSpatial_6d4fe5(int a1, int *a2, float *a3);
  int unary_hkpTreeBroadPhaseSpatial_9206dc(int a1, hkMemoryAllocator::Self *a2, uint32_t *a3);
  int unary_hkpTreeBroadPhaseSpatial_f6d480(int a1, int *a2, int *a3);
  uint32_t * binary_hkcdDynamicTree_Tree_hkc_b8faa5(char a1, int a2, int a3, hkArrayBase<hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag, 64, 0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::CodecRawUlong::Self>>, hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::CodecRawUlong::Self>>>> *a4, hkMemoryAllocator::Self ***a5, uint32_t *a6, uint32_t *a7);
  uint32_t * binary_hkcdDynamicTree_Tree_hkc_bf7b66(char a1, int a2, int a3, hkArrayBase<hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag, 64, 0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::CodecRawUlong::Self>>, hkpTreeBroadPhaseSpatialTree16>> *a4, hkMemoryAllocator::Self ***a5, uint32_t *a6, int a7);
  int unary_hkpTreeBroadPhaseSpatial_213e2e(int a1, int *a2, int a3);
} // namespace hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9
namespace hkp1Lin2AngJacobian {
  extern uintptr_t computeDiag;
  float * computeDiag_hkpVelocityAccumulator_c_10116f(float *a1, int a2, float *a3, float *a4, int a5, int a6);
} // namespace hkp1Lin2AngJacobian
namespace hkp2dAngConstraintAtom {
  void * staticClass();
} // namespace hkp2dAngConstraintAtom
namespace hkp3AxisSweep {
  namespace hkpBpAxis {
    template <int N0> int insertTail(int *a1, int a2, int a3, int a4);
    uint16_t * insert(int *a1, int a2, unsigned int a3, uint16_t a4, uint16_t a5, uint16_t *a6, uint16_t *a7);
    unsigned int remove(hkp3AxisSweep::hkpBpAxis::Self *self, int a2, int a3);
    char * find(int a1, char *a2, char *a3, uint16_t a4);
  } // namespace hkpBpAxis
  extern uintptr_t _fixDeterministicOrderAfterNodeIdWasDecreased;
  extern uintptr_t _querySingleAabb;
  extern uintptr_t hkpBpEndPoint;
  namespace hkpBpNode { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
  extern uintptr_t s_MaxVal;
  int getOffsetLowHigh32bit(hkp3AxisSweep::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3);
  int getType();
  float * set32BitOffsetAndScale(hkp3AxisSweep::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
  bool areAabbsOverlapping(hkp3AxisSweep::Self *self, const hkpBroadPhaseHandle *a2, const hkpBroadPhaseHandle *a3);
  int getNumObjects(hkp3AxisSweep::Self *self);
  int getAabbCacheSize(hkp3AxisSweep::Self *self);
  void checkDeterminism();
  void Destroy(hkp3AxisSweep::Self *self);
  void Destroy_ea16a7580(hkp3AxisSweep::Self *self);
  int addObject(float *a1, int a2, unsigned int *a3, int a4, int a5);
  hkVector4f::Self * getExtents(hkp3AxisSweep::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3);
  float * shiftBroadPhase(int a1, __m128 *a2, float *a3, int a4);
  hkLifoAllocator::Self * castRay(int a1, float *a2, int a3, int a4);
  int castAabb(int a1, int a2, int a3);
  uint32_t * beginOverlap(int a1, int a2, hkMemoryAllocator::Self *a3);
  uint32_t * endOverlap(int a1, int a2, hkMemoryAllocator::Self *a3);
  uint32_t * beginOverlapCheckMarker(int a1, int a2, int16_t a3, int a4, hkMemoryAllocator::Self *a5);
  int endOverlapCheckMarker(int a1, int a2, int16_t a3, int a4, int *a5);
  uint16_t * fixDeterministicOrderAfterNodeIdWasDecreased(hkp3AxisSweep::Self *self, unsigned int a2);
  int updateAabb(uint32_t *a1, unsigned int *a2, unsigned int *a3, hkMemoryAllocator::Self *a4, int *a5);
  unsigned int ** updateAabbs(int a1, unsigned int **a2, unsigned int *a3, int a4, hkMemoryAllocator::Self *a5, int *a6);
  unsigned int ** updateAabbsUint32(uint32_t *a1, unsigned int **a2, uint32_t *a3, int a4, hkMemoryAllocator::Self *a5, int *a6);
  int shiftAllObjects(int a1, int a2, int a3, hkMemoryAllocator::Self *a4);
  void Construct(hkp3AxisSweep::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, int a4);
  unsigned int updateNodesAfterInsert(int a1, unsigned int a2, int a3, uint16_t *a4);
  int collide1Axis(int a1, int a2, int a3, int a4, int a5, int a6, hkMemoryAllocator::Self *a7);
  void collide1Axis(int a1, int a2, int a3, hkMemoryAllocator::Self *a4);
  unsigned int updateNodesAfterBatchTailInsert(int a1, unsigned int a2, int a3, int16_t a4, uint16_t *a5);
  int updateNodesAfterDelete(int a1, int a2, int a3, uint16_t *a4);
  unsigned int setBitsBasedOnXInterval(uint32_t *a1, int a2, int a3, int a4, int16_t a5, int a6);
  uint32_t * reQuerySingleObject(uint32_t *a1, uint32_t *a2, hkMemoryAllocator::Self *a3);
  int querySingleAabbAddObject(uint32_t *a1, int a2, int16_t a3, unsigned int *a4, uint32_t *a5, hkMemoryAllocator::Self *a6);
  int addObject(int *a1, unsigned int *a2, uint32_t *a3, hkMemoryAllocator::Self *a4, char a5);
  unsigned int querySingleAabbRemoveObject(uint32_t *a1, int a2, int16_t a3, unsigned int *a4, uint32_t *a5, hkMemoryAllocator::Self *a6);
  void checkConsistency();
  int querySingleAabbSub(int a1, int a2, unsigned int *a3, uint32_t *a4, int a5, hkMemoryAllocator::Self *a6, uint32_t *a7, int a8);
  int querySingleAabb(int a1, unsigned int *a2, int a3, hkMemoryAllocator::Self *a4, uint32_t *a5, int a6);
  int querySingleAabb(int a1, unsigned int *a2, hkMemoryAllocator::Self *a3);
  int querySingleAabbWithCollector(int a1, unsigned int *a2, int a3);
  float * getAabbFromNode(int a1, uint16_t *a2, float *a3);
  float * getAabb(hkp3AxisSweep::Self *self, const hkpBroadPhaseHandle *a2, hkAabb::Self *a3);
  float * getAllAabbs(uint32_t *a1, int *a2);
  char * getOriginalAabb(hkp3AxisSweep::Self *self);
  int addObjectBatch(int a1, uint32_t *a2, uint32_t *a3, hkMemoryAllocator::Self *a4);
  uint16_t * calcAabbCacheInternal(uint32_t *a1, int a2, int a3);
  int calcAabbCache(uint32_t *a1, uint32_t *a2, int a3);
  int calcAabbCache(hkp3AxisSweep::Self *self, const hkAabb::Self *a2, char *a3);
  uint16_t * defragment(hkp3AxisSweep::Self *self);
} // namespace hkp3AxisSweep
namespace hkp3dAngConstraintAtom {
  void * staticClass();
} // namespace hkp3dAngConstraintAtom
namespace hkpAabbCastCollector {
  void Destroy(hkpAabbCastCollector::Self *self);
  void Destroy_ea16eeab0(hkpAabbCastCollector::Self *self);
} // namespace hkpAabbCastCollector
namespace hkpAabbPhantom {
  extern uintptr_t Members;
  extern uintptr_t OrderByUid;
  void * staticClass();
  int getMotionState();
  int getType();
  hkAabb::Self * calcAabb(hkpAabbPhantom::Self *self, hkAabb::Self *a2);
  hkpAabbPhantom::Self * isOverlappingCollidableAdded(hkpAabbPhantom::Self *self, const hkpCollidable::Self *a2, int a3);
  int removeOverlappingCollidable(hkpAabbPhantom::Self *self, hkpCollidable::Self *a2);
  int addOverlappingCollidable(hkpAabbPhantom::Self *self, hkpCollidable::Self *a2);
  int deallocateInternalArrays(hkpAabbPhantom::Self *self);
  void Destroy(hkpAabbPhantom::Self *self);
  void Destroy_ea1748e90(hkpAabbPhantom::Self *self);
  void Construct(hkpAabbPhantom::Self *self, const hkAabb::Self *a2, unsigned int a3);
  int * clone(hkpAabbPhantom::Self *self);
  int setAabb(hkpAabbPhantom::Self *self, const hkAabb::Self *a2);
  int castRay(uint32_t *a1, int a2, int a3);
  int castRay(uint32_t *a1, int a2, hkVector4f::Self *a3);
  int linearCast(uint32_t *a1, uint32_t *a2, float *a3, int a4, int a5);
  hkpAabbPhantom::Self * ensureDeterministicOrder(hkpAabbPhantom::Self *self);
} // namespace hkpAabbPhantom
namespace hkpAction {
  extern uintptr_t Members;
  void * staticClass();
} // namespace hkpAction
namespace hkpActionListener {
  void Destroy(hkpActionListener::Self *self);
  void actionAddedCallback();
  void actionRemovedCallback();
  void Destroy_ea182c950(hkpActionListener::Self *self);
} // namespace hkpActionListener
namespace hkpAgent1nSector {
  void * staticClass();
} // namespace hkpAgent1nSector
namespace hkpAgentRegisterUtil {
  extern uintptr_t _registerBvTreeAgents;
  extern uintptr_t _registerListAgents;
  extern uintptr_t _registerTerminalAgents;
  int registerBvTreeAgents(hkpAgentRegisterUtil::Self *self);
  int registerListAgents(hkpAgentRegisterUtil::Self *self);
  int registerTerminalAgents(hkpAgentRegisterUtil::Self *self);
  int registerAllAgents(hkpAgentRegisterUtil::Self *self);
} // namespace hkpAgentRegisterUtil
namespace hkpAllCdBodyPairCollector {
  hkpAllCdBodyPairCollector::Self * reset(hkpAllCdBodyPairCollector::Self *self);
  const hkpCdBody::Self * addCdBodyPair(hkpAllCdBodyPairCollector::Self *self, const hkpCdBody::Self *a2, const hkpCdBody::Self **a3);
  void Destroy(hkpAllCdBodyPairCollector::Self *self);
  void Destroy_ea16bbfe0(hkpAllCdBodyPairCollector::Self *self);
} // namespace hkpAllCdBodyPairCollector
namespace hkpAllCdPointCollector {
  hkpAllCdPointCollector::Self * reset(hkpAllCdPointCollector::Self *self);
  int addCdPoint(uint32_t *a1, uint32_t *a2);
  void Destroy(hkpAllCdPointCollector::Self *self);
  void Destroy_ea169e780(hkpAllCdPointCollector::Self *self);
  int sortHits(hkpAllCdPointCollector::Self *self);
} // namespace hkpAllCdPointCollector
namespace hkpAngConstraintAtom {
  void * staticClass();
} // namespace hkpAngConstraintAtom
namespace hkpAngFrictionConstraintAtom {
  void * staticClass();
} // namespace hkpAngFrictionConstraintAtom
namespace hkpAngLimitConstraintAtom {
  void * staticClass();
} // namespace hkpAngLimitConstraintAtom
namespace hkpAngMotorConstraintAtom {
  void * staticClass();
} // namespace hkpAngMotorConstraintAtom
namespace hkpAngularDashpotAction {
  void * staticClass();
  int applyAction(int a1, int a2);
  void Destroy(hkpAngularDashpotAction::Self *self);
  void Destroy_ea182bd70(hkpAngularDashpotAction::Self *self);
  void Construct(hkpAngularDashpotAction::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, unsigned int a4);
  hkpAngularDashpotAction::Self * clone(unsigned int *a1, int a2, int a3);
} // namespace hkpAngularDashpotAction
namespace hkpArrayAction {
  extern uintptr_t Members;
  void * staticClass();
} // namespace hkpArrayAction
namespace hkpAtomSolverFunctions {
  template <typename... T, typename... A> inline int getFuturePositions(A...) { return 0; }
  template <typename... T, typename... A> inline int solve2dRollingFriction(A...) { return 0; }
  template <typename... Ts, typename... A> inline int solveDeformableAngConstraint(A...) { return 0; }
  template <typename... Ts, typename... A> inline int solveDeformableLinConstraint(A...) { return 0; }
  template <typename... T, typename... A> inline int solvePairContact(A...) { return 0; }
  template <typename... T, typename... A> inline int solveQuatAngular3D(A...) { return 0; }
  template <typename... T, typename... A> inline int solveStableBallSocket(A...) { return 0; }
  template <typename... T, typename... A> inline int solveStableStiffSpring(A...) { return 0; }
  template <typename... Ts, typename... A> inline int solveWheelFriction(A...) { return 0; }
  int computeInverseVirtualMass3D(float *a1, float *a2, float *a3, float *a4, float *a5, float *a6, int a7, float *a8, float *a9);
} // namespace hkpAtomSolverFunctions
namespace hkpBallAndSocketConstraintData {
  namespace Atoms {
    void * staticClass();
  } // namespace Atoms
  void * staticClass();
  hkpBallAndSocketConstraintData::Self * setBreachImpulse(hkpBallAndSocketConstraintData::Self *self, float a2);
  long double getBreachImpulse(hkpBallAndSocketConstraintData::Self *self);
  hkpBallAndSocketConstraintData::Self * setMaximumLinearImpulse(hkpBallAndSocketConstraintData::Self *self, float a2);
  long double getMaximumLinearImpulse(hkpBallAndSocketConstraintData::Self *self);
  int setBodyToNotify(hkpBallAndSocketConstraintData::Self *self, char a2);
  int getNotifiedBodyIndex(hkpBallAndSocketConstraintData::Self *self);
  uint32_t * getRuntimeInfo(int a1, char a2, uint32_t *a3);
  hkpBallAndSocketConstraintData::Self * isValid(hkpBallAndSocketConstraintData::Self *self, int a2);
  int getType();
  int setSolvingMethod(int a1, int a2);
  hkpBallAndSocketConstraintData::Self * getInertiaStabilizationFactor(hkpBallAndSocketConstraintData::Self *self, float *a2, float *a3);
  hkpBallAndSocketConstraintData::Self * setInertiaStabilizationFactor(hkpBallAndSocketConstraintData::Self *self, float a2, float a3);
  void Destroy(hkpBallAndSocketConstraintData::Self *self);
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  void Destroy_ea17260e0(hkpBallAndSocketConstraintData::Self *self);
  void Construct(hkpBallAndSocketConstraintData::Self *self);
  const hkTransformf::Self * setInWorldSpace(hkpBallAndSocketConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4);
  hkpBallAndSocketConstraintData::Self * setInBodySpace(hkpBallAndSocketConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
} // namespace hkpBallAndSocketConstraintData
namespace hkpBallGun {
  void * staticClass();
  uint32_t * reset(hkpBallGun::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpBallGun::Self *self);
  void Destroy_ea183b180(hkpBallGun::Self *self);
  void Construct(hkpBallGun::Self *self, int a2);
} // namespace hkpBallGun
namespace hkpBallSocketChainData {
  namespace ConstraintInfo {
    void * staticClass();
  } // namespace ConstraintInfo
  extern uintptr_t Members;
  void * staticClass();
  hkpBallSocketChainData::Self * isValid(hkpBallSocketChainData::Self *self);
  int getNumConstraintInfos(hkpBallSocketChainData::Self *self);
  int getType();
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  void Destroy(hkpBallSocketChainData::Self *self);
  int getRuntimeInfo(int a1, char a2, int *a3);
  void Destroy_ea1770910(hkpBallSocketChainData::Self *self);
  void Construct(hkpBallSocketChainData::Self *self);
  hkpBridgeConstraintAtom::Self * Construct(hkpConstraintData::Self **a1, int a2);
  uint32_t * addConstraintInfoInBodySpace(hkpBallSocketChainData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
  int useStabilizedCode(hkpBallSocketChainData::Self *self, int a2);
  int buildJacobian(int a1, int a2, int a3);
} // namespace hkpBallSocketChainData
namespace hkpBinaryAction {
  extern uintptr_t Members;
  extern uintptr_t _referenceBodies;
  void * staticClass();
  void * getClassType();
  hkpWorld::Self * entityRemovedCallback(hkpBinaryAction::Self *self);
  int getEntities(int a1, hkMemoryAllocator::Self *a2);
  void Destroy(hkpBinaryAction::Self *self);
  void Destroy_ea1b03120(hkpBinaryAction::Self *self);
  int32_t referenceBodies(hkpBinaryAction::Self *self);
  void Construct(hkpBinaryAction::Self *self, hkpEntity::Self *a2, hkpEntity::Self *a3, unsigned int a4);
  hkpWorld::Self * setEntityA(hkpWorld::Self **self, hkpEntity::Self *a2);
  hkpWorld::Self * setEntityB(hkpWorld::Self **self, hkpEntity::Self *a2);
} // namespace hkpBinaryAction
namespace hkpBoxBoxAgent {
  extern uintptr_t m_attemptToFindAllEdges[64];
  int cleanup(hkpBoxBoxAgent::Self *self, hkpConstraintOwner::Self *a2);
  void Destroy(hkpBoxBoxAgent::Self *self);
  uint32_t * createBoxBoxAgent(hkpCdBody::Self *a1, hkpCdBody::Self *a2, int a3, hkpContactMgr::Self *a4);
  void Destroy_ea16a0360(hkpBoxBoxAgent::Self *self);
  int processCollision(int a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int a5);
  int staticGetPenetrations(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, int a4);
  int getPenetrations(int a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int a5);
  int initAgentFunc(int a1);
  int registerAgent(hkpBoxBoxAgent::Self *self);
  int staticGetClosestPoints(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, int *a4);
  int getClosestPoints(int a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int *a5);
} // namespace hkpBoxBoxAgent
namespace hkpBoxBoxCollisionDetection {
  extern uintptr_t m_contactNormalAngularCosTolerance;
  extern uintptr_t m_coplanerAngularCosTolerance;
  extern uintptr_t m_edgeEndpointTolerance;
  extern uintptr_t m_manifoldConsistencyCheckAngularCosTolerance;
  extern uintptr_t m_maxFeaturesToReject;
  hkpBoxBoxManifold::Self * checkCompleteness(hkpBoxBoxCollisionDetection::Self *self, hkpBoxBoxManifold::Self *a2, int a3, int a4);
  uint32_t * addPoint(uint32_t *a1, float *a2, hkpBoxBoxManifold::Self *a3, int a4, uint8_t *a5);
  const int16_t * findAdditionalManifoldPoints(float *a1, hkpBoxBoxManifold::Self *a2, unsigned int a3);
  hkpBoxBoxCollisionDetection::Self * checkIntersection(hkpBoxBoxCollisionDetection::Self *self, const hkVector4f::Self *a2, float *a3);
  bool isValidEdgeEdge(float *a1, int a2);
  char addAdditionalEdgeHelper(float *a1, uint8_t *a2, uint8_t *a3, float *a4);
  char tryToAddPointOnEdge(float *a1, uint8_t *a2, int a3, int a4, char a5, char a6, float *a7, float *a8, float *a9);
  int findClosestPoint(float *a1, int a2, uint8_t *a3, int a4);
  int refreshManifold(int a1, hkpBoxBoxManifold::Self *a2, float *a3);
  hkpBoxBoxCollisionDetection::Self * calculateClosestPoint(hkpBoxBoxCollisionDetection::Self *self, hkContactPoint::Self *a2, g4_int128_t *a3);
  int16_t * calcManifold(hkpBoxBoxCollisionDetection::Self *self, hkpBoxBoxManifold::Self *a2);
} // namespace hkpBoxBoxCollisionDetection
namespace hkpBoxBoxManifold {
  void Construct(hkpBoxBoxManifold::Self *self);
  int addPoint(int a1, int a2, int64_t a3);
  hkpBoxBoxManifold::Self * removePoint(hkpBoxBoxManifold::Self *self, int a2);
} // namespace hkpBoxBoxManifold
namespace hkpBoxMotion {
  void * staticClass();
  hkMatrix3f::Self * getInertiaInvLocal(hkpBoxMotion::Self *self, hkMatrix3f::Self *a2);
  hkpBoxMotion::Self * setInertiaInvLocal(hkpBoxMotion::Self *self, const hkMatrix3f::Self *a2);
  float * applyPointImpulse(hkpBoxMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
  hkpBoxMotion::Self * applyForce(hkpBoxMotion::Self *self, float a2, const hkVector4f::Self *a3);
  int applyForce(hkpBoxMotion::Self *self, unsigned int a2, __m128 *a3, const hkVector4f::Self *a4);
  int applyTorque(hkpBoxMotion::Self *self, unsigned int a2, __m128 *a3);
  hkMatrix3f::Self * getInertiaLocal(hkpBoxMotion::Self *self, hkMatrix3f::Self *a2);
  int setMass(int a1, unsigned int *a2);
  void Destroy(hkpBoxMotion::Self *self);
  hkMatrix3f::Self * getInertiaInvWorld(hkpBoxMotion::Self *self, hkMatrix3f::Self *a2);
  hkMatrix3f::Self * getInertiaWorld(hkpBoxMotion::Self *self, hkMatrix3f::Self *a2);
  void Destroy_ea1768f70(hkpBoxMotion::Self *self);
  hkpBoxMotion::Self * setMass(hkpBoxMotion::Self *self, unsigned int a2);
  float * getProjectedPointVelocitySimd(float *a1, float *a2, float *a3, float *a4, float *a5);
  float * getProjectedPointVelocity(hkpBoxMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, float *a5);
  hkpBoxMotion::Self * applyAngularImpulse(hkpBoxMotion::Self *self, const hkVector4f::Self *a2);
  int setInertiaLocal(hkpBoxMotion::Self *self, const hkMatrix3f::Self *a2);
  void Construct(hkpBoxMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
} // namespace hkpBoxMotion
namespace hkpBoxShape {
  extern uintptr_t Members;
  void * staticClass();
  int getSize();
  int calcSizeForSpu();
  int getNumCollisionSpheres();
  void Destroy(hkpBoxShape::Self *self);
  hkVector4f::Self * getFirstVertex(hkpBoxShape::Self *self, hkVector4f::Self *a2);
  const hkTransformf::Self * getAabb(hkpBoxShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  int getSupportingVertex(float *a1, int *a2, int a3);
  hkVector4f::Self * getCentre(hkpBoxShape::Self *self, hkVector4f::Self *a2);
  void Destroy_ea16da630(hkpBoxShape::Self *self);
  float * convertVertexIdsToVertices(float *a1, uint16_t *a2, int a3, float *a4);
  hkSphere::Self * getCollisionSpheres(hkpBoxShape::Self *self, __m128 *a2);
  uint8_t * castRay(uint8_t *a1, float *a2, int a3, int a4);
  void Construct(hkpBoxShape::Self *self, const hkVector4f::Self *a2, float a3);
  const hkVector4f::Self * setHalfExtents(hkpBoxShape::Self *self, const hkVector4f::Self *a2);
} // namespace hkpBoxShape
namespace hkpBreakableBody {
  namespace Controller {
    extern uintptr_t Members;
    void Destroy(hkpBreakableBody::Controller::Self *self);
    void Destroy_ea172b140(hkpBreakableBody::Controller::Self *self);
    void * staticClass();
  } // namespace Controller
  extern uintptr_t Members;
  void * staticClass();
} // namespace hkpBreakableBody
namespace hkpBreakableConstraintData {
  void * staticClass();
  hkpBreakableConstraintData::Self * isBuildJacobianCallbackRequired(hkpBreakableConstraintData::Self *self);
  int getConstraintInfo(int a1, int a2);
  uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
  int getType();
  void Destroy(hkpBreakableConstraintData::Self *self);
  void Destroy_ea17668a0(hkpBreakableConstraintData::Self *self);
  void Construct(hkpBreakableConstraintData::Self *self, hkpConstraintData::Self *a2);
  int deepClone(hkpBreakableConstraintData::Self *self);
  int postFinish(hkpBreakableConstraintData::Self *self);
  hkpBridgeConstraintAtom::Self * Construct(hkpConstraintData::Self **a1, int a2);
  uint8_t * setBroken(int a1, int a2, char a3, int a4);
  int buildJacobianCallback(int a1, uint32_t *a2, int a3);
  int buildNopJacobian(int a1, int a2, int a3);
  int buildJacobian(int a1, int a2, int a3);
} // namespace hkpBreakableConstraintData
namespace hkpBreakableMaterial {
  namespace ShapeKeyCollector {
    void Destroy(hkpBreakableMaterial::ShapeKeyCollector::Self *self);
    int addShapeKeyBatch(hkpBreakableMaterial::ShapeKeyCollector::Self *self, const unsigned int *a2, int a3);
    int addContiguousShapeKeyRange(hkpBreakableMaterial::ShapeKeyCollector::Self *self, unsigned int a2, int a3);
    void Destroy_ea1731330(hkpBreakableMaterial::ShapeKeyCollector::Self *self);
  } // namespace ShapeKeyCollector
  extern uintptr_t Members;
  int getSubShapeMaterialIndex();
  int getShapeKeyMaterial();
  unsigned int convertShapeKeyToSubShapeId(hkpBreakableMaterial::Self *self, unsigned int a2);
  void convertShapeKeysToSubShapeIds();
  void disableSubShapes();
  void getShapeKeysForSubShapes();
  void getSubShapeMaterialIndices();
  void createInverseMapping();
  int getNumSubMaterials();
  hkpBreakableMaterial::Self * setDefaultMapping(hkpBreakableMaterial::Self *self);
  void Destroy(hkpBreakableMaterial::Self *self);
  void Destroy_ea17312d0(hkpBreakableMaterial::Self *self);
  void * staticClass();
} // namespace hkpBreakableMaterial
namespace hkpBreakableMultiMaterial {
  namespace InverseMapping {
    void Destroy(hkpBreakableMultiMaterial::InverseMapping::Self *self);
    void Destroy_ea172f830(hkpBreakableMultiMaterial::InverseMapping::Self *self);
    hkpBreakableMultiMaterial::InverseMapping::Self * Construct(hkpBreakableMultiMaterial::InverseMapping::Self *self);
    uint32_t * Construct(uint32_t *a1);
    void * staticClass();
  } // namespace InverseMapping
  namespace InverseMappingDescriptor {
    void * staticClass();
  } // namespace InverseMappingDescriptor
  extern uintptr_t Members;
  void * getClassType();
  int getNumSubMaterials(hkpBreakableMultiMaterial::Self *self);
  void Destroy(hkpBreakableMultiMaterial::Self *self);
  void Destroy_ea172fa30(hkpBreakableMultiMaterial::Self *self);
  uint32_t * Construct(uint32_t *a1, uint32_t *a2, int a3);
  void Construct(hkpBreakableMultiMaterial::Self *self, const hkpBreakableMultiMaterial::Self *a2);
  uint32_t * Construct(uint32_t *a1);
  int findSubMaterial(hkpBreakableMultiMaterial::Self *self, const hkpBreakableMaterial::Self *a2);
  const hkcdShape::Self * createInverseMapping(hkpBreakableMultiMaterial::Self *self, const hkcdShape::Self *a2);
  void * staticClass();
} // namespace hkpBreakableMultiMaterial
namespace hkpBreakableShape {
  extern uintptr_t Members;
  void Destroy(hkpBreakableShape::Self *self);
  void Destroy_ea17531e0(hkpBreakableShape::Self *self);
  void * staticClass();
} // namespace hkpBreakableShape
namespace hkpBridgeAtoms {
  void * staticClass();
} // namespace hkpBridgeAtoms
namespace hkpBridgeConstraintAtom {
  void * staticClass();
  hkpBridgeConstraintAtom::Self * init(hkpBridgeConstraintAtom::Self *self, hkpConstraintData::Self *a2);
} // namespace hkpBridgeConstraintAtom
namespace hkpBroadPhaseBorder {
  extern uintptr_t postSimulationCallback;
  int Construct(hkpBroadPhaseBorder::Self *self, hkpWorld::Self *world, int behaviour, int postSimulation);
  hkpBroadPhaseBorder::Self * thunk_postSimulationCallback(hkpBroadPhaseBorder::Self *self);
} // namespace hkpBroadPhaseBorder
namespace hkpBvAgent {
  void Destroy(hkpBvAgent::Self *self);
  int cleanup(hkpBvAgent::Self *self, hkpConstraintOwner::Self *a2);
  int invalidateTim(int a1, int a2);
  int warpTime(int a1, int64_t a2, int a3);
  int removePoint(hkpBvAgent::Self *self, uint16_t a2);
  int commitPotential(hkpBvAgent::Self *self, uint16_t a2);
  int createZombie(hkpBvAgent::Self *self, uint16_t a2);
  int updateShapeCollectionFilter(int a1, int *a2, int a3, int a4, int a5);
  int staticLinearCast(int *a1, int *a2, int *a3, int a4, int a5, int a6, int a7, int a8, int a9, char a10);
  int linearCast(int a1, int *a2, int *a3, int a4, int a5, int a6, int a7, int a8, int a9, char a10);
  void Destroy_ea1705d70(hkpBvAgent::Self *self);
  int processCollision(int a1, int *a2, int *a3, uint32_t *a4, int a5, int a6, char a7);
  int getClosestPoints(int a1, int *a2, int *a3, uint32_t *a4, int a5, int a6, char a7);
  int staticGetClosestPoints(int *a1, int *a2, int *a3, int a4, int a5, int a6, char a7);
  int getPenetrations(int a1, int *a2, int *a3, uint32_t *a4, int a5, int a6, char a7);
  int staticGetPenetrations(int *a1, int *a2, int *a3, int a4, int a5, int a6, char a7);
  int Construct(uint32_t *a1, int *a2, int a3, int *a4, int a5);
  uint32_t * createBvShapeAgent(int *a1, int a2, int *a3, int a4);
  uint32_t * createShapeBvAgent(int a1, int *a2, int *a3, int a4);
  int registerAgent(hkpBvAgent::Self *self);
} // namespace hkpBvAgent
namespace hkpBvCompressedMeshAgent {
  int staticLinearCast(const hkTransformf::Self **a1, int *a2, int a3, int a4, int a5);
  int linearCast(int a1, const hkTransformf::Self **a2, int *a3, int a4, int a5, int a6);
  void Destroy(hkpBvCompressedMeshAgent::Self *self);
  void Destroy_ea170b270(hkpBvCompressedMeshAgent::Self *self);
  void Construct(hkpBvCompressedMeshAgent::Self *self, hkpContactMgr::Self *a2);
  hkpBvCompressedMeshAgent::Self * createShapeVsStaticMeshAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
  hkpBvCompressedMeshAgent::Self * createStaticMeshVsShapeAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
  hkpBvCompressedMeshAgent::Self * createStaticMeshVsStaticMeshAgent(uint32_t *a1, int *a2, int a3, hkpContactMgr::Self *a4);
  int registerAgent(hkpBvCompressedMeshAgent::Self *self);
} // namespace hkpBvCompressedMeshAgent
namespace hkpBvCompressedMeshShape {
  extern uintptr_t Members;
  extern uintptr_t g_vertexBufferPool;
  hkpConvexVerticesShape::Self * thunk_getChildShape(int a1, unsigned int a2, int a3);
  void * staticClass();
  int getAabb(hkpBvCompressedMeshShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  int calcSizeForSpu();
  int getNumChildShapes(hkpBvCompressedMeshShape::Self *self);
  int getFirstKey(hkpBvCompressedMeshShape::Self *self);
  unsigned int getNextKey(hkpBvCompressedMeshShape::Self *self, unsigned int a2);
  hkpBvCompressedMeshShape::Self * getPrimitiveUserString(hkpBvCompressedMeshShape::Self *self, unsigned int a2, unsigned int a3);
  int getCollisionFilterInfo(hkpBvCompressedMeshShape::Self *self, unsigned int a2);
  int getPrimitiveUserData(hkpBvCompressedMeshShape::Self *self, unsigned int a2);
  int castAabbImpl(hkpBvCompressedMeshShape::Self *self, const hkAabb::Self *a2, const hkVector4f::Self *a3, hkpAabbCastCollector::Self *a4);
  int queryAabb(hkpBvCompressedMeshShape::Self *self, const hkAabb::Self *a2, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a3);
  int queryAabbImpl(hkpBvCompressedMeshShape::Self *self, const hkAabb::Self *a2, unsigned int *a3, int a4);
  uint8_t * castRay(uint8_t *a1, float *a2, int a3, float *a4);
  int castRayWithCollector(float *a1, int a2, int a3, int a4);
  hkpConvexVerticesShape::Self * getChildShape(int a1, unsigned int a2, int a3);
  int convertToGeometry(hkpBvCompressedMeshShape::Self *self, hkGeometry::Self *a2, const hkArray<unsigned int, hkContainerHeapAllocator::Self> *a3, const hkArray<unsigned int, hkContainerHeapAllocator::Self> *a4);
  char * getContainer(hkpBvCompressedMeshShape::Self *self);
  void Destroy(hkpBvCompressedMeshShape::Self *self);
  void Destroy_ea17e3390(hkpBvCompressedMeshShape::Self *self);
} // namespace hkpBvCompressedMeshShape
namespace hkpBvCompressedMeshShapeCinfo {
  void Destroy(hkpBvCompressedMeshShapeCinfo::Self *self);
  int getTriangleCollisionFilterInfo();
  int getTriangleUserData();
  int getConvexShapeCollisionFilterInfo();
  int getConvexShapeUserData();
  hkString::Self * getTriangleUserString(hkpBvCompressedMeshShapeCinfo::Self *self, int a2, hkStringPtr::Self *a3);
  hkString::Self * getConvexShapeUserString(hkpBvCompressedMeshShapeCinfo::Self *self, int a2, hkStringPtr::Self *a3);
  void Destroy_ea1818ce0(hkpBvCompressedMeshShapeCinfo::Self *self);
  void Construct(hkpBvCompressedMeshShapeCinfo::Self *self);
} // namespace hkpBvCompressedMeshShapeCinfo
namespace hkpBvCompressedMeshShapeGc {
  void Destroy(hkpBvCompressedMeshShapeGc::Self *self);
  void Destroy_ea17b7fa0(hkpBvCompressedMeshShapeGc::Self *self);
  bool isKeyConvertionAllowed(hkpBvCompressedMeshShapeGc::Self *self, unsigned int a2);
  void appendCustomPrimitiveToGeometry(hkpBvCompressedMeshShapeGc::Self *self, const hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::Decoder *a2, int a3, hkGeometry::Self *a4);
} // namespace hkpBvCompressedMeshShapeGc
namespace hkpBvCompressedMeshShapeTree {
  void * staticClass();
} // namespace hkpBvCompressedMeshShapeTree
namespace hkpBvCompressedMeshShapeTreeDataRun {
  void * staticClass();
} // namespace hkpBvCompressedMeshShapeTreeDataRun
namespace hkpCylinderShape { struct Self; }
namespace hkpSingleShapeContainer { struct Self; }
namespace hkpBvCompressedMeshShape_Internals {
  namespace RayCastQuery {
    int processLeaf(int a1, hkAabb::Self *a2, float *a3);
  } // namespace RayCastQuery
  struct AabbCastQuery { typedef AabbCastQuery Self; uint8_t opaque[64]; };
  struct AabbOverlaps { typedef AabbOverlaps Self; uint8_t opaque[64]; };
  struct AabbOverlapsWithMaxHits { typedef AabbOverlapsWithMaxHits Self; uint8_t opaque[64]; };
  struct GeometryProvider;
} // namespace hkpBvCompressedMeshShape_Internals
namespace hkpBvShape {
  void * staticClass();
  int getAabb(hkpBvShape::Self *self, const hkTransformf::Self *a2, int64_t a3);
  char * getContainer(hkpBvShape::Self *self);
  int castRayWithCollector(int a1, int a2, int a3, int a4);
  uint8_t * castRay(uint8_t *a1, int a2, int a3, int a4);
  void Destroy(hkpBvShape::Self *self);
  void Destroy_ea16f4a30(hkpBvShape::Self *self);
  void Construct(hkpBvShape::Self *self, const hkpShape::Self *a2, const hkpShape::Self *a3);
} // namespace hkpBvShape
namespace hkpBvTreeAgent {
  namespace LinearCastAabbCastCollector {
    float * addHit(hkpBvTreeAgent::LinearCastAabbCastCollector::Self *self, unsigned int a2);
    void Destroy(hkpBvTreeAgent::LinearCastAabbCastCollector::Self *self);
    void Destroy_ea170c270(hkpBvTreeAgent::LinearCastAabbCastCollector::Self *self);
  } // namespace LinearCastAabbCastCollector
  extern uint8_t m_useAabbCaching;
  extern uint8_t m_useFastUpdate;
  int cleanup(hkpBvTreeAgent::Self *self, hkpConstraintOwner::Self *a2);
  int invalidateTim(int a1, int a2);
  int warpTime(int a1, int64_t a2, int a3);
  uint32_t * updateShapeCollectionFilter(hkpNullAgent::Self *a1, int a2, uint32_t *a3, uint32_t *a4, int a5);
  void Destroy(hkpBvTreeAgent::Self *self);
  void Destroy_ea170c410(hkpBvTreeAgent::Self *self);
  void Construct(hkpBvTreeAgent::Self *self, hkpContactMgr::Self *a2);
  hkpBvTreeAgent::Self * createShapeBvAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
  hkpBvTreeAgent::Self * createBvTreeShapeAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
  hkpBvTreeAgent::Self * createBvBvAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
  hkpBvTreeAgent::Self * getUseAabbCaching(hkpBvTreeAgent::Self *self);
  int setUseAabbCaching(uint8_t a1);
  int registerAgent(hkpBvTreeAgent::Self *self);
  int defaultAgentCreate(int a1, int a2, uint32_t *a3, int a4);
  unsigned int calcAabbLinearCast(const hkTransformf::Self **a1, int a2, int a3, __m128 *a4);
  int staticLinearCast(const hkTransformf::Self **a1, uint32_t *a2, uint32_t *a3, int a4, int a5);
  int linearCast(int a1, const hkTransformf::Self **a2, uint32_t *a3, uint32_t *a4, int a5, int a6);
  int staticCalcAabb(const hkTransformf::Self **a1, int a2, int a3, int a4);
  int staticGetClosestPoints(const hkTransformf::Self **a1, uint32_t *a2, uint32_t *a3, int a4);
  int getClosestPoints(int a1, const hkTransformf::Self **a2, uint32_t *a3, uint32_t *a4, int a5);
  int staticGetPenetrations(const hkTransformf::Self **a1, uint32_t *a2, uint32_t *a3, int a4);
  int getPenetrations(int a1, const hkTransformf::Self **a2, uint32_t *a3, uint32_t *a4, int a5);
  int processCollision(hkpNullAgent::Self *a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int a5);
} // namespace hkpBvTreeAgent
namespace hkpBvTreeShape {
  void Destroy(hkpBvTreeShape::Self *self);
  void Destroy_ea1692f10(hkpBvTreeShape::Self *self);
  hkLifoAllocator::Self * castAabbImpl(hkpBvTreeShape::Self *self, const hkAabb::Self *a2, const hkVector4f::Self *a3, hkpAabbCastCollector::Self *a4, int a5, int a6, int a7, int a8, hkLifoAllocator::Self **a9, int a10, char *a11);
  void * staticClass();
} // namespace hkpBvTreeShape
namespace hkpBvTreeStreamAgent {
  int getPenetrations(int a1, int a2, int a3, int a4, int a5);
  int getClosestPoints(int a1, int a2, int a3, int a4, int a5);
  int linearCast(int a1, int a2, int a3, int a4, int a5, int a6);
  int cleanup(hkpBvTreeStreamAgent::Self *self, hkpConstraintOwner::Self *a2);
  int updateShapeCollectionFilter(uint32_t *a1, int a2, uint32_t *a3, int a4, int a5);
  int invalidateTim(int a1, int a2);
  int warpTime(int a1, int64_t a2, int a3);
  void Destroy(hkpBvTreeStreamAgent::Self *self);
  void Destroy_ea169cb30(hkpBvTreeStreamAgent::Self *self);
  int Construct(uint32_t *a1, int a2, int a3, int *a4, int a5);
  uint32_t * createShapeBvAgent(int a1, int a2, int *a3, int a4);
  uint32_t * dispatchConvexListBvTree(int a1, int a2, int a3, int a4);
  uint32_t * createBvTreeShapeAgent(int a1, int a2, int *a3, int a4);
  uint32_t * dispatchBvTreeConvexList(int a1, int a2, int a3, int a4);
  int registerAgent(hkpBvTreeStreamAgent::Self *self);
  int registerConvexListAgent(hkpBvTreeStreamAgent::Self *self);
  int registerMultiRayAgent(hkpBvTreeStreamAgent::Self *self);
  int processCollision(__m128 *a1, uint32_t *a2, float a3, float a4, float a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, float *a15, float a16, float a17, int a18, int *a19, float a20, float a21, float a22, int a23, float a24, int a25, int a26, int a27, float a28, float a29, float a30, float a31, float a32, float a33, float a34, float a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52);
} // namespace hkpBvTreeStreamAgent
namespace hkpCachingShapePhantom {
  extern uintptr_t CollisionDetail;
  extern uintptr_t Members;
  extern uintptr_t OrderByUid;
  void * staticClass();
  int getType();
  int getClosestPoints(uint32_t *a1, int a2, int a3);
  int getPenetrations(uint32_t *a1, int a2, int a3);
  hkpCachingShapePhantom::Self * isOverlappingCollidableAdded(hkpCachingShapePhantom::Self *self, const hkpCollidable::Self *a2, int a3);
  hkpCachingShapePhantom::Self * updateShapeCollectionFilter(hkpCachingShapePhantom::Self *self);
  void Destroy(hkpCachingShapePhantom::Self *self);
  int * setPositionAndLinearCast(hkpPhantom::Self *a1, float *a2, int a3, int a4, int a5, const hkAabb::Self *a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, unsigned int a36, float a37, float a38, float a39, int a40, float a41, int a42);
  void Destroy_ea1762980(hkpCachingShapePhantom::Self *self);
  hkpCollidable::Self * addOverlappingCollidable(hkpCachingShapePhantom::Self *self, hkpCollidable::Self *a2);
  int deallocateInternalArrays(hkpCachingShapePhantom::Self *self);
  hkpCachingShapePhantom::Self * removeOverlappingCollidable(hkpCachingShapePhantom::Self *self, hkpCollidable::Self *a2);
  void Construct(hkpCachingShapePhantom::Self *self, const hkpShape::Self *a2, const hkTransformf::Self *a3, unsigned int a4);
  int * clone(hkpCachingShapePhantom::Self *self);
  void ensureDeterministicOrder(hkpCachingShapePhantom::Self *self);
} // namespace hkpCachingShapePhantom
namespace hkpCallbackConstraintMotor {
  void * staticClass();
  void Destroy(hkpCallbackConstraintMotor::Self *self);
  void Destroy_ea1724470(hkpCallbackConstraintMotor::Self *self);
  int clone(hkpCallbackConstraintMotor::Self *self);
  int Construct(int a1, int a2, int a3);
} // namespace hkpCallbackConstraintMotor
namespace hkpCapsuleCapsuleAgent {
  int cleanup(hkpCapsuleCapsuleAgent::Self *self, hkpConstraintOwner::Self *a2);
  void Destroy(hkpCapsuleCapsuleAgent::Self *self);
  void Destroy_ea16b4c40(hkpCapsuleCapsuleAgent::Self *self);
  int createCapsuleCapsuleAgent(int a1, int a2, int a3, int a4);
  int processCollision(int a1, int *a2, int *a3, int a4, int *a5);
  int getClosestPoints(int a1, int *a2, int *a3, int a4, int *a5);
  int staticGetClosestPoints(int *a1, int *a2, int a3, int *a4);
  int staticGetPenetrations(int *a1, int *a2, int a3, int a4);
  int getPenetrations(int a1, int *a2, int *a3, int a4, int a5);
  int registerAgent(hkpCapsuleCapsuleAgent::Self *self);
} // namespace hkpCapsuleCapsuleAgent
namespace hkpCapsuleShape {
  extern uintptr_t Members;
  void * staticClass();
  int getSize();
  int calcSizeForSpu();
  int getNumCollisionSpheres();
  void * getCentre(hkpCapsuleShape::Self *self, hkVector4f::Self *a2);
  int convertVertexIdsToVertices(int a1, uint16_t *a2, int a3, int a4);
  hkVector4f::Self * getFirstVertex(hkpCapsuleShape::Self *self, hkVector4f::Self *a2);
  hkSphere::Self * getCollisionSpheres(hkpCapsuleShape::Self *self, hkSphere::Self *a2);
  void Destroy(hkpCapsuleShape::Self *self);
  void Destroy_ea16978f0(hkpCapsuleShape::Self *self);
  hkAabb::Self * getAabb(hkpCapsuleShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  int getSupportingVertex(int a1, float *a2, int a3);
  void Construct(hkpCapsuleShape::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4);
  const hkVector4f::Self * closestInfLineSegInfLineSeg(hkpCapsuleShape::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, float *a6, float *a7, float *a8, hkVector4f::Self *a9);
  const hkVector4f::Self * closestPointLineSeg(hkpCapsuleShape::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
  char * castRay(char *a1, float *a2, __m128 *a3, int a4);
} // namespace hkpCapsuleShape
namespace hkpCapsuleTriangleAgent {
  int cleanup(hkpCapsuleTriangleAgent::Self *self, hkpConstraintOwner::Self *a2);
  void Destroy(hkpCapsuleTriangleAgent::Self *self);
  void Destroy_ea16efcd0(hkpCapsuleTriangleAgent::Self *self);
  int createCapsuleTriangleAgent(int a1, uint32_t *a2, int a3, int a4);
  int createTriangleCapsuleAgent(uint32_t *a1, int a2, int a3, int a4);
  int getPenetrations(int a1, int *a2, int *a3, int a4, int a5);
  int staticGetPenetrations(int *a1, int *a2, int a3, int a4);
  int getClosestPoints(int a1, int *a2, int *a3, float *a4, int a5);
  int processCollision(int a1, int *a2, int *a3, int a4, int a5);
  int staticGetClosestPoints(int *a1, int *a2, float *a3, int a4);
  int initAgentFunc(int a1);
  int initAgentFuncInverse(int a1);
  int registerAgent(hkpCapsuleTriangleAgent::Self *self);
  int registerAgent2(hkpCapsuleTriangleAgent::Self *self);
  int getClosestPointsPublic(int *a1, int *a2, int a3, int a4, int a5, float a6);
  int getClosestPoint(int *a1, int *a2, float *a3, int a4, int *a5);
} // namespace hkpCapsuleTriangleAgent
namespace hkpCdBody {
  extern uintptr_t Members;
  void * staticClass();
} // namespace hkpCdBody
namespace hkpCenterOfMassChangerModifierConstraintAtom {
  void * staticClass();
  float * collisionResponseBeginCallback(float *a1, int a2, int a3, float *a4, int a5, float *a6);
  float * collisionResponseEndCallback(float *a1, int a2, int a3, int a4, float *a5, int a6, float *a7);
} // namespace hkpCenterOfMassChangerModifierConstraintAtom
namespace hkpCharacterControllerCinfo {
  void * staticClass();
} // namespace hkpCharacterControllerCinfo
namespace hkpCharacterMotion {
  hkpCharacterMotion::Self * setInertiaInvLocal(hkpCharacterMotion::Self *self, const hkMatrix3f::Self *a2);
  hkMatrix3f::Self * getInertiaInvLocal(hkpCharacterMotion::Self *self, hkMatrix3f::Self *a2);
  hkMatrix3f::Self * getInertiaInvWorld(hkpCharacterMotion::Self *self, hkMatrix3f::Self *a2);
  float * applyPointImpulse(hkpCharacterMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
  hkpCharacterMotion::Self * applyForce(hkpCharacterMotion::Self *self, float a2, const hkVector4f::Self *a3);
  int applyForce(hkpCharacterMotion::Self *self, unsigned int a2, __m128 *a3, const hkVector4f::Self *a4);
  int applyTorque(hkpCharacterMotion::Self *self, unsigned int a2, __m128 *a3);
  float * getProjectedPointVelocity(hkpCharacterMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, float *a5);
  uint32_t * getProjectedPointVelocitySimd(int a1, float *a2, float *a3, float *a4, uint32_t *a5);
  hkpCharacterMotion::Self * setInertiaLocal(hkpCharacterMotion::Self *self, const hkMatrix3f::Self *a2);
  void Destroy(hkpCharacterMotion::Self *self);
  void Destroy_ea1752770(hkpCharacterMotion::Self *self);
  hkpCharacterMotion::Self * applyAngularImpulse(hkpCharacterMotion::Self *self, const hkVector4f::Self *a2);
  hkMatrix3f::Self * getInertiaWorld(hkpCharacterMotion::Self *self, hkMatrix3f::Self *a2);
  hkMatrix3f::Self * getInertiaLocal(hkpCharacterMotion::Self *self, hkMatrix3f::Self *a2);
  void * staticClass();
} // namespace hkpCharacterMotion
namespace hkpCharacterProxyCinfo {
  void Destroy(hkpCharacterProxyCinfo::Self *self);
  void Destroy_ea1837110(hkpCharacterProxyCinfo::Self *self);
  void * staticClass();
} // namespace hkpCharacterProxyCinfo
namespace hkpCharacterRigidBody {
  int postSimulationCallback(hkpCharacterRigidBody::Self *self, hkpWorld::Self *a2);
  int entityAddedCallback(hkpCharacterRigidBody::Self *self, hkpWorld::Self **a2);
  int checkSupport(int a1, int a2, int *a3);
  int getGround(int a1, uint32_t *a2, char a3, int a4);
  hkpWorld::Self * entityRemovedCallback(hkpCharacterRigidBody::Self *self, hkpWorld::Self **a2);
  void Destroy(hkpCharacterRigidBody::Self *self);
  void Destroy_ea1832b00(hkpCharacterRigidBody::Self *self);
  int getSupportInfo(int a1, int a2, uint32_t *a3);
  void Construct(hkpCharacterRigidBody::Self *self, const hkpCharacterRigidBodyCinfo::Self *a2);
  hkpWorld::Self * setListener(hkpCharacterRigidBody::Self *self, hkpCharacterRigidBodyListener::Self *a2);
  hkpWorld::Self * removeListener(hkpCharacterRigidBody::Self *self);
  int getRigidBody(hkpCharacterRigidBody::Self *self);
  hkpCharacterRigidBody::Self * setLinearAccelerationToMassModifier(hkpCharacterRigidBody::Self *self, const hkVector4f::Self *a2);
  hkpCharacterRigidBody::Self * setMaxForce(hkpCharacterRigidBody::Self *self, float a2);
  int setLinearVelocity(hkpCharacterRigidBody::Self *self, const hkVector4f::Self *a2, float a3);
  int getLinearVelocity(hkpCharacterRigidBody::Self *self);
  int setAngularVelocity(hkpCharacterRigidBody::Self *self, const hkVector4f::Self *a2);
  int getAngularVelocity(hkpCharacterRigidBody::Self *self);
  int getPosition(hkpCharacterRigidBody::Self *self);
} // namespace hkpCharacterRigidBody
namespace hkpCharacterRigidBodyCinfo {
  void * staticClass();
} // namespace hkpCharacterRigidBodyCinfo
namespace hkpCharacterRigidBodyListener {
  void Destroy(hkpCharacterRigidBodyListener::Self *self);
  int processActualPoints(int a1, int a2, int a3, int a4, int a5, int a6);
  void Destroy_ea182e4d0(hkpCharacterRigidBodyListener::Self *self);
  int unweldContactPoints(int a1, int a2, int a3, int a4, uint32_t *a5);
  int considerCollisionEntryForSlope(int a1, int a2, int a3, int a4, int a5, hkMemoryAllocator::Self *a6);
  int considerCollisionEntryForMassModification(__m128i a1, int a2, int a3, int a4, int a5, hkpResponseModifier::Self *a6, uint32_t *a7);
  hkpCharacterRigidBody::Self * discardVerticalPoints(hkpCharacterRigidBodyListener::Self *self, hkpCharacterRigidBody::Self *a2);
  int processActualPoints(hkpCharacterRigidBodyListener::Self *self, hkpWorld::Self *a2, hkpCharacterRigidBody::Self *a3);
  int characterCallback(hkpCharacterRigidBodyListener::Self *self, hkpWorld::Self *a2, hkpCharacterRigidBody::Self *a3);
} // namespace hkpCharacterRigidBodyListener
namespace hkpClosestCdPointCollector {
  hkpClosestCdPointCollector::Self * reset(hkpClosestCdPointCollector::Self *self);
  void Destroy(hkpClosestCdPointCollector::Self *self);
  int addCdPoint(int a1, int a2);
  void Destroy_ea169a340(hkpClosestCdPointCollector::Self *self);
} // namespace hkpClosestCdPointCollector
namespace hkpClosestRayHitCollector {
  void Destroy(hkpClosestRayHitCollector::Self *self);
  int addRayHit(float *a1, int a2, float *a3);
  void Destroy_ea1690b30(hkpClosestRayHitCollector::Self *self);
} // namespace hkpClosestRayHitCollector
namespace hkpCogWheelConstraintAtom {
  void * staticClass();
} // namespace hkpCogWheelConstraintAtom
namespace hkpCogWheelConstraintData {
  namespace Atoms {
    void * staticClass();
  } // namespace Atoms
  void * staticClass();
  int getType();
  uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
  void Destroy(hkpCogWheelConstraintData::Self *self);
  hkpCogWheelConstraintData::Self * isValid(hkpCogWheelConstraintData::Self *self, float *a2);
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  void Destroy_ea1723450(hkpCogWheelConstraintData::Self *self);
  void Construct(hkpCogWheelConstraintData::Self *self);
  hkpCogWheelConstraintData::Self * setInWorldSpace(hkpCogWheelConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, float a6, const hkVector4f::Self *a7, const hkVector4f::Self *a8, float a9);
  hkpCogWheelConstraintData::Self * setInBodySpace(hkpCogWheelConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, float a7);
} // namespace hkpCogWheelConstraintData
namespace hkpCollectionAgent3 {
  int process(int **a1, int a2, int a3, int a4, char *a5);
  int registerAgent3(hkpCollectionAgent3::Self *self);
} // namespace hkpCollectionAgent3
namespace hkpCollectionCollectionAgent3 {
  extern uintptr_t g_agentRegistered[64];
  int updateFilter(int a1, int a2, int *a3, int *a4, int a5, int a6, int a7);
  int invalidateTim(int a1, int a2, int a3);
  int warpTime(int a1, int a2, int64_t a3, int a4);
  int initAgentFunc(int a1);
  uint8_t * registerAgent3(hkpCollectionCollectionAgent3::Self *self);
  int process_gatherShapeKeys(int **a1, int a2, int a3, int a4);
  int process(int **a1, int a2, int a3, int a4, char *a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, g4_int128_t a16);
} // namespace hkpCollectionCollectionAgent3
namespace hkpCollidable {
  namespace BoundingVolumeData {
    int deallocate(hkpCollidable::BoundingVolumeData::Self *self);
    void allocate(hkpCollidable::BoundingVolumeData::Self *self, int a2);
    void * staticClass();
  } // namespace BoundingVolumeData
  extern uintptr_t Members;
  hkpCollidable::Self * checkPerformance(hkpCollidable::Self *self, uint32_t *a2);
  void * staticClass();
} // namespace hkpCollidable
namespace hkpCollidableCollidableFilter {
  void * staticClass();
} // namespace hkpCollidableCollidableFilter
namespace hkpCollideTriangleUtil {
  extern const int8_t maskToIndex[8];
  extern uintptr_t vertexToEdgeLut;
  void setupClosestPointTriangleCache(float *a1, float *a2);
  int setupPointTriangleDistanceCache(int a1, int a2);
  int calcTrianglePlaneDirections(float *a1, float *a2, int a3, float *a4);
  int closestPointTriangle(float *a1, int a2, int a3, int a4, int a5);
} // namespace hkpCollideTriangleUtil
namespace hkpCollisionAgent {
  extern uintptr_t registerHeightFieldAgent[64];
  void updateShapeCollectionFilter();
  void Destroy(hkpCollisionAgent::Self *self);
  void invalidateTim();
  void warpTime();
  void removePoint();
  void commitPotential();
  void createZombie();
  void Destroy_ea16db610(hkpCollisionAgent::Self *self);
} // namespace hkpCollisionAgent
namespace hkpCollisionCallbackUtil {
  int performAttachments(hkpCollisionCallbackUtil::Self *self, hkpWorld::Self *a2);
  hkpWorld::Self * performDetachments(hkpCollisionCallbackUtil::Self *self, hkpWorld::Self *a2);
  int constraintRemovedCallback(hkpCollisionCallbackUtil::Self *self, hkpConstraintInstance::Self *a2);
  int constraintAddedCallback(hkpCollisionCallbackUtil::Self *self, hkpConstraintInstance::Self *a2);
  void Destroy(hkpCollisionCallbackUtil::Self *self);
  void Destroy_ea177cf60(hkpCollisionCallbackUtil::Self *self);
} // namespace hkpCollisionCallbackUtil
namespace hkpCollisionDispatcher {
  extern uintptr_t Agent3Funcs;
  extern uintptr_t AgentFuncs;
  int resetCreationFunctions(hkpCollisionDispatcher::Self *self);
  int Construct(hkpCollisionDispatcher::Self *a1, int a2, int a3);
  int setEnableChecks(int a1, uint8_t a2);
  void disableDebugging(hkpCollisionDispatcher::Self *self);
  void Destroy(hkpCollisionDispatcher::Self *self);
  void Destroy_ea16c35b0(hkpCollisionDispatcher::Self *self);
  int internalRegisterCollisionAgent(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
  int registerCollisionAgent(int *a1, int a2, int a3, int a4);
  int registerCollisionAgent2(int *a1, int a2, int a3, int a4);
  int registerAgent3(int a1, int *a2, int a3, int a4);
  uint32_t * updateHasAlternateType(int a1, int a2, int a3, int a4);
  int * registerAlternateShapeType(uint32_t *a1, int a2, int a3);
  int registerContactMgrFactory(hkpCollisionDispatcher::Self *self, hkpContactMgrFactory::Self *a2, int a3, int a4);
  uint32_t * registerContactMgrFactoryWithAll(hkpCollisionDispatcher::Self *self, hkpContactMgrFactory::Self *a2, int a3);
  void getClosestPoints(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
  void getPenetrations(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
  int initCollisionQualityInfo(uint8_t *a1, int a2);
} // namespace hkpCollisionDispatcher
namespace hkpCollisionFilter {
  void * staticClass();
  int numShapeKeyHitsLimitBreached(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
  void Destroy(hkpCollisionFilter::Self *self);
  void Destroy_ea169af40(hkpCollisionFilter::Self *self);
  void Construct(hkpCollisionFilter::Self *self);
} // namespace hkpCollisionFilter
namespace hkpCollisionFilterList {
  extern uintptr_t Members;
  void * staticClass();
  hkpCollisionFilterList::Self * isCollisionEnabled(hkpCollisionFilterList::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, const hkpCollidable::Self *a4);
  uint8_t * isCollisionEnabled(uint8_t *a1, int a2, int a3, int a4, int a5, int a6, int a7);
  uint8_t * isCollisionEnabled_ea16f3f90(uint8_t *a1, int a2, int a3, int a4, int a5);
  uint8_t * isCollisionEnabled_ea16f4030(uint8_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
  uint8_t * isCollisionEnabled_ea16f40f0(uint8_t *a1, int a2, int a3, int a4);
  int init(hkpCollisionFilterList::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpCollisionFilterList::Self *self);
  void Destroy_ea16f4340(hkpCollisionFilterList::Self *self);
  unsigned int Construct(hkpCollisionFilter::Self *a1, int *a2, int a3, int a4);
  void Construct(hkpCollisionFilterList::Self *self);
  int addCollisionFilter(hkpCollisionFilterList::Self *self, hkpCollisionFilter::Self *a2);
  int removeCollisionFilter(hkpCollisionFilterList::Self *self, hkpCollisionFilter::Self *a2);
  char * getCollisionFilters(hkpCollisionFilterList::Self *self);
} // namespace hkpCollisionFilterList
namespace hkpCompressedMeshShape {
  namespace BigTriangle {
    void * staticClass();
  } // namespace BigTriangle
  namespace Chunk {
    void * staticClass();
    int getNextIndex(hkpCompressedMeshShape::Chunk::Self *self, int a2, int *a3);
    hkpCompressedMeshShape::Chunk::Self * getTriangle(hkpCompressedMeshShape::Chunk::Self *self, int a2, int a3, int a4, float a5, hkVector4f::Self *a6, hkVector4f::Self *a7, hkVector4f::Self *a8);
    int getNumTriangles(hkpCompressedMeshShape::Chunk::Self *self);
    hkpCompressedMeshShape::Chunk::Self * getTriangle(hkpCompressedMeshShape::Chunk::Self *self, int a2, float a3, hkVector4f::Self *a4, hkVector4f::Self *a5, hkVector4f::Self *a6);
    int getVertices(hkpCompressedMeshShape::Chunk::Self *self, float a2, const hkQsTransformf::Self *a3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4);
  } // namespace Chunk
  namespace ConvexPiece {
    void * staticClass();
    int getVertices(hkpCompressedMeshShape::ConvexPiece::Self *self, float a2, const hkQsTransformf::Self *a3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4);
  } // namespace ConvexPiece
  void * staticClass();
  int getFirstKey(hkpCompressedMeshShape::Self *self);
  int calcSizeForSpu();
  hkpCompressedMeshShape::Self * setWeldingInfo(hkpCompressedMeshShape::Self *self, unsigned int a2, int16_t a3);
  int initWeldingInfo(int a1, int a2);
  const hkTransformf::Self * getAabb(hkpCompressedMeshShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  void Destroy(hkpCompressedMeshShape::Self *self);
  void Destroy_ea17003b0(hkpCompressedMeshShape::Self *self);
  void Construct(hkpCompressedMeshShape::Self *self, int a2, float a3);
  int getNextKey(hkpCompressedMeshShape::Self *self, unsigned int a2);
  hkpConvexVerticesShape::Self * getChildShape(int a1, unsigned int a2, hkpConvexVerticesShape::Self *a3);
  int isValidShapeKey(hkpCompressedMeshShape::Self *self, unsigned int a2);
  hkpCompressedMeshShape::Self * setShapeKeyBitsPerIndex(hkpCompressedMeshShape::Self *self, int a2);
  int getChunkAabb(hkpCompressedMeshShape::Self *self, const hkpCompressedMeshShape::Chunk::Self *a2, hkAabb::Self *a3);
  int getConvexPieceAabb(hkpCompressedMeshShape::Self *self, const hkpCompressedMeshShape::ConvexPiece::Self *a2, hkAabb::Self *a3);
  int getMaterial(hkpCompressedMeshShape::Self *self, unsigned int a2);
  int getCollisionFilterInfo(hkpCompressedMeshShape::Self *self, unsigned int a2);
} // namespace hkpCompressedMeshShape
namespace hkpCompressedMeshShapeBuilder {
  namespace MappingTree {
    void Destroy(hkpCompressedMeshShapeBuilder::MappingTree::Self *self);
    hkpCompressedMeshShapeBuilder::MappingTree::Self * getKeys(hkpCompressedMeshShapeBuilder::MappingTree::Self *self, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2, int a3);
  } // namespace MappingTree
  int createMeshShape(uint32_t *a1, int a2, char a3, int a4);
  int gatherStatistics(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShape::Self *a2);
  int beginSubpart(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShape::Self *a2);
  uint32_t * endSubpart(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShape::Self *a2);
  uint32_t * addInstance(hkpCompressedMeshShapeBuilder::Self *self, int a2, const hkMatrix4f::Self *a3, hkpCompressedMeshShape::Self *a4, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a5);
  int appendGeometry(hkpCompressedMeshShapeBuilder::Self *self, hkGeometry::Self *a2, const hkGeometry::Self *a3);
  hkpCompressedMeshShapeBuilder::Self * snapToGrid(hkpCompressedMeshShapeBuilder::Self *self, hkVector4f::Self *a2);
  int addMaterial(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShape::Chunk::Self *a2, int a3);
  const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> * quantizeVertices(hkpCompressedMeshShapeBuilder::Self *self, float *a2, const hkVector4f::Self *a3, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4);
  int createChunk(hkpCompressedMeshShapeBuilder::Self *self, const hkGeometry::Self *a2, const hkVector4f::Self *a3, hkpCompressedMeshShape::Chunk::Self *a4, hkpCompressedMeshShapeBuilder::MappingTree::Self *a5);
  int splitCriterion(hkpCompressedMeshShapeBuilder::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, float a5, int a6);
  uint32_t * addLeftOverTriangle(uint32_t *a1, hkVector4f::Self *a2, hkVector4f::Self *a3, hkVector4f::Self *a4, uint32_t *a5, uint32_t *a6);
  int splitGeometry(hkpCompressedMeshShapeBuilder::Self *self, const hkGeometry::Self *a2, hkGeometry::Self *a3, hkGeometry::Self *a4, int a5, float a6, hkpCompressedMeshShapeBuilder::MappingTree::Self *a7);
  int splitGeometry(hkpCompressedMeshShapeBuilder::Self *self, hkAabbUtil::Self **a2, hkGeometry::Self *a3, hkGeometry::Self *a4);
  int addChunk(hkpCompressedMeshShapeBuilder::Self *a1, int a2, hkMemoryAllocator::Self *a3, int *a4);
  int chunkToGeometry(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShape::Self *a2, uint32_t *a3);
  int convexPieceToGeometry(hkpCompressedMeshShapeBuilder::Self *self, const hkpCompressedMeshShape::Self *a2, int *a3);
  hkpCompressedMeshShapeBuilder::Self * bigTrianglesToGeometry(hkpCompressedMeshShapeBuilder::Self *self, const hkpCompressedMeshShape::Self *a2);
  int addBigTriangles(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShape::Self *a2);
  hkpCompressedMeshShapeBuilder::Self * snapGeometry(hkpCompressedMeshShapeBuilder::Self *self, hkGeometry::Self *a2);
  int filterGeometry(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShapeBuilder::MappingTree::Self *a2);
  int snapGeometry(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShapeBuilder::MappingTree::Self *a2);
  int addGeometry(hkpCompressedMeshShapeBuilder::Self *self, const hkGeometry::Self *a2, const hkMatrix4f::Self *a3, hkpCompressedMeshShape::Self *a4);
  hkpCompressedMeshShape::Self * createMeshFromGeometry(hkGeometry::Self *a1, int a2, char a3);
  int addConvexPiece(hkpCompressedMeshShapeBuilder::Self *self, hkAabbUtil::Self **a2, hkpCompressedMeshShape::Self *a3);
  int addConvexPiece_ea1ae5990(hkpCompressedMeshShapeBuilder::Self *self, hkAabbUtil::Self **a2, hkpCompressedMeshShape::Self *a3);
} // namespace hkpCompressedMeshShapeBuilder
namespace hkpConeLimitConstraintAtom {
  void * staticClass();
} // namespace hkpConeLimitConstraintAtom
namespace hkpConstrainedSystemFilter {
  extern uintptr_t Members;
  void * staticClass();
  void * getClassType();
  bool * isCollisionEnabled(bool *a1, int a2, int a3, int a4, int a5, int a6, int a7);
  bool * isCollisionEnabled_ea1834000(bool *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
  bool * isCollisionEnabled_ea1834090(bool *a1, int a2, int a3, int a4, int a5);
  bool * isCollisionEnabled_ea1834100(bool *a1, int a2, int a3, int a4);
  void constraintRemovedCallback();
  hkpConstrainedSystemFilter::Self * isCollisionEnabled(hkpConstrainedSystemFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, int a4);
  unsigned int constraintAddedCallback(hkpConstrainedSystemFilter::Self *self, hkpConstraintInstance::Self *a2);
  void Destroy(hkpConstrainedSystemFilter::Self *self);
  void Destroy_ea1834470(hkpConstrainedSystemFilter::Self *self);
  void Construct(hkpConstrainedSystemFilter::Self *self, const hkpCollisionFilter::Self *a2);
} // namespace hkpConstrainedSystemFilter
namespace hkpConstraintAtom {
  void * staticClass();
} // namespace hkpConstraintAtom
namespace hkpConstraintCallbackUtil {
  int fireConstraintAdded(hkpConstraintCallbackUtil::Self *self);
  int fireConstraintRemoved(hkpConstraintCallbackUtil::Self *self);
  int fireConstraintDeleted(hkpConstraintCallbackUtil::Self *self);
  int fireConstraintBroken(int a1);
  int fireConstraintRepaired(int a1);
} // namespace hkpConstraintCallbackUtil
namespace hkpConstraintChainData {
  void * staticClass();
  void Destroy(hkpConstraintChainData::Self *self);
  void Destroy_ea1770970(hkpConstraintChainData::Self *self);
} // namespace hkpConstraintChainData
namespace hkpConstraintChainInstance {
  void * staticClass();
  int getType();
  int entityRemovedCallback(hkpAction::Self **self, hkpEntity::Self *a2);
  void Destroy(hkpConstraintChainInstance::Self *self);
  void Destroy_ea17854b0(hkpConstraintChainInstance::Self *self);
  void Construct(hkpConstraintChainInstance::Self *self, hkpConstraintChainData::Self *a2);
  int addEntity(hkpConstraintChainInstance::Self *self, hkpEntity::Self *a2);
} // namespace hkpConstraintChainInstance
namespace hkpConstraintChainInstanceAction {
  void * staticClass();
  void applyAction();
  int clone();
  int entityRemovedCallback(hkpConstraintChainInstanceAction::Self *self, hkpEntity::Self *a2);
  unsigned int getEntities(int a1, int *a2);
  void Destroy(hkpConstraintChainInstanceAction::Self *self);
  void Destroy_ea1763a90(hkpConstraintChainInstanceAction::Self *self);
} // namespace hkpConstraintChainInstanceAction
namespace hkpConstraintChainUtil {
  int addConstraintToBallSocketChain(hkpConstraintChainUtil::Self *self, hkpConstraintChainInstance::Self *a2, hkpEntity::Self *a3);
  int addConstraintToPoweredChain(hkpConstraintChainUtil::Self *self, hkpConstraintChainInstance::Self *a2, hkpEntity::Self *a3, const hkVector4f::Self *a4, hkpConstraintMotor::Self *a5, hkpConstraintMotor::Self *a6);
  void getAdjointEntities(uint32_t *a1, int a2, hkMemoryAllocator::Self *a3, uint32_t *a4);
  hkpConstraintChainUtil::Self * addConstraintToChain(hkpConstraintChainUtil::Self *self, const hkpConstraintData::Self **a2, hkpConstraintChainInstance::Self *a3, hkpBallSocketChainData::Self *a4);
  int buildBallSocketChain(int *a1);
  uint32_t * findConstraintLinkBetweenEntities(uint32_t *a1, uint32_t *a2, unsigned int a3, unsigned int a4, int *a5, int *a6);
} // namespace hkpConstraintChainUtil
namespace hkpConstraintCollisionFilter {
  extern uintptr_t _constraintBreakingCallbackImmediate;
  void * staticClass();
  void Destroy(hkpConstraintCollisionFilter::Self *self);
  int init(hkpConstraintCollisionFilter::Self *self, hkpWorld::Self *a2);
  void constraintRemovedCallback(hkpConstraintCollisionFilter::Self *self, hkpConstraintInstance::Self *a2);
  void Destroy_ea174a900(hkpConstraintCollisionFilter::Self *self);
  void constraintAddedCallback(hkpConstraintCollisionFilter::Self *self, hkpConstraintInstance::Self *a2);
  void Construct(hkpConstraintCollisionFilter::Self *self, const hkpCollisionFilter::Self *a2);
  int updateFromWorld(hkpConstraintCollisionFilter::Self *self, hkpWorld::Self *a2);
  int constraintBreakingCallbackImmediate(int *a1, int a2, char a3);
  int constraintBreakingCallback(int *a1, int *a2);
  int constraintRepairedCallback(int *a1, int *a2);
} // namespace hkpConstraintCollisionFilter
namespace hkpConstraintConstructionKit {
  char * begin(hkpConstraintConstructionKit::Self *self, hkpGenericConstraintData::Self *a2);
  int setLinearDofA(hkpConstraintConstructionKit::Self *self, const hkVector4f::Self *a2, int a3);
  int setLinearDofB(hkpConstraintConstructionKit::Self *self, const hkVector4f::Self *a2, int a3);
  int setLinearDofWorld(hkpConstraintConstructionKit::Self *self, const hkVector4f::Self *a2, int a3);
  uint32_t * constrainLinearDof(hkpConstraintConstructionKit::Self *self, int a2);
  uint32_t * constrainAllLinearDof(hkpConstraintConstructionKit::Self *self);
  int setAngularBasisA(hkpConstraintConstructionKit::Self *self, const hkMatrix3f::Self *a2);
  int setAngularBasisB(hkpConstraintConstructionKit::Self *self, const hkMatrix3f::Self *a2);
  int setAngularBasisABodyFrame(hkpConstraintConstructionKit::Self *self);
  int setAngularBasisBBodyFrame(hkpConstraintConstructionKit::Self *self);
  uint32_t * constrainToAngularDof(hkpConstraintConstructionKit::Self *self, int a2);
  uint32_t * constrainAllAngularDof(hkpConstraintConstructionKit::Self *self);
  int setPivotA(hkpConstraintConstructionKit::Self *self, const hkVector4f::Self *a2);
  int setPivotB(hkpConstraintConstructionKit::Self *self, const hkVector4f::Self *a2);
  int setPivotsHelper(hkpConstraintConstructionKit::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, const hkVector4f::Self *a4);
  int setLinearLimit(hkpConstraintConstructionKit::Self *self, uint8_t a2, float a3, unsigned int a4);
  int setAngularLimit(hkpConstraintConstructionKit::Self *self, uint8_t a2, float a3, unsigned int a4);
  int setConeLimit(hkpConstraintConstructionKit::Self *self, uint8_t a2, float x);
  int setTwistLimit(hkpConstraintConstructionKit::Self *self, uint8_t a2, uint8_t a3, float a4, float x);
  int setAngularMotor(hkpConstraintConstructionKit::Self *self, uint8_t a2, hkpConstraintMotor::Self *a3);
  int setLinearMotor(hkpConstraintConstructionKit::Self *self, uint8_t a2, hkpConstraintMotor::Self *a3);
  int setAngularFriction(hkpConstraintConstructionKit::Self *self, uint8_t a2, unsigned int a3);
  int setLinearFriction(hkpConstraintConstructionKit::Self *self, uint8_t a2, unsigned int a3);
  int setStrength(hkpConstraintConstructionKit::Self *self, unsigned int a2);
  int restoreStrength(hkpConstraintConstructionKit::Self *self);
  int addConstraintModifierCallback(int a1, int a2, int a3);
  int end(hkpConstraintConstructionKit::Self *self);
  uint32_t * computeConstraintInfo(int a1, uint32_t *a2);
} // namespace hkpConstraintConstructionKit
namespace hkpConstraintData {
  hkpConstraintData::Self * isBuildJacobianCallbackRequired(hkpConstraintData::Self *self);
  void * staticClass();
  void Destroy(hkpConstraintData::Self *self);
  int getSolverResults(int a1, int a2);
  void setMaximumLinearImpulse();
  void setMaximumAngularImpulse();
  void setBreachImpulse();
  long double getMaximumLinearImpulse();
  long double getMaximumAngularImpulse();
  long double getBreachImpulse();
  int getNotifiedBodyIndex();
  void setBodyToNotify();
  void setSolvingMethod();
  hkpConstraintData::Self * setInertiaStabilizationFactor(hkpConstraintData::Self *self, float a2);
  hkpConstraintData::Self * getInertiaStabilizationFactor(hkpConstraintData::Self *self, float *a2);
  void buildJacobian();
  void buildJacobianCallback();
  hkString::Self * addInstance(int a1, hkString::Self *a2, size_t a3);
  void Destroy_ea171ba20(hkpConstraintData::Self *self);
  uint32_t * Construct(uint32_t *a1);
  uint32_t * getConstraintInfoUtil(unsigned int a1, int a2, uint32_t *a3);
} // namespace hkpConstraintData
namespace hkpConstraintDataCloningUtil {
  hkpMalleableConstraintData::Self * deepClone(hkpConstraintDataCloningUtil::Self *self);
} // namespace hkpConstraintDataCloningUtil
namespace hkpConstraintDataUtils {
  int getSizeOfRuntime(hkpConstraintDataUtils::Self *self);
  int getLargestLinearImpulse(int a1, int a2, float *a3, float *a4);
  hkpConstraintDataUtils::Self * constraintSupportsPivotGetSet(hkpConstraintDataUtils::Self *self, const hkpConstraintData::Self *a2);
  float * getPivot(hkpConstraintDataUtils::Self *self, const hkpConstraintData::Self *a2);
  float * getPivotA(hkpConstraintDataUtils::Self *self);
  float * getPivotB(hkpConstraintDataUtils::Self *self);
  uint32_t * setPivot(hkpConstraintDataUtils::Self *self, hkpConstraintData::Self *a2, const hkVector4f::Self *a3);
  uint32_t * setPivotTransform(hkpConstraintDataUtils::Self *self, hkpConstraintData::Self *a2, const hkTransformf::Self *a3);
  char * getPivotTransform(hkpConstraintDataUtils::Self *self, const hkpConstraintData::Self *a2, uint32_t *a3);
  int cloneIfCanHaveMotors(hkpConstraintDataUtils::Self *self);
  int deepClone(hkpConstraintDataUtils::Self *self);
  void convertToPowered(hkpLimitedHingeConstraintData::Self *a1, hkpConstraintMotor::Self *a2, char a3);
  hkpRagdollLimitsData::Self * createLimited(hkpConstraintDataUtils::Self *self);
  hkpConstraintDataUtils::Self * getConstraintPivots(hkpConstraintDataUtils::Self *self, const hkpConstraintData::Self *a2, hkVector4f::Self *a3, hkVector4f::Self *a4);
  hkpConstraintDataUtils::Self * getConstraintMotors(hkpConstraintDataUtils::Self *self, const hkpConstraintData::Self *a2, hkpConstraintMotor::Self **a3, hkpConstraintMotor::Self **a4, hkpConstraintMotor::Self **a5);
} // namespace hkpConstraintDataUtils
namespace hkpConstraintInstance {
  namespace SmallArraySerializeOverrideType {
    void * staticClass();
  } // namespace SmallArraySerializeOverrideType
  extern uintptr_t Members;
  void * staticClass();
  int getType();
  void entityAddedCallback();
  void entityDeletedCallback();
  hkpConstraintInstance::Self * entityRemovedCallback(hkpConstraintInstance::Self *self, hkpWorldCallbackUtil::Self **a2);
  void Destroy(hkpConstraintInstance::Self *self);
  void Destroy_ea175f980(hkpConstraintInstance::Self *self);
  int Construct(int a1, int a2, int a3, int a4, char a5);
  void Construct(int a1, char a2);
  int setPriority(int a1, char a2);
  int getSimulationIsland(hkpConstraintInstance::Self *self);
  hkpConstraintListener::Self * addConstraintListener(hkpConstraintInstance::Self *self, hkpConstraintListener::Self *a2);
  hkpConstraintInstance::Self * removeConstraintListener(hkpConstraintListener::Self ***self, hkpConstraintListener::Self *a2);
  void pointNullsToFixedRigidBody(hkpConstraintInstance::Self *self);
  hkpConstraintInstance::Self * isConstrainedToWorld(hkpConstraintInstance::Self *self, int a2);
  char * transform(hkpConstraintInstance::Self *self, const hkTransformf::Self *a2);
  const hkTransformf::Self * getPivotsInWorld(hkpConstraintDataUtils::Self **self, hkVector4f::Self *a2, hkVector4f::Self *a3);
  uint16_t * setVirtualMassInverse(__m128i a1, hkpConstraintOwner::Self **self, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
  int enable(hkpConstraintInstance::Self **self);
  int disable(hkpConstraintInstance::Self **self);
  int setEnabled(hkpConstraintInstance::Self **a1, char a2);
  hkpConstraintInstance::Self * isEnabled(hkpConstraintInstance::Self *self, int a2);
  int replaceEntity(hkpConstraintInstance::Self *self, hkpEntity::Self *a2, hkpEntity::Self *a3);
  int setFixedRigidBodyPointersToZero(hkpConstraintInstance::Self *self, hkpWorld::Self *a2);
} // namespace hkpConstraintInstance
namespace hkpConstraintListener {
  void Destroy(hkpConstraintListener::Self *self);
  void constraintAddedCallback();
  void constraintRemovedCallback();
  void constraintDeletedCallback();
  void constraintViolatedCallback();
  void constraintBreakingCallback();
  void constraintRepairedCallback();
  void Destroy_ea1730c30(hkpConstraintListener::Self *self);
} // namespace hkpConstraintListener
namespace hkpConstraintMotor {
  void Destroy(hkpConstraintMotor::Self *self);
  void Destroy_ea1711e60(hkpConstraintMotor::Self *self);
  void * staticClass();
} // namespace hkpConstraintMotor
namespace hkpConstraintOwner {
  void addConstraintToCriticalLockedIsland();
  void removeConstraintFromCriticalLockedIsland();
  void addCallbackRequest();
  void checkAccessRw();
  void Destroy(hkpConstraintOwner::Self *self);
  void Destroy_ea1762a40(hkpConstraintOwner::Self *self);
} // namespace hkpConstraintOwner
namespace hkpConstraintSolverSetup {
  extern uintptr_t _buildJacobianElements;
  int calcBufferOffsetsForSolve(uint32_t *a1, int a2, int a3, uint32_t *a4);
  int calcBufferSize(hkpConstraintSolverSetup::Self *self);
  int buildJacobianElements(uint32_t *a1, unsigned int a2, int a3, int a4, uint8_t *a5, unsigned int a6, uint8_t *a7);
  int oneStepIntegrate(int a1, int a2, int a3, int a4, int a5);
  int solve(int a1, int a2, uint32_t *a3, uint32_t *a4, int a5, int a6, unsigned int a7, int a8);
  unsigned int initializeSolverState(int a1, int a2, int a3, int a4, int a5, void *a6, float *a7, uint32_t *a8);
  void shutdownSolver();
  uint8_t * internalAddAccumulators(__m128 a1, uint32_t *a2, int a3, uint8_t *a4);
  uint32_t * internalAddJacobianSchemas(int a1, int *a2, int a3, int *a4);
  bool * internalIsMemoryOkForNewAccumulators(bool *a1, uint32_t *a2, int a3, int a4);
  bool * internalIsMemoryOkForNewJacobianSchemas(bool *a1, uint32_t *a2, int *a3, int a4);
  int subSolve(uint32_t *a1, int a2);
} // namespace hkpConstraintSolverSetup
namespace hkpConstraintUtils {
  int convertToLimits(hkpConstraintDataUtils::Self **self);
  int setHingePivotToOptimalPosition(hkpConstraintUtils::Self *self, hkpConstraintInstance::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, float a13, float a14, int a15, int a16, float a17, float a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31);
  void collectConstraints(uint32_t *a1, hkMemoryAllocator::Self *a2, int a3);
  int convertToPowered(int a1, hkpConstraintMotor::Self *a2, char a3);
  hkpConstraintUtils::Self * checkAndFixConstraint(hkpConstraintUtils::Self *self, const hkpConstraintData::Self **a2, float a3, float a4);
} // namespace hkpConstraintUtils
namespace hkpContactMgr {
  void cleanup();
  void Destroy(hkpContactMgr::Self *self);
  void Destroy_ea16ea5a0(hkpContactMgr::Self *self);
} // namespace hkpContactMgr
namespace hkpContactMgrFactory {
  void Destroy(hkpContactMgrFactory::Self *self);
  void Destroy_ea17334c0(hkpContactMgrFactory::Self *self);
} // namespace hkpContactMgrFactory
namespace hkpContinuousSimulation {
  void assertThereIsNoCollisionInformationForEntities();
  void assertThereIsNoCollisionInformationForAgent();
  int warpTime(hkpContinuousSimulation::Self *self, float a2);
  void Destroy(hkpContinuousSimulation::Self *self);
  void Destroy_ea17407b0(hkpContinuousSimulation::Self *self);
  int removeCollisionInformationForAgent(int a1, int a2);
  void collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly(int a1, int *a2, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a3);
  void Construct(hkpContinuousSimulation::Self *self, hkpWorld::Self *a2);
  hkpContinuousSimulation::Self * create(hkpContinuousSimulation::Self *self);
  void collideEntitiesBroadPhaseContinuousFindPairs(int a1, int *a2, int a3, int a4, int a5, int a6);
  void collideEntitiesBroadPhaseContinuous(hkpContinuousSimulation::Self *self, hkpEntity::Self **a2, int a3, hkpWorld::Self *a4, char *a5);
  int collideEntitiesNarrowPhaseContinuous(int a1, int a2, int a3, int a4);
  void removeToiEventsOfEntities(hkpContinuousSimulation::Self *self, hkpEntity::Self **a2, int a3);
  void removeToiEventsOfEntity(hkpContinuousSimulation::Self *self, hkpEntity::Self *a2);
  int handleSimpleToi(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19);
  int handleAllToisTill(hkpContinuousSimulation::Self *self, int a2);
  int advanceTimeInternal(long double a1, hkpContinuousSimulation::Self *self);
  int advanceTime(long double a1, hkpWorld::Self **self);
  void resetCollisionInformationForEntities(hkpContinuousSimulation::Self *a1, hkpEntity::Self **a2, hkpEntity::Self **a3, int a4, int a5);
  void addToiEvent(uint32_t *a1, uint32_t *a2, int a3);
  int collideIslandNarrowPhaseContinuous(uint32_t *a1, int a2, uint32_t *a3);
  int collideInternal(hkpWorld::Self **a1, float *a2);
  void processAgentCollideContinuous(uint32_t *a1, int a2, uint32_t *a3, float *a4);
  hkLifoAllocator::Self * collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(uint32_t *a1, int a2, int a3, uint32_t *a4, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a5);
  int processAgentNnEntries(uint32_t *a1, int a2, int a3, int *a4, int a5, int a6);
} // namespace hkpContinuousSimulation
namespace hkpConvexListAgent {
  void Destroy(hkpConvexListAgent::Self *self);
  uint32_t * invalidateTim(int a1, int a2);
  int warpTime(int a1, float a2, int64_t a3);
  hkpGskfAgent::Self * removePoint(hkpConvexListAgent::Self *self, uint16_t a2);
  hkpGskfAgent::Self * commitPotential(hkpConvexListAgent::Self *self, uint16_t a2);
  void createZombie(hkpConvexListAgent::Self *self, uint16_t a2);
  int cleanup(hkpConvexListAgent::Self *self, hkpConstraintOwner::Self *a2);
  void updateShapeCollectionFilter(int a1, int a2, uint32_t *a3, int a4, int a5);
  int staticLinearCast(int a1, uint32_t *a2, int a3, int a4, int a5);
  int linearCast(int a1, int a2, uint32_t *a3, int a4, int a5, int a6);
  void Destroy_ea16ea600(hkpConvexListAgent::Self *self);
  int staticGetPenetrations(int a1, uint32_t *a2, int a3, int a4);
  int getPenetrations(int a1, int a2, uint32_t *a3, int a4, int a5);
  int staticGetClosestPoints(int a1, uint32_t *a2, int a3, uint32_t *a4);
  int getClosestPoints(int a1, int a2, uint32_t *a3, int a4, uint32_t *a5);
  int Construct(hkpGskfAgent::Self *a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int *a4, hkpContactMgr::Self *a5);
  hkpGskfAgent::Self * createConvexConvexListAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, hkpContactMgr::Self *a3, hkpContactMgr::Self *a4);
  hkpGskfAgent::Self * createConvexListConvexAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, hkpContactMgr::Self *a4);
  hkpGskfAgent::Self * createConvexListConvexListAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, hkpContactMgr::Self *a4);
  int registerAgent(hkpConvexListAgent::Self *self);
  int switchToStreamMode(hkpConvexListAgent::Self *self, hkpConstraintOwner::Self *a2);
  int switchToGskMode(hkpConvexListAgent::Self *self, hkpConstraintOwner::Self *a2);
  int processCollision(hkpConvexListAgent::Self *a1, int64_t a2, int a3, int a4);
} // namespace hkpConvexListAgent
namespace hkpConvexListFilter {
  void Destroy(hkpConvexListFilter::Self *self);
  void Destroy_ea16c2f50(hkpConvexListFilter::Self *self);
  void * staticClass();
} // namespace hkpConvexListFilter
namespace hkpConvexListShape {
  extern uintptr_t Members;
  void * staticClass();
  int getSupportingVertex(int a1, float *a2, float *a3);
  int convertVertexIdsToVertices(int a1, uint16_t *a2, int a3, int a4);
  int getFirstVertex(hkpConvexListShape::Self *self, hkVector4f::Self *a2);
  int getNumCollisionSpheres(hkpConvexListShape::Self *self);
  hkSphere::Self * getCollisionSpheres(hkpConvexListShape::Self *self, hkSphere::Self *a2);
  int getNumChildShapes(hkpConvexListShape::Self *self);
  int getFirstKey();
  int getNextKey(hkpConvexListShape::Self *self, unsigned int a2);
  int getChildShape(int a1, int a2);
  int getCollisionFilterInfo();
  char * getContainer(hkpConvexListShape::Self *self);
  float * getAabb(hkpConvexListShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, float a16, float a17, float a18, float a19, float a20, float a21, float a22, float a23);
  uint32_t * castRayWithCollector(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int *a7, int a8, int a9, int a10);
  char * castRay(char *a1, int *a2, int a3, int a4);
  void Destroy(hkpConvexListShape::Self *self);
  void Destroy_ea16c9e80(hkpConvexListShape::Self *self);
  hkpConvexListShape::Self * setShapesAndRadius(hkpConvexListShape::Self *self, const hkpConvexShape::Self *const *a2, int a3);
  void setUseCachedAabb(hkpConvexListShape::Self *self, bool a2);
  void Construct(hkpConvexListShape::Self *self, hkpConvexShape::Self **a2, int a3);
  bool getUseCachedAabb(hkpConvexListShape::Self *self);
} // namespace hkpConvexListShape
namespace hkpConvexPenetrationUtil {
  void codeBegin();
  int getPointForSimplex(hkpConvexPenetrationUtil::Self *self, const hkVector4f::Self *a2, Vertex *a3);
  float * findBestProjection(hkpConvexPenetrationUtil::Self *a1, hkVector4f::Self *a2, float *a3, Vertex *a4, float *a5);
  uint32_t * tryToExpandPolytope(uint32_t *a1, float *a2, uint32_t *a3, int a4, float *a5, uint32_t *a6);
  float * convertResultToFeature(int a1, hkcdWingedEdge::Self *a2, int a3, float *a4);
  uint32_t * builtTetrahedron(uint32_t *a1, hkpConvexPenetrationUtil::Self *a2, float *a3, uint32_t *a4);
  int calculatePenetrationDepth(int a1, float *a2);
  void codeEnd();
} // namespace hkpConvexPenetrationUtil
namespace hkpConvexPieceStreamData {
  void Destroy(hkpConvexPieceStreamData::Self *self);
  void Destroy_ea1795cb0(hkpConvexPieceStreamData::Self *self);
  void * staticClass();
} // namespace hkpConvexPieceStreamData
namespace hkpConvexRadiusBuilder {
  namespace hkpConvexRadiusBuilderEnvironment { /* Self already defined */ }
  void Destroy(hkpConvexRadiusBuilder::Self *self);
  void Destroy_ea1854500(hkpConvexRadiusBuilder::Self *self);
  uint32_t * getInitialContinueData();
  void Construct(hkpConvexRadiusBuilder::Self *self, const hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Self *a2);
  __m128 * buildShapeDisplay_Box(int a1, __m128 *a2, uint32_t *a3, __m128 **a4, __m128 *a5);
  uint8_t * buildShapeDisplay_UserShapes(uint8_t *a1, int a2, int a3, int a4, int a5);
  int getCurrentRawGeometry(int a1, uint32_t *a2);
  int buildShapeDisplay_Triangle(int a1, int a2, hkTransformf::Self *a3, uint32_t *a4, float *a5);
  int buildShapeDisplay_ConvexVertices(int a1, hkpConvexVerticesShape::Self *a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4);
  hkpConvexRadiusBuilder::Self * resetCurrentRawGeometry(hkpConvexRadiusBuilder::Self *self);
  int buildShapeDisplay_ConvexTransform(int a1, int a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4);
  __m128 * buildShapeDisplay(int a1, hkpConvexVerticesShape::Self *a2, hkTransformf::Self *a3, __m128 **a4, __m128 *a5);
  __m128 * buildDisplayGeometries(hkpConvexRadiusBuilder::Self *a1, hkpConvexVerticesShape::Self *a2, int a3);
  __m128 * buildDisplayGeometries_ea1857010(hkpConvexRadiusBuilder::Self *a1, hkpConvexVerticesShape::Self *a2, int a3);
  __m128 * buildShapeDisplay_ConvexPiece(int a1, int a2, hkTransformf::Self *a3, __m128 **a4);
  int buildPartialShapeDisplay_ConvexTransform(int a1, int a2, hkTransformf::Self *a3, int a4, int a5, int a6, hkMemoryAllocator::Self *a7);
  uint8_t * buildPartialShapeDisplay(uint8_t *a1, int a2, hkpConvexVerticesShape::Self *a3, hkTransformf::Self *a4, int a5, uint32_t *a6, int a7, __m128 **a8, __m128 *a9);
  uint8_t * buildPartialDisplayGeometries(uint8_t *a1, hkpConvexRadiusBuilder::Self *a2, hkpConvexVerticesShape::Self *a3, uint32_t *a4, int a5, int a6);
  uint8_t * buildPartialShapeDisplay_ShapeContainer(uint8_t *a1, int a2, int a3, hkTransformf::Self *a4, int a5, int *a6, uint32_t *a7, __m128 **a8, __m128 *a9);
} // namespace hkpConvexRadiusBuilder
namespace hkpConvexShape {
  extern uintptr_t Members;
  int isConvex();
  void * staticClass();
  void Destroy(hkpConvexShape::Self *self);
  int castRayWithCollector(int *a1, int a2, int a3, int a4);
  int weldContactPoint();
  int getCentre(hkpConvexShape::Self *self, hkVector4f::Self *a2);
  long double getMaximumProjection(hkpConvexShape::Self *self, const hkVector4f::Self *a2);
  void Destroy_ea169fef0(hkpConvexShape::Self *self);
  int getSize();
} // namespace hkpConvexShape
namespace hkpConvexTransformShape {
  extern uintptr_t Members;
  void * staticClass();
  int getNumCollisionSpheres(hkpConvexTransformShape::Self *self);
  char * getContainer(hkpConvexTransformShape::Self *self);
  int calcSizeForSpu(int a1, int a2, int a3);
  int castRayWithCollector(int *a1, int a2, int a3, int a4);
  void Destroy(hkpConvexTransformShape::Self *self);
  hkTransformf::Self * getAabb(hkpConvexTransformShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  void Destroy_ea16d8000(hkpConvexTransformShape::Self *self);
  void * getSupportingVertex(int a1, float *a2, float *a3);
  uint8_t * castRay(int a1, int a2, int a3, int a4);
  void * getCentre(hkpConvexTransformShape::Self *self, hkVector4f::Self *a2);
  void * getFirstVertex(hkpConvexTransformShape::Self *self, hkVector4f::Self *a2);
  float * convertVertexIdsToVertices(int a1, int a2, int a3, float *a4);
  hkSphere::Self * getCollisionSpheres(hkpConvexTransformShape::Self *self, hkSphere::Self *a2);
  int Construct(uint32_t *a1, int a2, hkTransformf::Self *a3, int a4);
  int setTransform(hkpConvexTransformShape::Self *self, const hkQsTransformf::Self *a2);
  int Construct(hkpConvexTransformShape::Self *a1, int a2, hkQsTransformf::Self *a3, int a4);
} // namespace hkpConvexTransformShape
namespace hkpConvexTransformShapeBase {
  extern uintptr_t Members;
  void * staticClass();
  void Destroy(hkpConvexTransformShapeBase::Self *self);
  void Destroy_ea169ffe0(hkpConvexTransformShapeBase::Self *self);
  int32_t Construct(int32_t a1, char a2, int a3, int a4, int a5);
} // namespace hkpConvexTransformShapeBase
namespace hkpConvexTranslateShape {
  extern uintptr_t Members;
  void * staticClass();
  int getNumCollisionSpheres(hkpConvexTranslateShape::Self *self);
  int getAabb(hkpConvexTranslateShape::Self *self, const hkTransformf::Self *a2, int64_t a3);
  long double getMaximumProjection(hkpConvexTranslateShape::Self *self, const hkVector4f::Self *a2);
  int calcSizeForSpu(int a1, int a2, int a3);
  int getSupportingVertex(int a1, int a2, float *a3);
  int convertVertexIdsToVertices(int a1, int a2, int a3, int a4);
  int getCentre(hkpConvexTranslateShape::Self *self, hkVector4f::Self *a2);
  int getFirstVertex(hkpConvexTranslateShape::Self *self, hkVector4f::Self *a2);
  hkSphere::Self * getCollisionSpheres(hkpConvexTranslateShape::Self *self, hkSphere::Self *a2);
  char * getContainer(hkpConvexTranslateShape::Self *self);
  int castRayWithCollector(int a1, float *a2, int a3, int a4);
  int castRay(uint8_t *a1, int a2, float *a3, int a4);
  void Destroy(hkpConvexTranslateShape::Self *self);
  void Destroy_ea16c8230(hkpConvexTranslateShape::Self *self);
} // namespace hkpConvexTranslateShape
namespace hkpConvexVerticesConnectivity {
  void * staticClass();
  hkpConvexVerticesConnectivity::Self * clear(hkpConvexVerticesConnectivity::Self *self);
  void Destroy(hkpConvexVerticesConnectivity::Self *self);
  void Destroy_ea16ec7a0(hkpConvexVerticesConnectivity::Self *self);
  int addFace(hkpConvexVerticesConnectivity::Self *self, int *a2, int a3);
  hkpConvexVerticesConnectivity::Self * isClosed(hkpConvexVerticesConnectivity::Self *self, uint32_t *a2);
} // namespace hkpConvexVerticesConnectivity
namespace hkpConvexVerticesConnectivityUtil {
  uint32_t * createGeometry(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2);
  uint32_t * createGeometry(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2, const hkpConvexVerticesConnectivity::Self *a3);
  uint32_t * findConnectivity(hkpConvexVerticesConnectivityUtil::Self *self);
  hkpConvexVerticesConnectivityUtil::Self * ensureConnectivity(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2);
  hkpConvexVerticesConnectivityUtil::Self * ensureConnectivityAll(hkpConvexVerticesConnectivityUtil::Self *self, const hkpShape::Self *a2);
  long double calculateVolume(hkpConvexVerticesConnectivityUtil::Self *self, const hkArrayBase<hkVector4f::Self> *a2);
  long double calculateVolume(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2);
  hkpConvexVerticesShape::Self * cut(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2, const hkVector4f::Self *a3, float a4);
} // namespace hkpConvexVerticesConnectivityUtil
namespace hkpConvexVerticesShape {
  namespace BuildConfig { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
  void * staticClass();
  int getSize();
  int calcSizeForSpu();
  int getNumCollisionSpheres(hkpConvexVerticesShape::Self *self);
  hkVector4f::Self * getFirstVertex(hkpConvexVerticesShape::Self *self, hkVector4f::Self *a2);
  const hkTransformf::Self * getAabb(hkpConvexVerticesShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  int convertVertexIdsToVertices(int a1, uint16_t *a2, int a3, int a4);
  hkVector4f::Self * getCentre(hkpConvexVerticesShape::Self *self, hkVector4f::Self *a2);
  hkSphere::Self * getCollisionSpheres(hkpConvexVerticesShape::Self *self, hkSphere::Self *a2);
  uint32_t * getSupportingVertex(int a1, float *a2, uint32_t *a3);
  void Destroy(hkpConvexVerticesShape::Self *self);
  void Destroy_ea16d2e30(hkpConvexVerticesShape::Self *self);
  bool * castRay(bool *a1, int a2, int a3, uint32_t *a4);
  void Construct(hkpConvexVerticesShape::Self *self, float a2);
  void Construct(hkpConvexVerticesShape::Self *self, hkFourTransposedPointsf::Self *a2, int a3, hkVector4f::Self *a4, int a5, const hkAabb::Self *a6, float a7);
  hkArrayUtil::Self * getOriginalVertices(hkpConvexVerticesShape::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
  hkpConvexVerticesShape::Self * copyVertexData(hkpConvexVerticesShape::Self *self, hkAabbUtil::Self *a2, int a3, float *a4);
  hkpConvexVerticesShape::Self * Construct(hkpConvexVerticesShape::Self *a1, int a2, int *a3, int a4);
  char * getPlaneEquations(hkpConvexVerticesShape::Self *self);
  int transformVerticesAndPlaneEquations(hkpConvexVerticesShape::Self *self, const hkTransformf::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, hkAabbUtil::Self *a16, float *a17, signed int a18, char *a19, int a20);
  int sortPlanes(hkpConvexVerticesShape::Self *self);
  int setConnectivity(hkpConvexVerticesShape::Self *self, const hkpConvexVerticesConnectivity::Self *a2, int a3);
  hkpConvexVerticesShape::Self * setPlaneEquations(hkpConvexVerticesShape::Self *self, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
  void Construct(hkpConvexVerticesConnectivity::Self *a1, hkpConvexVerticesConnectivity::Self *a2, int a3);
} // namespace hkpConvexVerticesShape
namespace hkpCylinderShape {
  extern uintptr_t Members;
  extern float s_intRoundUpThreshold;
  extern float s_virtualTesselationParameter;
  extern float s_virtualTesselationParameterInv;
  int getSize();
  int calcSizeForSpu();
  int getNumCollisionSpheres();
  void * getCentre(hkpCylinderShape::Self *self, hkVector4f::Self *a2);
  hkVector4f::Self * getFirstVertex(hkpCylinderShape::Self *self, hkVector4f::Self *a2);
  hkSphere::Self * getCollisionSpheres(hkpCylinderShape::Self *self, hkSphere::Self *a2);
  void Destroy(hkpCylinderShape::Self *self);
  void Destroy_ea1694330(hkpCylinderShape::Self *self);
  int convertVertexIdsToVertices(__m128 a1, float *a2, uint16_t *a3, int a4, int a5);
  __m128 * getAabb(hkpCylinderShape::Self *self, const hkTransformf::Self *a2, float a3, __m128 *a4);
  float * getSupportingVertex(int a1, float *a2, int a3);
  uint8_t * castRay(uint8_t *a1, int a2, int a3, int a4);
  float * setNumberOfVirtualSideSegments(hkpCylinderShape::Self *self);
  hkpCylinderShape::Self * presetPerpendicularVector(hkpCylinderShape::Self *self);
  long double getCylinderRadius(hkpCylinderShape::Self *self);
  hkpCylinderShape::Self * setCylinderRadius(hkpCylinderShape::Self *self, float a2);
  void Construct(hkpCylinderShape::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4, float a5);
  void * staticClass();
} // namespace hkpCylinderShape
namespace hkpDashpotAction {
  extern uintptr_t Members;
  void * staticClass();
  int applyAction(int a1, float *a2);
  void Destroy(hkpDashpotAction::Self *self);
  void Destroy_ea1840d40(hkpDashpotAction::Self *self);
  void Construct(hkpDashpotAction::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, unsigned int a4);
  hkpDashpotAction::Self * clone(unsigned int *a1, int a2, int a3);
} // namespace hkpDashpotAction
namespace hkpDefaultBvCompressedMeshShapeCinfo {
  int getNumVertices(hkpDefaultBvCompressedMeshShapeCinfo::Self *self);
  int getNumTriangles(hkpDefaultBvCompressedMeshShapeCinfo::Self *self);
  int getVertex(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, int a2, hkVector4f::Self *a3);
  int getIndices(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, int a2, int *a3);
  int getTriangleUserData(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, int a2);
  int getNumConvexShapes(hkpDefaultBvCompressedMeshShapeCinfo::Self *self);
  hkQsTransformf::Self * getConvexShape(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, int a2, const hkpConvexShape::Self **a3, hkQsTransformf::Self *a4);
  int getConvexShapeUserData(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, int a2);
  void Destroy(hkpDefaultBvCompressedMeshShapeCinfo::Self *self);
  void Destroy_ea1818e20(hkpDefaultBvCompressedMeshShapeCinfo::Self *self);
  uint32_t * addConvexShape(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, const hkpConvexShape::Self *a2, const hkQsTransformf::Self *a3);
} // namespace hkpDefaultBvCompressedMeshShapeCinfo
namespace hkpDefaultConvexListFilter {
  void * staticClass();
  bool getConvexListCollisionType(int a1, int a2, int a3, uint32_t *a4);
  void Destroy(hkpDefaultConvexListFilter::Self *self);
  void Destroy_ea16ecbd0(hkpDefaultConvexListFilter::Self *self);
} // namespace hkpDefaultConvexListFilter
namespace hkpDefaultToiResourceMgr {
  extern uintptr_t s_priorityClassMap;
  extern uintptr_t s_priorityClassRatios;
  void * getClassType();
  int getScratchpadCapacity(hkpDefaultToiResourceMgr::Self *self);
  void Destroy(hkpDefaultToiResourceMgr::Self *self);
  int resourcesDepleted();
  int cannotSolve();
  void Destroy_ea17fab50(hkpDefaultToiResourceMgr::Self *self);
  int endToiAndFreeResources(int a1, int a2, int a3, int a4);
  void Construct(hkpDefaultToiResourceMgr::Self *self);
  uint8_t * shouldHandleGivenToi(uint8_t *a1);
  uint32_t * beginToiAndSetupResources(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5);
} // namespace hkpDefaultToiResourceMgr
namespace hkpDefaultWorldMaintenanceMgr {
  int init(hkpDefaultWorldMaintenanceMgr::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpDefaultWorldMaintenanceMgr::Self *self);
  void Destroy_ea173f4d0(hkpDefaultWorldMaintenanceMgr::Self *self);
  int performMaintenanceNoSplit(int a1, int a2, int a3);
  int performMaintenance(int a1, hkpWorldOperationUtil::Self *a2, int a3);
  void Construct(hkpDefaultWorldMaintenanceMgr::Self *self);
} // namespace hkpDefaultWorldMaintenanceMgr
namespace hkpDefaultWorldMemoryWatchDog {
  extern uintptr_t Members;
  void * staticClass();
  int getAmountOfFreeHeapMemoryRequested(hkpDefaultWorldMemoryWatchDog::Self *self);
  void Destroy(hkpDefaultWorldMemoryWatchDog::Self *self);
  hkpWorld::Self * reduceConstraintsInIsland(int16_t a1, int a2);
  void Destroy_ea17705b0(hkpDefaultWorldMemoryWatchDog::Self *self);
  void Construct(hkpDefaultWorldMemoryWatchDog::Self *self, int a2);
  int removeObjectsFromIsland(hkpDefaultWorldMemoryWatchDog::Self *self, hkpSimulationIsland::Self *a2, int a3, int *a4);
  int freeHeapMemoryTillRequestedAmountIsAvailable(hkpDefaultWorldMemoryWatchDog::Self *self, hkpWorld::Self *a2);
} // namespace hkpDefaultWorldMemoryWatchDog
namespace hkpDeformableAngConstraintAtom {
  void * staticClass();
} // namespace hkpDeformableAngConstraintAtom
namespace hkpDeformableFixedConstraintData {
  namespace Atoms {
    void * staticClass();
  } // namespace Atoms
  void * staticClass();
  int getRuntimeInfo(int a1, char a2, uint32_t *a3);
  hkpDeformableFixedConstraintData::Self * isValid(hkpDeformableFixedConstraintData::Self *self);
  int getType();
  void Destroy(hkpDeformableFixedConstraintData::Self *self);
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  void Destroy_ea171c0e0(hkpDeformableFixedConstraintData::Self *self);
  void Construct(hkpDeformableFixedConstraintData::Self *self);
  int setInWorldSpace(hkpDeformableFixedConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, const hkTransformf::Self *a5);
  hkpDeformableFixedConstraintData::Self * setInBodySpace(hkpDeformableFixedConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3);
} // namespace hkpDeformableFixedConstraintData
namespace hkpDeformableLinConstraintAtom {
  void * staticClass();
} // namespace hkpDeformableLinConstraintAtom
namespace hkpDisableEntityCollisionFilter {
  void * staticClass();
  hkpDisableEntityCollisionFilter::Self * isCollisionEnabled(hkpDisableEntityCollisionFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, const hkpCollidable::Self *a4);
  uint8_t * isCollisionEnabled(uint8_t *a1);
  uint8_t * isCollisionEnabled_ea1822600(uint8_t *a1);
  uint8_t * isCollisionEnabled_ea1822620(uint8_t *a1);
  uint8_t * isCollisionEnabled_ea1822640(uint8_t *a1);
  void entityDeletedCallback();
  void Destroy(hkpDisableEntityCollisionFilter::Self *self);
  void Destroy_ea1822880(hkpDisableEntityCollisionFilter::Self *self);
  void Construct(hkpDisableEntityCollisionFilter::Self *self);
  hkpDisableEntityCollisionFilter::Self * addEntityToFilter(hkpDisableEntityCollisionFilter::Self *self, hkpEntity::Self *a2, int a3);
  hkpDisableEntityCollisionFilter::Self * removeEntityFromFilter(hkpDisableEntityCollisionFilter::Self *self, hkpEntity::Self *a2, int a3);
  int entityRemovedCallback(hkpDisableEntityCollisionFilter::Self *self, hkpEntity::Self *a2);
} // namespace hkpDisableEntityCollisionFilter
namespace hkpDynamicsContactMgr {
  int getContactPointProperties();
  int getContactPoint();
  void getAllContactPointIds();
  void toiCollisionResponseBeginCallback();
  void toiCollisionResponseEndCallback();
  int getConstraintInstance();
  uint8_t * fireCallbacksForEarliestToi(uint8_t *a1);
  void confirmToi();
  void Destroy(hkpDynamicsContactMgr::Self *self);
  void Destroy_ea17767d0(hkpDynamicsContactMgr::Self *self);
} // namespace hkpDynamicsContactMgr
namespace hkpEndOfStepCallbackUtil {
  namespace Collision {
    hkpEndOfStepCallbackUtil::Collision::Self * opEq(hkpEndOfStepCallbackUtil::Collision::Self *self, const hkpEndOfStepCallbackUtil::Collision::Self *a2, uint32_t *a3);
  } // namespace Collision
  extern uintptr_t NewCollision;
  void Destroy(hkpEndOfStepCallbackUtil::Self *self);
  void Destroy_ea1767480(hkpEndOfStepCallbackUtil::Self *self);
  void Construct(hkpEndOfStepCallbackUtil::Self *self);
  uint32_t * registerCollision(uint32_t *a1, int a2, int a3, int a4);
  uint32_t * unregisterCollision(uint32_t *a1, int a2, int a3, int a4);
  int fireContactPointEventsForCollision(uint32_t *a1, int (***a2)(uint32_t, uint32_t *), int a3);
  int postSimulationCallback(hkpEndOfStepCallbackUtil::Self *self);
} // namespace hkpEndOfStepCallbackUtil
namespace hkpEntity {
  namespace ExtendedListeners {
    void * staticClass();
  } // namespace ExtendedListeners
  namespace SmallArraySerializeOverrideType {
    void * staticClass();
  } // namespace SmallArraySerializeOverrideType
  namespace SpuCollisionCallback {
    void * staticClass();
  } // namespace SpuCollisionCallback
  extern uintptr_t Members;
  int getMotionState();
  void Construct(hkpEntity::Self *self, const hkpShape::Self *a2);
  hkpEntity::Self * updateCachedAabb(hkpEntity::Self *self);
  void setCachedShapeData(hkpEntity::Self *self, const hkpWorld::Self *a2, const hkpShape::Self *a3);
  int addEntityListener(int a1, int a2);
  int removeEntityListener(int a1, int a2);
  int addEntityActivationListener(int a1, int a2);
  uint32_t * removeEntityActivationListener(int a1, int a2);
  int addContactListener(int a1, int a2);
  uint32_t * removeContactListener(int a1, int a2);
  void Destroy(hkpEntity::Self *self);
  void Destroy_ea1732520(hkpEntity::Self *self);
  int deallocateInternalArrays(hkpEntity::Self *self);
  int findContactMgrTo(hkpEntity::Self *self, const hkpEntity::Self *a2);
  hkpEntity::Self * isActive(hkpEntity::Self *self, int a2);
  hkpWorld::Self * activate(hkpEntity::Self *self);
  hkpEntity::Self * requestDeactivation(hkpEntity::Self *self);
  void deactivate(hkpEntity::Self *self);
  hkpWorld::Self * activateAsCriticalOperation(hkpEntity::Self *self);
  hkpEntity::Self * requestDeactivationAsCriticalOperation(hkpEntity::Self *self);
  void deactivateAsCriticalOperation(hkpEntity::Self *self);
  int getNumConstraints(hkpEntity::Self *self);
  int getConstraint(hkpEntity::Self *self, int a2);
  int getConstraint_ea1732ea0(hkpEntity::Self *self, int a2);
  int getAllConstraints(hkpEntity::Self *a1, int *a2);
  char * getConstraintMastersImpl(hkpEntity::Self *self);
  char * getConstraintMastersRwImpl(hkpEntity::Self *self);
  char * getConstraintSlavesImpl(hkpEntity::Self *self);
  hkpEntity::Self * sortConstraintsSlavesDeterministically(int self);
  void * staticClass();
} // namespace hkpEntity
namespace hkpEntityAabbUtil {
  hkpEntityAabbUtil::Self * entityBatchInvalidateAabb(hkpEntityAabbUtil::Self *self, hkpEntity::Self *const *a2);
  int entityBatchRecalcAabb(int a1, int a2, int a3);
} // namespace hkpEntityAabbUtil
namespace hkpEntityCallbackUtil {
  int fireEntityAdded(hkpEntityCallbackUtil::Self *self);
  int fireEntityRemoved(hkpEntityCallbackUtil::Self *self);
  int fireEntityShapeSet(hkpEntityCallbackUtil::Self *self);
  int fireEntitySetMotionType(hkpEntityCallbackUtil::Self *self);
  int fireEntityDeleted(hkpEntityCallbackUtil::Self *self);
  int fireContactPointCallbackInternal(int a1, int a2);
  int fireContactConstraintAddedCallback(int a1, int a2);
  int fireContactConstraintRemovedCallback(int a1, int a2);
  int fireContactPointAddedInternal(int a1, int a2);
  int fireContactPointRemovedInternal(int a1, int a2);
  int fireContactProcessInternal(int a1, int a2);
} // namespace hkpEntityCallbackUtil
namespace hkpEntityEntityBroadPhaseListener {
  void Destroy(hkpEntityEntityBroadPhaseListener::Self *self);
  int addCollisionPair(int a1, uint32_t *a2);
  unsigned int removeCollisionPair(int a1, uint32_t *a2);
  void Destroy_ea175f110(hkpEntityEntityBroadPhaseListener::Self *self);
  void Construct(hkpEntityEntityBroadPhaseListener::Self *self, hkpWorld::Self *a2);
} // namespace hkpEntityEntityBroadPhaseListener
namespace hkpExtendedMeshShape {
  namespace ShapesSubpart {
    extern uintptr_t Members;
    void * staticClass();
    int Construct(float *a1, int a2);
    hkpExtendedMeshShape::ShapesSubpart::Self * Construct(hkpExtendedMeshShape::ShapesSubpart::Self *self, const hkpConvexShape::Self *const *a2, int a3, const hkVector4f::Self *a4);
    int Construct(hkpExtendedMeshShape::ShapesSubpart::Self *self, const hkpConvexShape::Self *const *a2, int a3, const hkTransformf::Self *a4);
    void Destroy(hkpExtendedMeshShape::ShapesSubpart::Self *self);
  } // namespace ShapesSubpart
  namespace Subpart {
    extern uintptr_t Members;
    void * staticClass();
  } // namespace Subpart
  namespace TrianglesSubpart {
    void * staticClass();
  } // namespace TrianglesSubpart
  extern uintptr_t Members;
  extern uintptr_t _getNumChildShapesInShapesSubpart;
  extern uintptr_t _getNumChildShapesInTrianglesSubpart;
  void * staticClass();
  const hkTransformf::Self * getAabb(hkpExtendedMeshShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  int calcSizeForSpu(int a1, int a2);
  int getNumChildShapes(hkpExtendedMeshShape::Self *self);
  int getFirstKey(hkpExtendedMeshShape::Self *self);
  int getNextKey(hkpExtendedMeshShape::Self *self, unsigned int a2);
  unsigned int setWeldingInfo(hkpExtendedMeshShape::Self *self, int a2, unsigned int a3);
  int initWeldingInfo(int a1, int a2);
  int32_t getChildShape(int a1, int a2, int32_t a3);
  void Construct(hkpExtendedMeshShape::Self *self, float a2, int a3);
  int getNumChildShapesInTrianglesSubpart(hkpExtendedMeshShape::Self *self, const hkpExtendedMeshShape::TrianglesSubpart::Self *a2, int a3);
  int getNumChildShapesInShapesSubpart(hkpExtendedMeshShape::Self *self, const hkpExtendedMeshShape::ShapesSubpart::Self *a2);
  int getMeshMaterial(hkpExtendedMeshShape::Self *self, signed int a2);
  int getCollisionFilterInfo(hkpExtendedMeshShape::Self *self, unsigned int a2);
  void * calcAabbExtents(hkpExtendedMeshShape::Self *self, hkpExtendedMeshShape::TrianglesSubpart::Self *a2);
  float * calcAabbExtents(hkpExtendedMeshShape::Self *self, const hkpExtendedMeshShape::ShapesSubpart::Self *a2);
  void * recalcAabbExtents(hkpExtendedMeshShape::Self *self);
  void Construct(hkpExtendedMeshShape::Self *self, const hkpMeshShape::Self *a2);
  void assertTrianglesSubpartValidity();
  void assertShapesSubpartValidity();
  int Construct(__m128i *a1, int a2);
  void Destroy(hkpExtendedMeshShape::Self *self);
  void Destroy_ea16e7fb0(hkpExtendedMeshShape::Self *self);
  int expandOneTriangleSubparts(hkpExtendedMeshShape::Self *self);
  int addTrianglesSubpart(hkpExtendedMeshShape::Self *self, const hkpExtendedMeshShape::TrianglesSubpart::Self *a2);
  int expandOneShapesSubparts(hkpExtendedMeshShape::Self *self);
  int addShapesSubpart(hkpExtendedMeshShape::Self *self, const hkpExtendedMeshShape::ShapesSubpart::Self *a2);
  void freeTriangleSubparts();
  void freeShapesSubparts();
} // namespace hkpExtendedMeshShape
namespace hkpExtendedMeshShapeBreakableMaterial {
  void * staticClass();
  void * getClassType();
  int setDefaultMapping(hkpExtendedMeshShapeBreakableMaterial::Self *self);
  int getSubShapeMaterialIndex(hkpExtendedMeshShapeBreakableMaterial::Self *self, const hkcdShape::Self **a2, signed int a3);
  int getShapeKeyMaterial(hkpExtendedMeshShapeBreakableMaterial::Self *self, const hkcdShape::Self **a2, signed int a3);
  unsigned int convertShapeKeyToSubShapeId(hkpExtendedMeshShapeBreakableMaterial::Self *self, unsigned int a2);
  int convertShapeKeysToSubShapeIds(hkpExtendedMeshShapeBreakableMaterial::Self *self, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2);
  int getShapeKeysForSubShapes(hkpExtendedMeshShapeBreakableMaterial::Self *self, const hkcdShape::Self *a2, const unsigned int *a3, int a4, hkpBreakableMaterial::ShapeKeyCollector::Self *a5);
  int createInverseMapping(hkpExtendedMeshShapeBreakableMaterial::Self *self, const hkcdShape::Self **a2);
  int getSubShapeMaterialIndices(int a1, int a2, uint32_t *a3, int *a4);
  void Destroy(hkpExtendedMeshShapeBreakableMaterial::Self *self);
  void Destroy_ea1775950(hkpExtendedMeshShapeBreakableMaterial::Self *self);
  unsigned int Construct(uint32_t *a1, uint32_t *a2, char a3, int a4);
  void Construct(hkpExtendedMeshShapeBreakableMaterial::Self *self, const hkpExtendedMeshShapeBreakableMaterial::Self *a2);
  hkpExtendedMeshShapeBreakableMaterial::Self * duplicate(hkpExtendedMeshShapeBreakableMaterial::Self *self);
} // namespace hkpExtendedMeshShapeBreakableMaterial
namespace hkpFirstPersonGun {
  void * staticClass();
  void initGun();
  void stepGun();
  void fireGun();
  void reset();
  unsigned int getName(hkpFirstPersonGun::Self *self);
  int quitGun(hkpFirstPersonGun::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpFirstPersonGun::Self *self);
  void Destroy_ea1840110(hkpFirstPersonGun::Self *self);
  void Construct(hkpFirstPersonGun::Self *self);
  float * calcVelocityToTarget(hkpFirstPersonGun::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4, float *a5);
} // namespace hkpFirstPersonGun
namespace hkpFixedConstraintData {
  namespace Atoms {
    void * staticClass();
  } // namespace Atoms
  void * staticClass();
  hkpFixedConstraintData::Self * setMaximumLinearImpulse(hkpFixedConstraintData::Self *self, float a2);
  hkpFixedConstraintData::Self * setMaximumAngularImpulse(hkpFixedConstraintData::Self *self, float a2);
  long double getMaximumLinearImpulse(hkpFixedConstraintData::Self *self);
  long double getMaximumAngularImpulse(hkpFixedConstraintData::Self *self);
  int setBodyToNotify(hkpFixedConstraintData::Self *self, char a2);
  int getNotifiedBodyIndex(hkpFixedConstraintData::Self *self);
  uint32_t * getRuntimeInfo(int a1, char a2, uint32_t *a3);
  hkpFixedConstraintData::Self * isValid(hkpFixedConstraintData::Self *self, int a2);
  int getType();
  int setSolvingMethod(int a1, int a2);
  hkpFixedConstraintData::Self * getInertiaStabilizationFactor(hkpFixedConstraintData::Self *self, float *a2, float *a3);
  hkpFixedConstraintData::Self * setInertiaStabilizationFactor(hkpFixedConstraintData::Self *self, float a2, float a3);
  void Destroy(hkpFixedConstraintData::Self *self);
  int getConstraintInfo(int a1, int a2);
  void Destroy_ea1713a90(hkpFixedConstraintData::Self *self);
  void Construct(hkpFixedConstraintData::Self *self);
  float * setInWorldSpace(hkpFixedConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4);
  hkpFixedConstraintData::Self * setInBodySpace(hkpFixedConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3);
} // namespace hkpFixedConstraintData
namespace hkpFixedRigidMotion {
  void * staticClass();
  void setStepPosition();
  hkpMotion::Self * getPositionAndVelocities(hkpFixedRigidMotion::Self *self, hkpMotion::Self *a2);
  void setLinearVelocity();
  void setAngularVelocity();
  void Destroy(hkpFixedRigidMotion::Self *self);
  void Destroy_ea1775e00(hkpFixedRigidMotion::Self *self);
  void Construct(hkpFixedRigidMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
} // namespace hkpFixedRigidMotion
namespace hkpFlagCdBodyPairCollector {
  void Destroy(hkpFlagCdBodyPairCollector::Self *self);
  hkpFlagCdBodyPairCollector::Self * addCdBodyPair(hkpFlagCdBodyPairCollector::Self *self);
  void Destroy_ea1711ae0(hkpFlagCdBodyPairCollector::Self *self);
} // namespace hkpFlagCdBodyPairCollector
namespace hkpGenericConstraintData {
  extern uintptr_t Members;
  void * staticClass();
  __m128i * getConstraintInfo(uint32_t *a1, __m128i *a2);
  uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
  hkpGenericConstraintData::Self * isValid(hkpGenericConstraintData::Self *self);
  int getType();
  void Destroy(hkpGenericConstraintData::Self *self);
  void Destroy_ea1781d50(hkpGenericConstraintData::Self *self);
  void Construct(hkpGenericConstraintData::Self *self);
  hkpBridgeConstraintAtom::Self * Construct(hkpConstraintData::Self *a1, int a2);
  int getParameters(hkpGenericConstraintData::Self *self, int a2);
  int setParameters(hkpGenericConstraintData::Self *self, int a2, int a3, const hkVector4f::Self *a4);
  int constrainAllLinearW(int a1, int a2, int a3, int a4, uint32_t *a5, int a6, int *a7);
  int setLinearFrictionW(int a1, int *a2, float **a3, int a4, int a5, int a6, int *a7);
  char * hatchScheme(int a1, int a2, float *a3, int *a4);
  char * buildJacobian(int a1, int a2, int *a3);
  char * getScheme(hkpGenericConstraintData::Self *self);
} // namespace hkpGenericConstraintData
namespace hkpGenericConstraintDataScheme {
  namespace ConstraintInfo {
    void * staticClass();
  } // namespace ConstraintInfo
  void * staticClass();
  int Construct(uint32_t *a1, int a2);
} // namespace hkpGenericConstraintDataScheme
namespace hkpGravityGun {
  void * staticClass();
  void Destroy(hkpGravityGun::Self *self);
  void Destroy_ea1843f70(hkpGravityGun::Self *self);
  void Construct(hkpGravityGun::Self *self);
  const hkpRigidBody::Self * pickBody(hkpGravityGun::Self *self, const hkTransformf::Self *a2, const hkpRigidBody::Self *a3, const hkpWorld::Self *a4);
  int takeObject(hkpGravityGun::Self *self, hkpRigidBody::Self *a2);
  int dropObject(hkpGravityGun::Self *self, int a2);
  int reset(hkpGravityGun::Self *self);
  float * gravityGunPull(hkpGravityGun::Self *self, const hkTransformf::Self *a2, const hkpRigidBody::Self *a3, const hkpWorld::Self *a4);
  hkpEntity::Self * gravityGunPush(hkpGravityGun::Self *self, const hkTransformf::Self *a2, const hkpRigidBody::Self *a3, const hkpWorld::Self *a4);
  hkpGravityGun::Self * gravityGunPutDown(hkpGravityGun::Self *self);
  void gravityGunStep(__m128 *self, float a2, const hkTransformf::Self *a3, const hkpRigidBody::Self *a4);
  void stepGun(hkpGravityGun::Self *self, float a2, hkpWorld::Self *a3, const hkpRigidBody::Self *a4, const hkTransformf::Self *a5, bool a6, bool a7);
} // namespace hkpGravityGun
namespace hkpGroupCollisionFilter {
  void * staticClass();
  void Destroy(hkpGroupCollisionFilter::Self *self);
  void Destroy_ea1830230(hkpGroupCollisionFilter::Self *self);
  void Construct(hkpGroupCollisionFilter::Self *self);
  hkpGroupCollisionFilter::Self * isCollisionEnabled(hkpGroupCollisionFilter::Self *self, unsigned int a2, signed int a3, int a4);
  hkpGroupCollisionFilter::Self * isCollisionEnabled(hkpGroupCollisionFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, int a4);
  hkpGroupCollisionFilter::Self * isCollisionEnabled(hkpGroupCollisionFilter::Self *a1, unsigned int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
  hkpGroupCollisionFilter::Self * isCollisionEnabled(hkpGroupCollisionFilter::Self *a1, unsigned int a2, int a3, int a4, int a5);
  hkpGroupCollisionFilter::Self * isCollisionEnabled(hkpGroupCollisionFilter::Self *a1, unsigned int a2, int a3, int a4);
  hkpGroupCollisionFilter::Self * enableCollisionGroups(hkpGroupCollisionFilter::Self *self, int64_t a2);
  hkpGroupCollisionFilter::Self * disableCollisionGroups(hkpGroupCollisionFilter::Self *self, int64_t a2);
} // namespace hkpGroupCollisionFilter
namespace hkpGroupFilter {
  void * staticClass();
  int dummyUnused();
  void Destroy(hkpGroupFilter::Self *self);
  void Destroy_ea16b3a50(hkpGroupFilter::Self *self);
  void Construct(hkpGroupFilter::Self *self);
  hkpGroupFilter::Self * isCollisionEnabled(hkpGroupFilter::Self *self, unsigned int a2, unsigned int a3, unsigned int a4);
  hkpGroupFilter::Self * isCollisionEnabled(hkpGroupFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, int a4);
  hkpGroupFilter::Self * isCollisionEnabled(hkpGroupFilter::Self *a1, unsigned int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
  hkpGroupFilter::Self * isCollisionEnabled(hkpGroupFilter::Self *a1, unsigned int a2, int a3, int a4, int a5);
  hkpGroupFilter::Self * isCollisionEnabled(hkpGroupFilter::Self *a1, unsigned int a2, int a3, int a4);
  hkpGroupFilter::Self * isCollisionEnabled(hkpGroupFilter::Self *a1, unsigned int a2, uint32_t *a3, uint32_t *a4, int a5, int a6, int a7);
  hkpGroupFilter::Self * enableCollisionsUsingBitfield(hkpGroupFilter::Self *self, unsigned int a2, unsigned int a3);
  hkpGroupFilter::Self * enableCollisionsBetween(hkpGroupFilter::Self *self, int a2, int a3);
  hkpGroupFilter::Self * disableCollisionsBetween(hkpGroupFilter::Self *self, int a2, int a3);
  hkpGroupFilter::Self * disableCollisionsUsingBitfield(hkpGroupFilter::Self *self, unsigned int a2, unsigned int a3);
} // namespace hkpGroupFilter
namespace hkpGroupFilterUtil {
  const hkpConstraintInstance::Self *const * disableCollisionsBetweenConstraintBodies(hkpGroupFilterUtil::Self *self, const hkpConstraintInstance::Self *const *a2, int a3);
} // namespace hkpGroupFilterUtil
namespace hkpGsk {
  extern uintptr_t GetClosesetPointInput;
  void print();
  void codeBegin();
  int checkTriangleBoundaries(int a1, float *a2, int a3, int a4);
  int processEdgeTriangle(int a1, __m128 *a2, __m128 *a3, uint32_t *a4, uint32_t *a5, char a6, int a7);
  int reduceDimension(__m128 *self);
  int exitAndExportCacheImpl(hkpGsk::Self *self, hkpGskCache::Self *a2);
  float * convertFeatureToClosestDistance(int a1, float *a2, float *a3);
  void codeEnd();
  int reduceDimensionExtended(hkpGsk::Self *self);
  int handlePenetration(__m128 *self, const hkpConvexShape::Self *a2, const hkpConvexShape::Self *a3, const hkTransformf::Self *a4);
  int getClosestFeature(__m128 *self, const hkpConvexShape::Self *a2, const hkpConvexShape::Self *a3, const hkTransformf::Self *a4, hkVector4f::Self *a5);
} // namespace hkpGsk
namespace hkpGskBaseAgent {
  extern uintptr_t staticGetClosestPoints;
  extern uintptr_t staticGetPenetrations;
  void Destroy(hkpGskBaseAgent::Self *self);
  void processCollision();
  uint32_t * invalidateTim(uint32_t *a1);
  hkpGskBaseAgent::Self * cleanup(hkpGskBaseAgent::Self *self);
  int warpTime(int a1, float a2, int a3);
  int getClosestPoints(int a1, int *a2, int *a3, int a4, int a5);
  void Destroy_ea16beb10(hkpGskBaseAgent::Self *self);
  void Construct(hkpGskBaseAgent::Self *self, const hkTransformf::Self **a2, const hkTransformf::Self **a3, hkpContactMgr::Self *a4);
  float * calcSeparatingNormal(const hkTransformf::Self **self, const hkTransformf::Self **a2, const hkpCdBody::Self *a3, hkpGsk::Self *a4, hkpGsk::Self *a5);
  char * getClosestPoint(char *a1, uint8_t *a2, int a3, int a4, int a5, int a6);
} // namespace hkpGskBaseAgent
namespace hkpGskCache {
  hkpGskCache::Self * init(hkpGskCache::Self *self, const hkpConvexShape::Self *a2, const hkpConvexShape::Self *a3, const hkTransformf::Self *a4);
  int initTriangle(hkpGskCache::Self *self, const hkpConvexShape::Self *a2, const hkpTriangleShape::Self *a3, const hkTransformf::Self *a4, int a5, int a6, int a7, int a8, int a9, int a10, float a11, int a12, int a13, int a14, int a15, int a16, int a17, float a18, float a19, float a20, float a21, float a22, float a23, float a24, float a25, float a26, int a27, int a28, int a29, int a30, int16_t a31);
} // namespace hkpGskCache
namespace hkpGskfAgent {
  void Destroy(hkpGskfAgent::Self *self);
  hkpGskfAgent::Self * commitPotential(hkpGskfAgent::Self *self, uint16_t a2);
  void createZombie(hkpGskfAgent::Self *self, uint16_t a2);
  int cleanup(hkpGskfAgent::Self *self, hkpConstraintOwner::Self *a2);
  hkpGskfAgent::Self * removePoint(hkpGskfAgent::Self *self, uint16_t a2);
  void Destroy_ea16d0ed0(hkpGskfAgent::Self *self);
  int initAgentFunc(int a1);
  int registerAgent(hkpGskfAgent::Self *self);
  void Construct(hkpGskfAgent::Self *self, const hkTransformf::Self **a2, const hkTransformf::Self **a3, hkpContactMgr::Self *a4);
  hkpGskfAgent::Self * createGskfAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, hkpContactMgr::Self *a4);
  int processCollisionNoTim(int a1, int a2, int a3, int a4, int a5, int a6);
  int processCollision(float *a1, int a2, int a3, int a4, int a5);
} // namespace hkpGskfAgent
namespace hkpGunProjectile {
  extern uintptr_t _destroyBody;
  int onHit(int a1);
  void onUpdate();
  int contactPointCallback(int a1, int a2);
  void Construct(hkpGunProjectile::Self *self, hkpProjectileGun::Self *a2, hkpRigidBody::Self *a3);
  int destroy(hkpGunProjectile::Self *self);
  hkpEntity::Self * addToWorld(hkpGunProjectile::Self *self, hkpWorld::Self *a2);
  hkpWorld::Self * removeFromWorld(hkpGunProjectile::Self *self);
  hkpWorld::Self * destroyBody(hkpGunProjectile::Self *self);
  void Destroy(hkpGunProjectile::Self *self);
  void Destroy_ea184e0d0(hkpGunProjectile::Self *self);
  hkpWorld::Self * onDestroy(hkpGunProjectile::Self *self);
  hkpGunProjectile::Self * update(hkpGunProjectile::Self *self, float a2);
  uint32_t * setHitListening(hkpGunProjectile::Self *self, bool a2);
  int flyTrue(hkpGunProjectile::Self *self, hkpRigidBody::Self *a2, float a3);
} // namespace hkpGunProjectile
namespace hkpHavokSnapshot {
  namespace ConvertListener {
    void Destroy(hkpHavokSnapshot::ConvertListener::Self *self);
    void Destroy_ea18315f0(hkpHavokSnapshot::ConvertListener::Self *self);
    hkClass::Self * addObjectCallback(hkpHavokSnapshot::ConvertListener::Self *self, hkpTriSampledHeightFieldCollection::Self **a2, const hkClass::Self **a3);
  } // namespace ConvertListener
  int load(hkpHavokSnapshot::Self *self, hkStreamReader::Self *a2);
  bool * save(bool *a1, int a2, int a3, int a4, char a5, int a6, uint32_t *a7);
  bool * saveUnderRootLevel(bool *a1, void *a2, hkClass::Self *a3, int a4, char a5, int a6);
  bool * save(bool *a1, void *a2, int a3, char a4, int a5);
  bool * save(bool *a1, const hkpWorld::Self *a2, int a3, char a4, int a5, bool a6);
} // namespace hkpHavokSnapshot
namespace hkpHeightFieldShape {
  void Destroy(hkpHeightFieldShape::Self *self);
  void Destroy_ea1ae6170(hkpHeightFieldShape::Self *self);
  void * staticClass();
} // namespace hkpHeightFieldShape
namespace hkpHingeConstraintData {
  namespace Atoms {
    void * staticClass();
  } // namespace Atoms
  void * staticClass();
  hkpHingeConstraintData::Self * setBreachImpulse(hkpHingeConstraintData::Self *self, float a2);
  long double getBreachImpulse(hkpHingeConstraintData::Self *self);
  int setBodyToNotify(hkpHingeConstraintData::Self *self, char a2);
  int getNotifiedBodyIndex(hkpHingeConstraintData::Self *self);
  int getRuntimeInfo(int a1, char a2, uint32_t *a3);
  int getType();
  int setSolvingMethod(int a1, int a2);
  hkpHingeConstraintData::Self * getInertiaStabilizationFactor(hkpHingeConstraintData::Self *self, float *a2, float *a3);
  hkpHingeConstraintData::Self * setInertiaStabilizationFactor(hkpHingeConstraintData::Self *self, float a2, float a3);
  void Destroy(hkpHingeConstraintData::Self *self);
  int getConstraintInfo(int a1, int a2);
  hkpHingeConstraintData::Self * isValid(hkpHingeConstraintData::Self *self, uint8_t *a2);
  void Destroy_ea1716950(hkpHingeConstraintData::Self *self);
  void Construct(hkpHingeConstraintData::Self *self);
  const hkTransformf::Self * setInWorldSpace(hkpHingeConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
  hkpHingeConstraintData::Self * setInBodySpace(hkpHingeConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
} // namespace hkpHingeConstraintData
namespace hkpHingeLimitsData {
  namespace Atoms {
    void * staticClass();
  } // namespace Atoms
  void * staticClass();
  uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
  int getType();
  void Destroy(hkpHingeLimitsData::Self *self);
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  hkpHingeLimitsData::Self * isValid(hkpHingeLimitsData::Self *self, int a2);
  void Destroy_ea171cf10(hkpHingeLimitsData::Self *self);
  void Construct(hkpHingeLimitsData::Self *self);
  const hkMatrix3f::Self * setInWorldSpace(hkpHingeLimitsData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4);
  hkpHingeLimitsData::Self * setInBodySpace(hkpHingeLimitsData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
} // namespace hkpHingeLimitsData
namespace hkpIgnoreModifierConstraintAtom {
  void * staticClass();
  int getConstraintInfo(uint16_t *a1, uint32_t *a2);
} // namespace hkpIgnoreModifierConstraintAtom
namespace hkpImpulseAccumulator {
  void Construct(hkpImpulseAccumulator::Self *self, hkpRigidBody::Self *a2, float a3);
  hkpImpulseAccumulator::Self * clearImpulses(hkpImpulseAccumulator::Self *self);
  hkpImpulseAccumulator::Self * flushImpulses(hkpImpulseAccumulator::Self *self);
} // namespace hkpImpulseAccumulator
namespace hkpInertiaTensorComputer {
  const hkMassProperties::Self * setMassProperties(hkpInertiaTensorComputer::Self *self, const hkMassProperties::Self *a2);
  float * setAndScaleToMass(int a1, float *a2, int a3);
  float * setAndScaleToDensity(float *a1, float *a2, int a3);
  int clipInertia(hkpInertiaTensorComputer::Self *self, float a2);
  int computeShapeVolumeMassProperties(hkpInertiaTensorComputer::Self *self, const hkcdShape::Self *a2, int32_t *a3);
  int setShapeVolumeMassProperties(hkpInertiaTensorComputer::Self *self, const hkpShape::Self *a2, float a3);
  int optimizeInertiasOfConstraintTree(hkpInertiaTensorComputer::Self *self, int a2, hkpRigidBody::Self *a3, hkpRigidBody::Self *a4);
} // namespace hkpInertiaTensorComputer
namespace hkpIterativeLinearCastAgent {
  void Destroy(hkpIterativeLinearCastAgent::Self *self);
  void Destroy_ea16f7e20(hkpIterativeLinearCastAgent::Self *self);
  int * linearCast(int *a1, uint32_t *a2, unsigned int a3, int a4, unsigned int a5, uint32_t *a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, unsigned int a15, int a16, int a17, int a18, int a19, int a20, int a21, float *a22, uint32_t *a23, unsigned int a24, unsigned int a25, unsigned int a26, unsigned int a27, g4_int128_t a28, float a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, float a41, float a42, float a43, float a44, unsigned int a45, unsigned int a46, unsigned int a47, unsigned int a48, g4_int128_t a49, unsigned int a50, int32_t a51, int32_t a52, int32_t a53, uint32_t *a54, unsigned int a55);
  int * staticLinearCast(unsigned int a1, float *a2, float *a3, float *a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, unsigned int a12, int a13, int a14, int a15, int a16, int a17, int *a18, unsigned int a19, unsigned int a20, unsigned int a21, unsigned int a22, unsigned int a23, g4_int128_t a24, float a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, float a37, float a38, float a39, float a40, unsigned int a41, unsigned int a42, unsigned int a43, unsigned int a44, g4_int128_t a45, int32_t a46, unsigned int a47, int32_t a48, int32_t a49, unsigned int a50, float *a51, int a52, int a53, int a54, int a55, int a56, int a57, unsigned int a58);
} // namespace hkpIterativeLinearCastAgent
namespace hkpJacobianSchema {
  extern uint8_t s_schemaNumSolverElemTemps[44];
  extern uint8_t s_schemaSize[44];
  void verifySchemaInfoArrays();
} // namespace hkpJacobianSchema
namespace hkpKeyframedRigidMotion {
  void * staticClass();
  void setMass();
  void setMass_ea175d830();
  void setMassInv();
  void setMassInv_ea175d850();
  hkMatrix3f::Self * getInertiaLocal(hkpKeyframedRigidMotion::Self *self, hkMatrix3f::Self *a2);
  hkMatrix3f::Self * getInertiaWorld(hkpKeyframedRigidMotion::Self *self, hkMatrix3f::Self *a2);
  void setInertiaLocal();
  void setInertiaInvLocal();
  hkMatrix3f::Self * getInertiaInvLocal(hkpKeyframedRigidMotion::Self *self, hkMatrix3f::Self *a2);
  hkMatrix3f::Self * getInertiaInvWorld(hkpKeyframedRigidMotion::Self *self, hkMatrix3f::Self *a2);
  void applyLinearImpulse();
  void applyPointImpulse();
  void applyAngularImpulse();
  void applyForce();
  void applyForce_ea175d940();
  void applyTorque();
  void setStepPosition();
  float * getProjectedPointVelocity(hkpKeyframedRigidMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, float *a5);
  uint32_t * getProjectedPointVelocitySimd(float *a1, float *a2, float *a3, float *a4, uint32_t *a5);
  void Destroy(hkpKeyframedRigidMotion::Self *self);
  void Destroy_ea175dbb0(hkpKeyframedRigidMotion::Self *self);
  int setStoredMotion(hkpKeyframedRigidMotion::Self *self, hkpMaxSizeMotion::Self *a2);
  void Construct(hkpKeyframedRigidMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
} // namespace hkpKeyframedRigidMotion
namespace hkpLimitedForceConstraintMotor {
  void Destroy(hkpLimitedForceConstraintMotor::Self *self);
  void Destroy_ea1711e00(hkpLimitedForceConstraintMotor::Self *self);
  void * staticClass();
} // namespace hkpLimitedForceConstraintMotor
namespace hkpLimitedHingeConstraintData {
  namespace Atoms {
    void * staticClass();
    uint16_t * Construct(uint16_t *a1, int a2);
  } // namespace Atoms
  void * staticClass();
  hkpLimitedHingeConstraintData::Self * setBreachImpulse(hkpLimitedHingeConstraintData::Self *self, float a2);
  long double getBreachImpulse(hkpLimitedHingeConstraintData::Self *self);
  int setBodyToNotify(hkpLimitedHingeConstraintData::Self *self, char a2);
  int getNotifiedBodyIndex(hkpLimitedHingeConstraintData::Self *self);
  uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
  int getType();
  int setSolvingMethod(int a1, int a2);
  hkpLimitedHingeConstraintData::Self * getInertiaStabilizationFactor(hkpLimitedHingeConstraintData::Self *self, float *a2, float *a3);
  hkpLimitedHingeConstraintData::Self * setInertiaStabilizationFactor(hkpLimitedHingeConstraintData::Self *self, float a2, float a3);
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  hkpLimitedHingeConstraintData::Self * isValid(hkpLimitedHingeConstraintData::Self *self, uint8_t *a2);
  void Destroy(hkpLimitedHingeConstraintData::Self *self);
  void Destroy_ea1720b20(hkpLimitedHingeConstraintData::Self *self);
  void Construct(hkpLimitedHingeConstraintData::Self *self);
  const hkTransformf::Self * setInWorldSpace(hkpLimitedHingeConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
  hkpLimitedHingeConstraintData::Self * setInBodySpace(hkpLimitedHingeConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7);
  uint32_t * setMotorEnabled(int a1, uint32_t *a2, char a3);
  int setMotor(hkpLimitedHingeConstraintData::Self *self, hkpConstraintMotor::Self *a2);
} // namespace hkpLimitedHingeConstraintData
namespace hkpLinConstraintAtom {
  void * staticClass();
} // namespace hkpLinConstraintAtom
namespace hkpLinFrictionConstraintAtom {
  void * staticClass();
} // namespace hkpLinFrictionConstraintAtom
namespace hkpLinLimitConstraintAtom {
  void * staticClass();
} // namespace hkpLinLimitConstraintAtom
namespace hkpLinMotorConstraintAtom {
  void * staticClass();
} // namespace hkpLinMotorConstraintAtom
namespace hkpLinSoftConstraintAtom {
  void * staticClass();
} // namespace hkpLinSoftConstraintAtom
namespace hkpLinearClearanceConstraintData {
  namespace Atoms {
    void * staticClass();
    int Construct(int a1, int a2);
  } // namespace Atoms
  void * staticClass();
  uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
  int getType();
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  hkpLinearClearanceConstraintData::Self * isValid(hkpLinearClearanceConstraintData::Self *self, int a2);
  void Destroy(hkpLinearClearanceConstraintData::Self *self);
  void Destroy_ea171e150(hkpLinearClearanceConstraintData::Self *self);
  void Construct(hkpLinearClearanceConstraintData::Self *self);
  int setInBodySpace(int a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, uint32_t *a8);
  int setInWorldSpace(int a1, int a2, hkTransformf::Self *a3, hkTransformf::Self *a4, hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7);
  int setMotor(hkpLinearClearanceConstraintData::Self *self, hkpConstraintMotor::Self *a2);
  uint32_t * setMotorEnabled(int a1, uint32_t *a2, char a3);
} // namespace hkpLinearClearanceConstraintData
namespace hkpLinearParametricCurve {
  void * staticClass();
  hkpLinearParametricCurve::Self * isClosedLoop(hkpLinearParametricCurve::Self *self, int a2);
  long double getStart();
  long double getEnd(hkpLinearParametricCurve::Self *self);
  const hkTransformf::Self * transformPoints(hkpLinearParametricCurve::Self *self, const hkTransformf::Self *a2);
  int getPointsToDraw(hkpLinearParametricCurve::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
  void Destroy(hkpLinearParametricCurve::Self *self);
  void Destroy_ea17179d0(hkpLinearParametricCurve::Self *self);
  float * getPoint(hkpLinearParametricCurve::Self *self, float a2, hkVector4f::Self *a3);
  long double getLengthFromStart(hkpLinearParametricCurve::Self *self, float a2);
  int * getBinormal(hkpLinearParametricCurve::Self *self, unsigned int a2, hkVector4f::Self *a3);
  signed int getTangent(hkpLinearParametricCurve::Self *self, int a2, hkVector4f::Self *a3);
  long double getNearestPoint(hkpLinearParametricCurve::Self *self, float a2, const hkVector4f::Self *a3, hkVector4f::Self *a4);
  void Construct(hkpLinearParametricCurve::Self *self);
  int setClosedLoop(int a1, uint8_t a2);
  int addPoint(hkpLinearParametricCurve::Self *self, const hkVector4f::Self *a2);
  int clone(hkpLinearParametricCurve::Self *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
  long double getSmoothingFactor(hkpLinearParametricCurve::Self *self);
  hkpLinearParametricCurve::Self * setSmoothingFactor(hkpLinearParametricCurve::Self *self, float a2);
} // namespace hkpLinearParametricCurve
namespace hkpLinkedCollidable {
  extern uintptr_t Members;
  void * staticClass();
  char * getCollisionEntriesDeterministicUnchecked(hkpLinkedCollidable::Self *self);
  char * getCollisionEntriesDeterministicUnchecked_ea16d9d90(hkpLinkedCollidable::Self *self);
  int getCollisionEntriesSorted(int a1, int a2, int *a3);
  int sortEntries(hkpLinkedCollidable::Self *self);
} // namespace hkpLinkedCollidable
namespace hkpListAgent {
  int cleanup(hkpListAgent::Self *self, hkpConstraintOwner::Self *a2);
  int invalidateTim(int a1, int a2);
  int warpTime(int a1, int64_t a2, int a3);
  int updateShapeCollectionFilter(int a1, int a2, int *a3, int a4, int a5);
  hkLifoAllocator::Self * processCollision(int a1, int a2, int *a3, int a4);
  void Destroy(hkpListAgent::Self *self);
  void Destroy_ea16d1bc0(hkpListAgent::Self *self);
  int initAgentFunc(int a1);
  int initAgentFuncInverse(int a1);
  int registerAgent(hkpListAgent::Self *self);
  int Construct(uint32_t *a1, int a2, int a3, uint32_t *a4, int a5);
  uint32_t * createListBAgent(int a1, int a2, uint32_t *a3, int a4);
  uint32_t * createListAAgent(int a1, int a2, uint32_t *a3, int a4);
  int staticGetClosestPoints(int a1, uint32_t *a2, int a3, int a4);
  int getClosestPoints(int a1, int a2, uint32_t *a3, int a4, int a5);
  int staticLinearCast(int a1, uint32_t *a2, float *a3, int a4, int a5);
  int linearCast(int a1, int a2, uint32_t *a3, float *a4, int a5, int a6);
  int staticGetPenetrations(int a1, uint32_t *a2, int a3, int a4);
  int getPenetrations(int a1, int a2, uint32_t *a3, int a4, int a5);
} // namespace hkpListAgent
namespace hkpListShape {
  namespace ChildInfo {
    void * staticClass();
  } // namespace ChildInfo
  void * staticClass();
  int getNumChildShapes(hkpListShape::Self *self);
  int getChildShape(int a1, int a2);
  int getCollisionFilterInfo(hkpListShape::Self *self, unsigned int a2);
  int calcSizeForSpu(int a1, uint8_t *a2);
  unsigned int getNextKey(hkpListShape::Self *self, unsigned int a2);
  char * castRay(char *a1, int a2, int a3, uint32_t *a4);
  int castRayWithCollector(int a1, int a2, int a3, int a4);
  int getFirstKey(hkpListShape::Self *self);
  void Destroy(hkpListShape::Self *self);
  void Destroy_ea16a41f0(hkpListShape::Self *self);
  int disableChild(hkpListShape::Self *self, unsigned int a2);
  int enableChild(hkpListShape::Self *self, unsigned int a2);
  int setEnabledChildren(hkpListShape::Self *self, const hkBitField::Self *a2);
  int * recalcAabbExtents(hkpListShape::Self *self, hkAabb::Self *a2, int a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11);
  int * recalcAabbExtents(hkpListShape::Self *self);
  float * getAabb(hkpListShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  int * setShapes(int *a1, int a2, int a3, int a4, int a5);
  int * Construct(int a1, int a2, int a3, int a4);
  unsigned int setCollisionFilterInfo(hkpListShape::Self *self, unsigned int a2, unsigned int a3);
} // namespace hkpListShape
namespace hkpListShapeBreakableMaterial {
  void * staticClass();
  void * getClassType();
  int setDefaultMapping(hkpListShapeBreakableMaterial::Self *self);
  int getSubShapeMaterialIndex(hkpListShapeBreakableMaterial::Self *self, const hkcdShape::Self **a2, unsigned int a3);
  int getShapeKeyMaterial(hkpListShapeBreakableMaterial::Self *self, const hkcdShape::Self **a2, unsigned int a3);
  int getShapeKeysForSubShapes(hkpListShapeBreakableMaterial::Self *self, const hkcdShape::Self *a2, const unsigned int *a3, int a4, hkpBreakableMaterial::ShapeKeyCollector::Self *a5);
  int disableSubShapes(hkpListShapeBreakableMaterial::Self *self, hkpListShape::Self **a2, const int16_t *a3, int a4);
  int getSubShapeMaterialIndices(int a1, int a2, uint32_t *a3, int *a4);
  void Destroy(hkpListShapeBreakableMaterial::Self *self);
  void Destroy_ea17844d0(hkpListShapeBreakableMaterial::Self *self);
  int Construct(uint32_t *a1, uint32_t *a2, int a3);
  void Construct(hkpListShapeBreakableMaterial::Self *self, const hkpListShapeBreakableMaterial::Self *a2);
  hkpListShapeBreakableMaterial::Self * duplicate(hkpListShapeBreakableMaterial::Self *self);
} // namespace hkpListShapeBreakableMaterial
namespace hkpMalleableConstraintData {
  void * staticClass();
  int getConstraintInfo(int a1, int a2);
  int getType();
  int buildJacobian(int a1, const void *a2, int a3, int a4, int a5, int a6, int a7, int a8, uint16_t *a9, int a10);
  void Destroy(hkpMalleableConstraintData::Self *self);
  void Destroy_ea1773bd0(hkpMalleableConstraintData::Self *self);
  void Construct(hkpMalleableConstraintData::Self *self, hkpConstraintData::Self *a2);
  hkpBridgeConstraintAtom::Self * Construct(hkpConstraintData::Self **a1, int a2);
  hkpMalleableConstraintData::Self * setStrength(hkpMalleableConstraintData::Self *self, float a2);
  long double getStrength(hkpMalleableConstraintData::Self *self);
  hkpMalleableConstraintData::Self * deepClone(hkpMalleableConstraintData::Self *self);
} // namespace hkpMalleableConstraintData
namespace hkpMapPointsToSubShapeContactMgr {
  int addContactPointImpl(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5, int a6, int a7);
  hkpMapPointsToSubShapeContactMgr::Self * reserveContactPointsImpl(hkpMapPointsToSubShapeContactMgr::Self *self, int a2, int a3);
  int removeContactPointImpl(hkpMapPointsToSubShapeContactMgr::Self *self, uint16_t a2, hkpConstraintOwner::Self *a3);
  int processContactImpl(int a1, int a2, int a3, int a4, int a5);
  int cleanup(hkpMapPointsToSubShapeContactMgr::Self *self);
  int addToiImpl(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5, int64_t a6, int a7, int a8, int a9);
  int removeToiImpl(int a1, int a2, int a3);
  void Destroy(hkpMapPointsToSubShapeContactMgr::Self *self);
  void Destroy_ea16e9fc0(hkpMapPointsToSubShapeContactMgr::Self *self);
} // namespace hkpMapPointsToSubShapeContactMgr
namespace hkpMassChangerModifierConstraintAtom {
  void * staticClass();
  void * collisionResponseBeginCallback(float *a1, int a2, int a3, int a4, int a5);
  void collisionResponseEndCallback();
} // namespace hkpMassChangerModifierConstraintAtom
namespace hkpMaterial {
  extern uintptr_t Members;
  void * staticClass();
} // namespace hkpMaterial
namespace hkpMaxSizeMotion {
  void Destroy(hkpMaxSizeMotion::Self *self);
  void Destroy_ea172d740(hkpMaxSizeMotion::Self *self);
  void * staticClass();
} // namespace hkpMaxSizeMotion
namespace hkpMeshMaterial {
  void * staticClass();
} // namespace hkpMeshMaterial
namespace hkpMeshShape {
  namespace Subpart {
    void * staticClass();
  } // namespace Subpart
  extern uintptr_t Members;
  void * staticClass();
  unsigned int setWeldingInfo(hkpMeshShape::Self *self, unsigned int a2, int16_t a3);
  int getChildShape(int a1, unsigned int a2, int a3);
  int getCollisionFilterInfo(hkpMeshShape::Self *self, unsigned int a2);
  int initWeldingInfo(int a1, int a2);
  int getNextKey(hkpMeshShape::Self *self, unsigned int a2);
  uint32_t * addSubpart(hkpMeshShape::Self *self, const hkpMeshShape::Subpart::Self *a2);
  int getFirstKey(hkpMeshShape::Self *self);
  void Destroy(hkpMeshShape::Self *self);
  void Destroy_ea1aebf70(hkpMeshShape::Self *self);
  int getAabb(hkpMeshShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  void Construct(hkpMeshShape::Self *self, float a2, int a3);
  hkpMeshShape::Self * setScaling(hkpMeshShape::Self *self, const hkVector4f::Self *a2);
  void assertSubpartValidity();
} // namespace hkpMeshShape
namespace hkpMeshWeldingUtility {
  hkpMeshWeldingUtility::Self * testWindingConsistency(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkpTriangleShape::Self *a5, const hkVector4f::Self *a6);
  long double calcAngleForEdge(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
  const hkVector4f::Self * calcAntiClockwiseTriangleNormal(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
  int modifyCombinedEdgesBitcode(hkpMeshWeldingUtility::Self *self, uint16_t a2, int a3);
  int calcSingleEdgeBitcode(hkpMeshWeldingUtility::Self *self, uint16_t a2);
  int createSingularVertexArray(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, hkVector4f::Self *a5);
  long double calcAngleFromVertices(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, float *a3);
  int calcEdgeAngleBitcode(hkpMeshWeldingUtility::Self *self);
  hkpMeshWeldingUtility::Self * clipLineAgainstTriangle(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, float a6, float *a7, float *a8);
  int computeTriangleWeldingInfo(float *a1, float *a2, int a3, char a4, float a5);
  void computeWeldingInfoMultiShape(long double a1, float *a2, int a3, int a4, uint32_t *a5, char a6, char a7);
  int computeWeldingInfo(long double a1, int a2, int a3, int a4, char a5, char a6);
  uint32_t * calcWeldingInfoForTriangle(float *a1, int a2, int a3, void *a4, uint16_t *a5);
  hkpMeshWeldingUtility::Self * isTriangleWindingValid(hkpMeshWeldingUtility::Self *self, unsigned int a2, const hkpBvTreeShape::Self *a3);
} // namespace hkpMeshWeldingUtility
namespace hkpModifierConstraintAtom {
  void * staticClass();
  int addModifierDataToConstraintInfo(uint16_t *a1, uint32_t *a2, uint8_t *a3);
  int addAllModifierDataToConstraintInfo(uint16_t *a1, uint32_t *a2, uint8_t *a3);
} // namespace hkpModifierConstraintAtom
namespace hkpMoppAabbCastVirtualMachine {
  hkLifoAllocator::Self * queryRayOnTree(int a1, float *a2, uint8_t *a3, __m128 *a4, int a5);
  hkLifoAllocator::Self * aabbCast(int a1, int a2, int a3, int a4);
} // namespace hkpMoppAabbCastVirtualMachine
namespace hkpMoppAgent {
  int staticLinearCast(const hkTransformf::Self **a1, const hkTransformf::Self **a2, float *a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, float a28, float a29, float a30, float a31, float a32, float a33, float a34, float a35, float a36, float a37, float a38, float a39, float *a40, const hkTransformf::Self **a41, const hkTransformf::Self **a42);
  void Destroy(hkpMoppAgent::Self *self);
  void Destroy_ea16c8e00(hkpMoppAgent::Self *self);
  void Construct(hkpMoppAgent::Self *self, hkpContactMgr::Self *a2);
  hkpMoppAgent::Self * createBvBvAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
  int registerAgent(hkpMoppAgent::Self *self);
} // namespace hkpMoppAgent
namespace hkpMoppAssembler {
  void Destroy(hkpMoppAssembler::Self *self);
  void Destroy_ea1b063e0(hkpMoppAssembler::Self *self);
} // namespace hkpMoppAssembler
namespace hkpMoppBvTreeShape {
  extern uintptr_t Members;
  void * staticClass();
  int getContainer(hkpMoppBvTreeShape::Self *self);
  int getAabb(hkpMoppBvTreeShape::Self *self, const hkTransformf::Self *a2, int64_t a3);
  int calcSizeForSpu(int a1, int a2);
  int castRayWithCollector(uint32_t *a1, int a2, int a3, int a4);
  int castRayBundle(int a1);
  int castRay(int a1);
  void Destroy(hkpMoppBvTreeShape::Self *self);
  void Destroy_ea16d6230(hkpMoppBvTreeShape::Self *self);
  void Construct(hkpMoppBvTreeShape::Self *self, const hkpShapeCollection::Self *a2, const hkpMoppCode::Self *a3);
} // namespace hkpMoppBvTreeShape
namespace hkpMoppBvTreeStreamAgent {
  int registerAgent(hkpMoppBvTreeStreamAgent::Self *self);
} // namespace hkpMoppBvTreeStreamAgent
namespace hkpMoppCachedShapeMediator {
  int getPrimitiveProperties(int a1, int a2, uint32_t *a3);
  float * projectPrimitives(int a1, int a2, int a3, int a4, int a5, float *a6, float *a7);
  float * findExtents(int a1, int a2, int a3, int a4, int a5, float *a6, float *a7);
  int getPrimitives(int a1, int *a2);
  uint32_t * splitPrimitive(int a1, uint32_t *a2, int a3, int a4, int a5, uint32_t *a6);
  int getNumPrimitives(hkpMoppCachedShapeMediator::Self *self);
  void Destroy(hkpMoppCachedShapeMediator::Self *self);
  void Destroy_ea1b05ea0(hkpMoppCachedShapeMediator::Self *self);
  void Construct(hkpMoppCachedShapeMediator::Self *self, const hkpShapeContainer::Self *a2);
  hkLifoAllocator::Self * addConvexShape(uint32_t *a1, int a2, int a3, float *a4, int a5);
} // namespace hkpMoppCachedShapeMediator
namespace hkpMoppCode {
  namespace CodeInfo {
    void * staticClass();
  } // namespace CodeInfo
  void Destroy(hkpMoppCode::Self *self);
  void Destroy_ea1795890(hkpMoppCode::Self *self);
  void * staticClass();
} // namespace hkpMoppCode
namespace hkpMoppCodeGenerator {
  void Destroy(hkpMoppCodeGenerator::Self *self);
  void Destroy_ea1b0fe00(hkpMoppCodeGenerator::Self *self);
  void Construct(hkpMoppCodeGenerator::Self *self, int a2);
  int resize(hkpMoppCodeGenerator::Self *self);
  void validateJumpCommands();
  int compileCode(hkpMoppCodeGenerator::Self *self);
} // namespace hkpMoppCodeGenerator
namespace hkpMoppCodeReindexedTerminal {
  void * staticClass();
} // namespace hkpMoppCodeReindexedTerminal
namespace hkpMoppCompiler {
  int Construct(int a1, int a2);
  void Destroy();
  hkpMoppCompiler::Self * setSplitParams(hkpMoppCompiler::Self *self, const hkpMoppSplitter::hkpMoppSplitParams::Self *a2);
  hkpMoppCompiler::Self * setCostParams(hkpMoppCompiler::Self *self, const hkpMoppCostFunction::hkpMoppSplitCostParams::Self *a2);
  int setAssemblerParams(int a1, int a2);
  hkpMoppCompiler::Self * enableInterleavedBuilding(hkpMoppCompiler::Self *self, bool a2);
  int calculateRequiredBufferSize(hkpMoppCompiler::Self *self, hkpMoppMediator::Self *a2);
} // namespace hkpMoppCompiler
namespace hkpMoppCompilerInput {
  void Construct(hkpMoppCompilerInput::Self *self);
  hkpMoppCompilerInput::Self * setAbsoluteFitToleranceOfTriangles(hkpMoppCompilerInput::Self *self, float a2);
  long double getAbsoluteFitToleranceOfTriangles(hkpMoppCompilerInput::Self *self);
  hkpMoppCompilerInput::Self * setAbsoluteFitToleranceOfAxisAlignedTriangles(hkpMoppCompilerInput::Self *self, const hkVector4f::Self *a2);
  hkpMoppCompilerInput::Self * getAbsoluteFitToleranceOfAxisAlignedTriangles(hkpMoppCompilerInput::Self *self, uint32_t *a2);
  hkpMoppCompilerInput::Self * setRelativeFitToleranceOfInternalNodes(hkpMoppCompilerInput::Self *self, float a2);
  long double getRelativeFitToleranceOfInternalNodes(hkpMoppCompilerInput::Self *self);
  hkpMoppCompilerInput::Self * setAbsoluteFitToleranceOfInternalNodes(hkpMoppCompilerInput::Self *self, float a2);
  long double getAbsoluteFitToleranceOfInternalNodes(hkpMoppCompilerInput::Self *self);
} // namespace hkpMoppCompilerInput
namespace hkpMoppCostFunction {
  namespace hkpMoppSplitCostParams {
    uint32_t * Construct(uint32_t *a1);
  } // namespace hkpMoppSplitCostParams
  void Destroy(hkpMoppCostFunction::Self *self);
  void Destroy_ea1b05280(hkpMoppCostFunction::Self *self);
  hkpMoppCostFunction::Self * updateParams(hkpMoppCostFunction::Self *self, const hkpMoppCostFunction::hkpMoppSplitCostParams::Self *a2);
  void Construct(hkpMoppCostFunction::Self *self, const hkpMoppCostFunction::hkpMoppSplitCostParams::Self *a2);
} // namespace hkpMoppCostFunction
namespace hkpMoppDefaultAssembler {
  int getNumSplittingPlaneDirections();
  int getSplittingPlaneDirections(hkpMoppDefaultAssembler::Self *self);
  int getScaleInfo(int a1, int a2, float *a3);
  void Destroy(hkpMoppDefaultAssembler::Self *self);
  void Destroy_ea1b06380(hkpMoppDefaultAssembler::Self *self);
  int updateParams(int a1, int a2);
  int Construct(int a1, int a2, int a3, int a4);
  int releaseNode(int a1, int a2);
  bool * shouldAssemble(bool *a1, int a2, int a3, uint32_t *a4);
  int calcRescaleBits(int a1, int a2, int a3);
  int recalcRescale(int a1, uint32_t *a2, uint32_t *a3, int a4);
  int preCalcScale(int a1, int a2, uint32_t *a3, uint32_t *a4);
  int * fixScale(int a1, int *a2);
  int calcTermCut(int a1, int a2, int a3);
  int calcTerminalIdsForChunks(int a1, int a2, int a3, int a4);
  unsigned int calcReoffset(int a1, int a2, int a3, int a4);
  unsigned int initTopDown(int a1, int a2, uint32_t *a3, uint32_t *a4, int a5);
  int addProperty(hkpMoppDefaultAssembler::Self *self, char a2, int a3);
  int addJumpChunk(hkpMoppDefaultAssembler::Self *self, int a2);
  int addDataOffset(hkpMoppDefaultAssembler::Self *self, int16_t a2, int16_t a3);
  hkpMoppCodeGenerator::Self * addRescale(int a1, uint32_t *a2);
  int addTermIdOffset(hkpMoppDefaultAssembler::Self *self, unsigned int a2);
  hkpMoppCodeGenerator::Self * addCut(int a1, int a2, int a3);
  int checkAndAddProperties(hkpMoppDefaultAssembler::Self *a1, uint32_t *a2, int a3, int a4);
  int addTerminals(hkpMoppDefaultAssembler::Self *a1, int a2, int a3, int a4);
  int addJump(hkpMoppDefaultAssembler::Self *self, unsigned int a2);
  hkpMoppCodeGenerator::Self * addSplit(hkpMoppDefaultAssembler::Self *a1, int a2, int a3, int a4, unsigned int a5, unsigned int a6);
  char getSplitCode(hkpMoppDefaultAssembler::Self *self, const hkVector4f::Self *a2);
  int findPlanes(__m128i a1, __m128i a2, float *a3, int a4, uint32_t *a5, int *a6, int *a7);
  int preCalcCutPositions(__m128i a1, __m128i a2, hkpMoppDefaultAssembler::Self *a3, int a4, uint32_t *a5, uint32_t *a6);
  int assembleCutAndTerminalCommand(hkpMoppDefaultAssembler::Self *a1, int a2, int a3, int a4);
  int assembleNonTerminalCommand(__m128i a1, __m128i a2, hkpMoppDefaultAssembler::Self *a3, int a4, int a5, uint32_t *a6, uint32_t *a7);
  int assemblesubNode(__m128i a1, __m128i a2, hkpMoppDefaultAssembler::Self *a3, int *a4, uint32_t *a5, uint32_t *a6);
  int calcChunkPoints(__m128i a1, __m128i a2, hkpMoppDefaultAssembler::Self *a3, int a4, uint32_t *a5, uint32_t *a6, hkMemoryAllocator::Self *a7);
  int assembleJumpChunkCommand(hkpMoppDefaultAssembler::Self *a1, int a2);
  hkMemoryAllocator::Self * assembleSubNodeIntoChunks(__m128i a1, __m128i a2, hkpMoppDefaultAssembler::Self *a3, uint32_t *a4, uint32_t *a5, int a6, int a7, hkMemoryAllocator::Self *a8, int a9, int a10, int a11, int a12, hkpMoppCodeGenerator::Self *a13, int a14, int a15, int a16);
  uint32_t * assemble(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20);
} // namespace hkpMoppDefaultAssembler
namespace hkpMoppDefaultSplitter {
  void Destroy(hkpMoppDefaultSplitter::Self *self);
  int getFreeNodes(hkpMoppDefaultSplitter::Self *self);
  int releaseNode(uint32_t *a1, int a2);
  void Destroy_ea1b0e060(hkpMoppDefaultSplitter::Self *self);
  void Construct(hkpMoppDefaultSplitter::Self *self);
  int findSplittingPlanePositions(uint32_t *a1, int a2, int a3, float **a4, float *a5, int a6);
  int * createTerminal(int a1, int a2, unsigned int **a3);
  int * createNode(hkpMoppDefaultSplitter::Self *self);
  int resortAxis(int a1, int a2, int *a3, int a4);
  uint32_t * groupPrimitives(__m128i a1, int a2, unsigned int *a3, int a4, int a5, unsigned int *a6, uint32_t *a7);
  int split(hkpMoppDefaultSplitter::Self *a1, uint32_t *a2, unsigned int **a3, int a4, int a5);
  int buildTree(hkpMoppDefaultSplitter::Self *a1, int a2, int a3, int a4, int a5, int *a6);
} // namespace hkpMoppDefaultSplitter
namespace hkpMoppEarlyExitObbVirtualMachine {
  int queryOBBOnTree(int a1, uint32_t *a2, uint8_t *a3);
  int generateQueryFromNode(int a1, float *a2, int a3, float *a4, uint32_t *a5);
  hkpMoppEarlyExitObbVirtualMachine::Self * queryObb(hkpMoppEarlyExitObbVirtualMachine::Self *self, const hkpMoppCode::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, float *a5, float *a6);
} // namespace hkpMoppEarlyExitObbVirtualMachine
namespace hkpMoppFindAllVirtualMachine {
  uint8_t * queryOnTree(hkMemoryAllocator::Self **a1, int *a2, uint8_t *a3);
  uint8_t * queryOnTreeRight(hkMemoryAllocator::Self **a1, int *a2, uint8_t *a3);
  uint8_t * queryOnTreeLeft(hkMemoryAllocator::Self **a1, int *a2, uint8_t *a3);
} // namespace hkpMoppFindAllVirtualMachine
namespace hkpMoppKDopGeometriesVirtualMachine {
  void Construct(hkpMoppKDopGeometriesVirtualMachine::Self *self);
  void Destroy(hkpMoppKDopGeometriesVirtualMachine::Self *self);
  uint32_t * pushKDop(uint32_t *a1, char a2, int a3);
  void addHit(hkpMoppKDopGeometriesVirtualMachine::Self *self, unsigned int a2);
  void queryMoppKDopGeometriesRecurse(hkpMoppKDopGeometriesVirtualMachine::Self *a1, int a2, uint8_t *a3);
  void queryMopp(hkpMoppKDopGeometriesVirtualMachine::Self *a1, int a2, uint32_t *a3, int a4);
} // namespace hkpMoppKDopGeometriesVirtualMachine
namespace hkpMoppLongRayVirtualMachine {
  int queryRayOnTree(float a1, float *a2, uint8_t *a3, __m128 *a4, int a5);
  uint8_t * queryLongRay(uint8_t *a1, float a2, int a3, int a4, int a5, int a6);
  int queryLongRay(float a1, int a2, int a3, int a4, int a5, int a6);
} // namespace hkpMoppLongRayVirtualMachine
namespace hkpMoppMediator {
  void Destroy(hkpMoppMediator::Self *self);
  void Destroy_ea1b04ec0(hkpMoppMediator::Self *self);
} // namespace hkpMoppMediator
namespace hkpMoppModifier {
  void Destroy(hkpMoppModifier::Self *self);
  void Destroy_ea1697290(hkpMoppModifier::Self *self);
} // namespace hkpMoppModifier
namespace hkpMoppModifyVirtualMachine {
  bool * queryModicationPointsRecursive(bool *a1, int a2, int *a3, uint8_t *a4, int a5);
  bool * queryAabb(hkpMoppModifyVirtualMachine::Self *self, const hkpMoppCode::Self *a2, const hkAabb::Self *a3, hkpMoppModifier::Self *a4);
} // namespace hkpMoppModifyVirtualMachine
namespace hkpMoppNodeMgr {
  void Destroy(hkpMoppNodeMgr::Self *self);
  void Destroy_ea1b0e120(hkpMoppNodeMgr::Self *self);
} // namespace hkpMoppNodeMgr
namespace hkpMoppObbVirtualMachine {
  int queryAabbOnTree(int *a1, uint32_t *a2, uint8_t *a3, int a4);
  int queryObb(int *a1, int a2, int a3, int a4, float a5, int a6);
  int queryAabb(int *a1, int a2, unsigned int *a3, int a4);
} // namespace hkpMoppObbVirtualMachine
namespace hkpMoppRayBundleVirtualMachine {
  int queryRayOnTree(int a1, float *a2, int a3, int a4, int a5);
  uint32_t * queryRayBundle(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5, int a6, float *a7);
} // namespace hkpMoppRayBundleVirtualMachine
namespace hkpMoppShapeMediator {
  void Destroy(hkpMoppShapeMediator::Self *self);
  void setSplittingPlaneDirections();
  int getPrimitiveProperties(int a1, int a2, uint32_t *a3);
  int getPrimitives(int a1, int *a2);
  uint32_t * splitPrimitive(int a1, uint32_t *a2, int a3, int a4, int a5, uint32_t *a6);
  int getNumPrimitives(hkpMoppShapeMediator::Self *self);
  void Destroy_ea1b04e60(hkpMoppShapeMediator::Self *self);
  void Construct(hkpMoppShapeMediator::Self *self, const hkpShapeContainer::Self *a2);
  float * projectPrimitive(int a1, uint32_t *a2, float *a3, int a4, float *a5, float *a6, int a7, float a8, float a9, float a10, float a11);
  float * projectPrimitives(int a1, float *a2, int a3, int a4, int a5, float *a6, float *a7);
  float * findExtents(int a1, float *a2, int a3, uint32_t *a4, int a5, float *a6, float *a7);
} // namespace hkpMoppShapeMediator
namespace hkpMoppSphereVirtualMachine {
  int querySphereOnTree(hkMemoryAllocator::Self **a1, g4_int128_t *a2, uint8_t *a3);
  int querySphere(int a1, int a2, unsigned int *a3, int a4);
} // namespace hkpMoppSphereVirtualMachine
namespace hkpMoppSplitter {
  namespace hkpMoppSplitParams {
    int Construct(int a1, int a2);
  } // namespace hkpMoppSplitParams
  void Destroy(hkpMoppSplitter::Self *self);
  void Destroy_ea1b0e0c0(hkpMoppSplitter::Self *self);
} // namespace hkpMoppSplitter
namespace hkpMoppUsingFloatAabbVirtualMachine_hkSphere_hkMoppSphereQue_28e2a9 {
  int queryMoppTree(float *a1, int *a2, uint8_t *a3, int a4);
} // namespace hkpMoppUsingFloatAabbVirtualMachine_hkSphere_hkMoppSphereQue_28e2a9
namespace hkpMoppUsingFloatAabbVirtualMachine_hkSphere_hkMoppSphereQue_5b0381 {
  int queryMoppTree(float *a1, int *a2, uint8_t *a3, int a4);
} // namespace hkpMoppUsingFloatAabbVirtualMachine_hkSphere_hkMoppSphereQue_5b0381
namespace hkpMoppUsingFloatAabbVirtualMachine_hkpMoppPlanesQueryInput_c86db8 {
  char queryMoppTree(int a1, int *a2, uint8_t *a3, int a4);
} // namespace hkpMoppUsingFloatAabbVirtualMachine_hkpMoppPlanesQueryInput_c86db8
namespace hkpMoppUsingFloatAabbVirtualMachine_hkpMoppPlanesQueryInput_cdf53b {
  char queryMoppTree(float *a1, int *a2, uint8_t *a3, int a4);
} // namespace hkpMoppUsingFloatAabbVirtualMachine_hkpMoppPlanesQueryInput_cdf53b
namespace hkpMoppUtility {
  hkpMoppMediator::Self * buildCodeInternal(hkpMoppMediator::Self *a1, int a2, hkpMoppCompilerInput::Self *a3, int a4);
  hkpMoppMediator::Self * buildCode(hkpShapeContainer::Self *a1, hkpMoppCompilerInput::Self *a2, int a3);
} // namespace hkpMoppUtility
namespace hkpMotion {
  void * staticClass();
  void Destroy(hkpMotion::Self *self);
  int setMass(hkpMotion::Self *self, float a2);
  hkpMotion::Self * setMassInv(hkpMotion::Self *self, float a2);
  int setMassInv(int a1, uint32_t *a2);
  hkpMotion::Self * setLinearVelocity(hkpMotion::Self *self, const hkVector4f::Self *a2);
  hkpMotion::Self * setAngularVelocity(hkpMotion::Self *self, const hkVector4f::Self *a2);
  hkpMotion::Self * applyLinearImpulse(hkpMotion::Self *self, const hkVector4f::Self *a2);
  hkpMotion::Self * getMotionStateAndVelocitiesAndDeactivationType(hkpMotion::Self *self, hkpMotion::Self *a2);
  int setMass(int *a1, unsigned int *a2);
  int setCenterOfMassInLocal(hkpMotion::Self *self, const hkVector4f::Self *a2);
  int setPosition(hkpMotion::Self *self, const hkVector4f::Self *a2);
  int setRotation(hkpMotion::Self *self, const hkQuaternionf::Self *a2);
  int setPositionAndRotation(hkpMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
  int setTransform(hkpMotion::Self *self, const hkTransformf::Self *a2);
  void Destroy_ea1740150(hkpMotion::Self *self);
  void Construct(hkpMotion::Self *self);
  void Construct(hkpMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3, bool a4);
  long double getMass(hkpMotion::Self *self);
  int approxTransformAt(hkpMotion::Self *self, float a2, hkTransformf::Self *a3);
  int setDeactivationClass(hkpMotion::Self *self, int a2);
  int requestDeactivation(hkpMotion::Self *self);
} // namespace hkpMotion
namespace hkpMotorAction {
  extern uintptr_t Members;
  void * staticClass();
  void Destroy(hkpMotorAction::Self *self);
  int applyAction(int a1, const hkMatrix3f::Self *a2, int a3);
  void Destroy_ea1829300(hkpMotorAction::Self *self);
  void Construct(hkpMotorAction::Self *self, hkpRigidBody::Self *a2, const hkVector4f::Self *a3, float a4, float a5);
  int clone(int a1, int a2, int a3);
} // namespace hkpMotorAction
namespace hkpMountedBallGun {
  void * staticClass();
  void Destroy(hkpMountedBallGun::Self *self);
  void Destroy_ea1848500(hkpMountedBallGun::Self *self);
  uint32_t * fireGun(hkpMountedBallGun::Self *self, hkpWorld::Self *a2, const hkTransformf::Self *a3);
  void Construct(hkpMountedBallGun::Self *self, int a2);
} // namespace hkpMountedBallGun
namespace hkpMouseSpringAction {
  extern uintptr_t s_name;
  void * staticClass();
  hkMatrix3f::Self * applyAction(int a1, int a2);
  void Destroy(hkpMouseSpringAction::Self *self);
  void Destroy_ea1829f60(hkpMouseSpringAction::Self *self);
  void Construct(hkpMouseSpringAction::Self *self, hkpRigidBody::Self *a2);
  hkpMouseSpringAction::Self * clone(uint32_t *a1, int a2, int a3);
  hkStringPtr::Self * Construct(hkpUnaryAction::Self *a1, uint32_t *a2, uint32_t *a3, int a4, int a5, int a6, hkpEntity::Self *a7, int *a8);
  int setMousePosition(hkpMouseSpringAction::Self *self, const hkVector4f::Self *a2);
  hkpMouseSpringAction::Self * setMaxRelativeForce(hkpMouseSpringAction::Self *self, float a2);
  hkpWorld::Self * entityRemovedCallback(hkpMouseSpringAction::Self *self);
} // namespace hkpMouseSpringAction
namespace hkpMovingSurfaceModifierConstraintAtom {
  void * staticClass();
  float * collisionResponseBeginCallback(float *a1, float *a2, int a3, int a4, int a5, float *a6);
  float * collisionResponseEndCallback(float *a1, float *a2, int a3, int a4, int a5, int a6, float *a7);
} // namespace hkpMovingSurfaceModifierConstraintAtom
namespace hkpMultiRayShape {
  namespace Ray {
    void * staticClass();
  } // namespace Ray
  extern uintptr_t Members;
  void * staticClass();
  void castRayWithCollector();
  uint8_t * castRay(uint8_t *a1);
  int getAabb(hkpMultiRayShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  void Destroy(hkpMultiRayShape::Self *self);
  void Destroy_ea16d6a00(hkpMultiRayShape::Self *self);
  void Construct(hkpMultiRayShape::Self *self, const hkpMultiRayShape::Ray::Self *a2, int a3, float a4);
} // namespace hkpMultiRayShape
namespace hkpMultiSphereAgent {
  int cleanup(hkpMultiSphereAgent::Self *self, hkpConstraintOwner::Self *a2);
  void Destroy(hkpMultiSphereAgent::Self *self);
  void Destroy_ea16cf230(hkpMultiSphereAgent::Self *self);
  uint32_t * staticGetClosestPoints(int *a1, int a2, uint32_t *a3, int a4);
  int linearCast(int a1, int *a2, int a3, int a4, int a5, int a6);
  uint32_t * staticLinearCast(int *a1, int a2, uint32_t *a3, int a4, int a5);
  uint32_t * getClosestPoints(int a1, int *a2, int a3, int a4, int a5);
  uint32_t * staticGetPenetrations(int *a1, int a2, uint32_t *a3, int a4);
  uint32_t * getPenetrations(int a1, int *a2, int a3, int a4, uint8_t *a5);
  uint32_t * processCollision(int a1, int *a2, int a3, int a4, int a5);
  int registerAgent(hkpMultiSphereAgent::Self *self);
  float * Construct(uint32_t *a1, int *a2, int a3, uint32_t *a4, int a5);
  uint32_t * createListAAgent(int *a1, int a2, uint32_t *a3, int a4);
  uint32_t * createListBAgent(int a1, int *a2, uint32_t *a3, int a4);
} // namespace hkpMultiSphereAgent
namespace hkpMultiSphereShape {
  extern uintptr_t Members;
  void * staticClass();
  int getNumCollisionSpheres(hkpMultiSphereShape::Self *self);
  hkSphere::Self * getCollisionSpheres(hkpMultiSphereShape::Self *self, hkSphere::Self *a2);
  void Destroy(hkpMultiSphereShape::Self *self);
  void Destroy_ea16c2280(hkpMultiSphereShape::Self *self);
  char * castRay(char *a1, int a2, float *a3, int a4);
  hkAabb::Self * getAabb(hkpMultiSphereShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  int castRayWithCollector(int a1, float *a2, int a3, void (***a4)(uint32_t, int, float *));
  void Construct(hkpMultiSphereShape::Self *self, const hkVector4f::Self *a2, int a3);
} // namespace hkpMultiSphereShape
namespace hkpMultiSphereTriangleAgent {
  int cleanup(hkpMultiSphereTriangleAgent::Self *self, hkpConstraintOwner::Self *a2);
  void Destroy(hkpMultiSphereTriangleAgent::Self *self);
  void Destroy_ea16db8b0(hkpMultiSphereTriangleAgent::Self *self);
  uint32_t * createMultiSphereTriangleAgent(int a1, uint32_t *a2, int a3, int a4);
  uint32_t * createTriangleMultiSphereAgent(uint32_t *a1, int a2, int a3, int a4);
  int getPenetrations(int a1, int *a2, float **a3, int a4, int a5);
  int staticGetPenetrations(int *a1, float **a2, int a3, int a4);
  int staticGetClosestPoints(int *a1, float **a2, int a3, int a4);
  int getClosestPoints(int a1, int *a2, float **a3, int a4, int a5);
  int processCollision(int a1, int *a2, float **a3, int a4, int *a5);
  int registerAgent(hkpMultiSphereTriangleAgent::Self *self);
} // namespace hkpMultiSphereTriangleAgent
namespace hkpMultithreadConfig {
  void Construct(hkpMultithreadConfig::Self *self);
} // namespace hkpMultithreadConfig
namespace hkpNamedMeshMaterial {
  void * staticClass();
} // namespace hkpNamedMeshMaterial
namespace hkpNullAgent {
  void getPenetrations();
  void getClosestPoints();
  void linearCast();
  void processCollision();
  void cleanup();
  void Destroy(hkpNullAgent::Self *self);
  void Destroy_ea1711960(hkpNullAgent::Self *self);
  void Construct(hkpNullAgent::Self *self);
  void staticGetClosestPoints();
  void staticGetPenetrations();
  void staticLinearCast();
  void * createNullAgent();
  void * getNullAgent();
} // namespace hkpNullAgent
namespace hkpNullBroadPhaseListener {
  void addCollisionPair();
  void removeCollisionPair();
  void Destroy(hkpNullBroadPhaseListener::Self *self);
  void Destroy_ea1aed260(hkpNullBroadPhaseListener::Self *self);
} // namespace hkpNullBroadPhaseListener
namespace hkpNullCollisionFilter {
  void * staticClass();
  hkpNullCollisionFilter::Self * isCollisionEnabled(hkpNullCollisionFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3);
  uint8_t * isCollisionEnabled(uint8_t *a1);
  uint8_t * isCollisionEnabled_ea1693520(uint8_t *a1);
  uint8_t * isCollisionEnabled_ea1693540(uint8_t *a1);
  uint8_t * isCollisionEnabled_ea1693560(uint8_t *a1);
  void Destroy(hkpNullCollisionFilter::Self *self);
  void Destroy_ea1693610(hkpNullCollisionFilter::Self *self);
} // namespace hkpNullCollisionFilter
namespace hkpNullContactMgr {
  int addContactPointImpl();
  void removeContactPointImpl();
  void processContactImpl();
  int addToiImpl();
  void removeToiImpl();
  hkpNullContactMgr::Self * reserveContactPointsImpl(hkpNullContactMgr::Self *self, int a2);
  void cleanup();
  void Destroy(hkpNullContactMgr::Self *self);
  void Destroy_ea17333f0(hkpNullContactMgr::Self *self);
} // namespace hkpNullContactMgr
namespace hkpNullContactMgrFactory {
  int createContactMgr(int a1);
  void Destroy(hkpNullContactMgrFactory::Self *self);
  void Destroy_ea1733450(hkpNullContactMgrFactory::Self *self);
} // namespace hkpNullContactMgrFactory
namespace hkpOverwritePivotConstraintAtom {
  void * staticClass();
} // namespace hkpOverwritePivotConstraintAtom
namespace hkpPairCollisionFilter {
  namespace MapPairFilterKeyOverrideType {
    void * staticClass();
  } // namespace MapPairFilterKeyOverrideType
  struct PairFilterKey;
  struct PairFilterPointerMapOperations;
  void * staticClass();
  bool * isCollisionEnabled(bool *a1, int a2, int a3, int a4, int a5, int a6, int a7);
  bool * isCollisionEnabled_ea17613b0(bool *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
  bool * isCollisionEnabled_ea1761440(bool *a1, int a2, int a3, int a4, int a5);
  bool * isCollisionEnabled_ea17614b0(bool *a1, int a2, int a3, int a4);
  void Destroy(hkpPairCollisionFilter::Self *self);
  void Destroy_ea1761690(hkpPairCollisionFilter::Self *self);
  hkpPairCollisionFilter::Self * isCollisionEnabled(hkpPairCollisionFilter::Self *self, const hkpEntity::Self *a2, const hkpEntity::Self *a3, const hkpEntity::Self *a4);
  hkpPairCollisionFilter::Self * isCollisionEnabled(hkpPairCollisionFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, int a4);
  int clearAll(hkpPairCollisionFilter::Self *self);
  int enableCollisionsBetween(hkpPairCollisionFilter::Self *self, const hkpEntity::Self *a2, const hkpEntity::Self *a3);
  int disableCollisionsBetween(hkpPairCollisionFilter::Self *self, const hkpEntity::Self *a2, const hkpEntity::Self *a3);
} // namespace hkpPairCollisionFilter
namespace hkpPairGetClosestPointsJob {
  void setRunsOnSpuOrPpu();
} // namespace hkpPairGetClosestPointsJob
namespace hkpPairLinearCastJob {
  void setRunsOnSpuOrPpu();
} // namespace hkpPairLinearCastJob
namespace hkpParametricCurve {
  void Destroy(hkpParametricCurve::Self *self);
  void Destroy_ea1712290(hkpParametricCurve::Self *self);
  void * staticClass();
} // namespace hkpParametricCurve
namespace hkpPhantom {
  extern uintptr_t Members;
  void updateShapeCollectionFilter();
  int deallocateInternalArrays(hkpPhantom::Self *self);
  int removeNullOverlapListeners(hkpPhantom::Self *self);
  int removeNullPhantomListeners(hkpPhantom::Self *self);
  int firePhantomDeleted(hkpPhantom::Self *self);
  void Destroy(hkpPhantom::Self *self);
  void Destroy_ea172e190(hkpPhantom::Self *self);
  int firePhantomRemoved(hkpPhantom::Self *self);
  int firePhantomAdded(hkpPhantom::Self *self);
  int firePhantomShapeSet(hkpPhantom::Self *self);
  unsigned int setBoundingVolumeData(hkpPhantom::Self *self, const hkAabb::Self *a2);
  int updateBroadPhase(hkpPhantom::Self *self, const hkAabb::Self *a2);
  int addPhantomListener(hkpPhantom::Self *self, hkpPhantomListener::Self *a2);
  int removePhantomListener(hkpPhantom::Self *self, hkpPhantomListener::Self *a2);
  int addPhantomOverlapListener(hkpPhantom::Self *self, hkpPhantomOverlapListener::Self *a2);
  int removePhantomOverlapListener(hkpPhantom::Self *self, hkpPhantomOverlapListener::Self *a2);
  void * staticClass();
} // namespace hkpPhantom
namespace hkpPhantomAgent {
  int cleanup(hkpPhantomAgent::Self *self);
  void processCollision();
  int getPenetrations(int a1, int a2, int a3, int a4, int a5);
  int staticGetPenetrations(int a1, int a2, int a3, int a4);
  void getClosestPoints();
  void staticGetClosestPoints();
  void linearCast();
  void staticLinearCast();
  void Destroy(hkpPhantomAgent::Self *self);
  void Destroy_ea16b62f0(hkpPhantomAgent::Self *self);
  int registerAgent(hkpPhantomAgent::Self *self);
  void Construct(hkpPhantomAgent::Self *self, const hkpCdBody::Self *a2, const hkpCdBody::Self *a3, hkpContactMgr::Self *a4);
  hkpPhantomAgent::Self * createPhantomAgent(const hkpCdBody::Self *a1, const hkpCdBody::Self *a2, int a3, hkpContactMgr::Self *a4);
  int createNoPhantomAgent(uint32_t *a1, uint32_t *a2, int a3);
} // namespace hkpPhantomAgent
namespace hkpPhantomBroadPhaseListener {
  int addCollisionPair(int a1, uint32_t *a2);
  int removeCollisionPair(int a1, uint32_t *a2);
  void Destroy(hkpPhantomBroadPhaseListener::Self *self);
  void Destroy_ea1776020(hkpPhantomBroadPhaseListener::Self *self);
} // namespace hkpPhantomBroadPhaseListener
namespace hkpPhantomCallbackShape {
  void * staticClass();
} // namespace hkpPhantomCallbackShape
namespace hkpPhantomListener {
  void Destroy(hkpPhantomListener::Self *self);
  void phantomAddedCallback();
  void phantomRemovedCallback();
  int phantomShapeSetCallback(hkpPhantomListener::Self *self, hkpPhantom::Self *a2);
  void phantomDeletedCallback();
  void Destroy_ea182c980(hkpPhantomListener::Self *self);
} // namespace hkpPhantomListener
namespace hkpPhantomOverlapListener {
  void Destroy(hkpPhantomOverlapListener::Self *self);
  void Destroy_ea172bc20(hkpPhantomOverlapListener::Self *self);
} // namespace hkpPhantomOverlapListener
namespace hkpPhysicsContextWorldListener {
  void Destroy(hkpPhysicsContextWorldListener::Self *self);
  void Destroy_ea18468b0(hkpPhysicsContextWorldListener::Self *self);
} // namespace hkpPhysicsContextWorldListener
namespace hkpPhysicsData {
  extern uintptr_t Members;
  void * staticClass();
  void Destroy(hkpPhysicsData::Self *self);
  void Destroy_ea1845170(hkpPhysicsData::Self *self);
  void Construct(hkpPhysicsData::Self *self);
  int populateFromWorld(hkpPhysicsData::Self *self, const hkpWorld::Self *a2, int a3);
  hkpAgentRegisterUtil::Self ** createWorld(int a1, char a2);
  int splitPhysicsSystems(uint32_t *a1, int a2);
  int findPhysicsSystemByName(hkpPhysicsData::Self *self, char *a2);
  int findRigidBodyByName(hkpPhysicsData::Self *self, char *a2);
} // namespace hkpPhysicsData
namespace hkpPhysicsSystem {
  extern uintptr_t Members;
  void * staticClass();
  hkpPhysicsSystem::Self * hasContacts(hkpPhysicsSystem::Self *self);
  void Construct(hkpPhysicsSystem::Self *self);
  int clone(int a1, int a2);
  int removeAll(hkpPhysicsSystem::Self *self);
  void Destroy(hkpPhysicsSystem::Self *self);
  void Destroy_ea1764600(hkpPhysicsSystem::Self *self);
  int copy(hkpPhysicsSystem::Self *self, const hkpPhysicsSystem::Self *a2);
  int addRigidBody(hkpPhysicsSystem::Self *self, hkpRigidBody::Self *a2);
  int addPhantom(hkpPhysicsSystem::Self *self, hkpPhantom::Self *a2);
  int addConstraint(hkpPhysicsSystem::Self *self, hkpConstraintInstance::Self *a2);
  int addAction(hkpPhysicsSystem::Self *self, hkpAction::Self *a2);
  int removeRigidBody(hkpPhysicsSystem::Self *self, int a2);
  int removePhantom(hkpPhysicsSystem::Self *self, int a2);
  int removeConstraint(hkpPhysicsSystem::Self *self, int a2);
  int removeAction(hkpPhysicsSystem::Self *self, int a2);
  int removeNullPhantoms(hkpPhysicsSystem::Self *self);
  float * transform(hkpPhysicsSystem::Self *self, const hkTransformf::Self *a2);
} // namespace hkpPhysicsSystem
namespace hkpPhysicsSystemWithContacts {
  extern uintptr_t Members;
  void * staticClass();
  hkpPhysicsSystemWithContacts::Self * hasContacts(hkpPhysicsSystemWithContacts::Self *self);
  int clone();
  void Destroy(hkpPhysicsSystemWithContacts::Self *self);
  void Destroy_ea182c410(hkpPhysicsSystemWithContacts::Self *self);
  unsigned int copy(hkpPhysicsSystemWithContacts::Self *self, const hkpPhysicsSystemWithContacts::Self *a2);
  int addContact(hkpPhysicsSystemWithContacts::Self *self, hkpSerializedAgentNnEntry::Self *a2);
  int removeContact(hkpPhysicsSystemWithContacts::Self *self, int a2);
} // namespace hkpPhysicsSystemWithContacts
namespace hkpPointToPathConstraintData {
  extern uintptr_t Members;
  void * staticClass();
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
  hkpPointToPathConstraintData::Self * isValid(hkpPointToPathConstraintData::Self *self, int a2);
  int getType();
  void Destroy(hkpPointToPathConstraintData::Self *self);
  void Destroy_ea17219b0(hkpPointToPathConstraintData::Self *self);
  int buildJacobian(int a1, int a2, int a3);
  void Construct(hkpPointToPathConstraintData::Self *self);
  int setPath(hkpPointToPathConstraintData::Self *self, hkpParametricCurve::Self *a2);
  const hkTransformf::Self * calcPivot(hkpPointToPathConstraintData::Self *self, const hkTransformf::Self *a2, hkVector4f::Self *a3);
  int setInWorldSpace(hkpPointToPathConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, hkpParametricCurve::Self *a5, const hkTransformf::Self *a6, int a7, float a8, float a9, float a10, int a11, float a12, float a13, float a14, int a15, char a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, float a48, float a49, float a50, int a51, float a52, float a53, float a54, int a55, float a56, float a57, float a58, int a59, const hkVector4f::Self *a60, hkpParametricCurve::Self *a61, const hkTransformf::Self *a62, int a63);
  int setInBodySpace(hkpPointToPathConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, hkpParametricCurve::Self *a4);
} // namespace hkpPointToPathConstraintData
namespace hkpPointToPlaneConstraintData {
  namespace Atoms {
    void * staticClass();
  } // namespace Atoms
  void * staticClass();
  int64_t getRuntimeInfo(int a1, char a2, uint64_t *a3);
  int getType();
  void Destroy(hkpPointToPlaneConstraintData::Self *self);
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  hkpPointToPlaneConstraintData::Self * isValid(hkpPointToPlaneConstraintData::Self *self, int a2);
  void Destroy_ea1725710(hkpPointToPlaneConstraintData::Self *self);
  void Construct(hkpPointToPlaneConstraintData::Self *self);
  char * setInWorldSpace(hkpPointToPlaneConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
  char * setInBodySpace(hkpPointToPlaneConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
} // namespace hkpPointToPlaneConstraintData
namespace hkpPositionConstraintMotor {
  void * staticClass();
  void Destroy(hkpPositionConstraintMotor::Self *self);
  void Destroy_ea171b4b0(hkpPositionConstraintMotor::Self *self);
  int clone(hkpPositionConstraintMotor::Self *self);
  void Construct(hkpPositionConstraintMotor::Self *self);
} // namespace hkpPositionConstraintMotor
namespace hkpPoweredChainData {
  namespace ConstraintInfo {
    void * staticClass();
  } // namespace ConstraintInfo
  void * staticClass();
  hkpPoweredChainData::Self * isValid(hkpPoweredChainData::Self *self);
  int getNumConstraintInfos(hkpPoweredChainData::Self *self);
  int getSolverResults(int a1, int a2);
  int getType();
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  int getRuntimeInfo(int a1, int a2, uint32_t *a3);
  void Destroy(hkpPoweredChainData::Self *self);
  void Destroy_ea1b036f0(hkpPoweredChainData::Self *self);
  int buildJacobian(int a1, int a2, int *a3);
  void Construct(hkpPoweredChainData::Self *self);
  hkpBridgeConstraintAtom::Self * Construct(hkpConstraintData::Self **a1, int a2);
  int addConstraintInfoInBodySpace(hkpPoweredChainData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkQuaternionf::Self *a4, hkpConstraintMotor::Self *a5, hkpConstraintMotor::Self *a6, hkpConstraintMotor::Self *a7);
  uint8_t * enableMotor(hkpPoweredChainData::Self *self, hkpConstraintChainInstance::Self *a2, char a3);
  uint8_t * disableMotor(hkpPoweredChainData::Self *self, hkpConstraintChainInstance::Self *a2, char a3);
} // namespace hkpPoweredChainData
namespace hkpPoweredChainMapper {
  namespace LinkInfo {
    void * staticClass();
  } // namespace LinkInfo
  namespace Target {
    void * staticClass();
  } // namespace Target
  void * staticClass();
  void Destroy(hkpPoweredChainMapper::Self *self);
  void Destroy_ea18491d0(hkpPoweredChainMapper::Self *self);
  int getMotors(int a1, int a2, int a3, hkMemoryAllocator::Self *a4);
  int setForceLimits(hkpPoweredChainMapper::Self *self, int a2, int a3, float a4, float a5);
  uint32_t * setMotors(hkpPoweredChainMapper::Self *self, int a2, int a3, hkpConstraintMotor::Self *a4);
  int setTargetOrientation(hkpPoweredChainMapper::Self *self, int a2, const hkQuaternionf::Self *a3);
  uint32_t * buildChainMapper(int16_t a1, hkpConstraintInstance::Self *a2, int *a3, hkMemoryAllocator::Self *a4);
} // namespace hkpPoweredChainMapper
namespace hkpPredGskfAgent {
  void Destroy(hkpPredGskfAgent::Self *self);
  void Destroy_ea16d6e00(hkpPredGskfAgent::Self *self);
  hkpGskfAgent::Self * createPredGskfAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, hkpContactMgr::Self *a4);
  int processCollision(int a1, const hkTransformf::Self *a2, int a3, int a4, uint32_t *a5);
  int registerAgent(hkpPredGskfAgent::Self *self);
} // namespace hkpPredGskfAgent
namespace hkpPrismaticConstraintData {
  namespace Atoms {
    void * staticClass();
    int Construct(int a1, int a2);
  } // namespace Atoms
  void * staticClass();
  uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
  int getType();
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  hkpPrismaticConstraintData::Self * isValid(hkpPrismaticConstraintData::Self *self, float *a2);
  void Destroy(hkpPrismaticConstraintData::Self *self);
  void Destroy_ea1727e00(hkpPrismaticConstraintData::Self *self);
  void Construct(hkpPrismaticConstraintData::Self *self);
  const hkTransformf::Self * setInWorldSpace(hkpPrismaticConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
  hkpPrismaticConstraintData::Self * setInBodySpace(hkpPrismaticConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7);
  int setMotor(hkpPrismaticConstraintData::Self *self, hkpConstraintMotor::Self *a2);
  uint32_t * setMotorEnabled(int a1, uint32_t *a2, char a3);
} // namespace hkpPrismaticConstraintData
namespace hkpProjectileGun {
  void * staticClass();
  void onGunFired();
  int stepGun(hkpProjectileGun::Self *self, float a2, hkpWorld::Self *a3, const hkpRigidBody::Self *a4, const hkTransformf::Self *a5, bool a6, bool a7);
  hkpProjectileGun::Self * fireGun(hkpProjectileGun::Self *self, hkpWorld::Self *a2, const hkTransformf::Self *a3);
  int Construct(hkpFirstPersonGun::Self *a1, int a2, int a3);
  int clearProjectiles(hkpProjectileGun::Self *self);
  int reset(hkpProjectileGun::Self *self);
  void Destroy(hkpProjectileGun::Self *self);
  void Destroy_ea184e8a0(hkpProjectileGun::Self *self);
  int destroyAgedProjectiles(hkpProjectileGun::Self *self, float a2);
  hkpGunProjectile::Self * updateProjectiles(hkpProjectileGun::Self *self, float a2);
  int clearHitProjectiles(hkpProjectileGun::Self *self);
  void removeDestroyedProjectiles(hkpProjectileGun::Self *self);
  void onUpdate(hkpProjectileGun::Self *self, float a2);
  hkpEntity::Self * addProjectile(hkpProjectileGun::Self *self, hkpGunProjectile::Self *a2);
  int getFirstActiveProjectile(hkpProjectileGun::Self *self);
} // namespace hkpProjectileGun
namespace hkpPulleyConstraintAtom {
  void * staticClass();
} // namespace hkpPulleyConstraintAtom
namespace hkpPulleyConstraintData {
  namespace Atoms {
    void * staticClass();
  } // namespace Atoms
  void * staticClass();
  int64_t getRuntimeInfo(int a1, char a2, uint64_t *a3);
  hkpPulleyConstraintData::Self * isValid(hkpPulleyConstraintData::Self *self, int a2);
  int getType();
  void Destroy(hkpPulleyConstraintData::Self *self);
  int getConstraintInfo(int a1, int a2);
  void Destroy_ea171b6f0(hkpPulleyConstraintData::Self *self);
  void Construct(hkpPulleyConstraintData::Self *self);
} // namespace hkpPulleyConstraintData
namespace hkpRackAndPinionConstraintAtom {
  void * staticClass();
} // namespace hkpRackAndPinionConstraintAtom
namespace hkpRackAndPinionConstraintData {
  namespace Atoms {
    void * staticClass();
  } // namespace Atoms
  void * staticClass();
  int getType();
  uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
  void Destroy(hkpRackAndPinionConstraintData::Self *self);
  hkpRackAndPinionConstraintData::Self * isValid(hkpRackAndPinionConstraintData::Self *self, float *a2);
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  void Destroy_ea17246f0(hkpRackAndPinionConstraintData::Self *self);
  void Construct(hkpRackAndPinionConstraintData::Self *self);
  const hkTransformf::Self * setInWorldSpace(int a1, hkTransformf::Self *a2, hkTransformf::Self *a3, hkVector4f::Self *a4, int a5, int a6, int a7, int a8);
  int setInBodySpace(int a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, int a6, int a7);
} // namespace hkpRackAndPinionConstraintData
namespace hkpRagdollConstraintData {
  namespace Atoms {
    void * staticClass();
    int Construct(int a1, int a2);
  } // namespace Atoms
  int Construct(int a1, int a2);
  void * staticClass();
  hkpRagdollConstraintData::Self * setBreachImpulse(hkpRagdollConstraintData::Self *self, float a2);
  long double getBreachImpulse(hkpRagdollConstraintData::Self *self);
  int setBodyToNotify(hkpRagdollConstraintData::Self *self, char a2);
  int getNotifiedBodyIndex(hkpRagdollConstraintData::Self *self);
  uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
  int getType();
  int setSolvingMethod(int a1, int a2);
  hkpRagdollConstraintData::Self * getInertiaStabilizationFactor(hkpRagdollConstraintData::Self *self, float *a2, float *a3);
  hkpRagdollConstraintData::Self * setInertiaStabilizationFactor(hkpRagdollConstraintData::Self *self, float a2, float a3);
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  hkpRagdollConstraintData::Self * isValid(hkpRagdollConstraintData::Self *self, int a2);
  void Destroy(hkpRagdollConstraintData::Self *self);
  void Destroy_ea1726690(hkpRagdollConstraintData::Self *self);
  int setInWorldSpace(hkpRagdollConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6);
  hkpRagdollConstraintData::Self * setInBodySpace(hkpRagdollConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7);
  hkpRagdollConstraintData::Self * setMaxFrictionTorque(hkpRagdollConstraintData::Self *self, float a2);
  int setConeLimitStabilization(int a1, int a2, char a3);
  void Construct(hkpRagdollConstraintData::Self *self);
  hkVector4f::Self * setAsymmetricConeAngle(hkpRagdollConstraintData::Self *self, float a2, float a3);
  hkMatrix3f::Self * getConstraintFrameA(hkpRagdollConstraintData::Self *self, hkMatrix3f::Self *a2);
  hkMatrix3f::Self * getConstraintFrameB(hkpRagdollConstraintData::Self *self, hkMatrix3f::Self *a2);
  hkMatrix3f::Self * setTarget(hkpRagdollConstraintData::Self *self, const hkMatrix3f::Self *a2);
  hkMatrix3f::Self * setTargetRelativeOrientationOfBodies(hkpRagdollConstraintData::Self *self, const hkRotationf::Self *a2);
  hkMatrix3f::Self * getTarget(hkpRagdollConstraintData::Self *self, hkMatrix3f::Self *a2);
  int getTwistMotor(hkpRagdollConstraintData::Self *self);
  int setMotor(int a1, int a2, int a3);
  int setTwistMotor(hkpRagdollConstraintData::Self *self, hkpConstraintMotor::Self *a2);
  int getConeMotor(hkpRagdollConstraintData::Self *self);
  int setConeMotor(hkpRagdollConstraintData::Self *self, hkpConstraintMotor::Self *a2);
  int getPlaneMotor(hkpRagdollConstraintData::Self *self);
  int setPlaneMotor(hkpRagdollConstraintData::Self *self, hkpConstraintMotor::Self *a2);
  uint32_t * setMotorsEnabled(int a1, uint32_t *a2, char a3);
} // namespace hkpRagdollConstraintData
namespace hkpRagdollLimitsData {
  namespace Atoms {
    void * staticClass();
  } // namespace Atoms
  void * staticClass();
  uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
  int getType();
  void Destroy(hkpRagdollLimitsData::Self *self);
  int getConstraintInfo(int a1, int a2);
  hkpRagdollLimitsData::Self * isValid(hkpRagdollLimitsData::Self *self, float *a2);
  void Destroy_ea1714790(hkpRagdollLimitsData::Self *self);
  hkpRagdollLimitsData::Self * setInWorldSpace(hkpRagdollLimitsData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
  hkpRagdollLimitsData::Self * setInBodySpace(hkpRagdollLimitsData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
  int setConeLimitStabilization(int a1, int a2, char a3);
  void Construct(hkpRagdollLimitsData::Self *self);
  hkMatrix3f::Self * getConstraintFrameA(hkpRagdollLimitsData::Self *self, hkMatrix3f::Self *a2);
  hkMatrix3f::Self * getConstraintFrameB(hkpRagdollLimitsData::Self *self, hkMatrix3f::Self *a2);
} // namespace hkpRagdollLimitsData
namespace hkpRagdollMotorConstraintAtom {
  void * staticClass();
} // namespace hkpRagdollMotorConstraintAtom
namespace hkpRayCollidableFilter {
  void * staticClass();
} // namespace hkpRayCollidableFilter
namespace hkpRayHitCollector {
  int shapeKeysFromCdBody(hkpRayHitCollector::Self *self, unsigned int *a2, int a3);
} // namespace hkpRayHitCollector
namespace hkpRayShapeCollectionFilter {
  void * staticClass();
} // namespace hkpRayShapeCollectionFilter
namespace hkpRejectChassisListener {
  void Destroy(hkpRejectChassisListener::Self *self);
  int collidableAddedCallback(int a1, int a2);
  void collidableRemovedCallback();
  void Destroy_ea1868a10(hkpRejectChassisListener::Self *self);
  void * staticClass();
} // namespace hkpRejectChassisListener
namespace hkpRemoveTerminalsMoppModifier {
  extern uintptr_t Members;
  void * staticClass();
  hkpRemoveTerminalsMoppModifier::Self * shouldTerminalBeRemoved(hkpRemoveTerminalsMoppModifier::Self *self, unsigned int a2, const unsigned int *a3);
  void Destroy(hkpRemoveTerminalsMoppModifier::Self *self);
  int addTerminalRemoveInfo(hkpRemoveTerminalsMoppModifier::Self *self, int a2);
  void Destroy_ea16b4300(hkpRemoveTerminalsMoppModifier::Self *self);
  void Construct(hkpRemoveTerminalsMoppModifier::Self *self, const hkpMoppCode::Self *a2, const hkpShapeContainer::Self *a3, const hkArray<unsigned int, hkContainerHeapAllocator::Self> *a4, int a5, int a6, int a7, float a8, float a9, float a10, float a11, float a12, float a13, float a14, float a15, float a16, float a17, float a18, float a19, float a20, float a21, float a22, float a23);
  void Construct(hkpRemoveTerminalsMoppModifier::Self *self, const hkpMoppCode::Self *a2, const hkAabb::Self *a3, const hkArray<unsigned int, hkContainerHeapAllocator::Self> *a4);
  uint8_t * applyRemoveTerminals(hkpRemoveTerminalsMoppModifier::Self *self, hkpMoppCode::Self *a2);
  int undoRemoveTerminals(hkpRemoveTerminalsMoppModifier::Self *self, hkpMoppCode::Self *a2);
} // namespace hkpRemoveTerminalsMoppModifier
namespace hkpRemoveTerminalsMoppModifier2 {
  int64_t shouldTerminalBeRemoved(hkpRemoveTerminalsMoppModifier2::Self *self, unsigned int a2, const unsigned int *a3);
  void Destroy(hkpRemoveTerminalsMoppModifier2::Self *self);
  void Destroy_ea16b4280(hkpRemoveTerminalsMoppModifier2::Self *self);
  void Construct(hkpRemoveTerminalsMoppModifier2::Self *self, const hkpMoppCode::Self *a2, const hkBitField::Self *a3);
} // namespace hkpRemoveTerminalsMoppModifier2
namespace hkpReorientAction {
  void * staticClass();
  int applyAction(int a1, int a2);
  void Destroy(hkpReorientAction::Self *self);
  void Destroy_ea1846fc0(hkpReorientAction::Self *self);
  void Construct(hkpReorientAction::Self *self);
  void Construct(hkpReorientAction::Self *self, hkpRigidBody::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, float a5, float a6);
  hkpReorientAction::Self * clone(int a1, int a2, int a3);
} // namespace hkpReorientAction
namespace hkpReportContactMgr {
  namespace Factory {
    void Destroy(hkpReportContactMgr::Factory::Self *self);
    void Destroy_ea1777f70(hkpReportContactMgr::Factory::Self *self);
    hkpReportContactMgr::Self * createContactMgr(int a1, int a2, int a3);
    hkpReportContactMgr::Factory::Self * Construct(hkpReportContactMgr::Factory::Self *self, hkpWorld::Self *a2);
  } // namespace Factory
  hkpReportContactMgr::Self * reserveContactPointsImpl(hkpReportContactMgr::Self *self, int a2);
  hkpReportContactMgr::Self * cleanup(hkpReportContactMgr::Self *self);
  int getType();
  void Destroy(hkpReportContactMgr::Self *self);
  int removeContactPointImpl(hkpReportContactMgr::Self *self, uint16_t a2, hkpConstraintOwner::Self *a3);
  int confirmToi(int a1, uint32_t *a2, char a3);
  uint32_t * processContactImpl(int a1, int a2, int a3, int a4, uint32_t *a5);
  void Destroy_ea1777fd0(hkpReportContactMgr::Self *self);
  uint32_t * removeToiImpl(int a1, int a2, int a3);
  int addToiImpl(int *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int *a9, uint8_t *a10);
  int addContactPointImpl(int a1, int a2, int a3, int a4, int a5, int a6, float *a7);
  void Construct(hkpReportContactMgr::Self *self, hkpWorld::Self *a2, hkpRigidBody::Self *a3, hkpRigidBody::Self *a4);
} // namespace hkpReportContactMgr
namespace hkpResponseModifier {
  extern const uint16_t tableOfAdditionalSchemaSizes[8];
  int setInvMassScalingForContact(hkpResponseModifier::Self *self, hkpDynamicsContactMgr::Self *a3, hkpRigidBody::Self *a4, hkpRigidBody::Self *a5, hkpConstraintOwner::Self *a6, const hkVector4f::Self *a7);
  int setInvMassScalingForContact(hkpResponseModifier::Self *self, hkpDynamicsContactMgr::Self *a3, hkpRigidBody::Self *a4, hkpConstraintOwner::Self *a5);
  int setCenterOfMassDisplacementForContact(hkpResponseModifier::Self *self, hkpDynamicsContactMgr::Self *a3, hkpRigidBody::Self *a4, hkpRigidBody::Self *a5, hkpConstraintOwner::Self *a6, const hkVector4f::Self *a7);
  int setImpulseScalingForContact(hkpResponseModifier::Self *self, hkpDynamicsContactMgr::Self *a3, hkpRigidBody::Self *a4, hkpRigidBody::Self *a5, float a6, float a7);
  int clearSurfaceVelocity(hkpResponseModifier::Self *self, hkpDynamicsContactMgr::Self *a3);
  int setLowSurfaceViscosity(hkpResponseModifier::Self *self, hkpDynamicsContactMgr::Self *a3);
  int disableConstraint(hkpConstraintOwner::Self **self, hkpConstraintInstance::Self *a3);
  int enableConstraint(hkpResponseModifier::Self *self, hkpConstraintInstance::Self *a3);
} // namespace hkpResponseModifier
namespace hkpRigidBody {
  void * staticClass();
  char * getMotionState(hkpRigidBody::Self *self);
  void Destroy(hkpRigidBody::Self *self);
  void Destroy_ea175b9a0(hkpRigidBody::Self *self);
  int updateCachedShapeInfo(hkpRigidBody::Self *self, const hkpShape::Self *a2, hkVector4f::Self *a3, float a4, float a5, float a6, float a7);
  int setShape(hkpRigidBody::Self *self, const hkpShape::Self *a2);
  int updateShape(hkpRigidBody::Self *a1, int a2);
  hkUFloat8::Self * createDynamicRigidMotion(int a1, hkVector4f::Self *a2, hkQuaternionf::Self *a3, int a4, float *a5, int a6, int a7, int a8, hkpMotion::Self *a9);
  int setMotionType(hkpWorld::Self *a1, int a2, hkpEntity::Self *a3, int a4);
  int setCenterOfMassLocal(hkpRigidBody::Self *self, const hkVector4f::Self *a2);
  bool isDeactivationEnabled(hkpRigidBody::Self *self);
  void enableDeactivation(hkpRigidBody::Self *self, bool a2);
  void Construct(hkpRigidBody::Self *self, const hkpRigidBodyCinfo::Self *a2);
  int getCinfo(hkpRigidBody::Self *self, hkpRigidBodyCinfo::Self *a2);
  int * clone(hkpRigidBody::Self *self);
  int getStoredDynamicMotion(hkpRigidBody::Self *self);
  int getStoredDynamicMotion_ea175cef0(hkpRigidBody::Self *self);
  hkpEntity::Self * updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkpRigidBody::Self *self);
  hkpEntity::Self * setPosition(hkpRigidBody::Self *self, const hkVector4f::Self *a2);
  hkpEntity::Self * setRotation(hkpRigidBody::Self *self, const hkQuaternionf::Self *a2);
  hkpEntity::Self * setPositionAndRotation(hkpRigidBody::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
  hkpEntity::Self * setTransform(hkpRigidBody::Self *self, const hkTransformf::Self *a2);
  int setMass(hkpRigidBody::Self *self, float a2);
  int setMassInv(hkpRigidBody::Self *self, float a2);
  hkpRigidBody::Self * setFriction(hkpRigidBody::Self *self, float a2);
  hkpRigidBody::Self * setRollingFrictionMultiplier(hkpRigidBody::Self *self, float a2);
  hkpRigidBody::Self * setRestitution(hkpRigidBody::Self *self, float a2);
  int setInertiaLocal(hkpRigidBody::Self *self, const hkMatrix3f::Self *a2);
  int setInertiaInvLocal(hkpRigidBody::Self *self, const hkMatrix3f::Self *a2);
  hkpEntity::Self * setPositionAndRotationAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
  int setLinearVelocityAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2);
  int setAngularVelocityAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2);
  int applyLinearImpulseAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2);
  int applyPointImpulseAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
  int applyAngularImpulseAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2);
  hkpRigidBody::Self * checkPerformance(hkpRigidBody::Self *self, int a2);
} // namespace hkpRigidBody
namespace hkpRigidBodyCinfo {
  void Construct(hkpRigidBodyCinfo::Self *self);
  hkpRigidBodyCinfo::Self * setMassProperties(hkpRigidBodyCinfo::Self *self, const hkMassProperties::Self *a2);
  hkQuaternionf::Self * setTransform(hkpRigidBodyCinfo::Self *self, const hkTransformf::Self *a2);
} // namespace hkpRigidBodyCinfo
namespace hkpRotationalConstraintData {
  namespace Atoms {
    void * staticClass();
  } // namespace Atoms
  void * staticClass();
  int getRuntimeInfo(int a1, char a2, uint32_t *a3);
  int getType();
  void Destroy(hkpRotationalConstraintData::Self *self);
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  hkpRotationalConstraintData::Self * isValid(hkpRotationalConstraintData::Self *self, int a2);
  void Destroy_ea171daa0(hkpRotationalConstraintData::Self *self);
  void Construct(hkpRotationalConstraintData::Self *self);
  hkRotationf::Self * setInWorldSpace(hkpRotationalConstraintData::Self *self, const hkQuaternionf::Self *a2, const hkQuaternionf::Self *a3);
  hkRotationf::Self * setInBodySpace(hkpRotationalConstraintData::Self *self, const hkQuaternionf::Self *a2);
} // namespace hkpRotationalConstraintData
namespace hkpSampledHeightFieldShape {
  namespace CoarseMinMaxLevel {
    void * staticClass();
  } // namespace CoarseMinMaxLevel
  extern uintptr_t s_rayCastFunc[64];
  extern uintptr_t s_sphereCastFunc[64];
  int getAabb(hkpSampledHeightFieldShape::Self *self, const hkTransformf::Self *a2);
  uint32_t * getCoarseMinMax(hkpSampledHeightFieldShape::Self *self, int a2, int a3, int a4, hkVector4f::Self *a5, hkVector4f::Self *a6);
  uint8_t * castRay(uint8_t *a1, int a2, int a3, int a4);
  int castRayWithCollector(int a1, int a2, int a3, int a4);
  int castSphere(int a1, int a2, int a3, int a4);
  void Destroy(hkpSampledHeightFieldShape::Self *self);
  void Destroy_ea1ae6ff0(hkpSampledHeightFieldShape::Self *self);
  void getCinfo();
  uint32_t * getHeightAndNormalAt(hkpSampledHeightFieldShape::Self *self, int a2, int a3, float a4, float a5, hkVector4f::Self *a6, float *a7, int *a8);
  hkVector4UtilImpl<float> * Construct(int a1, unsigned int *a2, char a3);
  void collideSpheres();
  long double getHeightAtImpl();
  hkpSampledHeightFieldShape::Self * getTriangleFlipImpl(hkpSampledHeightFieldShape::Self *self);
  void * staticClass();
} // namespace hkpSampledHeightFieldShape
namespace hkpSaveContactPointsEndianUtil {
  int swapEndianTypeIn1nTrack(int a1, int a2);
  void swapEndianTypeInEntry(uint32_t *a1, char *a2, int a3, char a4, uint32_t *a5, uint8_t *a6);
  int swapEndianTypeInCollisionEntry(uint32_t *a1, int a2);
} // namespace hkpSaveContactPointsEndianUtil
namespace hkpSaveContactPointsUtil {
  namespace EntitySelector {
    void Destroy(hkpSaveContactPointsUtil::EntitySelector::Self *self);
    void Destroy_ea1850470(hkpSaveContactPointsUtil::EntitySelector::Self *self);
  } // namespace EntitySelector
  uint32_t * deserialize1nTrack(uint32_t *a1, uint32_t *a2, int a3, int *a4);
  int getSerializedAgentType(int (*a1)(int a1, int a2, hkpBoxBoxManifold::Self *a3, int a4, int a5));
  uint32_t * destroyOldEntry(uint32_t *a1, int a2, uint32_t *a3, int a4, int a5, uint8_t *a6);
  uint32_t * serializeEntry(uint32_t *a1, uint8_t *a2, char a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, int *a7);
  uint32_t * serialize1nTrack(uint32_t *a1, uint32_t *a2, uint32_t *a3, int *a4);
  int saveContactPoints(int a1, int a2, int a3, hkpPhysicsSystemWithContacts::Self *a4);
  int saveContactPoints(int a1, uint32_t *a2, hkpPhysicsSystemWithContacts::Self *a3);
  void saveContactPoints(int a1, uint32_t *a2, int a3, hkpPhysicsSystemWithContacts::Self *a4);
  uint32_t * deserializeEntry(uint32_t *a1, uint8_t *a2, int a3, uint32_t *a4, uint32_t *a5, uint8_t *a6);
  uint32_t * deserializeCollisionEntry(uint32_t *a1, uint8_t *a2, int a3, int a4, int a5, uint32_t *a6, unsigned int a7);
  void loadContactPoints(int a1, int a2, int a3, int a4);
  int loadContactPoints(int a1, int a2, int a3);
} // namespace hkpSaveContactPointsUtil
namespace hkpSerializedAgentNnEntry {
  void * staticClass();
  void Destroy(hkpSerializedAgentNnEntry::Self *self);
  void Destroy_ea182c2c0(hkpSerializedAgentNnEntry::Self *self);
} // namespace hkpSerializedAgentNnEntry
namespace hkpSerializedSubTrack1nInfo {
  void * staticClass();
} // namespace hkpSerializedSubTrack1nInfo
namespace hkpSerializedTrack1nInfo {
  void * staticClass();
  void Destroy(hkpSerializedTrack1nInfo::Self *self);
} // namespace hkpSerializedTrack1nInfo
namespace hkpSetLocalRotationsConstraintAtom {
  void * staticClass();
} // namespace hkpSetLocalRotationsConstraintAtom
namespace hkpSetLocalTransformsConstraintAtom {
  void * staticClass();
} // namespace hkpSetLocalTransformsConstraintAtom
namespace hkpSetLocalTranslationsConstraintAtom {
  void * staticClass();
} // namespace hkpSetLocalTranslationsConstraintAtom
namespace hkpSetupStabilizationAtom {
  void * staticClass();
} // namespace hkpSetupStabilizationAtom
namespace hkpShape {
  void * staticClass();
  long double getMaximumProjection(hkpShape::Self *self, const hkVector4f::Self *a2, int a3, float a4, float a5, float a6, int a7, float a8, float a9, float a10);
  int calcSizeForSpu();
  void Destroy(hkpShape::Self *self);
  void Destroy_ea16992e0(hkpShape::Self *self);
  uint32_t * castRayBundle(uint32_t *a1, uint32_t *a2, int *a3, int a4, int *a5);
} // namespace hkpShape
namespace hkpShapeBase {
  void Destroy(hkpShapeBase::Self *self);
  void getAabb();
  uint8_t * castRay(uint8_t *a1);
  void castRayWithCollector();
  uint32_t * castRayBundle(uint32_t *a1);
  void getSupportingVertex();
  void convertVertexIdsToVertices();
  void getCentre();
  int getNumCollisionSpheres();
  int getCollisionSpheres();
  int weldContactPoint();
  void Destroy_ea16bbdc0(hkpShapeBase::Self *self);
  void * staticClass();
} // namespace hkpShapeBase
namespace hkpShapeCollection {
  void * staticClass();
  bool isWeldingEnabled(hkpShapeCollection::Self *self);
  void Destroy(hkpShapeCollection::Self *self);
  char * getContainer(hkpShapeCollection::Self *self);
  void setWeldingInfo();
  void initWeldingInfo();
  int castRayWithCollector(int a1, int a2, int a3, int a4);
  long double getMaximumProjection(hkpShapeCollection::Self *self, const hkVector4f::Self *a2, int a3, ...);
  int getAabb(hkpShapeCollection::Self *self, const hkTransformf::Self *a2, uint32_t *a3, hkAabb::Self *a4, int a5, int a6, int a7, ...);
  char * castRay(char *a1, int a2, int a3, int a4);
  void Destroy_ea16ef6b0(hkpShapeCollection::Self *self);
  int Construct(int a1, char a2, char a3);
} // namespace hkpShapeCollection
namespace hkpShapeCollectionAgent {
  int cleanup(hkpShapeCollectionAgent::Self *self, hkpConstraintOwner::Self *a2);
  int invalidateTim(int a1, int a2);
  int warpTime(int a1, int64_t a2, int a3);
  int updateShapeCollectionFilter(uint32_t *a1, uint32_t *a2, int a3, int a4, int a5);
  int staticGetPenetrations(uint32_t *a1, int a2, int a3, int a4);
  int getPenetrations(int a1, uint32_t *a2, int *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, uint32_t *a11, int a12, char a13);
  int staticLinearCast(uint32_t *a1, int a2, int a3, int a4, int a5);
  int linearCast(int a1, uint32_t *a2, int a3, int a4, int a5, int a6, int a7, ...);
  int staticGetClosestPoints(uint32_t *a1, int a2, int a3, int a4);
  int getClosestPoints(int a1, uint32_t *a2, int a3, int a4, int a5, int a6, int a7, ...);
  int processCollision(int a1, uint32_t *a2, int a3, int a4, int a5, int a6, int a7, ...);
  void Destroy(hkpShapeCollectionAgent::Self *self);
  void Destroy_ea16c13d0(hkpShapeCollectionAgent::Self *self);
  int registerAgent(hkpShapeCollectionAgent::Self *self);
  uint32_t * Construct(uint32_t *a1, uint32_t *a2, int a3, int a4, int a5);
  uint32_t * createListAAgent(uint32_t *a1, int a2, int a3, int a4);
  uint32_t * createListBAgent(int a1, uint32_t *a2, int a3, int a4);
} // namespace hkpShapeCollectionAgent
namespace hkpShapeCollectionFilter {
  void * staticClass();
} // namespace hkpShapeCollectionFilter
namespace hkpShapeContainer {
  void Destroy(hkpShapeContainer::Self *self);
  int isWeldingEnabled();
  int getCollisionFilterInfo();
  int getNumChildShapes(hkpShapeContainer::Self *self);
  void Destroy_ea16970b0(hkpShapeContainer::Self *self);
  void * staticClass();
} // namespace hkpShapeContainer
namespace hkpShapeContinueData {
  void Destroy(hkpShapeContinueData::Self *self);
  void Destroy_ea181b900(hkpShapeContinueData::Self *self);
} // namespace hkpShapeContinueData
namespace hkpShapeDepthUtil {
  extern uintptr_t s_defaultMinimumChildDepth[64];
  int getShapeDepth(hkpShapeDepthUtil::Self *self);
} // namespace hkpShapeDepthUtil
namespace hkpShapeHashUtil {
  int writeTransform(hkpShapeHashUtil::Self *self, const hkTransformf::Self *a2);
  int writeQsTransform(hkpShapeHashUtil::Self *self, const hkQsTransformf::Self *a2);
  int writeSphereShape(hkpShapeHashUtil::Self *self, const hkpSphereShape::Self *a2);
  int writeCylinderShape(int *a1, hkpCylinderShape::Self *a2, int a3, int a4, int a5, float a6, int a7, int a8, int a9, int a10, int a11);
  int writeTriangleShape(int *a1, uint32_t *a2, int a3);
  int writeBoxShape(int *a1, uint32_t *a2, int a3);
  int writeCapsuleShape(hkpShapeHashUtil::Self *self, const hkpCapsuleShape::Self *a2);
  int writeConvexVerticesShape(int *a1, hkpConvexVerticesShape::Self *a2, int a3);
  int writeSampledHeightFieldShape(hkpShapeHashUtil::Self *self, const hkpSampledHeightFieldShape::Self *a2);
  int writeMultiRayShape(hkpShapeHashUtil::Self *self, const hkpMultiRayShape::Self *a2);
  int writePhantomCallbackShape(hkpShapeHashUtil::Self *self, const hkpPhantomCallbackShape::Self *a2);
  int writePlaneShape(int *a1, uint32_t *a2);
  int writeMoppBvTreeShape(int a1, int a2, int a3);
  int writeConvexTranslateShape(int *a1, uint32_t *a2, int a3);
  int writeConvexTransformShape(hkpShapeHashUtil::Self *a1, uint32_t *a2, int a3);
  int writeTransformShape(hkpShapeHashUtil::Self *a1, int a2, int a3);
  void ** writeShapeContainer(int a1, int a2, int a3);
  int writeBvShape(int a1, int a2, int a3);
} // namespace hkpShapeHashUtil
namespace hkpShapeInfo {
  void Destroy(hkpShapeInfo::Self *self);
  void Destroy_ea1697550(hkpShapeInfo::Self *self);
  void * staticClass();
} // namespace hkpShapeInfo
namespace hkpShapeKeyTable {
  namespace Block {
    void * staticClass();
    hkpShapeKeyTable::Block::Self * Construct(hkpShapeKeyTable::Block::Self *self);
    void Destroy(hkpShapeKeyTable::Block::Self *self);
  } // namespace Block
  extern uintptr_t Members;
  void * staticClass();
  void Construct(hkpShapeKeyTable::Self *self);
  void Construct();
  hkpShapeKeyTable::Self * clear(hkpShapeKeyTable::Self *self);
  void Destroy(hkpShapeKeyTable::Self *self);
  int * insert(hkpShapeKeyTable::Self *self, unsigned int a2);
  hkpShapeKeyTable::Self * remove(hkpShapeKeyTable::Self *self, unsigned int a2);
  int getDistribution(hkpShapeKeyTable::Self *self, hkArray<int, hkContainerHeapAllocator::Self> *a2);
  int exists(hkpShapeKeyTable::Self *self, unsigned int a2);
} // namespace hkpShapeKeyTable
namespace hkpShapePhantom {
  void * staticClass();
  char * getMotionState(hkpShapePhantom::Self *self);
  int calcAabb(hkpShapePhantom::Self *self, hkAabb::Self *a2);
  int deallocateInternalArrays(hkpShapePhantom::Self *self);
  void Destroy(hkpShapePhantom::Self *self);
  int setShape(hkpShapePhantom::Self *self, const hkpShape::Self *a2);
  void Destroy_ea1787790(hkpShapePhantom::Self *self);
  void Construct(hkpShapePhantom::Self *self, const hkpShape::Self *a2, const hkTransformf::Self *a3);
  const hkTransformf::Self * setTransform(hkpShapePhantom::Self *self, const hkTransformf::Self *a2);
  int setPosition(hkpShapePhantom::Self *self, const hkVector4f::Self *a2, float a3);
} // namespace hkpShapePhantom
namespace hkpShapeRayCastJob {
  void setRunsOnSpuOrPpu();
} // namespace hkpShapeRayCastJob
namespace hkpShapeShrinker {
  hkpShapeShrinker::Self * shrinkBoxShape(hkpShapeShrinker::Self *self, hkpBoxShape::Self *a2, float a3);
  hkpShapeShrinker::Self * shrinkCylinderShape(hkpShapeShrinker::Self *self, hkpCylinderShape::Self *a2);
  hkpConvexVerticesShape::Self * shrinkByConvexRadius(long double a1, int a2, hkMemoryAllocator::Self *a3, char a4);
  int shrinkConvexVerticesShape(float a1, float a2, float a3, float a4, hkpConvexVerticesShape::Self *a5, float a6, float a7, float a8, hkString::Self *a9, char a10);
} // namespace hkpShapeShrinker
namespace hkpSimpleBreakableMaterial {
  void * staticClass();
  void * getClassType();
  int setDefaultMapping(hkpSimpleBreakableMaterial::Self *self);
  hkpSimpleBreakableMaterial::Self * getShapeKeyMaterial(hkpSimpleBreakableMaterial::Self *self);
  void Destroy(hkpSimpleBreakableMaterial::Self *self);
  void Destroy_ea173fa80(hkpSimpleBreakableMaterial::Self *self);
  void Construct(hkpSimpleBreakableMaterial::Self *self, float a2);
  uint32_t * Construct(uint32_t *a1, int a2);
  void Construct(hkpSimpleBreakableMaterial::Self *self, const hkpSimpleBreakableMaterial::Self *a2);
  hkpSimpleBreakableMaterial::Self * duplicate(hkpSimpleBreakableMaterial::Self *self);
} // namespace hkpSimpleBreakableMaterial
namespace hkpSimpleClosestContactCollector {
  hkpSimpleClosestContactCollector::Self * reset(hkpSimpleClosestContactCollector::Self *self);
  void Destroy(hkpSimpleClosestContactCollector::Self *self);
  int addCdPoint(int a1, int a2);
  void Destroy_ea1705370(hkpSimpleClosestContactCollector::Self *self);
} // namespace hkpSimpleClosestContactCollector
namespace hkpSimpleCollisionResponse {
  int solveSingleContact(int a1, float a2, int a3, int a4, float *a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, float a36, float a37, float a38, float a39, float a40, float a41, float a42, float a43, float a44, float a45, float a46, float a47, float a48, float a49, float a50, float a51, int a52, int a53, int a54, int a55, unsigned int a56, unsigned int a57, unsigned int a58, unsigned int a59, float a60, float a61, float a62, int a63, int a64);
  int solveSingleContact2(int *a1, int a2, int a3, int a4, int a5, int a6, int a7, float *a8, int a9, int a10, int a11, int a12, hkMatrix3f::Self *a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, float a32, float a33, float a34, int a35, int a36, int a37, int a38, int a39, float a40, float a41, float a42, int a43);
} // namespace hkpSimpleCollisionResponse
namespace hkpSimpleConstraintContactMgr {
  namespace Factory {
    void Destroy(hkpSimpleConstraintContactMgr::Factory::Self *self);
    void Destroy_ea1776770(hkpSimpleConstraintContactMgr::Factory::Self *self);
    hkpSimpleConstraintContactMgr::Self * createContactMgr(int a1, int a2, int a3);
    hkpSimpleConstraintContactMgr::Factory::Self * Construct(hkpSimpleConstraintContactMgr::Factory::Self *self, hkpWorld::Self *a2);
  } // namespace Factory
  hkpSimpleConstraintContactMgr::Self * cleanup(hkpSimpleConstraintContactMgr::Self *self);
  int getType();
  void * getClassType();
  char * getConstraintInstance(hkpSimpleConstraintContactMgr::Self *self);
  char * getConstraintInstance_ea17761a0(hkpSimpleConstraintContactMgr::Self *self);
  hkpSimpleConstraintContactMgr::Self * reserveContactPointsImpl(hkpSimpleConstraintContactMgr::Self *self, int a2, int a3);
  int getContactPoint(hkpSimpleConstraintContactMgr::Self *self, int a2);
  int getContactPointProperties(hkpSimpleConstraintContactMgr::Self *self, uint16_t a2);
  uint8_t * fireCallbacksForEarliestToi(uint8_t *a1, int a2, int a3, int a4);
  int confirmToi(int a1, int a2, int64_t a3);
  int getAllContactPointIds(hkpSimpleConstraintContactMgr::Self *self, hkArray<unsigned short, hkContainerHeapAllocator::Self> *a2);
  int toiCollisionResponseBeginCallback(int a1, int a2, int a3, int a4, int a5, int a6);
  int toiCollisionResponseEndCallback(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
  int * processContactImpl(int a1, int a2, int a3, int a4, int a5);
  int removeToiImpl(uint32_t *a1, int a2, int a3);
  int addContactPointImpl(__m128i a1, int a2, uint32_t *a3, uint32_t *a4, int a5, int a6, int a7, float *a8);
  int addToiImpl(__m128i a1, uint32_t *a2, float a3, float a4, int a5, int a6, int a7, float a8, float a9, int *a10, uint8_t *a11);
  void Construct(hkpSimpleConstraintContactMgr::Self *self, hkpWorld::Self *a2, hkpRigidBody::Self *a3, hkpRigidBody::Self *a4);
  int removeContactPointImpl(hkpSimpleConstraintContactMgr::Self *self, uint16_t a2, hkpConstraintOwner::Self *a3);
  void Destroy(hkpWorldCallbackUtil::Self **self);
  void Destroy_ea1777bc0(hkpWorldCallbackUtil::Self **self);
} // namespace hkpSimpleConstraintContactMgr
namespace hkpSimpleConstraintInfo {
  namespace BodyInfo {
    long double getEnergy(unsigned int *a1, float *a2);
  } // namespace BodyInfo
} // namespace hkpSimpleConstraintInfo
namespace hkpSimpleContactConstraintAtom {
  void * staticClass();
  uint8_t * Construct(uint8_t *a1, int a2);
} // namespace hkpSimpleContactConstraintAtom
namespace hkpSimpleContactConstraintAtomUtil {
  int allocateAtom(hkpSimpleContactConstraintAtomUtil::Self *self, int a2, int a3, int16_t a4);
  hkpSimpleContactConstraintAtom::Self * copyContents(hkpSimpleContactConstraintAtomUtil::Self *self, hkpSimpleContactConstraintAtom::Self *a2);
  hkpSimpleContactConstraintAtom::Self * expandOne(hkpSimpleContactConstraintAtom::Self *a1, uint8_t *a2);
  hkpSimpleContactConstraintAtom::Self * optimizeCapacity(hkpSimpleContactConstraintAtom::Self *a1, int a2, uint8_t *a3);
} // namespace hkpSimpleContactConstraintAtomUtil
namespace hkpSimpleContactConstraintData {
  __m128i * getConstraintInfo(int a1, __m128i *a2);
  uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
  int getSolverResults();
  hkpSimpleContactConstraintData::Self * isValid(hkpSimpleContactConstraintData::Self *self);
  int getType();
  int collisionResponseBeginCallback(int a1, int a2, int a3, int a4, int a5, int a6);
  int collisionResponseEndCallback(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
  void Destroy(hkpSimpleContactConstraintData::Self *self);
  void Destroy_ea1765ab0(hkpSimpleContactConstraintData::Self *self);
  int allocateContactPoint(int a1, uint32_t *a2, uint32_t *a3, int *a4);
  void Construct(hkpSimpleContactConstraintData::Self *self, hkpConstraintInstance::Self *a2, hkpRigidBody::Self *a3, hkpRigidBody::Self *a4);
  char * getSimpleConstraintContactMgr(hkpSimpleContactConstraintData::Self *self);
  int freeContactPoint(hkpSimpleContactConstraintData::Self *self, hkpConstraintOwner::Self *a2, uint16_t a3);
} // namespace hkpSimpleContactConstraintData
namespace hkpSimpleContactConstraintDataInfo {
  void * staticClass();
} // namespace hkpSimpleContactConstraintDataInfo
namespace hkpSimpleContactConstraintUtil {
  hkpSimpleContactConstraintUtil::Self * calculateSeparatingVelocity(hkpSimpleContactConstraintUtil::Self *self, const hkpRigidBody::Self *a2, const hkpRigidBody::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkContactPoint::Self *a6);
} // namespace hkpSimpleContactConstraintUtil
namespace hkpSimpleMeshShape {
  unsigned int setWeldingInfo(hkpSimpleMeshShape::Self *self, unsigned int a2, int16_t a3);
  int initWeldingInfo(int a1, char a2);
  const hkTransformf::Self * getAabb(hkpSimpleMeshShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  int getChildShape(int a1, int a2, int a3);
  void Destroy(hkpSimpleMeshShape::Self *self);
  int getFirstKey(hkpSimpleMeshShape::Self *self);
  int getNextKey(hkpSimpleMeshShape::Self *self, unsigned int a2);
  void Destroy_ea1aecf00(hkpSimpleMeshShape::Self *self);
  void Construct(hkpSimpleMeshShape::Self *self, float a2);
} // namespace hkpSimpleMeshShape
namespace hkpSimpleShapePhantom {
  namespace CollisionDetail {
    void * staticClass();
  } // namespace CollisionDetail
  extern uintptr_t Members;
  extern uintptr_t OrderByUid;
  void * staticClass();
  int getType();
  int getClosestPoints(uint32_t *a1, int a2, int *a3);
  uint32_t * getPenetrations(uint32_t *a1, int a2, int *a3);
  hkpSimpleShapePhantom::Self * isOverlappingCollidableAdded(hkpSimpleShapePhantom::Self *self, const hkpCollidable::Self *a2, int a3);
  int * setPositionAndLinearCast(hkpPhantom::Self *a1, float *a2, float *a3, int a4, int a5, const hkAabb::Self *a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, unsigned int a36, float a37, float a38, float a39, int a40, float a41, int a42);
  int deallocateInternalArrays(hkpSimpleShapePhantom::Self *self);
  int addOverlappingCollidable(hkpSimpleShapePhantom::Self *self, hkpCollidable::Self *a2);
  void Destroy(hkpSimpleShapePhantom::Self *self);
  void Destroy_ea1772920(hkpSimpleShapePhantom::Self *self);
  hkpSimpleShapePhantom::Self * removeOverlappingCollidable(hkpSimpleShapePhantom::Self *self, hkpCollidable::Self *a2);
  void Construct(hkpSimpleShapePhantom::Self *self, const hkpShape::Self *a2, const hkTransformf::Self *a3, unsigned int a4);
  int * clone(hkpSimpleShapePhantom::Self *self);
  hkpSimpleShapePhantom::Self * ensureDeterministicOrder(hkpSimpleShapePhantom::Self *self);
} // namespace hkpSimpleShapePhantom
namespace hkpSimpleWorldRayCaster {
  void Destroy(hkpSimpleWorldRayCaster::Self *self);
  void Destroy_ea1aea480(hkpSimpleWorldRayCaster::Self *self);
  long double addBroadPhaseHandle(hkpSimpleWorldRayCaster::Self *self, const hkpBroadPhaseHandle *a2, int a3);
  int castRay(uint32_t *a1, int a2, int *a3, int a4, int a5);
  int castRay(uint32_t *a1, int a2, int *a3, int a4, int a5, int a6);
  int castRaysFromSinglePoint(uint32_t *a1, int a2, int *a3, int a4, int a5, int a6, int a7);
} // namespace hkpSimpleWorldRayCaster
namespace hkpSimulation {
  int integrateInternal(hkpSimulation::Self *self, const hkStepInfo *stepInfo);
  extern uintptr_t Members;
  extern uintptr_t createContinuous;
  extern uintptr_t createDiscrete;
  extern uintptr_t createMultithreaded;
  void * staticClass();
  int stepBeginSt();
  int finishMtStep();
  void getMultithreadConfig();
  void setMultithreadConfig();
  void assertThereIsNoCollisionInformationForEntities();
  void removeCollisionInformationForAgent();
  void assertThereIsNoCollisionInformationForAgent();
  void warpTime();
  void Destroy(hkpSimulation::Self *self);
  int stepDeltaTime(hkpSimulation::Self *self, hkpWorld::Self *a2);
  int processAgentResetCollisionInformation(int a1, int a2, uint32_t *a3);
  uint32_t * processAgentCollideDiscrete(int a1, int a2, int *a3, uint32_t *a4);
  void Destroy_ea176c730(hkpSimulation::Self *self);
  void Construct(hkpSimulation::Self *self, hkpWorld::Self *a2);
  hkpSimulation::Self * create(hkpSimulation::Self *self);
  hkpSimulation::Self * setFrameTimeMarker(hkpSimulation::Self *self, float a2);
  int isSimulationAtMarker(hkpSimulation::Self *self);
  int isSimulationAtPsi(hkpSimulation::Self *self);
  void checkDeltaTimeIsOk();
  int reCollideAfterStepFailure(hkpSimulation::Self *self);
  int collide(hkpSimulation::Self *self);
  long double snapSimulateTimeAndGetTimeToAdvanceTo(hkpSimulation::Self *self);
  int advanceTime(hkpWorldCallbackUtil::Self **self);
  int collideEntitiesBroadPhaseDiscrete(hkpEntity::Self **a1, int a2, hkpWorld::Self *a3);
  int applyActions(hkpSimulation::Self *self);
  int integrate(hkpSimulation::Self *self, int a2);
  void processAgentsOfEntities(int a1, int a2, int a3, int a4, char *a5, int a6, int a7);
  void collideEntitiesNarrowPhaseDiscrete(int a1, int a2, int a3, int a4, int a5);
  hkpWorld::Self * collideEntitiesDiscrete(int a1, hkpSimulation::Self *a2, hkpEntity::Self **a3, hkpWorld::Self *a4, int *a5, int a6);
  void resetCollisionInformationForEntities(int a1, hkpEntityAabbUtil::Self *a2, hkpEntity::Self **a3, int a4, char a5);
} // namespace hkpSimulation
namespace hkpSimulationIsland {
  void * getClassType();
  int addCallbackRequest(hkpSimulationIsland::Self *self, hkpConstraintInstance::Self *a2, char a3);
  int addConstraintToCriticalLockedIsland(hkpSimulationIsland::Self *self, hkpConstraintInstance::Self *a2);
  int removeConstraintFromCriticalLockedIsland(hkpSimulationIsland::Self *self, hkpConstraintInstance::Self *a2);
  void Destroy(hkpSimulationIsland::Self *self);
  void Destroy_ea17838f0(hkpSimulationIsland::Self *self);
  void Construct(hkpSimulationIsland::Self *self, hkpWorld::Self *a2);
  int internalAddEntity(hkpSimulationIsland::Self *self, hkpEntity::Self *a2);
  hkpSimulationIsland::Self * internalRemoveEntity(hkpSimulationIsland::Self *self, hkpEntity::Self *a2);
  int addAction(hkpSimulationIsland::Self *self, hkpAction::Self *a2);
  int removeAction(hkpSimulationIsland::Self *self, hkpAction::Self *a2);
  bool isFullyConnected(hkpSimulationIsland::Self *self, hkUnionFind::Self *a2);
  int isFullyConnected(hkpSimulationIsland::Self *self);
  void isValid();
  hkpSimulationIsland::Self * mergeConstraintInfo(hkpSimulationIsland::Self *self, hkpSimulationIsland::Self *a2);
  void markForWrite();
} // namespace hkpSimulationIsland
namespace hkpSingleShapeContainer {
  extern uintptr_t Members;
  int getNumChildShapes();
  int getFirstKey();
  int getNextKey();
  int getChildShape(int a1);
  void Destroy(hkpSingleShapeContainer::Self *self);
  void Destroy_ea1697180(hkpSingleShapeContainer::Self *self);
  void * staticClass();
} // namespace hkpSingleShapeContainer
namespace hkpSoftContactModifierConstraintAtom {
  void * staticClass();
  int collisionResponseBeginCallback(int a1, int a2, int a3, int *a4, int a5, int *a6);
  float * collisionResponseEndCallback(int a1, int a2, int a3, int a4, float *a5, int a6, float *a7);
} // namespace hkpSoftContactModifierConstraintAtom
namespace hkpSphereBoxAgent {
  int cleanup(hkpSphereBoxAgent::Self *self, hkpConstraintOwner::Self *a2);
  void Destroy(hkpSphereBoxAgent::Self *self);
  void Destroy_ea16a1390(hkpSphereBoxAgent::Self *self);
  int createSphereBoxAgent(int a1, int a2, int a3, int a4);
  int createBoxSphereAgent(int a1, int a2, int a3, int a4);
  int processCollision(int a1, uint32_t *a2, uint32_t *a3, int a4, int *a5);
  int staticGetPenetrations(uint32_t *a1, uint32_t *a2, int a3, int a4);
  int getPenetrations(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5);
  int staticGetClosestPoints(uint32_t *a1, uint32_t *a2, int a3, int *a4);
  int getClosestPoints(int a1, uint32_t *a2, uint32_t *a3, int a4, int *a5);
  int registerAgent(hkpSphereBoxAgent::Self *self);
} // namespace hkpSphereBoxAgent
namespace hkpSphereCapsuleAgent {
  int cleanup(hkpSphereCapsuleAgent::Self *self, hkpConstraintOwner::Self *a2);
  void Destroy(hkpSphereCapsuleAgent::Self *self);
  void Destroy_ea16bc260(hkpSphereCapsuleAgent::Self *self);
  int createSphereCapsuleAgent(int a1, int a2, int a3, int a4);
  int createCapsuleSphereAgent(int a1, int a2, int a3, int a4);
  int staticGetPenetrations(int *a1, int *a2, int a3, int a4);
  int getPenetrations(int a1, int *a2, int *a3, int a4, int a5);
  int staticGetClosestPoints(uint32_t *a1, uint32_t *a2, int a3, int *a4);
  int processCollision(int a1, int *a2, int *a3, int a4, int *a5);
  int getClosestPoints(int a1, uint32_t *a2, uint32_t *a3, int a4, int *a5);
  int registerAgent(hkpSphereCapsuleAgent::Self *self);
  int getClosestPoint(int *a1, int *a2, int a3, float *a4);
} // namespace hkpSphereCapsuleAgent
namespace hkpSphereMotion {
  void * staticClass();
  int getInertiaWorld(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2);
  hkpSphereMotion::Self * setInertiaInvLocal(hkpSphereMotion::Self *self, const hkMatrix3f::Self *a2);
  hkMatrix3f::Self * getInertiaInvLocal(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2);
  hkMatrix3f::Self * getInertiaInvWorld(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2);
  float * applyPointImpulse(hkpSphereMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
  hkpSphereMotion::Self * applyForce(hkpSphereMotion::Self *self, float a2, const hkVector4f::Self *a3);
  int applyForce(hkpSphereMotion::Self *self, unsigned int a2, __m128 *a3, const hkVector4f::Self *a4);
  int applyTorque(hkpSphereMotion::Self *self, unsigned int a2, __m128 *a3);
  float * getProjectedPointVelocity(hkpSphereMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, float *a5);
  float * getProjectedPointVelocitySimd(float *a1, float *a2, float *a3, float *a4, float *a5);
  hkpSphereMotion::Self * setInertiaLocal(hkpSphereMotion::Self *self, const hkMatrix3f::Self *a2);
  void Destroy(hkpSphereMotion::Self *self);
  void Destroy_ea1771e90(hkpSphereMotion::Self *self);
  hkpSphereMotion::Self * applyAngularImpulse(hkpSphereMotion::Self *self, const hkVector4f::Self *a2);
  hkMatrix3f::Self * getInertiaLocal(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2);
} // namespace hkpSphereMotion
namespace hkpSphereRepShape {
  void * staticClass();
} // namespace hkpSphereRepShape
namespace hkpSphereShape {
  int getSize();
  int calcSizeForSpu();
  g4_int128_t * getSupportingVertex(int a1, int a2, g4_int128_t *a3);
  uint32_t * convertVertexIdsToVertices(int a1, int a2, int a3, int a4);
  hkVector4f::Self * getCentre(hkpSphereShape::Self *self, hkVector4f::Self *a2);
  int getNumCollisionSpheres();
  hkAabb::Self * getAabb(hkpSphereShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  hkSphere::Self * getCollisionSpheres(hkpSphereShape::Self *self, hkSphere::Self *a2);
  hkVector4f::Self * getFirstVertex(hkpSphereShape::Self *self, hkVector4f::Self *a2);
  void Destroy(hkpSphereShape::Self *self);
  void Destroy_ea1690d40(hkpSphereShape::Self *self);
  char * castRay(char *a1, int a2, int a3, int a4);
  int * castRayBundle(int *a1, int a2, float *a3, int a4, int *a5);
  void Construct(hkpSphereShape::Self *self, float a2);
  void * staticClass();
} // namespace hkpSphereShape
namespace hkpSphereSphereAgent {
  int cleanup(hkpSphereSphereAgent::Self *self, hkpConstraintOwner::Self *a2);
  void Destroy(hkpSphereSphereAgent::Self *self);
  void Destroy_ea16e4070(hkpSphereSphereAgent::Self *self);
  int staticGetPenetrations(uint32_t *a1, uint32_t *a2, int a3, int a4);
  int getPenetrations(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5);
  int processCollision(int a1, uint32_t *a2, uint32_t *a3, int a4, int *a5);
  int createSphereSphereAgent(int a1, int a2, int a3, int a4);
  int getClosestPoints(int a1, uint32_t *a2, uint32_t *a3, int a4, int *a5);
  int staticGetClosestPoints(uint32_t *a1, uint32_t *a2, int a3, int *a4);
  int registerAgent(hkpSphereSphereAgent::Self *self);
  int registerAgent2(hkpSphereSphereAgent::Self *self);
} // namespace hkpSphereSphereAgent
namespace hkpSphereTriangleAgent {
  int cleanup(hkpSphereTriangleAgent::Self *self, hkpConstraintOwner::Self *a2);
  void Destroy(hkpSphereTriangleAgent::Self *self);
  void Destroy_ea16a4c70(hkpSphereTriangleAgent::Self *self);
  int staticGetPenetrations(int *a1, int *a2, int a3, int a4);
  int createSphereTriangleAgent(int a1, uint32_t *a2, int a3, int a4);
  int createTriangleSphereAgent(uint32_t *a1, int a2, int a3, int a4);
  int getPenetrations(int a1, int *a2, int *a3, int a4, int a5);
  int getClosestPoints(int a1, int *a2, float **a3, int a4, int *a5);
  int processCollision(int a1, int *a2, float **a3, int a4, int *a5);
  int staticGetClosestPoints(int *a1, float **a2, int a3, int a4);
  int initAgentFunc(int a1);
  int initAgentFuncInverse(int a1);
  int registerAgent(hkpSphereTriangleAgent::Self *self);
  int registerAgent2(hkpSphereTriangleAgent::Self *self);
  int getClosestPoint(int *a1, float **a2, int a3, int a4, float *a5);
} // namespace hkpSphereTriangleAgent
namespace hkpSpringAction {
  void * staticClass();
  void Destroy(hkpSpringAction::Self *self);
  void Destroy_ea182aea0(hkpSpringAction::Self *self);
  const hkTransformf::Self * applyAction(float a1, float a2, float a3, int a4, int a5, int a6, int a7, float a8, int a9, int a10, int a11, float a12, int a13, int a14);
  void Construct(hkpSpringAction::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, unsigned int a4);
  int clone(int a1, int a2, int a3);
  const hkVector4f::Self * setPositionsInWorldSpace(hkpSpringAction::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
  int setPositionsInBodySpace(hkpSpringAction::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
} // namespace hkpSpringAction
namespace hkpSpringDamperConstraintMotor {
  void * staticClass();
  void Destroy(hkpSpringDamperConstraintMotor::Self *self);
  void Destroy_ea171ef40(hkpSpringDamperConstraintMotor::Self *self);
  int clone(hkpSpringDamperConstraintMotor::Self *self);
  void Construct(hkpSpringDamperConstraintMotor::Self *self);
  void Construct(hkpSpringDamperConstraintMotor::Self *self, float a2, float a3, float a4);
} // namespace hkpSpringDamperConstraintMotor
namespace hkpStableStiffSpringSchema {
  unsigned int setArms(hkpStableStiffSpringSchema::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
} // namespace hkpStableStiffSpringSchema
namespace hkpStaticCompoundAgent {
  int staticLinearCast(float a1, float a2, float a3, float a4, float a5);
  int linearCast(int a1, float a2, float a3, float a4, float a5, float a6);
  void Destroy(hkpStaticCompoundAgent::Self *self);
  void Destroy_ea16eeb00(hkpStaticCompoundAgent::Self *self);
  void Construct(hkpStaticCompoundAgent::Self *self, hkpContactMgr::Self *a2);
  hkpStaticCompoundAgent::Self * createShapeVsStaticCompoundAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
  hkpStaticCompoundAgent::Self * createStaticCompoundVsShapeAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
  hkpStaticCompoundAgent::Self * createStaticCompoundVsStaticCompoundAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
  int registerAgent(hkpStaticCompoundAgent::Self *self);
} // namespace hkpStaticCompoundAgent
namespace hkpStaticCompoundShape {
  namespace Instance {
    extern uintptr_t Members;
    void * staticClass();
  } // namespace Instance
  extern uintptr_t Members;
  void * staticClass();
  char * getContainer(hkpStaticCompoundShape::Self *self);
  int getFirstKey(hkpStaticCompoundShape::Self *self);
  int getNextKey(hkpStaticCompoundShape::Self *self, unsigned int a2);
  int calcSizeForSpu(int a1, int a2);
  int getNumChildShapes(hkpStaticCompoundShape::Self *self);
  long double getMaximumProjection(long double a1, hkpStaticCompoundShape::Self *self, const hkVector4f::Self *a3);
  void Destroy(hkpStaticCompoundShape::Self *self);
  int getCollisionFilterInfo(hkpStaticCompoundShape::Self *self, unsigned int a2);
  int getAabb(hkpStaticCompoundShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  void Destroy_ea180d8d0(hkpStaticCompoundShape::Self *self);
  int Construct(int a1, char a2);
  int Construct(int a1, int a2);
  unsigned int setShapeKeyEnabled(hkpStaticCompoundShape::Self *self, unsigned int a2, unsigned int a3);
  int isShapeKeyEnabled(hkpStaticCompoundShape::Self *self, unsigned int a2);
  int enableAllInstancesAndShapeKeys(hkpStaticCompoundShape::Self *self);
  int queryAabb(uint8_t **self, const hkAabb::Self *a2, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a3);
  int queryAabbImpl(uint8_t **self, const hkAabb::Self *a2, unsigned int *a3, int a4);
  int castAabb(uint8_t **self, const hkpShape::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, hkpAabbCastCollector::Self *a5, float a6, int a7, int a8, int a9, int a10, int a11, char *a12, int a13, int a14, char *a15, int a16, int a17, int a18, int a19, float a20, float a21, float a22, float a23, float a24, float a25, float a26, float a27, int32_t a28, float a29, int32_t a30, float a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, float a48, float a49, float a50, float a51, int32_t a52, int32_t a53, int32_t a54, int a55, float a56, float a57, float a58, int a59, float a60, float a61, float a62, float a63);
  int castAabbImpl(uint8_t **self, const hkAabb::Self *a2, const hkVector4f::Self *a3, hkpAabbCastCollector::Self *a4);
  uint8_t * castRay(uint8_t *a1, int a2, int a3, float *a4);
  int castRayWithCollector(int a1, float *a2, int a3, int a4);
  int bake(long double a1, hkpStaticCompoundShape::Self *self);
  int addInstance(hkpStaticCompoundShape::Self *self, const hkpShape::Self *a2, const hkQsTransformf::Self *a3);
  __m128i * getChildShape(int a1, unsigned int a2, __m128i *a3);
} // namespace hkpStaticCompoundShape
namespace hkpStaticCompoundShapeBreakableMaterial {
  void * staticClass();
  void * getClassType();
  int setDefaultMapping(hkpStaticCompoundShapeBreakableMaterial::Self *self);
  int getSubShapeMaterialIndex(hkpStaticCompoundShapeBreakableMaterial::Self *self, const hkcdShape::Self *a2, unsigned int a3);
  int getShapeKeyMaterial(hkpStaticCompoundShapeBreakableMaterial::Self *self, const hkcdShape::Self *a2, unsigned int a3);
  unsigned int convertShapeKeyToSubShapeId(hkpStaticCompoundShapeBreakableMaterial::Self *self, unsigned int a2);
  int convertShapeKeysToSubShapeIds(hkpStaticCompoundShapeBreakableMaterial::Self *self, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2);
  void disableSubShapes(hkpStaticCompoundShapeBreakableMaterial::Self *self, hkcdShape::Self *a2, const int16_t *a3, int a4);
  int getShapeKeysForSubShapes(hkpStaticCompoundShapeBreakableMaterial::Self *self, const hkcdShape::Self *a2, const unsigned int *a3, int a4, hkpBreakableMaterial::ShapeKeyCollector::Self *a5);
  int getSubShapeMaterialIndices(int a1, int a2, uint32_t *a3, int *a4);
  void Destroy(hkpStaticCompoundShapeBreakableMaterial::Self *self);
  void Destroy_ea172d410(hkpStaticCompoundShapeBreakableMaterial::Self *self);
  int Construct(uint32_t *a1, int a2, int a3);
  void Construct(hkpStaticCompoundShapeBreakableMaterial::Self *self, const hkpStaticCompoundShapeBreakableMaterial::Self *a2);
  hkpStaticCompoundShapeBreakableMaterial::Self * duplicate(hkpStaticCompoundShapeBreakableMaterial::Self *self);
} // namespace hkpStaticCompoundShapeBreakableMaterial
namespace hkpStaticCompoundShape_Internals {
  namespace AabbCastQuery {
    namespace AabbCastCollectorWrapper {
      void Destroy(hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::Self *self);
      void Destroy_ea180d5f0(hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::Self *self);
      int addHit(hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::Self *self, unsigned int a2);
    } // namespace AabbCastCollectorWrapper
  } // namespace AabbCastQuery
  struct LimitedAabbQuery { uint8_t opaque[64]; };
  struct RayCastQuery { uint8_t opaque[64]; };
  struct UnlimitedAabbQuery { uint8_t opaque[64]; };
  long double getTransformedMaximumProjection(hkpStaticCompoundShape_Internals::Self *self, const hkpShape::Self *a2, const hkQsTransformf::Self *a3);
} // namespace hkpStaticCompoundShape_Internals
namespace hkpStiffSpringChainData {
  namespace ConstraintInfo {
    void * staticClass();
  } // namespace ConstraintInfo
  void * staticClass();
  hkpStiffSpringChainData::Self * isValid(hkpStiffSpringChainData::Self *self);
  int getNumConstraintInfos(hkpStiffSpringChainData::Self *self);
  int getType();
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  int getRuntimeInfo(int a1, char a2, int *a3);
  void Destroy(hkpStiffSpringChainData::Self *self);
  void Destroy_ea1773f40(hkpStiffSpringChainData::Self *self);
  void Construct(hkpStiffSpringChainData::Self *self);
  hkpBridgeConstraintAtom::Self * Construct(hkpConstraintData::Self **a1, int a2);
  int addConstraintInfoInBodySpace(hkpStiffSpringChainData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4);
} // namespace hkpStiffSpringChainData
namespace hkpStiffSpringConstraintAtom {
  void * staticClass();
} // namespace hkpStiffSpringConstraintAtom
namespace hkpStiffSpringConstraintData {
  namespace Atoms {
    void * staticClass();
  } // namespace Atoms
  void * staticClass();
  int64_t getRuntimeInfo(int a1, char a2, uint64_t *a3);
  hkpStiffSpringConstraintData::Self * isValid(hkpStiffSpringConstraintData::Self *self, int a2);
  int getType();
  void Destroy(hkpStiffSpringConstraintData::Self *self);
  int getConstraintInfo(int a1, int a2);
  void Destroy_ea1716080(hkpStiffSpringConstraintData::Self *self);
  void Construct(hkpStiffSpringConstraintData::Self *self);
} // namespace hkpStiffSpringConstraintData
namespace hkpStorageExtendedMeshShape {
  namespace Material {
    void * staticClass();
  } // namespace Material
  namespace MeshSubpartStorage {
    void * staticClass();
    void Destroy(hkpStorageExtendedMeshShape::MeshSubpartStorage::Self *self);
    void Destroy_ea16bb3a0(hkpStorageExtendedMeshShape::MeshSubpartStorage::Self *self);
    uint32_t * Construct(uint32_t *a1);
  } // namespace MeshSubpartStorage
  namespace ShapeSubpartStorage {
    void * staticClass();
    void Destroy(hkpStorageExtendedMeshShape::ShapeSubpartStorage::Self *self);
    void Destroy_ea16b9530(hkpStorageExtendedMeshShape::ShapeSubpartStorage::Self *self);
    uint32_t * Construct(uint32_t *a1);
  } // namespace ShapeSubpartStorage
  extern uintptr_t Members;
  void * staticClass();
  void Destroy(hkpStorageExtendedMeshShape::Self *self);
  void Destroy_ea16b9a80(hkpStorageExtendedMeshShape::Self *self);
  int addShapesSubpart(hkpStorageExtendedMeshShape::Self *self, const hkpExtendedMeshShape::ShapesSubpart::Self *a2);
  int addTrianglesSubpart(hkpStorageExtendedMeshShape::Self *self, const hkpExtendedMeshShape::TrianglesSubpart::Self *a2);
  uint32_t * Construct(uint32_t *a1, uint32_t *a2);
  void Construct(hkpStorageExtendedMeshShape::Self *self, int64_t a2);
  void Construct(hkpStorageExtendedMeshShape::Self *self, const hkpExtendedMeshShape::Self *a2);
} // namespace hkpStorageExtendedMeshShape
namespace hkpStorageMeshShape {
  namespace SubpartStorage {
    void * staticClass();
    void Destroy(hkpStorageMeshShape::SubpartStorage::Self *self);
    void Destroy_ea1ae9b80(hkpStorageMeshShape::SubpartStorage::Self *self);
    uint32_t * Construct(uint32_t *a1);
  } // namespace SubpartStorage
  extern uintptr_t Members;
  void * staticClass();
  void Destroy(hkpStorageMeshShape::Self *self);
  void Destroy_ea1ae9ed0(hkpStorageMeshShape::Self *self);
  void Construct(hkpStorageMeshShape::Self *self, int64_t a2);
  void Construct(hkpStorageMeshShape::Self *self, const hkpMeshShape::Self *a2);
} // namespace hkpStorageMeshShape
namespace hkpStorageSampledHeightFieldShape {
  long double getHeightAtImpl(hkpStorageSampledHeightFieldShape::Self *self, int a2, int a3);
  hkpStorageSampledHeightFieldShape::Self * getTriangleFlipImpl(hkpStorageSampledHeightFieldShape::Self *self, int a2);
  int calcSizeForSpu(int a1, int a2, int a3);
  void collideSpheres(float *a1, int a2, float *a3);
  void Destroy(hkpStorageSampledHeightFieldShape::Self *self);
  void Destroy_ea1ae61d0(hkpStorageSampledHeightFieldShape::Self *self);
  int Construct(int a1, int a2, unsigned int *a3, int a4);
  void Construct(hkpStorageSampledHeightFieldShape::Self *self, const hkpSampledHeightFieldShape::Self *a2);
} // namespace hkpStorageSampledHeightFieldShape
namespace hkpSymmetricAgentFlipBodyCollector {
  int addCdBodyPair(hkpSymmetricAgentFlipBodyCollector::Self *self, const hkpCdBody::Self *a2, const hkpCdBody::Self *a3);
  void Destroy(hkpSymmetricAgentFlipBodyCollector::Self *self);
  void Destroy_ea16ec680(hkpSymmetricAgentFlipBodyCollector::Self *self);
} // namespace hkpSymmetricAgentFlipBodyCollector
namespace hkpSymmetricAgentFlipCastCollector {
  int addCdPoint(int a1, int a2);
  void Destroy(hkpSymmetricAgentFlipCastCollector::Self *self);
  void Destroy_ea16ec630(hkpSymmetricAgentFlipCastCollector::Self *self);
} // namespace hkpSymmetricAgentFlipCastCollector
namespace hkpSymmetricAgentFlipCollector {
  int addCdPoint(int a1, float *a2);
  void Destroy(hkpSymmetricAgentFlipCollector::Self *self);
  void Destroy_ea16ec5e0(hkpSymmetricAgentFlipCollector::Self *self);
} // namespace hkpSymmetricAgentFlipCollector
namespace hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2 {
  void Destroy(hkpSymmetricAgentLinearCast<hkpBvAgent::Self> *self);
  int updateShapeCollectionFilter(int a1, int a2, int *a3, int a4, int a5);
  void Destroy_ea1705700(hkpSymmetricAgentLinearCast<hkpBvAgent::Self> *self);
  int staticLinearCast(int *a1, int *a2, float *a3, int a4, int a5);
  int processCollision(int a1, int *a2, int *a3, uint32_t *a4, int a5);
  int getClosestPoints(int a1, int *a2, int *a3, uint32_t *a4, int a5);
  int staticGetClosestPoints(int *a1, int *a2, int *a3, char a4);
  int getPenetrations(int a1, int *a2, int *a3, uint32_t *a4, int a5);
  int staticGetPenetrations(int *a1, int *a2, int *a3, char a4);
} // namespace hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2
namespace hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280 {
  int staticGetPenetrations(int a1, int a2, int a3, int a4);
  int staticGetClosestPoints(int a1, int a2, int a3, int a4);
  int staticLinearCast(int *a1, const hkTransformf::Self **a2, float *a3, int a4, int a5);
  int getPenetrations(int a1, int a2, int a3, int a4, int a5);
  int getClosestPoints(int a1, int a2, int a3, int a4, int a5);
  int processCollision(int a1, int a2, int a3, int a4, float *a5);
  int updateShapeCollectionFilter(int a1, int a2, int a3, int a4, int a5);
  void Destroy(hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent::Self> *self);
  void Destroy_ea170b320(hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent::Self> *self);
} // namespace hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280
namespace hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf {
  int staticGetPenetrations(int a1, int a2, int a3, int a4);
  int staticGetClosestPoints(int a1, int a2, int a3, int a4);
  int staticLinearCast(int a1, int a2, float *a3, int a4, int a5);
  uint32_t * updateShapeCollectionFilter(hkpNullAgent::Self *a1, uint32_t *a2, int a3, uint32_t *a4, int a5);
  void Destroy(hkpSymmetricAgentLinearCast<hkpBvTreeAgent::Self> *self);
  void Destroy_ea170c4c0(hkpSymmetricAgentLinearCast<hkpBvTreeAgent::Self> *self);
  int getClosestPoints(int a1, uint32_t *a2, const hkTransformf::Self **a3, uint32_t *a4, int a5);
  int getPenetrations(int a1, uint32_t *a2, const hkTransformf::Self **a3, uint32_t *a4, int a5);
  int processCollision(hkpNullAgent::Self *a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int a5);
} // namespace hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf
namespace hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent_b17254 {
  int getPenetrations(int a1, int a2, int a3, int a4, int a5);
  int getClosestPoints(int a1, int a2, int a3, int a4, int a5);
  int updateShapeCollectionFilter(uint32_t *a1, uint32_t *a2, int a3, int a4, int a5);
  void Destroy(hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent::Self> *self);
  void Destroy_ea169cc90(hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent::Self> *self);
} // namespace hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent_b17254
namespace hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef {
  void Destroy(hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent::Self> *self);
  void updateShapeCollectionFilter();
  int staticLinearCast(int a1, int a2, float *a3, int a4, int a5);
  void Destroy_ea16efc70(hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent::Self> *self);
  int processCollision(int a1, int *a2, int *a3, int a4, int a5);
  int getPenetrations(int a1, int *a2, int *a3, int a4, int a5);
  int staticGetPenetrations(int *a1, int *a2, int a3, int a4);
  int getClosestPoints(int a1, int *a2, int *a3, float *a4, int a5);
  int staticGetClosestPoints(int *a1, int *a2, float *a3, int a4);
} // namespace hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef
namespace hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445 {
  void Destroy(hkpSymmetricAgentLinearCast<hkpConvexListAgent::Self> *self);
  void updateShapeCollectionFilter(int a1, uint32_t *a2, int a3, int a4, int a5);
  void Destroy_ea16ea080(hkpSymmetricAgentLinearCast<hkpConvexListAgent::Self> *self);
  int staticLinearCast(uint32_t *a1, int a2, float *a3, int a4, int a5);
  int staticGetPenetrations(uint32_t *a1, int a2, int a3, int a4);
  int getPenetrations(int a1, uint32_t *a2, int a3, int a4, int a5);
  int staticGetClosestPoints(uint32_t *a1, int a2, int a3, int a4);
  int getClosestPoints(int a1, uint32_t *a2, int a3, int a4, int a5);
  int processCollision(hkpConvexListAgent::Self *a1, unsigned int a2, unsigned int a3, int a4, int a5);
} // namespace hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445
namespace hkpSymmetricAgentLinearCast_hkpListAgent_19578b {
  int updateShapeCollectionFilter(int a1, int *a2, int a3, int a4, int a5);
  hkLifoAllocator::Self * processCollision(int a1, int *a2, int a3, int a4, float *a5);
  void Destroy(hkpSymmetricAgentLinearCast<hkpListAgent::Self> *self);
  void Destroy_ea16d1c70(hkpSymmetricAgentLinearCast<hkpListAgent::Self> *self);
  int getClosestPoints(int a1, uint32_t *a2, int a3, int a4, int a5);
  int getPenetrations(int a1, uint32_t *a2, int a3, int a4, int a5);
} // namespace hkpSymmetricAgentLinearCast_hkpListAgent_19578b
namespace hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288 {
  int getPenetrations(int a1, int a2, int a3, int a4, int a5);
  int getClosestPoints(int a1, int a2, int a3, int a4, int a5);
  int processCollision(int a1, int a2, int a3, int a4, float *a5);
  int updateShapeCollectionFilter(int a1, int a2, int a3, int a4, int a5);
  int staticGetPenetrations(int a1, int a2, int a3, int a4);
  int staticGetClosestPoints(int a1, int a2, int a3, int a4);
  int staticLinearCast(const hkTransformf::Self **a1, const hkTransformf::Self **a2, float *a3, int a4, float a5);
  void Destroy(hkpSymmetricAgentLinearCast<hkpMoppAgent::Self> *self);
  void Destroy_ea16c8eb0(hkpSymmetricAgentLinearCast<hkpMoppAgent::Self> *self);
} // namespace hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288
namespace hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a {
  void updateShapeCollectionFilter();
  void Destroy(hkpSymmetricAgentLinearCast<hkpMultiSphereAgent::Self> *self);
  void Destroy_ea16cf2e0(hkpSymmetricAgentLinearCast<hkpMultiSphereAgent::Self> *self);
  uint32_t * staticGetClosestPoints(int a1, int *a2, uint32_t *a3, int a4);
  uint32_t * staticLinearCast(int a1, int *a2, float *a3, int a4, int a5);
  uint32_t * getClosestPoints(int a1, int a2, int *a3, int a4, int a5);
  uint32_t * staticGetPenetrations(int a1, int *a2, uint32_t *a3, int a4);
  uint32_t * getPenetrations(int a1, int a2, int *a3, int a4, int a5);
  float * processCollision(int a1, int a2, int *a3, int a4, int a5);
} // namespace hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a
namespace hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a {
  void Destroy(hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent::Self> *self);
  void updateShapeCollectionFilter();
  int staticLinearCast(int a1, int a2, float *a3, int a4, int a5);
  void Destroy_ea16db850(hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent::Self> *self);
  int processCollision(int a1, float **a2, int *a3, int a4, int a5);
  int getPenetrations(int a1, float **a2, int *a3, int a4, int a5);
  int staticGetPenetrations(float **a1, int *a2, int a3, int a4);
  int staticGetClosestPoints(float **a1, int *a2, int a3, int a4);
  int getClosestPoints(int a1, float **a2, int *a3, int a4, int a5);
} // namespace hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a
namespace hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10 {
  int getPenetrations(int a1, int a2, int a3, int a4, int a5);
  int getClosestPoints(int a1, int a2, int a3, int a4, int a5);
  int updateShapeCollectionFilter(int a1, int a2, int a3, int a4, int a5);
  void Destroy(hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent::Self> *self);
  void Destroy_ea169cbe0(hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent::Self> *self);
  int processCollision(int a1, int a2, int a3, int a4, float *a5);
  int staticGetPenetrations(int a1, uint32_t *a2, int a3, int a4);
  int staticLinearCast(int a1, uint32_t *a2, float *a3, int a4, int a5);
  int staticGetClosestPoints(int a1, uint32_t *a2, int a3, int a4);
} // namespace hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10
namespace hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1 {
  void Destroy(hkpSymmetricAgentLinearCast<hkpSphereBoxAgent::Self> *self);
  void updateShapeCollectionFilter();
  int staticLinearCast(int a1, int a2, float *a3, int a4, int a5);
  void Destroy_ea16a1330(hkpSymmetricAgentLinearCast<hkpSphereBoxAgent::Self> *self);
  int processCollision(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5);
  int staticGetPenetrations(uint32_t *a1, uint32_t *a2, int a3, int a4);
  int getPenetrations(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5);
  int staticGetClosestPoints(uint32_t *a1, uint32_t *a2, int a3, int a4);
  int getClosestPoints(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5);
} // namespace hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1
namespace hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101 {
  void Destroy(hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent::Self> *self);
  void updateShapeCollectionFilter();
  int staticLinearCast(int a1, int a2, float *a3, int a4, int a5);
  void Destroy_ea16bc200(hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent::Self> *self);
  int processCollision(int a1, int *a2, int *a3, int a4, float *a5);
  int staticGetPenetrations(int *a1, int *a2, int a3, int a4);
  int getPenetrations(int a1, int *a2, int *a3, int a4, int a5);
  int staticGetClosestPoints(uint32_t *a1, uint32_t *a2, int a3, int a4);
  int getClosestPoints(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5);
} // namespace hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101
namespace hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0 {
  void Destroy(hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent::Self> *self);
  void updateShapeCollectionFilter();
  int staticLinearCast(int a1, int a2, float *a3, int a4, int a5);
  void Destroy_ea16a4c10(hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent::Self> *self);
  int staticGetPenetrations(int *a1, int *a2, int a3, int a4);
  int getPenetrations(int a1, int *a2, int *a3, int a4, int a5);
  int processCollision(int a1, float **a2, int *a3, int a4, float *a5);
  int getClosestPoints(int a1, float **a2, int *a3, int a4, int a5);
  int staticGetClosestPoints(float **a1, int *a2, int a3, int a4);
} // namespace hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0
namespace hkpSymmetricAgentLinearCast_hkpStaticCompoundAgent_5a0393 {
  int staticGetPenetrations(int a1, int a2, int a3, int a4);
  int staticGetClosestPoints(int a1, int a2, int a3, int a4);
  int staticLinearCast(float a1, float a2, float *a3, int a4, int a5);
} // namespace hkpSymmetricAgentLinearCast_hkpStaticCompoundAgent_5a0393
namespace hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0 {
  void Destroy(hkpSymmetricAgentLinearCast<hkpTransformAgent::Self> *self);
  int getClosestPoints(int a1, int a2, const hkTransformf::Self **a3, int a4, int a5);
  int getPenetrations(int a1, int a2, const hkTransformf::Self **a3, int a4, int a5);
  int updateShapeCollectionFilter(int a1, int a2, const hkTransformf::Self **a3, int a4, int a5);
  int staticLinearCast(int *a1, const hkTransformf::Self **a2, float *a3, int a4, int a5);
  int staticGetClosestPoints(int *a1, const hkTransformf::Self **a2, uint32_t *a3, int a4);
  int staticGetPenetrations(int *a1, const hkTransformf::Self **a2, uint32_t *a3, int a4);
  void Destroy_ea16ce5c0(hkpSymmetricAgentLinearCast<hkpTransformAgent::Self> *self);
  int processCollision(int a1, int a2, const hkTransformf::Self **a3, int *a4, int a5);
} // namespace hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0
namespace hkpSymmetricAgent_hkpBvAgent_054336 {
  void Destroy(hkpSymmetricAgent<hkpBvAgent::Self> *self);
  void Destroy_ea17056a0(hkpSymmetricAgent<hkpBvAgent::Self> *self);
  int linearCast(int a1, int *a2, int *a3, int a4, int a5, int a6);
} // namespace hkpSymmetricAgent_hkpBvAgent_054336
namespace hkpSymmetricAgent_hkpBvCompressedMeshAgent_5cb5cd {
  int linearCast(int a1, int *a2, const hkTransformf::Self **a3, int a4, int a5, int a6);
  void Destroy(hkpSymmetricAgent<hkpBvCompressedMeshAgent::Self> *self);
  void Destroy_ea170b200(hkpSymmetricAgent<hkpBvCompressedMeshAgent::Self> *self);
} // namespace hkpSymmetricAgent_hkpBvCompressedMeshAgent_5cb5cd
namespace hkpSymmetricAgent_hkpBvTreeAgent_347e14 {
  void Destroy(hkpSymmetricAgent<hkpBvTreeAgent::Self> *self);
  void Destroy_ea170c570(hkpSymmetricAgent<hkpBvTreeAgent::Self> *self);
  int linearCast(int a1, uint32_t *a2, const hkTransformf::Self **a3, int a4, int a5, int a6);
} // namespace hkpSymmetricAgent_hkpBvTreeAgent_347e14
namespace hkpSymmetricAgent_hkpBvTreeStreamAgent_8ab76a {
  int linearCast(int a1, int a2, int a3, int a4, int a5, int a6);
  void Destroy(hkpSymmetricAgent<hkpBvTreeStreamAgent::Self> *self);
  void Destroy_ea169cac0(hkpSymmetricAgent<hkpBvTreeStreamAgent::Self> *self);
} // namespace hkpSymmetricAgent_hkpBvTreeStreamAgent_8ab76a
namespace hkpSymmetricAgent_hkpConvexListAgent_e84c7a {
  void Destroy(hkpSymmetricAgent<hkpConvexListAgent::Self> *self);
  void Destroy_ea16ea020(hkpSymmetricAgent<hkpConvexListAgent::Self> *self);
  int linearCast(int a1, uint32_t *a2, int a3, int a4, int a5, int a6);
} // namespace hkpSymmetricAgent_hkpConvexListAgent_e84c7a
namespace hkpSymmetricAgent_hkpListAgent_ec9aa9 {
  void Destroy(hkpSymmetricAgent<hkpListAgent::Self> *self);
  void Destroy_ea16d1b50(hkpSymmetricAgent<hkpListAgent::Self> *self);
  int linearCast(int a1, uint32_t *a2, int a3, int a4, int a5, int a6);
} // namespace hkpSymmetricAgent_hkpListAgent_ec9aa9
namespace hkpSymmetricAgent_hkpMoppAgent_c136fc {
  int linearCast(int a1, int a2, int a3, int a4, int a5, int a6);
  void Destroy(hkpSymmetricAgent<hkpMoppAgent::Self> *self);
  void Destroy_ea16c8d90(hkpSymmetricAgent<hkpMoppAgent::Self> *self);
} // namespace hkpSymmetricAgent_hkpMoppAgent_c136fc
namespace hkpSymmetricAgent_hkpMultiSphereAgent_c244fc {
  void Destroy(hkpSymmetricAgent<hkpMultiSphereAgent::Self> *self);
  void Destroy_ea16cf1c0(hkpSymmetricAgent<hkpMultiSphereAgent::Self> *self);
  int linearCast(int a1, int a2, int *a3, int a4, int a5, int a6);
} // namespace hkpSymmetricAgent_hkpMultiSphereAgent_c244fc
namespace hkpSymmetricAgent_hkpShapeCollectionAgent_42da58 {
  int linearCast(int a1, int a2, int a3, int a4, int a5, int a6);
  void Destroy(hkpSymmetricAgent<hkpShapeCollectionAgent::Self> *self);
  void Destroy_ea169ca50(hkpSymmetricAgent<hkpShapeCollectionAgent::Self> *self);
} // namespace hkpSymmetricAgent_hkpShapeCollectionAgent_42da58
namespace hkpSymmetricAgent_hkpTransformAgent_17024b {
  void Destroy(hkpSymmetricAgent<hkpTransformAgent::Self> *self);
  int linearCast(int a1, int a2, const hkTransformf::Self **a3, int a4, int a5, int a6);
  void Destroy_ea16ce560(hkpSymmetricAgent<hkpTransformAgent::Self> *self);
} // namespace hkpSymmetricAgent_hkpTransformAgent_17024b
namespace hkpThinBoxMotion {
  void Destroy(hkpThinBoxMotion::Self *self);
  void Destroy_ea17316a0(hkpThinBoxMotion::Self *self);
  void * staticClass();
  void Construct(hkpThinBoxMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
} // namespace hkpThinBoxMotion
namespace hkpToiResourceMgr {
  struct ConstraintViolationInfo;
  void Destroy(hkpToiResourceMgr::Self *self);
  int cannotSolve();
  int resourcesDepleted();
  void Destroy_ea17fac00(hkpToiResourceMgr::Self *self);
} // namespace hkpToiResourceMgr
namespace hkpTransformAgent {
  int cleanup(hkpTransformAgent::Self *self, hkpConstraintOwner::Self *a2);
  int invalidateTim(int a1, int a2);
  int warpTime(int a1, int64_t a2, int a3);
  int removePoint(hkpTransformAgent::Self *self, uint16_t a2);
  int commitPotential(hkpTransformAgent::Self *self, uint16_t a2);
  int createZombie(hkpTransformAgent::Self *self, uint16_t a2);
  void Destroy(hkpTransformAgent::Self *self);
  int linearCast(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5, int a6);
  int getClosestPoints(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5);
  int getPenetrations(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5);
  int updateShapeCollectionFilter(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5);
  int staticLinearCast(const hkTransformf::Self **a1, int *a2, uint32_t *a3, int a4, int a5);
  int staticGetClosestPoints(const hkTransformf::Self **a1, int *a2, uint32_t *a3, int a4);
  int staticGetPenetrations(const hkTransformf::Self **a1, int *a2, uint32_t *a3, int a4);
  void Destroy_ea16ce620(hkpTransformAgent::Self *self);
  uint32_t * createTransformAAgent(uint32_t *a1, int a2, int a3, ...);
  uint32_t * createTransformBAgent(int a1, uint32_t *a2, int a3, ...);
  int processCollision(int a1, const hkTransformf::Self **a2, int a3, int *a4, int a5);
  int registerAgent(hkpTransformAgent::Self *self);
} // namespace hkpTransformAgent
namespace hkpTransformShape {
  extern uintptr_t Members;
  void * staticClass();
  long double getMaximumProjection(hkpTransformShape::Self *self, const hkVector4f::Self *a2);
  char * getContainer(hkpTransformShape::Self *self);
  int calcSizeForSpu(int a1, int a2, int a3);
  int getAabb(hkpTransformShape::Self *self, const hkTransformf::Self *a2, int64_t a3);
  void Destroy(hkpTransformShape::Self *self);
  void Destroy_ea16de930(hkpTransformShape::Self *self);
  int castRay(uint8_t *a1, int a2, int a3, int a4);
  int castRayWithCollector(int a1, int a2, int a3, int a4);
  hkQuaternionf::Self * setTransform(hkpTransformShape::Self *self, const hkTransformf::Self *a2);
  void Construct(hkpTransformShape::Self *self, const hkpShape::Self *a2, const hkTransformf::Self *a3);
} // namespace hkpTransformShape
namespace hkpTreeBroadPhase {
  int getAabbCacheSize(hkpTreeBroadPhase::Self *self);
  int calcAabbCache(hkpTreeBroadPhase::Self *self, const hkAabb::Self *a2, char *a3);
  int calcAabbCache(int a1, int a2, int a3);
  int getType();
  int set32BitOffsetAndScale(hkpTreeBroadPhase::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
  int getCapabilityDelegate(int a1, int a2);
  int getNumObjects(hkpTreeBroadPhase::Self *self);
  int getOffsetLowHigh32bit(hkpTreeBroadPhase::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3);
  int getAabb(hkpTreeBroadPhase::Self *self, const hkpBroadPhaseHandle *a2, hkAabb::Self *a3);
  void Destroy(hkpTreeBroadPhase::Self *self);
  void Destroy_ea17cf090(hkpTreeBroadPhase::Self *self);
  unsigned int getAllAabbs(int a1, hkMemoryAllocator::Self *a2);
  hkVector4f::Self * getExtents(hkpTreeBroadPhase::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3);
  char areAabbsOverlapping(hkpTreeBroadPhase::Self *self, const hkpBroadPhaseHandle *a2, const hkpBroadPhaseHandle *a3, int a4, int a5, int a6, int a7, ...);
  int getMemoryFootPrint(hkpTreeBroadPhase::Self *self);
  int updateHandlesMapping(hkpTreeBroadPhase::Self *self);
  int defragment(hkpTreeBroadPhase::Self *self);
  int indexAndCompact(hkpTreeBroadPhase::Self *self, int a2);
  hkpTreeBroadPhase::Self * setJitterMargin(hkpTreeBroadPhase::Self *self, float a2);
  hkpTreeBroadPhase::Self * setUpdateQuality(hkpTreeBroadPhase::Self *self, float a2);
  hkpTreeBroadPhase::Self * setMotionPredictionFactor(hkpTreeBroadPhase::Self *self, float a2);
  int setCacheQuality(hkpTreeBroadPhase::Self *self, int a2);
  void Construct(hkpTreeBroadPhase::Self *self, hkpBroadPhase::Self *a2);
  uint32_t * removeHandles(hkpTreeBroadPhase::Self *self, const hkpBroadPhaseHandle *const *a2, int a3);
  uint32_t * removeUserObjects(hkpTreeBroadPhase::Self *self, int a2, hkpBroadPhaseHandle *const *a3);
  const hkAabb::Self * addHandles(hkpTreeBroadPhase::Self *self, const hkpBroadPhaseHandle *const *a2, const hkAabb::Self *a3, int a4);
  int optimize(hkpTreeBroadPhase::Self *self, float a2, int a3);
  const hkVector4f::Self * updateUserObjects(hkpTreeBroadPhase::Self *self, const hkVector4f::Self *a2, const hkpBroadPhaseHandle *const *a3, const hkAabb::Self *a4, const hkVector4f::Self *a5);
  float * updateHandles(hkpTreeBroadPhase::Self *self, const hkpBroadPhaseHandle *const *a2, const hkAabb::Self *a3, int a4);
  uint16_t * shiftAllObjects(uint32_t *a1, int a2, float *a3, int a4);
  const hkAabb::Self * addUserObjects(hkpTreeBroadPhase::Self *self, int a2, hkpBroadPhaseHandle *const *a3, const hkAabb::Self *a4);
  int removeHandlesStandalone(int *a1, int a2, int a3, int a4);
  int removeObject(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle *a2, int a3);
  int removeObjectBatch(hkpTreeBroadPhase::Self *a1, int *a2, int a3);
  int querySingleAabb(int a1, uint32_t *a2, int a3, int a4);
  int reQuerySingleObject(uint32_t *a1, int a2, int a3);
  int querySingleAabbWithCollector(int a1, uint32_t *a2, int a3);
  int querySingleAabb(int a1, uint32_t *a2, int a3);
  char * compact(hkpTreeBroadPhase::Self *self);
  int updateHandlesStandalone(int a1, int a2, __m128 *a3, int a4, int a5, int a6);
  float * updateAabbs(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5, int a6, int a7);
  float * updateAabbs(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5, int a6);
  hkLifoAllocator::Self * updateAabbsUint32(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle **a2, int *a3, int a4, int a5, int a6);
  void castAabb(int a1, __m128 *a2, int a3);
  int queryConvex(int a1, int a2, int a3, int a4, int a5);
  int queryConvexSorted(int a1, int *a2, int a3, int a4, int *a5, int a6);
  int fullOptimize(hkpTreeBroadPhase::Self *self);
  int update(hkpTreeBroadPhase::Self *self, float a2);
  hkArrayUtil::Self * addHandlesStandalone(int *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5);
  hkArrayUtil::Self * addObject(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle *a2, int *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float a12, float a13, float a14, float a15, float a16, float a17, float a18, float a19);
  hkArrayUtil::Self * addObject(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle *a2, hkAabb::Self *a3, int a4);
  hkArrayUtil::Self * addObjectBatch(hkpTreeBroadPhase::Self *a1, int a2, hkAabb::Self **a3, int a4);
  void castRay(int a1, int a2, float a3, int a4);
  void shiftBroadPhase(int a1, int a2, uint32_t *a3);
} // namespace hkpTreeBroadPhase
namespace hkpTreeBroadPhase32 {
  int getAabbCacheSize(hkpTreeBroadPhase32::Self *self);
  int calcAabbCache(hkpTreeBroadPhase32::Self *self, const hkAabb::Self *a2, char *a3);
  int calcAabbCache(int a1, int a2, int a3);
  int getType();
  int set32BitOffsetAndScale(hkpTreeBroadPhase32::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
  int getCapabilityDelegate(int a1, int a2);
  int getNumObjects(hkpTreeBroadPhase32::Self *self);
  int getOffsetLowHigh32bit(hkpTreeBroadPhase32::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3);
  int getAabb(hkpTreeBroadPhase32::Self *self, const hkpBroadPhaseHandle *a2, hkAabb::Self *a3);
  void Destroy(hkpTreeBroadPhase32::Self *self);
  void Destroy_ea1800330(hkpTreeBroadPhase32::Self *self);
  int getAllAabbs(int a1, hkMemoryAllocator::Self *a2);
  hkVector4f::Self * getExtents(hkpTreeBroadPhase32::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3);
  char areAabbsOverlapping(hkpTreeBroadPhase32::Self *self, const hkpBroadPhaseHandle *a2, const hkpBroadPhaseHandle *a3);
  int getMemoryFootPrint(hkpTreeBroadPhase32::Self *self);
  int updateHandlesMapping(hkpTreeBroadPhase32::Self *self);
  int defragment(hkpTreeBroadPhase32::Self *self);
  int indexAndCompact(hkpTreeBroadPhase32::Self *self, int a2);
  hkpTreeBroadPhase32::Self * setJitterMargin(hkpTreeBroadPhase32::Self *self, float a2);
  hkpTreeBroadPhase32::Self * setUpdateQuality(hkpTreeBroadPhase32::Self *self, float a2);
  hkpTreeBroadPhase32::Self * setMotionPredictionFactor(hkpTreeBroadPhase32::Self *self, float a2);
  int setCacheQuality(hkpTreeBroadPhase32::Self *self, int a2);
  void Construct(hkpTreeBroadPhase32::Self *self, hkpBroadPhase::Self *a2);
  int removeHandles(hkpTreeBroadPhase32::Self *self, const hkpBroadPhaseHandle *const *a2, int a3);
  int removeUserObjects(hkpTreeBroadPhase32::Self *self, int a2, hkpBroadPhaseHandle *const *a3);
  int compact(hkpTreeBroadPhase32::Self *self);
  uint32_t * optimize(hkpTreeBroadPhase32::Self *self, float a2, int a3);
  const hkVector4f::Self * updateUserObjects(hkpTreeBroadPhase32::Self *self, const hkVector4f::Self *a2, const hkpBroadPhaseHandle *const *a3, const hkAabb::Self *a4, const hkVector4f::Self *a5);
  hkpTreeBroadPhase32::Self * updateHandles(hkpTreeBroadPhase32::Self *self, const hkpBroadPhaseHandle *const *a2, const hkAabb::Self *a3, int a4);
  int addHandles(hkpTreeBroadPhase32::Self *self, const hkpBroadPhaseHandle *const *a2, const hkAabb::Self *a3, int a4);
  int addUserObjects(hkpTreeBroadPhase32::Self *self, int a2, hkpBroadPhaseHandle *const *a3, const hkAabb::Self *a4);
  int shiftAllObjects(uint32_t *a1, int a2, float *a3, int a4);
  int removeHandlesStandalone(uint32_t *a1, int a2, int a3, int a4);
  int removeObject(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle *a2, int a3);
  int removeObjectBatch(hkpTreeBroadPhase32::Self *a1, int *a2, int a3);
  int updateHandlesStandalone(uint32_t *a1, int a2, __m128 *a3, int a4, int a5, int a6);
  hkpTreeBroadPhase32::Self * updateAabbs(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5, int a6, int a7);
  hkpTreeBroadPhase32::Self * updateAabbs(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5, int a6);
  hkLifoAllocator::Self * updateAabbsUint32(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle **a2, int *a3, int a4, int a5, int a6);
  int castAabb(int a1, __m128 *a2, int a3);
  int querySingleAabb(int a1, float *a2, int a3, int a4);
  int reQuerySingleObject(uint32_t *a1, int a2, int a3);
  int querySingleAabbWithCollector(int a1, float *a2, int a3);
  int querySingleAabb(int a1, float *a2, int a3);
  int queryConvex(int a1, int a2, int a3, int a4, int a5);
  int queryConvexSorted(int a1, int *a2, int a3, int a4, int *a5, int a6);
  int fullOptimize(hkpTreeBroadPhase32::Self *self);
  uint32_t * update(hkpTreeBroadPhase32::Self *self, float a2);
  hkArrayUtil::Self * addHandlesStandalone(int *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5);
  hkArrayUtil::Self * addObject(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle *a2, int *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float a12, float a13, float a14, float a15, float a16, float a17, float a18, float a19);
  hkArrayUtil::Self * addObject(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle *a2, hkAabb::Self *a3, int a4);
  hkArrayUtil::Self * addObjectBatch(hkpTreeBroadPhase32::Self *a1, int a2, hkAabb::Self **a3, int a4);
  void castRay(int a1, int a2, float a3, int a4);
  void shiftBroadPhase(int a1, int a2, uint32_t *a3);
} // namespace hkpTreeBroadPhase32
namespace hkpTreeBroadPhaseInternals {
  namespace ConvexQuerySorted {
    int processLeaf(int a1, int a2);
    int processLeaf_ea1800b80(int a1, int a2);
  } // namespace ConvexQuerySorted
  struct AabbCastQuery { typedef AabbCastQuery Self; uint8_t opaque[64]; };
  struct AabbQuery { typedef AabbQuery Self; uint8_t opaque[64]; };
  namespace ConvexQuery { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
  extern uintptr_t DepthSort;
  namespace InsertionQuery { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
  struct MappingUpdater { typedef MappingUpdater Self; uint8_t opaque[64]; };
  namespace NewPairsQuery { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
  struct RayCastFanQuery { typedef RayCastFanQuery Self; uint8_t opaque[64]; };
  struct RayCastQuery { typedef RayCastQuery Self; uint8_t opaque[64]; };
  namespace UpdatePairsQuery { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
} // namespace hkpTreeBroadPhaseInternals
namespace hkpTriSampledHeightFieldCollection {
  extern uintptr_t Members;
  void * staticClass();
  int getFirstKey();
  int calcSizeForSpu(int a1, int a2, int a3);
  int getCollisionFilterInfo();
  unsigned int getNextKey(hkpTriSampledHeightFieldCollection::Self *self, unsigned int a2);
  void Destroy(hkpTriSampledHeightFieldCollection::Self *self);
  void Destroy_ea1ad4230(hkpTriSampledHeightFieldCollection::Self *self);
  void Construct(hkpTriSampledHeightFieldCollection::Self *self, const hkpSampledHeightFieldShape::Self *a2, float a3);
  int getHeightFieldShape(hkpTriSampledHeightFieldCollection::Self *self);
  int getAabb(hkpTriSampledHeightFieldCollection::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  uint32_t * getChildShape(hkpTriSampledHeightFieldCollection::Self *a1, unsigned int a2, int a3);
  int initWeldingInfo(hkpTriSampledHeightFieldCollection::Self *a1, int a2);
  unsigned int setWeldingInfo(hkpTriSampledHeightFieldCollection::Self *self, unsigned int a2, int16_t a3);
} // namespace hkpTriSampledHeightFieldCollection
namespace hkpTriangleShape {
  extern uintptr_t Members;
  void * staticClass();
  int getSize();
  int calcSizeForSpu();
  int getNumCollisionSpheres(hkpTriangleShape::Self *self);
  hkVector4f::Self * getFirstVertex(hkpTriangleShape::Self *self, hkVector4f::Self *a2);
  int convertVertexIdsToVertices(float *a1, uint16_t *a2, int a3, int a4);
  void * getCentre(hkpTriangleShape::Self *self, hkVector4f::Self *a2);
  hkSphere::Self * getCollisionSpheres(hkpTriangleShape::Self *self, hkSphere::Self *a2);
  void Destroy(hkpTriangleShape::Self *self);
  int getAabb(hkpTriangleShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
  void Destroy_ea16c5d00(hkpTriangleShape::Self *self);
  int * castRayBundle(int *a1, int a2, int a3, uint32_t *a4);
  int getSupportingVertex(float *a1, float *a2, float *a3);
  char * castRay(char *a1, float *a2, float *a3, int a4);
  int weldContactPoint(hkpTriangleShape::Self *self, uint16_t *a2, uint8_t *a3, hkVector4f::Self *a4, const hkTransformf::Self *a5, const hkpConvexShape::Self *a6, const hkTransformf::Self *a7, hkVector4f::Self *a8);
} // namespace hkpTriangleShape
namespace hkpTriggerVolume {
  namespace EventInfo {
    void * staticClass();
  } // namespace EventInfo
  extern uintptr_t Members;
  void triggerEventCallback();
  hkpTriggerVolume::Self * bodyOrderForQueues(hkpTriggerVolume::Self *self, const hkpTriggerVolume::EventInfo::Self *a2, const hkpTriggerVolume::EventInfo::Self *a3);
  hkpTriggerVolume::Self * bodyOrderForArrays(hkpTriggerVolume::Self *self, const hkpRigidBody::Self *a2, const hkpRigidBody::Self *a3);
  int32_t collisionRemovedCallback(uint32_t *a1, uint32_t *a2);
  int32_t collisionAddedCallback(__m128i a1, uint32_t *a2, int a3);
  int32_t contactPointCallback(uint32_t *a1, uint32_t *a2);
  void Destroy(hkpTriggerVolume::Self *self);
  void Destroy_ea18243e0(hkpTriggerVolume::Self *self);
  uint32_t * Construct(uint32_t *a1);
  int triggerBodyEnteredWorld(hkpTriggerVolume::Self *self, hkpWorld::Self *a2);
  int entityAddedCallback(hkpTriggerVolume::Self *self, hkpWorld::Self **a2);
  void Construct(hkpTriggerVolume::Self *self, hkpWorld::Self **a2);
  int triggerBodyLeftBroadphase(hkpTriggerVolume::Self *self);
  int triggerBodyLeftWorld(hkpTriggerVolume::Self *self);
  uint32_t * entityDeletedCallback(hkpTriggerVolume::Self *self, hkpEntity::Self *a2);
  int entityRemovedCallback(hkpRigidBody::Self **self, hkpEntity::Self *a2);
  hkpTriggerVolume::Self * entityShapeSetCallback(hkpTriggerVolume::Self *self, hkpEntity::Self *a2);
  int postSimulationCallback(hkpTriggerVolume::Self *self);
  int updateOverlaps(hkpTriggerVolume::Self *self);
  void * staticClass();
} // namespace hkpTriggerVolume
namespace hkpTwistLimitConstraintAtom {
  void * staticClass();
} // namespace hkpTwistLimitConstraintAtom
namespace hkpTypedBroadPhaseDispatcher {
  void Construct(hkpTypedBroadPhaseDispatcher::Self *self);
  void Destroy(hkpTypedBroadPhaseDispatcher::Self *self);
  int addPairs(int a1, uint32_t *a2, int a3, int a4);
  int removePairs(int a1, uint32_t *a2, int a3);
  void removeDuplicates(int a1, int *a2);
} // namespace hkpTypedBroadPhaseDispatcher
namespace hkpTypedBroadPhaseHandle {
  extern uintptr_t Members;
  void * staticClass();
} // namespace hkpTypedBroadPhaseHandle
namespace hkpTyremarkPoint {
  void * staticClass();
  void Construct(hkpTyremarkPoint::Self *self);
  long double getTyremarkStrength(hkpTyremarkPoint::Self *self);
} // namespace hkpTyremarkPoint
namespace hkpTyremarksWheel {
  void Destroy(hkpTyremarksWheel::Self *self);
  void Destroy_ea1869320(hkpTyremarksWheel::Self *self);
  void * staticClass();
  void Construct(hkpTyremarksWheel::Self *self);
  void * setNumPoints(hkpTyremarksWheel::Self *self, void *a2);
  int getTyremarkPoint(hkpTyremarksWheel::Self *self, int a2);
  int addTyremarkPoint(hkpTyremarksWheel::Self *self, hkpTyremarkPoint::Self *a2);
} // namespace hkpTyremarksWheel
namespace hkpUnaryAction {
  extern uintptr_t Members;
  void * staticClass();
  hkpWorld::Self * entityRemovedCallback(hkpUnaryAction::Self *self);
  int getEntities(int a1, hkMemoryAllocator::Self *a2);
  void Destroy(hkpUnaryAction::Self *self);
  void Destroy_ea1747df0(hkpUnaryAction::Self *self);
  void Construct(hkpUnaryAction::Self *self, hkpEntity::Self *a2, unsigned int a3);
  hkpWorld::Self * setEntity(hkpWorld::Self **self, hkpEntity::Self *a2);
} // namespace hkpUnaryAction
namespace hkpUserConvexRadiusBuilder {
  void Destroy(hkpUserConvexRadiusBuilder::Self *self);
  void Destroy_ea1854630(hkpUserConvexRadiusBuilder::Self *self);
  void registerUserConvexRadiusDisplayBuilder(uint32_t *a1, int a2, int a3);
} // namespace hkpUserConvexRadiusBuilder
namespace hkpUserShapeHashUtil {
  void Destroy(hkpUserShapeHashUtil::Self *self);
  void Destroy_ea184edf0(hkpUserShapeHashUtil::Self *self);
  void registerUserShapeHashFunction(uint32_t *a1, int a2, int a3);
} // namespace hkpUserShapeHashUtil
namespace hkpUserShapePhantomTypeIdentifier {
  void Destroy(hkpUserShapePhantomTypeIdentifier::Self *self);
  void Destroy_ea184a480(hkpUserShapePhantomTypeIdentifier::Self *self);
  int registerShapePhantomType(uint32_t *a1, int a2);
} // namespace hkpUserShapePhantomTypeIdentifier
namespace hkpVelocityConstraintMotor {
  void * staticClass();
  void Destroy(hkpVelocityConstraintMotor::Self *self);
  void Destroy_ea1714400(hkpVelocityConstraintMotor::Self *self);
  int clone(hkpVelocityConstraintMotor::Self *self);
} // namespace hkpVelocityConstraintMotor
namespace hkpViscousSurfaceModifierConstraintAtom {
  void * staticClass();
} // namespace hkpViscousSurfaceModifierConstraintAtom
namespace hkpWeldingUtility {
  extern uintptr_t m_sinCosTable;
  void * staticClass();
  void initWeldingTable(hkpWeldingUtility::Self *self, float x);
  int calcEdgeAngleBitcode(hkpWeldingUtility::Self *self);
  int calcScaledWeldingInfo(float *a1, uint16_t a2, int a3, float *a4);
} // namespace hkpWeldingUtility
namespace hkpWheelConstraintData {
  namespace Atoms {
    void * staticClass();
  } // namespace Atoms
  void * staticClass();
  int getRuntimeInfo(int a1, char a2, uint32_t *a3);
  int getType();
  void Destroy(hkpWheelConstraintData::Self *self);
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  void Destroy_ea171f190(hkpWheelConstraintData::Self *self);
  hkpWheelConstraintData::Self * isValid(hkpWheelConstraintData::Self *self, float *a2);
  void Construct(hkpWheelConstraintData::Self *self);
  int setInWorldSpace(hkpWheelConstraintData::Self *self, __m128 *a2, const hkTransformf::Self *a3, __m128 *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7);
  hkpWheelConstraintData::Self * setInBodySpace(hkpWheelConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7);
  void setSteeringAngle(hkpWheelConstraintData::Self *self, float x);
} // namespace hkpWheelConstraintData
namespace hkpWheelFrictionConstraintAtom {
  namespace Axle {
    void * staticClass();
  } // namespace Axle
  void * staticClass();
} // namespace hkpWheelFrictionConstraintAtom
namespace hkpWheelFrictionConstraintData {
  namespace Atoms {
    void * staticClass();
  } // namespace Atoms
  namespace Runtime {
    void * staticClass();
  } // namespace Runtime
  void * staticClass();
  hkpWheelFrictionConstraintData::Self * isValid(hkpWheelFrictionConstraintData::Self *self, int a2);
  int getType();
  int64_t getRuntimeInfo(int a1, char a2, uint32_t *a3);
  void Destroy(hkpWheelFrictionConstraintData::Self *self);
  uint32_t * getConstraintInfo(int a1, uint32_t *a2);
  void Destroy_ea1722f60(hkpWheelFrictionConstraintData::Self *self);
  hkpWheelFrictionConstraintData::Self * init(hkpWheelFrictionConstraintData::Self *self, hkpWheelFrictionConstraintAtom::Axle::Self *a2, float a3);
  const hkTransformf::Self * setInWorldSpace(hkpWheelFrictionConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6);
  hkpWheelFrictionConstraintData::Self * setMaxFrictionForce(hkpWheelFrictionConstraintData::Self *self, float a2);
  hkpWheelFrictionConstraintData::Self * setTorque(hkpWheelFrictionConstraintData::Self *self, float a2);
  long double getSpinVelocity(float **self);
  float * setSpinVelocity(hkpWheelFrictionConstraintData::Self *self, float a2);
  int setInvInertia(hkpWheelFrictionConstraintData::Self *self, float a2);
  int setImpulseScaling(hkpWheelFrictionConstraintData::Self *self, float a2, float a3);
  long double getForwardFrictionImpulse(hkpWheelFrictionConstraintData::Self *self);
  long double getSideFrictionImpulse(hkpWheelFrictionConstraintData::Self *self);
  long double getForwardSlipImpulse(hkpWheelFrictionConstraintData::Self *self);
  long double getSideSlipImpulse(hkpWheelFrictionConstraintData::Self *self);
  hkpWheelFrictionConstraintData::Self * resetSolverData(hkpWheelFrictionConstraintData::Self *self);
} // namespace hkpWheelFrictionConstraintData
namespace hkpWorld {
  extern uintptr_t m_forceMultithreadedSimulation[64];
  void * staticClass();
  int Construct(int a1);
  void Construct(hkpWorld::Self *self, const hkpWorldCinfo::Self *info, char *sdkversion);
  int attachActionToEntity(hkpWorld::Self *self, hkpAction::Self *a2, hkpEntity::Self *a3);
  int detachActionFromEntity(hkpWorld::Self *self, hkpSimulationIsland::Self **a2, hkpEntity::Self *a3, int a4, int a5, int a6);
  hkpWorld::Self * setGravity(hkpWorld::Self *self, const hkVector4f::Self *a2);
  int addActionListener(hkpWorld::Self *self, hkpActionListener::Self *a2);
  hkpWorld::Self * removeActionListener(hkpWorld::Self *self, hkpActionListener::Self *a2);
  int addConstraintListener(hkpWorld::Self *self, hkpConstraintListener::Self *a2);
  hkpWorld::Self * removeConstraintListener(hkpWorld::Self *self, hkpConstraintListener::Self *a2);
  int addEntityListener(uint32_t *a1, int a2);
  uint32_t * removeEntityListener(uint32_t *a1, int a2);
  int addPhantomListener(hkpWorld::Self *self, hkpPhantomListener::Self *a2);
  hkpWorld::Self * removePhantomListener(hkpWorld::Self *self, hkpPhantomListener::Self *a2);
  int addIslandActivationListener(uint32_t *a1, int a2);
  uint32_t * removeIslandActivationListener(uint32_t *a1, int a2);
  int addWorldPostCollideListener(uint32_t *a1, int a2);
  uint32_t * removeWorldPostCollideListener(uint32_t *a1, int a2);
  int addWorldPostSimulationListener(hkpWorld::Self *self, hkpWorldPostSimulationListener::Self *a2);
  hkpWorld::Self * removeWorldPostSimulationListener(hkpWorld::Self *self, hkpWorldPostSimulationListener::Self *a2);
  int addWorldPostIntegrateListener(uint32_t *a1, int a2);
  uint32_t * removeWorldPostIntegrateListener(uint32_t *a1, int a2);
  int addIslandPostCollideListener(uint32_t *a1, int a2);
  uint32_t * removeIslandPostCollideListener(uint32_t *a1, int a2);
  int addIslandPostIntegrateListener(uint32_t *a1, int a2);
  uint32_t * removeIslandPostIntegrateListener(uint32_t *a1, int a2);
  int addContactListener(uint32_t *a1, int a2);
  uint32_t * removeContactListener(uint32_t *a1, int a2);
  int addWorldDeletionListener(hkpWorld::Self *self, hkpWorldDeletionListener::Self *a2);
  hkpWorld::Self * removeWorldDeletionListener(hkpWorld::Self *self, hkpWorldDeletionListener::Self *a2);
  int addContactImpulseLimitBreachedListener(uint32_t *a1, int a2);
  uint32_t * removeContactImpulseLimitBreachedListener(uint32_t *a1, int a2);
  int addWorldExtension(hkpWorld::Self *self, hkpWorldExtension::Self *a2);
  int removeWorldExtension(hkpWorld::Self *self, hkpWorldExtension::Self *a2);
  int findWorldExtension(hkpWorld::Self *self, int a2);
  long double getCurrentTime(hkpWorld::Self *self);
  long double getCurrentPsiTime(hkpWorld::Self *self);
  int setFrameTimeMarker(hkpSimulation::Self **self, float a2);
  int isSimulationAtMarker(hkpSimulation::Self **self);
  int isSimulationAtPsi(hkpSimulation::Self **self);
  int finishMtStep(int a1, int a2, int a3);
  int getMultithreadConfig(hkpWorld::Self *self, hkpMultithreadConfig::Self *a2);
  int setMultithreadConfig(hkpWorld::Self *self, const hkpMultithreadConfig::Self *a2, hkJobQueue::Self *a3);
  void checkDeterminismOfIslandBroadPhase();
  void checkDeterminism();
  int getCinfo(hkpWorld::Self *a1, uint32_t *a2);
  int getMemoryWatchDog(hkpWorld::Self *self);
  int setMemoryWatchDog(hkpWorld::Self *self, hkWorldMemoryAvailableWatchDog::Self *a2);
  void checkAccessGetActiveSimulationIslands();
  int setBroadPhaseBorder(hkpWorld::Self *self, hkpBroadPhaseBorder::Self *a2);
  int getBroadPhaseBorder(hkpWorld::Self *self);
  int castRay(int a1, int *a2, int a3);
  int castRay(int a1, int a2, int a3);
  int castRayMt(uint32_t *a1, int a2, int a3, pthread_mutex_t *a4, int a5, hkSemaphore::Self *a6, int *a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, pthread_mutex_t *a16, int a17, hkSemaphore::Self *a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27);
  int getClosestPoints(int a1, uint32_t *a2, int a3, int a4);
  int getClosestPointsMt(uint32_t *a1, int a2, int a3, pthread_mutex_t *a4, int a5, hkSemaphore::Self *a6, uint32_t *a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, pthread_mutex_t *a16, int a17, hkSemaphore::Self *a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27);
  int getPenetrations(int a1, uint32_t *a2, int a3, int a4);
  int linearCast(uint32_t *a1, int a2, int a3, int a4, int a5);
  int linearCastMt(uint32_t *a1, int a2, int a3, pthread_mutex_t *a4, int a5, hkSemaphore::Self *a6, uint32_t *a7, int a8, int a9, int a10, uint32_t *a11, int a12, int a13, int a14, int a15, pthread_mutex_t *a16, int a17, hkSemaphore::Self *a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27);
  hkpPhysicsSystem::Self * getWorldAsOneSystem(hkpWorld::Self *self);
  int * getWorldAsSystems(hkpWorld::Self *a1, hkMemoryAllocator::Self *a2);
  int internal_executePendingOperations(hkpWorld::Self *self);
  int internal_executePendingBodyOperations(hkpWorld::Self *self);
  int shiftBroadPhase(int a1, int *a2, float *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18);
  hkpWorld::Self * removeActionImmediately(hkpWorld::Self *self, hkpAction::Self *a2, int a3, int a4, int a5, int a6);
  int * checkConstraintsViolated(hkpWorld::Self *self);
  int queueOperation(int a1, int a2);
  int reenableCollisionBetweenEntityPair(hkpWorld::Self *self, hkpEntity::Self *a2, hkpEntity::Self *a3);
  hkpEntity::Self * addEntity(hkpWorld::Self *a1, hkpEntity::Self *a2, int a3);
  hkpWorld::Self * removeEntity(hkpWorld::Self *self, hkpEntity::Self *a2, hkpWorld::Self *a3);
  int reintegrateAndRecollideEntities(int a1, int a2, int a3, int a4);
  int removePhantom(hkpWorld::Self *self, hkpPhantom::Self *a2);
  int activateRegion(hkpWorld::Self *self, const hkAabb::Self *a2, int a3);
  int updateCollisionFilterOnPhantom(hkpWorld::Self *a1, int a2, int a3);
  int addEntityBatch(int a1, hkpEntity::Self *a2, int a3, int a4);
  hkpWorld::Self * removeEntityBatch(hkpWorld::Self *self, hkpWorld::Self **a2, int a3);
  int updateCollisionFilterOnEntity(hkpWorld::Self *a1, int a2, int a3, int a4);
  hkpPhantom::Self * addPhantom(hkpWorld::Self *self, hkpPhantom::Self *a2);
  int addPhantomBatch(hkpWorld::Self *self, hkpPhantom::Self *const *a2, int a3);
  int removePhantomBatch(hkpWorld::Self *self, hkpPhantom::Self *const *a2, int a3);
  int removeAll(hkpWorld::Self *self);
  void Destroy(hkpWorld::Self *self);
  void Destroy_ea173b320(hkpWorld::Self *self);
  hkpAction::Self * addAction(hkpWorld::Self *self, hkpAction::Self *a2);
  int addConstraint(hkpWorld::Self *self, hkpConstraintInstance::Self *a2);
  hkpConstraintInstance::Self * createAndAddConstraintInstance(hkpWorld::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, hkpConstraintData::Self *a4);
  void addPhysicsSystem(hkpWorld::Self *self, const hkpPhysicsSystem::Self *a2);
  hkpWorld::Self * removeAction(hkpWorld::Self *self, hkpAction::Self *a2);
  int removePhysicsSystem(hkpWorld::Self *self, const hkpPhysicsSystem::Self *a2);
  int updateCollisionFilterOnWorld(int a1, int a2, int a3);
  int setCollisionFilter(int a1, int a2, char a3, int a4, int a5);
  int addBodyOperation(int a1, int a2, int a3, int a4, int a5);
  int queueCallback(int a1, int a2, int a3);
  int findInitialContactPoints(hkpWorld::Self *self, hkpEntity::Self **a2, int a3);
  int findInitialContactPointsOfAllEntities(hkpWorld::Self *self);
  int calcRequiredSolverBufferSize(hkpWorldOperationUtil::Self *a1, signed int *a2);
  int lock(hkpWorld::Self *self);
  int unlock(hkpWorld::Self *self);
  int stepDeltaTime(hkpWorld::Self *self, float a2);
  int integrate(hkpWorld::Self *self, float a2);
  int collide(hkpWorld::Self *self);
  int advanceTime(hkpWorld::Self *self);
  int initMtStep(hkpWorld::Self *self, hkJobQueue::Self *a2, float a3);
  int stepMultithreaded(hkpWorld::Self *a1, pthread_mutex_t *a2, int a3, float a4);
  void lockReadOnly();
  void unlockReadOnly();
  int checkUnmarked();
  hkpWorld::Self * lockIslandForConstraintUpdate(pthread_mutex_t **self);
  hkpWorld::Self * lockForIslandSplit(pthread_mutex_t **self);
  int unlockIslandForConstraintUpdate(hkpWorld::Self *self);
  int unlockForIslandSplit(hkpWorld::Self *self);
  hkMultiThreadCheck::Self * setMultithreadedAccessChecking(int a1, int a2);
  bool getMultithreadedAccessChecking(hkpWorld::Self *self);
} // namespace hkpWorld
namespace hkpWorldAgentUtil {
  int getIslandFromAgentEntry(unsigned int a1, int a2, int a3);
  int removeAgent(unsigned int a1);
  int removeAgentAndItsToiEvents(unsigned int a1);
  int updateEntityShapeCollectionFilter(int a1, uint32_t *a2);
  int invalidateTim(int a1, uint32_t *a2);
  int warpTime(int a1, int64_t a2, uint32_t *a3);
} // namespace hkpWorldAgentUtil
namespace hkpWorldCallbackUtil {
  int fireActionAdded(hkpWorldCallbackUtil::Self *self, hkpWorld::Self *a2);
  int fireActionRemoved(hkpWorldCallbackUtil::Self *self, hkpWorld::Self *a2);
  int fireEntityAdded(hkpWorldCallbackUtil::Self *self, hkpWorld::Self *a2);
  int fireEntityRemoved(hkpWorldCallbackUtil::Self *self, hkpWorld::Self *a2);
  int fireEntityShapeSet(hkpWorldCallbackUtil::Self *self, hkpWorld::Self *a2);
  int fireEntitySetMotionType(hkpWorldCallbackUtil::Self *self, hkpWorld::Self *a2);
  int firePhantomAdded(hkpWorldCallbackUtil::Self *self, hkpWorld::Self *a2);
  int firePhantomRemoved(hkpWorldCallbackUtil::Self *self, hkpWorld::Self *a2);
  int firePhantomShapeSet(hkpWorldCallbackUtil::Self *self, hkpWorld::Self *a2);
  int fireConstraintAdded(hkpWorldCallbackUtil::Self *self, hkpWorld::Self *a2);
  int fireConstraintRemoved(hkpWorldCallbackUtil::Self *self, hkpWorld::Self *a2);
  int fireConstraintViolated(hkpWorldCallbackUtil::Self *self, hkpWorld::Self *a2);
  int fireConstraintBroken(int a1, int a2);
  int fireConstraintRepaired(int a1, int a2);
  int fireContactPointCallback(int a1, int a2);
  int fireContactConstraintAddedCallback(int a1, int a2);
  int fireContactConstraintRemovedCallback(int a1, int a2);
  int fireWorldDeleted(hkpWorldCallbackUtil::Self *self);
  int fireWorldRemoveAll(hkpWorldCallbackUtil::Self *self);
  hkpWorldCallbackUtil::Self * fireIslandActivated(hkpWorldCallbackUtil::Self *self, hkpWorld::Self *a2);
  hkpWorldCallbackUtil::Self * fireIslandDeactivated(hkpWorldCallbackUtil::Self *self, hkpWorld::Self *a2);
  int firePostSimulationCallback(hkpWorldCallbackUtil::Self *self);
  int firePostIntegrateCallback(int a1, int a2);
  int firePostCollideCallback(int a1, int a2);
  int fireIslandPostIntegrateCallback(int a1, int a2, int a3);
  int fireIslandPostCollideCallback(int a1, int a2, int a3);
  int fireContactImpulseLimitBreached(int a1, int a2, int a3);
  int fireInactiveEntityMoved(hkpWorldCallbackUtil::Self *self, hkpWorld::Self *a2);
  int fireContactPointAdded(int a1, int a2);
  int fireContactPointRemoved(int a1, int a2);
  int fireContactProcess(int a1, int a2);
} // namespace hkpWorldCallbackUtil
namespace hkpWorldCinfo {
  void Construct(hkpWorldCinfo::Self *self);
  hkpWorldCinfo::Self * setBroadPhaseWorldSize(hkpWorldCinfo::Self *self, unsigned int a2);
  uint32_t * setupSolverInfo(uint32_t *a1, int a2);
  float * Construct(float *a1, int a2);
  void * staticClass();
} // namespace hkpWorldCinfo
namespace hkpWorldConstraintUtil {
  int addConstraint(hkpWorldConstraintUtil::Self *self, hkpWorld::Self *a2);
  hkpWorldConstraintUtil::Self * removeConstraint(hkpWorldConstraintUtil::Self *self);
  int getConstraint(hkpWorldConstraintUtil::Self *self, const hkpEntity::Self *a2);
  unsigned int removeAndDeleteModifier(uint32_t *a1, uint32_t *a2, int a3, char a4, __m128i a5);
  uint16_t * findModifier(int a1, int a2);
  int findLastModifier(hkpWorldConstraintUtil::Self *self);
  hkpConstraintOwner::Self * addModifier(hkpConstraintOwner::Self **self, hkpConstraintInstance::Self *a2, hkpConstraintOwner::Self *a3, hkpModifierConstraintAtom::Self *a4, __m128i a5, int a6, hkpConstraintOwner::Self *a7, int a8);
  hkpWorldConstraintUtil::Self * updateFatherOfMovedAtom(hkpWorldConstraintUtil::Self *self, hkpConstraintInstance::Self *a2, const hkpConstraintAtom::Self *a3, const hkpConstraintAtom::Self *a4);
} // namespace hkpWorldConstraintUtil
namespace hkpWorldDeletionListener {
  void Destroy(hkpWorldDeletionListener::Self *self);
  void Destroy_ea172bb40(hkpWorldDeletionListener::Self *self);
} // namespace hkpWorldDeletionListener
namespace hkpWorldExtension {
  extern uintptr_t requireExtension;
  void requireExtension_hkpCollisionCallbackUtil_5553e9(hkpWorldExtension::Self *self);
  void Destroy(hkpWorldExtension::Self *self);
  void Destroy_ea177cdd0(hkpWorldExtension::Self *self);
  void Construct(hkpWorldExtension::Self *self, int a2);
} // namespace hkpWorldExtension
namespace hkpWorldGetClosestPointsJob {
  void setRunsOnSpuOrPpu();
} // namespace hkpWorldGetClosestPointsJob
namespace hkpWorldLinearCastJob {
  void setRunsOnSpuOrPpu();
} // namespace hkpWorldLinearCastJob
namespace hkpWorldLinearCaster {
  void Destroy(hkpWorldLinearCaster::Self *self);
  long double addBroadPhaseHandle(hkpWorldLinearCaster::Self *self, const hkpBroadPhaseHandle *a2);
  void Destroy_ea1ad2540(hkpWorldLinearCaster::Self *self);
  int linearCast(int a1, int a2, uint32_t *a3, float *a4, int a5, uint32_t *a6, int a7, int a8, int a9, int a10);
} // namespace hkpWorldLinearCaster
namespace hkpWorldMaintenanceMgr {
  void Destroy(hkpWorldMaintenanceMgr::Self *self);
  void Destroy_ea173f740(hkpWorldMaintenanceMgr::Self *self);
} // namespace hkpWorldMaintenanceMgr
namespace hkpWorldMemoryUtil {
  uint32_t * watchHeapMemory(hkpWorldMemoryUtil::Self *self);
  int checkMemoryForIntegration(hkpWorldMemoryUtil::Self *self);
  uint32_t * repeatCollideAndToiHandling(hkpWorldMemoryUtil::Self *self);
  int tryToRecoverFromMemoryErrors(hkpWorldMemoryUtil::Self *self);
} // namespace hkpWorldMemoryUtil
namespace hkpWorldObject {
  extern uintptr_t Members;
  void * staticClass();
  int setShape();
  int updateShape();
  void Destroy(hkpWorldObject::Self *self);
  void Destroy_ea1748190(hkpWorldObject::Self *self);
  void Construct(int a1, int a2);
  void Construct(int a1, int a2, char a3);
  void addProperty(uint32_t *a1, int a2, int a3, int a4);
  uint32_t * setProperty(uint32_t *a1, int a2, int a3, int a4);
  hkpWorldObject::Self * removeProperty(hkpWorldObject::Self *self, unsigned int a2, int a3);
  uint32_t * editProperty(uint32_t *a1, int a2, int a3, int a4);
  int lockProperty(hkpWorldObject::Self *self);
  pthread_mutex_t * unlockProperty(hkpWorldObject::Self *self);
  void markForWriteImpl();
  void checkReadWrite();
  void checkReadOnly();
} // namespace hkpWorldObject
namespace hkpWorldOperationQueue {
  void Construct(hkpWorldOperationQueue::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpWorldOperationQueue::Self *self);
  int queueOperation(uint32_t *a1, __m128i *a2);
  int queueBodyOperation(uint32_t *a1, int a2, int a3, int a4, int a5);
  char * executeAllPendingBodyOperations(hkpWorldOperationQueue::Self *self);
  int executeAllPending(hkpWorldOperationQueue::Self *self);
} // namespace hkpWorldOperationQueue
namespace hkpWorldOperationUtil {
  hkpWorldOperationUtil::Self * updateEntityBP(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2);
  int addEntityBP(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2);
  int addPhantomBP(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2, hkpPhantom::Self *a3, char *a4, int a5, int a6, char *a7, int a8);
  int addEntitySI(hkpSimulationIsland::Self **a1, hkpEntity::Self *a2, int a3);
  int removeEntityBP(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2);
  int removePhantomBP(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2, hkpPhantom::Self *a3, int a4, int a5, int a6, char *a7, int a8);
  int removeAttachedActionsFromFixedIsland(int a1, int a2, hkMemoryAllocator::Self *a3);
  int removeAttachedActionsFromDynamicIsland(int a1, int a2, hkMemoryAllocator::Self *a3);
  int addConstraintToCriticalLockedIsland(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2);
  int removeConstraintFromCriticalLockedIsland(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2);
  hkpWorld::Self * addConstraintImmediately(hkpWorldCallbackUtil::Self *a1, hkpWorld::Self *a2, int a3);
  int removeConstraintImmediately(hkpWorldCallbackUtil::Self *a1, hkpWorldConstraintUtil::Self *a2, int a3);
  hkLifoAllocator::Self * splitSimulationIsland(hkpSimulationIsland::Self *a1, hkpWorld::Self *a2, hkMemoryAllocator::Self *a3, uint32_t *a4);
  int validateWorld(hkpWorldOperationUtil::Self *self);
  int removeAttachedConstraints(int a1, hkMemoryAllocator::Self *a2);
  char * removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus(int a1, int a2, uint16_t *a3, int a4);
  int internalDeactivateIsland(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2);
  int markIslandInactive(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2);
  int splitSimulationIsland(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2);
  int splitSimulationIslands(hkpWorldOperationUtil::Self *self);
  int markIslandInactiveMt(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2);
  int markIslandActive(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2);
  hkpWorld::Self * removeIslandFromDirtyList(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2);
  hkpWorld::Self * removeIsland(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2);
  hkpWorldOperationUtil::Self * removeEntitySI(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2);
  hkpWorldOperationUtil::Self * internalMergeTwoIslands(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2, hkpSimulationIsland::Self *a3);
  hkpWorldOperationUtil::Self * mergeIslands(hkpWorldOperationUtil::Self *self, hkpWorld::Self **a2, hkpSimulationIsland::Self **a3);
  int addActionsToEntitysIsland(int a1, int a2, uint32_t *a3);
  int internalActivateIsland(hkpWorldOperationUtil::Self *a1, hkpWorld::Self *a2, char a3);
  __m128i * replaceMotionObject(__m128i **a1, int a2, char a3, char a4, hkpWorld::Self *a5);
  void setRigidBodyMotionType(hkpWorldCallbackUtil::Self **a1, int a2, int a3, int a4);
  void cleanupDirtyIslands(hkpWorldOperationUtil::Self *self);
} // namespace hkpWorldOperationUtil
namespace hkpWorldPostSimulationListener {
  void Destroy(hkpWorldPostSimulationListener::Self *self);
  void Destroy_ea172bb70(hkpWorldPostSimulationListener::Self *self);
} // namespace hkpWorldPostSimulationListener
namespace hkpWorldRayCastJob {
  void setRunsOnSpuOrPpu();
} // namespace hkpWorldRayCastJob
namespace hkpWorldRayCaster {
  void Destroy(hkpWorldRayCaster::Self *self);
  void Destroy_ea169a4e0(hkpWorldRayCaster::Self *self);
  long double addBroadPhaseHandle(hkpWorldRayCaster::Self *self, const hkpBroadPhaseHandle *a2, int a3);
  int castRay(uint32_t *a1, int a2, int *a3, int a4, int a5, int a6);
  int castRaysFromSinglePoint(uint32_t *a1, int a2, int *a3, int a4, int a5, int a6, int a7, int a8);
} // namespace hkpWorldRayCaster
namespace hkpWrappedConstraintData {
  extern uintptr_t Members;
  void * staticClass();
  int getConstraintInfo(int a1, int a2);
  hkpWrappedConstraintData::Self * isValid(hkpWrappedConstraintData::Self *self, int a2);
  int getRuntimeInfo(int a1, char a2, int a3);
  int getSolverResults(int a1, int a2);
  int getWrappedConstraintData(hkpWrappedConstraintData::Self *self);
  int accessWrappedConstraintData(hkpWrappedConstraintData::Self *self);
  void Destroy(hkpWrappedConstraintData::Self *self);
  void Destroy_ea1af4190(hkpWrappedConstraintData::Self *self);
  void Construct(hkpWrappedConstraintData::Self *self, hkpConstraintData::Self *a2);
} // namespace hkpWrappedConstraintData
hkp3AxisSweep::Self * hk3AxisSweep16CreateBroadPhase(const hkVector4f::Self *a1, const hkVector4f::Self *a2, int a3);
const char * hkGetShapeTypeName(int a1);
int * hkAgent1nMachine_Process(int *a1, __m128i *a2, int a3, unsigned int *a4, int *a5);
char * hkAgent1nMachine_UpdateShapeCollectionFilterVisitor(uint32_t *a1, int a2, int a3);
unsigned int hkAgentNmMachine_Process(int *a1, __m128i *a2, int a3, int a4, unsigned int *a5, int *a6);
char * hkAgentNmMachine_UpdateShapeCollectionFilterVisitor(int *a1, int a2, int a3);
int hkAgent1nMachine_Destroy(uint32_t *a1, int a2, int a3, int a4);
unsigned int hkAgent1nMachine_InvalidateTim(uint32_t **a1, uint32_t *a2);
unsigned int hkAgent1nMachine_WarpTime(uint32_t **a1, int64_t a2, uint32_t *a3);
unsigned int hkAgent1nMachine_FindAgent(uint32_t ***a1, int a2, int a3, uint32_t *a4);
int hkAgent1nMachine_Create(int *a1);
int hkAgent1nMachine_Weld(int **a1, int a2, int *a3);
int hkAgent1nMachine_VisitAllAgents(int *a1, const void *a2, int (*a3)(uint32_t *, __m128i *, __m128i *));
int hkAgent1nMachine_UpdateShapeCollectionFilter(int *a1, const void *a2);
int hkAgentNmMachine_UpdateShapeCollectionFilter(int *a1, const void *a2);
int hkAgentNnMachine_GetAgentType(int a1, int a2, int *a3, uint32_t *a4, bool *a5);
int hkAgentNnMachine_CreateAgent(uint16_t *a1, int a2, int a3, uint32_t *a4, int a5, int a6, int a7, int *a8, int a9);
int hkAgentNnMachine_IsEntryOnTrack(uint16_t *a1, unsigned int a2);
unsigned int hkAgentNnMachine_InternalDeallocateEntry(uint16_t *a1, unsigned int a2);
unsigned int hkAgentNnMachine_DestroyAgent(uint16_t *a1, unsigned int a2, int a3, int a4);
int hkAgentNnMachine_InvalidateTimInAgent(int a1, uint32_t *a2);
int hkAgentNnMachine_WarpTimeInAgent(int a1, int64_t a2, uint32_t *a3);
unsigned int hkAgentNnMachine_CopyAndRelinkAgentEntry(uint16_t *a1, unsigned int a2);
int hkAgentNnMachine_AppendTrack(int a1, uint16_t *a2);
unsigned int hkAgentNnMachine_DestroyTrack(uint16_t *a1, int a2, int a3);
int hkAgentNnMachine_FindAgent(int a1, int a2);
void hkAgentNnMachine_AssertTrackValidity(uint16_t *a1);
uint32_t * hkAgentMachine_processTransformedShapes(uint32_t *a1, uint32_t *a2, int a3, int a4, uint8_t *a5);
int hkAgentNnMachine_UpdateShapeCollectionFilter(uint8_t *a1, uint32_t *a2, int a3);
int hkAgentNnMachine_ProcessAgent(uint8_t *a1, int a2, int a3);
void hkAgentNnMachine_TouchAgent();
int hkBridgeConstraintAtom_callData(int a1, int a2, int a3);
float * hk1dAngularBilateralConstraintBuildJacobian(float *a1, int a2, float **a3);
int hk1dLinearFrictionBuildJacobian(int a1, int a2, int *a3);
int hk1dLinearBilateralConstraintBuildJacobian(int a1, int a2, int *a3);
int hk1dLinearBilateralConstraintBuildJacobianWithCustomRhs(int a1, int a2, int *a3, float a4);
int hk1dLinearBilateralConstraintBuildJacobianWithCustomRhs_noSchema(int a1, int a2, int a3, float a4);
int hk1dLinearBilateralConstraintUserTauBuildJacobian(int a1, int a2, int *a3);
int hk1dLinearLimitBuildJacobian(int a1, int a2, int *a3);
int hkSetInvMassBuildJacobian(uint32_t *a1, uint32_t *a2, int *a3);
int hkAddVelocityBuildJacobian(uint32_t *a1, int a2, int *a3);
int hkSetCenterOfMassBuildJacobian(uint32_t *a1, uint32_t *a2, int *a3);
int hkLs_collectAgentEntriesToProcess(int a1, int a2, hkSweptTransformf::Self *a3, uint32_t *a4, hkMemoryAllocator::Self *a5);
void hkLs_toiActivateConstraintsLinkingToFixedAndKeyframedEntities(uint32_t *a1, uint32_t *a2, int a3);
int hkLs_toiActivateConstraintsLinkingActivatedEntities(uint32_t *a1, int *a2, uint32_t *a3);
int hkLs_toiResetVelocityAccumulatorsForEntities(int a1, uint32_t *a2);
void hkLs_backstepAndFreezeEntireIsland(hkSweptTransformUtil::Self *a1, uint32_t *a2, uint32_t *a3, uint32_t *a4);
char * hkLs_toiCheckFinalValidityOfCriticalConstraints(char *a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, int *a5);
uint32_t * hkLs_toiActivateEntitiesAndCheckConstraints(int a1, int a2, hkSweptTransformf::Self *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, hkMemoryAllocator::Self *a7);
int hkSimpleContactConstraintData_fireCallbacks(hkpSimpleContactConstraintData::Self *a1, int a2, int a3, int a4);
int hkRigidMotionUtilCanDeactivateFinal(int a1, int a2, int a3, int a4);
void hkRigidMotionUtilStep(int a1, int a2, int a3, int a4);
int hkRigidMotionUtilBuildAccumulators(float *a1, int a2, int a3, int a4, int a5);
int hkRigidMotionUtilApplyForcesAndBuildAccumulators(float *a1, int a2, int a3, int a4, int a5);
int hkRigidMotionUtilApplyAccumulators(int a1, int a2, int a3, int a4, int a5, int a6);
int hkRigidMotionUtilApplyForcesAndStep(int a1, int a2, float *a3, int a4, int a5, int a6);
int hkSolveGetToiViolatingConstraintVelocity(int a1, int a2, int a3, int a4, float *a5);
void hk4dGskCollidePointsWithPlane(int a1, float *a2, float *a3);
char * hkGskRecalcContactInternal(__m128 *a1, __m128 *a2, int a3, int a4, float *a5, float *a6, float *a7);
int hkCalculatePenetrationDepth(float a1, float a2, float *a3, float a4, float a5, float a6, float a7, float a8, float *a9);
const hkTransformf::Self * hkCalcMultiPenetrationDepth(const hkTransformf::Self *a1, const hkpConvexShape::Self *a2, const hkpConvexShape::Self **a3, int a4, const hkTransformf::Self *a5, hkContactPoint::Self **a6, int a7);
int hkMoppFindAllVirtualMachine_getAllKeys(int a1, int a2);
int hkMoppObbVirtualMachine_queryObb(int a1, int a2, int a3, float a4, int a5);
int hkMoppObbVirtualMachine_queryAabb(int a1, int a2, int a3);
int hkMoppSphereVirtualMachine_querySphere(int a1, int a2, int a3);
int hkMoppModifyVirtualMachine_queryAabb(hkpMoppCode::Self *a1, hkAabb::Self *a2, hkpMoppModifier::Self *a3);
void hkMoppKDopGeometriesVirtualMachine_query(int a1, int a2, int a3);
char hkMoppUsingFloatAabbVirtualMachine_queryPlanes(int a1, int *a2, float a3, float a4);
char hkMoppUsingFloatAabbVirtualMachine_queryPlanesOptimized(int a1, int *a2, int a3, int a4);
int hkMoppUsingFloatAabbVirtualMachine_querySphere(int a1, float *a2, float a3, float a4);
int hkMoppUsingFloatAabbVirtualMachine_querySphereOptimized(int a1, float *a2, float a3, float a4);
float * hkInternalConstraintUtils_inlineCalcRelativeAngle(float *a1, float *a2, float *a3, float *a4, float *a5, float *a6, float *a7);
float * hk1dAngularLimitBuildJacobian(float *a1, int a2, float **a3);
float * hk1dAngularVelocityMotorBeginJacobian(float *a1, int a2, float *a3, float *a4);
int hk1dAngularVelocityMotorCommitJacobian(int a1, int a2, int a3, int *a4);
float ** hk1dAngularFrictionBuildJacobian(int a1, int a2, float **a3);
unsigned int hkSolverBuildJacobianFromAtomsNotContact(uint16_t *a1, int a2, float *a3, float **a4);
unsigned int hkSolverBuildJacobianFromAtoms(uint16_t *a1, int a2, float *a3, float **a4);
int hkSolver_solveStiffSpringChain(int a1, int a2, int a3, int a4, int a5);
int hkSolver_solvePoweredChain(int a1, int a2, int a3, int a4, int a5);
float * hkSolver_solveBallAndSocketChain(int a1, int a2, int a3, int a4, int a5);
int hkSolver_solveStabilizedBallAndSocketChain(float *a1, int a2, int a3, int a4, int a5);
int hkSolveStepJacobians(float *a1, float *a2, int a3, float *a4);
int hkSolveConstraints(int a1, float *a2, float *a3, float *a4);
int hkSolveConstraintsByTheSteps(float *a1, float a2, int a3, float *a4, int a5, float *a6);
int * hkSimpleContactConstraintDataBuildJacobian(__m128i a1, int a2, int a3, char a4, int *a5);
int hkSimpleContactConstraintDataAddALittleSurfaceViscosity(int a1);
uint8_t * hkGskManifold_removePoint(uint8_t *a1, int a2);
int hkGskManifold_verifyAndGetPoints(uint8_t *a1, float *a2, unsigned int a3, int *a4, int a5);
int hkGskManifold_doesPointExistAndResort(int a1, int a2);
int hkGskManifold_addPoint(uint8_t *a1, int a2, int a3, int a4, int a5, int a6, uint32_t *a7, int a8, int a9, int a10);
void hkGskManifold_cleanup(uint8_t *a1, int a2, int a3);
float * hkSimpleConstraintUtil_applyImpulse(float *a1, float *a2, float *a3, int a4);
float * hkSimpleConstraintUtil_getPointVelocity(float *a1, int a2, float *a3, float *a4);
long double hkSimpleConstraintUtil_Collide(int a1, float *a2, float *a3, float *a4);
float * hkExportImpulsesAndRhs(int a1, float *a2, float *a3, int a4);
void hkGskAgentUtil_processCollisionNoTim(int *a1, unsigned int a2, unsigned int a3, int a4, uint8_t *a5, float *a6, int a7, int *a8);
int hkSimplexSolverSolve(int a1, __m128 *a2);
const hkVector4f::Self * hkBuildClipPlanesForTriangle(hkVector4f::Self *a1, const hkpTriangleShape::Self *a2, float a3);
int findTriangle(hkpSimpleMeshShape::Self *a1, const hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2, int a3, int a4, int a5);
int hkJacobianStiffSpringChainSchema_getJacobians(int a1);
int hkJacobianBallSocketChainSchema_getJacobians(int a1);
int hkJacobianStabilizedBallSocketChainSchema_getJacobians(int a1);
int hkJacobianPoweredChainSchema_getLinearJacobians(int a1);
int hkJacobianPoweredChainSchema_getAngularJacobians(int a1, int a2);
int hkJacobianStabilizedBallSocketChainSchema_init(int a1, int a2, int a3, unsigned int a4, unsigned int a5, unsigned int a6, unsigned int a7);
uint32_t * hkPoweredChain_DisableMotorInMatrixRow_ThisConstraint(char *a1, char a2, int a3, uint32_t *a4);
uint32_t * hkPoweredChain_DisableMotorInMatrixRow_NextConstraint(char *a1, uint32_t *a2);
uint32_t * hkPoweredChain_BuildConstraintMatrixAndLuDecomposition(int a1, float *a2, char *a3, int a4, int a5, int a6, int a7, int a8);
int hkPoweredChainBuildJacobian(int a1, int a2, int *a3);
int hkPoweredChain_UpdateLuDecomposition(int a1, int a2, int a3, int a4);
int hkPoweredChain_CalculateVelocities(int a1, int a2, int a3);
int hkPoweredChain_OverwriteVelocityWithExplicitImpulse(int a1, int a2, int a3, int a4);
int hkPoweredChain_RestoreVelocityValue(int a1, int a2, uint32_t *a3, int a4);
void hkPoweredChain_SolveConstraintMatrix_ComputeVectorG(uint32_t *a1, uint32_t *a2);
int * hkPoweredChain_ScanAndDisableMotors(uint32_t *a1, int *a2, int *a3, float *a4);
int * hkPoweredChain_ScanAndEnableMotors(uint32_t *a1, int *a2, int *a3);
float * hkInternalConstraintUtils_calcRelativeAngle(float *a1, float *a2, float *a3, float *a4, float *a5, float *a6);
int hkCalcMotorData(int a1, int a2, float *a3);
float * hk1dLinearVelocityMotorBeginJacobian(float *a1, float *a2, int a3, int a4, float *a5);
int hk1dLinearVelocityMotorCommitJacobian(int a1, int a2, int a3, int *a4);
int hkBallSocketChainBuildJacobian(int a1, int a2, int a3, float a4, int a5, int a6, int a7, int a8, int *a9);
int * hkStabilizedBallSocketChainBuildJacobian(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int *a9);
int hkStiffSpringChainBuildJacobian(int a1, int a2, int a3, float a4, int a5, int a6, int a7, int a8, uint32_t *a9);
int hkBallSocketConstraintBuildJacobian_noSchema_Proj(float *a1, float *a2, int a3, int a4);
int hkBallSocketConstraintBuildJacobian_noSchema_noProj(float *a1, float *a2, int a3, int a4);
int * hkStabilizedBallSocketConstraintBuildJacobian_noSchema(float *a1, float *a2, float a3, int a4, int a5);
bool hkcdIntersectRayAabb(float *a1, float *a2, float *a3);
int sub_172F190(hkpConstraintData::Self *a1, int a2);
int sub_1730930(hkpConstraintData::Self *a1, int a2);
char * sub_17332F0(char *a1, uint32_t *a2, hkpPhysicsSystem::Self *a3);
int sub_1735010(hkpWorld::Self *a1, hkpPhysicsSystem::Self *a2);
int sub_17C5B60(int a1, int a2, int a3, int a4, int a5, int a6, int *a7, hkpBvCompressedMeshShapeGc::Self *a8);
hkpTreeBroadPhase::Self * sub_17D0980(hkpBroadPhase::Self *a1);
int sub_17DBE90(hkpTreeBroadPhase::Self *a1, float a2);
int hkpBeginConstraints(uint32_t *a1, int *a2, int a3, int16_t a4);
int hkpConstraintSolverSetup_calcBufferSize(const hkpSimulationIsland::Self *a1);
int hkpRegisterAlternateShapeTypes(hkpCollisionDispatcher::Self *a1);
hkpTreeBroadPhase32::Self * hkpTreeBroadPhase32_createTreeBroadPhase(hkpBroadPhase::Self *a1);
bool hkpWorldBodyOperationQueueSortCmp(uint32_t *a1, uint32_t *a2);
float sub_16F4B90(hkpConvexVerticesShape::Self *a1, int a2, float *a3);
hkpConvexVerticesShape::Self * sub_16F57D0(int a1, hkMemoryAllocator::Self *a2, int a3);
void (**sub_172CB70())(hkpSimpleShapePhantom::Self * self);
namespace hkpBvCompressedMeshShape {
  void (**hkpBvCompressedMeshShape(int a1, int a2))(::hkpBvCompressedMeshShape::Self *);
} // namespace hkpBvCompressedMeshShape
namespace hkpBvTreeShape {
  void (**hkpBvTreeShape(int a1, int a2))(::hkpBvTreeShape::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**hkpBvTreeShape(A1 a1, A2 a2))(::hkpBvTreeShape::Self *) { return hkpBvTreeShape(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} // namespace hkpBvTreeShape
namespace hkpConvexShape {
  void (**hkpConvexShape(int a1, int a2))(::hkpConvexShape::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**hkpConvexShape(A1 a1, A2 a2))(::hkpConvexShape::Self *) { return hkpConvexShape(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} // namespace hkpConvexShape
namespace hkpConvexTranslateShape {
  void (**hkpConvexTranslateShape(int a1, int a2))(::hkpConvexTranslateShape::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**hkpConvexTranslateShape(A1 a1, A2 a2))(::hkpConvexTranslateShape::Self *) { return hkpConvexTranslateShape(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} // namespace hkpConvexTranslateShape
namespace hkpShape {
  void (**hkpShape(int a1, int a2))(::hkpShape::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**hkpShape(A1 a1, A2 a2))(::hkpShape::Self *) { return hkpShape(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} // namespace hkpShape
namespace hkpShapeBase {
  void (**hkpShapeBase(int a1, int a2))(::hkpShapeBase::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**hkpShapeBase(A1 a1, A2 a2))(::hkpShapeBase::Self *) { return hkpShapeBase(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} // namespace hkpShapeBase
namespace hkpTriangleShape {
  void (**hkpTriangleShape(int a1, int a2))(::hkpTriangleShape::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**hkpTriangleShape(A1 a1, A2 a2))(::hkpTriangleShape::Self *) { return hkpTriangleShape(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} // namespace hkpTriangleShape
namespace hkpCollidable { namespace BoundingVolumeData {
  struct hkpCollidable::BoundingVolumeData::Self *BoundingVolumeData( hkpCollidable::BoundingVolumeData::Self *self);
} }
namespace hkpBoxShape {
  void (**Construct(int a1, int a2))(hkpBoxShape::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpBoxShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpBvShape {
  void (**Construct(int a1, int a2))(hkpSingleShapeContainer::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpSingleShapeContainer::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpCapsuleShape {
  void (**Construct(int a1, int a2))(hkpCapsuleShape::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpCapsuleShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpCompressedMeshShape {
  void (**Construct( int a1, int a2))(hkpCompressedMeshShape::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpCompressedMeshShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpConvexListShape {
  void (**Construct(int a1, int a2))(hkpConvexListShape::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpConvexListShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpCylinderShape {
  void (**Construct(int a1, int a2))(hkpCylinderShape::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpCylinderShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpEntity {
  void (**Construct(int a1, int a2))(hkpKeyframedRigidMotion::Self * self);
}
namespace hkpGravityGun {
  void (**Construct(int a1, int a2))(hkpGravityGun::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpGravityGun::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpListShape {
  void (**Construct(int a1, int a2))(hkpListShape::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpListShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpListShapeBreakableMaterial {
  void (**Construct( uint32_t *a1))(hkpListShapeBreakableMaterial::Self * self);
}
namespace hkpMeshShape {
  void (**Construct(int a1, int a2))(hkpMeshShape::Self * self);
}
namespace hkpMultiRayShape {
  void (**Construct(int a1, int a2))(hkpMultiRayShape::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpMultiRayShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpMultiSphereShape {
  void (**Construct(int a1, int a2))(hkpMultiSphereShape::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpMultiSphereShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpSampledHeightFieldShape {
  void (**Construct( int a1, int a2))(hkpSampledHeightFieldShape::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpSampledHeightFieldShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpSimpleMeshShape {
  void (**Construct(int a1, int a2))(hkpSimpleMeshShape::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpSimpleMeshShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpSphereShape {
  void (**Construct(int a1, int a2))(hkpSphereShape::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpSphereShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpTriSampledHeightFieldCollection {
  void (**Construct( int a1, int a2))(hkpTriSampledHeightFieldCollection::Self * self);
}
namespace hkpWrappedConstraintData {
  void (**Construct( uint32_t *a1))(hkpWrappedConstraintData::Self * self);
}
namespace hkpBroadPhase {
  extern void * s_updateTreeBroadPhaseFunction;
  void Destroy(void *self);
  int lockImplementation(void *self);
  int unlockImplementation(void *self);
}
namespace hkpWorld {
  template <typename A1> inline hkpWorld::Self * removeWorldPostSimulationListener(A1 a1) { return hkpWorld::removeWorldPostSimulationListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorldPostSimulationListener::Self *>(0)); }
  template <typename A1> inline int addWorldPostSimulationListener(A1 a1) { return hkpWorld::addWorldPostSimulationListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorldPostSimulationListener::Self *>(0)); }
  template <typename A1, typename A2> inline hkpWorld::Self * removeEntity(A1 a1, A2 a2) { return hkpWorld::removeEntity(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpEntity::Self *>(a2), g4_arg_cast<hkpWorld::Self *>(0)); }
  template <typename A1> inline hkpWorld::Self * removePhantomListener(A1 a1) { return hkpWorld::removePhantomListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpPhantomListener::Self *>(0)); }
  template <typename A1> inline hkpWorld::Self * removeActionListener(A1 a1) { return hkpWorld::removeActionListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpActionListener::Self *>(0)); }
  template <typename A1> inline int addActionListener(A1 a1) { return hkpWorld::addActionListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpActionListener::Self *>(0)); }
}
namespace hkpShapeCollection {
  // [Step 3: hkpShapeCollection::Construct wired at end of header]
}
namespace hkpMoppModifyVirtualMachine {
  template <typename A1> inline bool * queryModicationPointsRecursive(A1 a1) { return hkpMoppModifyVirtualMachine::queryModicationPointsRecursive(g4_arg_cast<bool *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int *>(0), g4_arg_cast<uint8_t *>(0), g4_arg_cast<int>(0)); }
}
namespace hkpMoppFindAllVirtualMachine {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, hkMemoryAllocator::Self **>::value && std::is_same<A2, int *>::value && std::is_same<A3, uint8_t *>::value), int>::type = 0> inline uint8_t * queryOnTreeLeft(A1 a1, A2 a2, A3 a3) { return hkpMoppFindAllVirtualMachine::queryOnTreeLeft(g4_arg_cast<hkMemoryAllocator::Self **>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint8_t *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, hkMemoryAllocator::Self **>::value && std::is_same<A2, int *>::value && std::is_same<A3, uint8_t *>::value), int>::type = 0> inline uint8_t * queryOnTreeRight(A1 a1, A2 a2, A3 a3) { return hkpMoppFindAllVirtualMachine::queryOnTreeRight(g4_arg_cast<hkMemoryAllocator::Self **>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint8_t *>(a3)); }
}
namespace hkpWorldCallbackUtil {
  template <typename A1, typename A2, typename A3> inline int fireConstraintRemoved(A1 a1, A2 a2, A3) { return hkpWorldCallbackUtil::fireConstraintRemoved(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2, typename A3> inline int fireConstraintAdded(A1 a1, A2 a2, A3) { return hkpWorldCallbackUtil::fireConstraintAdded(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value && std::is_same<A3, int>::value), int>::type = 0> inline int fireContactImpulseLimitBreached(A1 a1, A2 a2, A3 a3) { return hkpWorldCallbackUtil::fireContactImpulseLimitBreached(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3> inline int fireEntitySetMotionType(A1 a1, A2 a2, A3) { return hkpWorldCallbackUtil::fireEntitySetMotionType(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
}
namespace hkpWorldConstraintUtil {
  template <typename A1, typename A2> inline hkpWorldConstraintUtil::Self * removeConstraint(A1 a1, A2) { return hkpWorldConstraintUtil::removeConstraint(g4_arg_cast<hkpWorldConstraintUtil::Self *>(a1)); }
}
namespace hkpConvexVerticesShape {
  template <typename A1> inline hkArrayUtil::Self * getOriginalVertices(A1 a1) { return hkpConvexVerticesShape::getOriginalVertices(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, hkpConvexVerticesShape::Self *>::value && std::is_same<A2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>::value), int>::type = 0> inline hkArrayUtil::Self * getOriginalVertices(A1 a1, A2 a2) { return hkpConvexVerticesShape::getOriginalVertices(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a2)); }
}
namespace hkpShapeContainer {
  inline int getNumChildShapes() { return hkpShapeContainer::getNumChildShapes(g4_arg_cast<hkpShapeContainer::Self *>(0)); }
}
namespace hkpMotion {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, hkpMotion::Self *>::value && std::is_same<A2, int>::value), int>::type = 0> inline int setDeactivationClass(A1 a1, A2 a2) { return hkpMotion::setDeactivationClass(g4_arg_cast<hkpMotion::Self *>(a1), g4_arg_cast<int>(a2)); }
  inline void Construct() { hkpMotion::Construct(g4_arg_cast<hkpMotion::Self *>(0)); }
  inline int requestDeactivation() { return hkpMotion::requestDeactivation(g4_arg_cast<hkpMotion::Self *>(0)); }
  inline long double getMass() { return hkpMotion::getMass(g4_arg_cast<hkpMotion::Self *>(0)); }
  template <typename A1> inline hkpMotion::Self * setLinearVelocity(A1 a1) { return hkpMotion::setLinearVelocity(g4_arg_cast<hkpMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(0)); }
  template <typename A1> inline hkpMotion::Self * setAngularVelocity(A1 a1) { return hkpMotion::setAngularVelocity(g4_arg_cast<hkpMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(0)); }
}
namespace hkpEntity {
  template <typename A1, typename std::enable_if<!(std::is_same<A1, hkpEntity::Self *>::value), int>::type = 0> inline hkpWorld::Self * activate(A1 a1) { return hkpEntity::activate(g4_arg_cast<hkpEntity::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value), int>::type = 0> inline int addEntityListener(A1 a1, A2 a2) { return hkpEntity::addEntityListener(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpSaveContactPointsUtil {
  template <typename A1> inline uint32_t * serialize1nTrack(A1 a1) { return hkpSaveContactPointsUtil::serialize1nTrack(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int *>(0)); }
  template <typename A1> inline uint32_t * deserialize1nTrack(A1 a1) { return hkpSaveContactPointsUtil::deserialize1nTrack(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int *>(0)); }
}
namespace hkpSaveContactPointsEndianUtil {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, int>::value), int>::type = 0> inline int swapEndianTypeInCollisionEntry(A1 a1, A2 a2) { return hkpSaveContactPointsEndianUtil::swapEndianTypeInCollisionEntry(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, char *>::value && std::is_same<A3, int>::value && std::is_same<A4, char>::value && std::is_same<A5, uint32_t *>::value && std::is_same<A6, uint8_t *>::value), int>::type = 0> inline void swapEndianTypeInEntry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { hkpSaveContactPointsEndianUtil::swapEndianTypeInEntry(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint8_t *>(a6)); }
}
namespace hkpMeshShape {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, hkpMeshShape::Self *>::value && std::is_same<A2, float>::value && std::is_same<A3, int>::value), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkpMeshShape::Construct(g4_arg_cast<hkpMeshShape::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value), int>::type = 0> inline auto Construct(A1 a1, A2 a2) -> void (**)( hkpMeshShape::Self * self ) { return hkpMeshShape::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpConstraintCallbackUtil {
  template <typename A1, typename A2> inline int fireConstraintAdded(A1 a1, A2) { return hkpConstraintCallbackUtil::fireConstraintAdded(g4_arg_cast<hkpConstraintCallbackUtil::Self *>(a1)); }
  template <typename A1, typename A2> inline int fireConstraintRemoved(A1 a1, A2) { return hkpConstraintCallbackUtil::fireConstraintRemoved(g4_arg_cast<hkpConstraintCallbackUtil::Self *>(a1)); }
}
namespace hkpBvCompressedMeshShape {
  template <typename A1, typename A2> inline hkpBvCompressedMeshShape::Self * getPrimitiveUserString(A1 a1, A2 a2) { return hkpBvCompressedMeshShape::getPrimitiveUserString(g4_arg_cast<hkpBvCompressedMeshShape::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value), int>::type = 0> inline auto hkpBvCompressedMeshShape(A1 a1, A2 a2) -> void (**)( ::hkpBvCompressedMeshShape::Self * ) { return hkpBvCompressedMeshShape::hkpBvCompressedMeshShape(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpBoxBoxCollisionDetection {
  template <typename A1, typename A2> inline hkpBoxBoxCollisionDetection::Self * checkIntersection(A1 a1, A2 a2) { return hkpBoxBoxCollisionDetection::checkIntersection(g4_arg_cast<hkpBoxBoxCollisionDetection::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<float *>(0)); }
  template <typename A1, typename A2> inline hkpBoxBoxCollisionDetection::Self * calculateClosestPoint(A1 a1, A2 a2) { return hkpBoxBoxCollisionDetection::calculateClosestPoint(g4_arg_cast<hkpBoxBoxCollisionDetection::Self *>(a1), g4_arg_cast<hkContactPoint::Self *>(a2), g4_arg_cast<g4_int128_t *>(0)); }
}
namespace hkPredGskCylinderAgent3 {
  template <typename A1, typename A2> inline int registerAgent3(A1 a1, A2) { return hkPredGskCylinderAgent3::registerAgent3(g4_arg_cast<hkPredGskCylinderAgent3::Self *>(a1)); }
}
namespace hkpBoxBoxAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpBoxBoxAgent::registerAgent(g4_arg_cast<hkpBoxBoxAgent::Self *>(a1)); }
}
namespace hkBoxBoxAgent3 {
  template <typename A1, typename A2> inline int registerAgent3(A1 a1, A2) { return hkBoxBoxAgent3::registerAgent3(g4_arg_cast<hkBoxBoxAgent3::Self *>(a1)); }
}
namespace hkpSphereSphereAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpSphereSphereAgent::registerAgent(g4_arg_cast<hkpSphereSphereAgent::Self *>(a1)); }
}
namespace hkpSphereCapsuleAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpSphereCapsuleAgent::registerAgent(g4_arg_cast<hkpSphereCapsuleAgent::Self *>(a1)); }
}
namespace hkpSphereTriangleAgent {
  template <typename A1, typename A2> inline int registerAgent2(A1 a1, A2) { return hkpSphereTriangleAgent::registerAgent2(g4_arg_cast<hkpSphereTriangleAgent::Self *>(a1)); }
}
namespace hkpSphereBoxAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpSphereBoxAgent::registerAgent(g4_arg_cast<hkpSphereBoxAgent::Self *>(a1)); }
}
namespace hkpCapsuleCapsuleAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpCapsuleCapsuleAgent::registerAgent(g4_arg_cast<hkpCapsuleCapsuleAgent::Self *>(a1)); }
}
namespace hkpCapsuleTriangleAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpCapsuleTriangleAgent::registerAgent(g4_arg_cast<hkpCapsuleTriangleAgent::Self *>(a1)); }
}
namespace hkCapsuleTriangleAgent3 {
  template <typename A1, typename A2> inline int registerAgent3(A1 a1, A2) { return hkCapsuleTriangleAgent3::registerAgent3(g4_arg_cast<hkCapsuleTriangleAgent3::Self *>(a1)); }
}
namespace hkpMultiSphereTriangleAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpMultiSphereTriangleAgent::registerAgent(g4_arg_cast<hkpMultiSphereTriangleAgent::Self *>(a1)); }
}
namespace hkpBvAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpBvAgent::registerAgent(g4_arg_cast<hkpBvAgent::Self *>(a1)); }
}
namespace hkpMultiSphereAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpMultiSphereAgent::registerAgent(g4_arg_cast<hkpMultiSphereAgent::Self *>(a1)); }
}
namespace hkpShapeCollectionAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpShapeCollectionAgent::registerAgent(g4_arg_cast<hkpShapeCollectionAgent::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int getPenetrations(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpShapeCollectionAgent::getPenetrations(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0)); }
}
namespace hkpTransformAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpTransformAgent::registerAgent(g4_arg_cast<hkpTransformAgent::Self *>(a1)); }
}
namespace hkpPhantomAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpPhantomAgent::registerAgent(g4_arg_cast<hkpPhantomAgent::Self *>(a1)); }
}
namespace hkpCompressedMeshShapeBuilder {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, hkVector4f::Self *>::value && std::is_same<A3, hkVector4f::Self *>::value && std::is_same<A4, hkVector4f::Self *>::value && std::is_same<A5, uint32_t *>::value && std::is_same<A6, uint32_t *>::value), int>::type = 0> inline uint32_t * addLeftOverTriangle(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpCompressedMeshShapeBuilder::addLeftOverTriangle(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<hkVector4f::Self *>(a2), g4_arg_cast<hkVector4f::Self *>(a3), g4_arg_cast<hkVector4f::Self *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4> inline int convexPieceToGeometry(A1 a1, A2 a2, A3 a3, A4) { return hkpCompressedMeshShapeBuilder::convexPieceToGeometry(g4_arg_cast<hkpCompressedMeshShapeBuilder::Self *>(a1), g4_arg_cast<const hkpCompressedMeshShape::Self *>(a2), g4_arg_cast<int *>(a3)); }
}
namespace hkpCollidable { namespace BoundingVolumeData {
  inline int deallocate() { return hkpCollidable::BoundingVolumeData::deallocate(g4_arg_cast<hkpCollidable::BoundingVolumeData::Self *>(0)); }
} }
namespace hkpWorldOperationUtil {
  template <typename A1, typename A2, typename A3> inline int splitSimulationIsland(A1 a1, A2 a2, A3) { return hkpWorldOperationUtil::splitSimulationIsland(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2, typename A3> inline int markIslandInactive(A1 a1, A2 a2, A3) { return hkpWorldOperationUtil::markIslandInactive(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
}
namespace hkpBreakableMultiMaterial {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, hkpBreakableMultiMaterial::Self *>::value && std::is_same<A2, const hkcdShape::Self *>::value), int>::type = 0> inline const hkcdShape::Self * createInverseMapping(A1 a1, A2 a2) { return hkpBreakableMultiMaterial::createInverseMapping(g4_arg_cast<hkpBreakableMultiMaterial::Self *>(a1), g4_arg_cast<const hkcdShape::Self *>(a2)); }
}
namespace hkpGskCache {
  template <typename A1, typename A2, typename A3, typename A4> inline int initTriangle(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpGskCache::initTriangle(g4_arg_cast<hkpGskCache::Self *>(a1), g4_arg_cast<const hkpConvexShape::Self *>(a2), g4_arg_cast<const hkpTriangleShape::Self *>(a3), g4_arg_cast<const hkTransformf::Self *>(a4), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int16_t>(0)); }
}
namespace hkpTriSampledHeightFieldCollection {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, hkpTriSampledHeightFieldCollection::Self *>::value && std::is_same<A2, const hkpSampledHeightFieldShape::Self *>::value && std::is_same<A3, float>::value), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkpTriSampledHeightFieldCollection::Construct(g4_arg_cast<hkpTriSampledHeightFieldCollection::Self *>(a1), g4_arg_cast<const hkpSampledHeightFieldShape::Self *>(a2), g4_arg_cast<float>(a3)); }
}
namespace hkpMoppRayBundleVirtualMachine {
  template <typename A1> inline uint32_t * queryRayBundle(A1 a1) { return hkpMoppRayBundleVirtualMachine::queryRayBundle(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<float *>(0)); }
}
namespace hkpMeshWeldingUtility {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline const hkVector4f::Self * calcAntiClockwiseTriangleNormal(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal(g4_arg_cast<hkpMeshWeldingUtility::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<const hkVector4f::Self *>(a4)); }
}
namespace hkpMoppDefaultSplitter {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value && std::is_same<A3, int *>::value && std::is_same<A4, int>::value), int>::type = 0> inline int resortAxis(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpMoppDefaultSplitter::resortAxis(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkpMoppCompiler {
  template <typename A1> inline void Destroy(A1) { hkpMoppCompiler::Destroy(); }
}
namespace hkpBallGun {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, hkpBallGun::Self *>::value && std::is_same<A2, int>::value), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkpBallGun::Construct(g4_arg_cast<hkpBallGun::Self *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpPointToPathConstraintData {
  template <typename A1, typename A2> inline const hkTransformf::Self * calcPivot(A1 a1, A2 a2) { return hkpPointToPathConstraintData::calcPivot(g4_arg_cast<hkpPointToPathConstraintData::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<hkVector4f::Self *>(0)); }
}
namespace hkpConstraintChainUtil {
  template <typename A1> inline uint32_t * findConstraintLinkBetweenEntities(A1 a1) { return hkpConstraintChainUtil::findConstraintLinkBetweenEntities(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<unsigned int>(0), g4_arg_cast<unsigned int>(0), g4_arg_cast<int *>(0), g4_arg_cast<int *>(0)); }
}
namespace hkpRagdollConstraintData {
  template <typename A1, typename A2> inline int setConeLimitStabilization(A1 a1, A2 a2) { return hkpRagdollConstraintData::setConeLimitStabilization(0, g4_arg_cast<int>(a1), g4_arg_cast<char>(a2)); }
}
namespace hkpEntityCallbackUtil {
  template <typename A1, typename A2> inline int fireEntitySetMotionType(A1 a1, A2) { return hkpEntityCallbackUtil::fireEntitySetMotionType(g4_arg_cast<hkpEntityCallbackUtil::Self *>(a1)); }
}
namespace hkpSerializedTrack1nInfo {
  inline void Destroy() { hkpSerializedTrack1nInfo::Destroy(g4_arg_cast<hkpSerializedTrack1nInfo::Self *>(0)); }
}
namespace hkpShapeDepthUtil {
  template <typename A1, typename A2> inline int getShapeDepth(A1 a1, A2) { return hkpShapeDepthUtil::getShapeDepth(g4_arg_cast<hkpShapeDepthUtil::Self *>(a1)); }
}
namespace hkpSimpleContactConstraintData {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, uint32_t *>::value && std::is_same<A3, uint32_t *>::value && std::is_same<A4, int *>::value), int>::type = 0> inline int allocateContactPoint(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpSimpleContactConstraintData::allocateContactPoint(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int *>(a4)); }
}
namespace hkpStaticCompoundShape_Internals {
  template <typename A1, typename A2, typename A3, typename A4> inline long double getTransformedMaximumProjection(A1 a1, A2 a2, A3 a3, A4) { return hkpStaticCompoundShape_Internals::getTransformedMaximumProjection(g4_arg_cast<hkpStaticCompoundShape_Internals::Self *>(a1), g4_arg_cast<const hkpShape::Self *>(a2), g4_arg_cast<const hkQsTransformf::Self *>(a3)); }
}
namespace hkpShapeKeyTable {
  inline void Destroy() { hkpShapeKeyTable::Destroy(g4_arg_cast<hkpShapeKeyTable::Self *>(0)); }
}
namespace hkpSampledHeightFieldShape {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, unsigned int *>::value && std::is_same<A3, char>::value), int>::type = 0> inline hkVector4UtilImpl<float> * Construct(A1 a1, A2 a2, A3 a3) { return hkpSampledHeightFieldShape::Construct(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int *>(a2), g4_arg_cast<char>(a3)); }
}
namespace hkpSimpleWorldRayCaster {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, int>::value && std::is_same<A3, int *>::value && std::is_same<A4, int>::value && std::is_same<A5, int>::value && std::is_same<A6, int>::value), int>::type = 0> inline int castRay(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpSimpleWorldRayCaster::castRay(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
}
namespace hkpWorldRayCastJob {
  template <typename A1> inline void setRunsOnSpuOrPpu(A1) { hkpWorldRayCastJob::setRunsOnSpuOrPpu(); }
}
namespace hkpHavokSnapshot {
  template <typename A1> inline bool * save(A1 a1) { return hkpHavokSnapshot::save(g4_arg_cast<bool *>(a1), g4_arg_cast<void *>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0)); }
}
namespace hkCapsuleTriangleAgent3 {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkCapsuleTriangleAgent3::Self *>::value)), int>::type = 0> inline int registerAgent3(A1 a1) { return hkCapsuleTriangleAgent3::registerAgent3(g4_arg_cast<hkCapsuleTriangleAgent3::Self *>(a1)); }
}
namespace hkConvexListAgent3 {
  template <typename A1, typename A2> inline unsigned int warpTime(A1 a1, A2 a2) { return hkConvexListAgent3::warpTime(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<int64_t>(0), g4_arg_cast<uint32_t *>(0)); }
}
namespace hkSweptTransformUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkSweptTransformUtil::Self *>::value && g4_can_pass<A2, const hkSweptTransformf::Self *>::value && g4_can_pass<A3, float *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline hkRotationf::Self * lerp2Rel(A1 a1, A2 a2, A3 a3) { return hkSweptTransformUtil::lerp2Rel(g4_arg_cast<hkSweptTransformUtil::Self *>(a1), g4_arg_cast<const hkSweptTransformf::Self *>(a2), g4_arg_cast<float *>(a3)); }
}
namespace hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline uint32_t * unary_hkcdDynamicTree_Tree_hkc_c56f53(A1 a1, A2 a2, A3 a3) { return hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkcdDynamicTree_Tree_hkc_c56f53(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpBallAndSocketConstraintData {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline uint32_t * getRuntimeInfo(A1 a1, A2 a2, A3 a3) { return hkpBallAndSocketConstraintData::getRuntimeInfo(g4_arg_cast<int>(a1), g4_arg_cast<char>(a2), g4_arg_cast<uint32_t *>(a3)); }
}
namespace hkpBoxMotion {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpBoxMotion::Self *>::value && g4_can_pass<A2, const hkMatrix3f::Self *>::value)), int>::type = 0> inline hkpBoxMotion::Self * setInertiaInvLocal(A1 a1, A2 a2) { return hkpBoxMotion::setInertiaInvLocal(g4_arg_cast<hkpBoxMotion::Self *>(a1), g4_arg_cast<const hkMatrix3f::Self *>(a2)); }
}
namespace hkpBreakableMaterial { namespace ShapeKeyCollector {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpBreakableMaterial::ShapeKeyCollector::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpBreakableMaterial::ShapeKeyCollector::Destroy(g4_arg_cast<hkpBreakableMaterial::ShapeKeyCollector::Self *>(a1)); }
} }
namespace hkpBreakableMultiMaterial {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1) { return hkpBreakableMultiMaterial::Construct(g4_arg_cast<uint32_t *>(a1)); }
}
namespace hkpBreakableMultiMaterial { namespace InverseMapping {
  template <typename A1, typename A2> inline void Destroy(A1 a1, A2) { hkpBreakableMultiMaterial::InverseMapping::Destroy(g4_arg_cast<hkpBreakableMultiMaterial::InverseMapping::Self *>(a1)); }
  template <typename A1, typename A2, typename A3> inline void Destroy(A1 a1, A2, A3) { hkpBreakableMultiMaterial::InverseMapping::Destroy(g4_arg_cast<hkpBreakableMultiMaterial::InverseMapping::Self *>(a1)); }
} }
namespace hkpBroadPhase {
  template <typename A1, typename A2> inline int unlockImplementation(A1 a1, A2) { return hkpBroadPhase::unlockImplementation(g4_arg_cast<void *>(a1)); }
}
namespace hkpBvAgent {
  template <typename A1, typename A2> inline int getPenetrations(A1 a1, A2 a2) { return hkpBvAgent::getPenetrations(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0)); }
}
namespace hkpBvShape {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpBvShape::Self *>::value && g4_can_pass<A2, const hkpShape::Self *>::value && g4_can_pass<A3, const hkpShape::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkpBvShape::Construct(g4_arg_cast<hkpBvShape::Self *>(a1), g4_arg_cast<const hkpShape::Self *>(a2), g4_arg_cast<const hkpShape::Self *>(a3)); }
}
namespace hkpBvTreeAgent {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpBvTreeAgent::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpBvTreeAgent::Destroy(g4_arg_cast<hkpBvTreeAgent::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int64_t>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int warpTime(A1 a1, A2 a2, A3 a3) { return hkpBvTreeAgent::warpTime(g4_arg_cast<int>(a1), g4_arg_cast<int64_t>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpBvTreeAgent { namespace LinearCastAabbCastCollector {
  template <typename A1, typename A2> inline void Destroy_ea170c270(A1 a1, A2) { hkpBvTreeAgent::LinearCastAabbCastCollector::Destroy_ea170c270(g4_arg_cast<hkpBvTreeAgent::LinearCastAabbCastCollector::Self *>(a1)); }
} }
namespace hkpCapsuleTriangleAgent {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, float *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int getClosestPoints(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpCapsuleTriangleAgent::getClosestPoints(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int processCollision(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpCapsuleTriangleAgent::processCollision(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
}
namespace hkpCogWheelConstraintData {
  template <typename A1, typename A2> inline hkpCogWheelConstraintData::Self * setInWorldSpace(A1 a1, A2 a2) { return hkpCogWheelConstraintData::setInWorldSpace(g4_arg_cast<hkpCogWheelConstraintData::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<const hkTransformf::Self *>(0), g4_arg_cast<const hkVector4f::Self *>(0), g4_arg_cast<const hkVector4f::Self *>(0), g4_arg_cast<float>(0), g4_arg_cast<const hkVector4f::Self *>(0), g4_arg_cast<const hkVector4f::Self *>(0), g4_arg_cast<float>(0)); }
  template <typename A1, typename A2> inline void * staticClass(A1, A2) { return hkpCogWheelConstraintData::staticClass(); }
}
namespace hkpCollectionAgent3 {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char *>::value)), int>::type = 0> inline int process(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpCollectionAgent3::process(g4_arg_cast<int **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(a5)); }
}
namespace hkpCollidable { namespace BoundingVolumeData {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpCollidable::BoundingVolumeData::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline void allocate(A1 a1, A2 a2) { hkpCollidable::BoundingVolumeData::allocate(g4_arg_cast<hkpCollidable::BoundingVolumeData::Self *>(a1), g4_arg_cast<int>(a2)); }
} }
namespace hkpCollisionCallbackUtil {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpCollisionCallbackUtil::Self *>::value)), int>::type = 0> inline void Destroy_ea177cf60(A1 a1) { hkpCollisionCallbackUtil::Destroy_ea177cf60(g4_arg_cast<hkpCollisionCallbackUtil::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpCollisionCallbackUtil::Self *>::value && g4_can_pass<A2, hkpConstraintInstance::Self *>::value)), int>::type = 0> inline int constraintRemovedCallback(A1 a1, A2 a2) { return hkpCollisionCallbackUtil::constraintRemovedCallback(g4_arg_cast<hkpCollisionCallbackUtil::Self *>(a1), g4_arg_cast<hkpConstraintInstance::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpCollisionCallbackUtil::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value)), int>::type = 0> inline hkpWorld::Self * performDetachments(A1 a1, A2 a2) { return hkpCollisionCallbackUtil::performDetachments(g4_arg_cast<hkpCollisionCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
}
namespace hkpCollisionDispatcher {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int registerCollisionAgent(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpCollisionDispatcher::registerCollisionAgent(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkpConstraintConstructionKit {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintConstructionKit::Self *>::value)), int>::type = 0> inline uint32_t * constrainAllAngularDof(A1 a1) { return hkpConstraintConstructionKit::constrainAllAngularDof(g4_arg_cast<hkpConstraintConstructionKit::Self *>(a1)); }
}
namespace hkpConstraintData {
  template <typename A1, typename A2> inline uint32_t * getConstraintInfoUtil(A1 a1, A2 a2) { return hkpConstraintData::getConstraintInfoUtil(g4_arg_cast<unsigned int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getSolverResults(A1 a1, A2 a2) { return hkpConstraintData::getSolverResults(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpConstraintDataUtils {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintDataUtils::Self *>::value && g4_can_pass<A2, const hkpConstraintData::Self *>::value)), int>::type = 0> inline hkpConstraintDataUtils::Self * constraintSupportsPivotGetSet(A1 a1, A2 a2) { return hkpConstraintDataUtils::constraintSupportsPivotGetSet(g4_arg_cast<hkpConstraintDataUtils::Self *>(a1), g4_arg_cast<const hkpConstraintData::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintDataUtils::Self *>::value)), int>::type = 0> inline int deepClone(A1 a1) { return hkpConstraintDataUtils::deepClone(g4_arg_cast<hkpConstraintDataUtils::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintDataUtils::Self *>::value && g4_can_pass<A2, const hkpConstraintData::Self *>::value)), int>::type = 0> inline float * getPivot(A1 a1, A2 a2) { return hkpConstraintDataUtils::getPivot(g4_arg_cast<hkpConstraintDataUtils::Self *>(a1), g4_arg_cast<const hkpConstraintData::Self *>(a2)); }
}
namespace hkpConvexListAgent {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConvexListAgent::Self *>::value && g4_can_pass<A2, uint16_t>::value)), int>::type = 0> inline hkpGskfAgent::Self * removePoint(A1 a1, A2 a2) { return hkpConvexListAgent::removePoint(g4_arg_cast<hkpConvexListAgent::Self *>(a1), g4_arg_cast<uint16_t>(a2)); }
}
namespace hkpConvexVerticesShape {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpConvexVerticesShape::Self *>::value && g4_can_pass<A2, const hkTransformf::Self *>::value && g4_can_pass<A3, float>::value && g4_can_pass<A4, hkAabb::Self *>::value)), int>::type = 0> inline const hkTransformf::Self * getAabb(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpConvexVerticesShape::getAabb(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<float>(a3), g4_arg_cast<hkAabb::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4> inline int getSize(A1, A2, A3, A4) { return hkpConvexVerticesShape::getSize(); }
}
namespace hkpEndOfStepCallbackUtil {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpEndOfStepCallbackUtil::Self *>::value)), int>::type = 0> inline int postSimulationCallback(A1 a1) { return hkpEndOfStepCallbackUtil::postSimulationCallback(g4_arg_cast<hkpEndOfStepCallbackUtil::Self *>(a1)); }
  template <typename A1, typename A2> inline uint32_t * unregisterCollision(A1 a1, A2 a2) { return hkpEndOfStepCallbackUtil::unregisterCollision(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
}
namespace hkpEntity {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpEntity::Self *>::value)), int>::type = 0> inline void deactivate(A1 a1) { hkpEntity::deactivate(g4_arg_cast<hkpEntity::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpEntity::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline int getAllConstraints(A1 a1, A2 a2) { return hkpEntity::getAllConstraints(g4_arg_cast<hkpEntity::Self *>(a1), g4_arg_cast<int *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpEntity::Self *>::value)), int>::type = 0> inline char * getConstraintMastersImpl(A1 a1) { return hkpEntity::getConstraintMastersImpl(g4_arg_cast<hkpEntity::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> inline hkpEntity::Self * sortConstraintsSlavesDeterministically(A1 a1) { return hkpEntity::sortConstraintsSlavesDeterministically(g4_arg_cast<int>(a1)); }
}
namespace hkpExtendedMeshShape {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkpExtendedMeshShape::Construct(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2> inline const hkTransformf::Self * getAabb(A1 a1, A2 a2) { return hkpExtendedMeshShape::getAabb(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<float>(0), g4_arg_cast<hkAabb::Self *>(0)); }
  template <typename A1, typename A2, typename A3> inline const hkTransformf::Self * getAabb(A1 a1, A2 a2, A3 a3) { return hkpExtendedMeshShape::getAabb(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<float>(a3), g4_arg_cast<hkAabb::Self *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline int getNextKey(A1 a1, A2 a2) { return hkpExtendedMeshShape::getNextKey(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int initWeldingInfo(A1 a1, A2 a2) { return hkpExtendedMeshShape::initWeldingInfo(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpExtendedMeshShapeBreakableMaterial {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShapeBreakableMaterial::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpExtendedMeshShapeBreakableMaterial::Destroy(g4_arg_cast<hkpExtendedMeshShapeBreakableMaterial::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShapeBreakableMaterial::Self *>::value)), int>::type = 0> inline void Destroy_ea1775950(A1 a1) { hkpExtendedMeshShapeBreakableMaterial::Destroy_ea1775950(g4_arg_cast<hkpExtendedMeshShapeBreakableMaterial::Self *>(a1)); }
}
namespace hkpFixedConstraintData {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpFixedConstraintData::Self *>::value)), int>::type = 0> inline void Destroy_ea1713a90(A1 a1) { hkpFixedConstraintData::Destroy_ea1713a90(g4_arg_cast<hkpFixedConstraintData::Self *>(a1)); }
}
namespace hkpGsk {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline float * convertFeatureToClosestDistance(A1 a1, A2 a2, A3 a3) { return hkpGsk::convertFeatureToClosestDistance(g4_arg_cast<int>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3)); }
}
namespace hkpGskBaseAgent {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline uint32_t * invalidateTim(A1 a1) { return hkpGskBaseAgent::invalidateTim(g4_arg_cast<uint32_t *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int warpTime(A1 a1, A2 a2, A3 a3) { return hkpGskBaseAgent::warpTime(g4_arg_cast<int>(a1), g4_arg_cast<float>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpLinkedCollidable {
  template <typename A1, typename A2> inline void * staticClass(A1, A2) { return hkpLinkedCollidable::staticClass(); }
}
namespace hkpMalleableConstraintData {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMalleableConstraintData::Self *>::value)), int>::type = 0> inline long double getStrength(A1 a1) { return hkpMalleableConstraintData::getStrength(g4_arg_cast<hkpMalleableConstraintData::Self *>(a1)); }
}
namespace hkpMeshShape {
  template <typename A1> inline int initWeldingInfo(A1 a1) { return hkpMeshShape::initWeldingInfo(g4_arg_cast<int>(a1), g4_arg_cast<int>(0)); }
}
namespace hkpMeshWeldingUtility {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpMeshWeldingUtility::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, const hkpBvTreeShape::Self *>::value)), int>::type = 0> inline hkpMeshWeldingUtility::Self * isTriangleWindingValid(A1 a1, A2 a2, A3 a3) { return hkpMeshWeldingUtility::isTriangleWindingValid(g4_arg_cast<hkpMeshWeldingUtility::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<const hkpBvTreeShape::Self *>(a3)); }
}
namespace hkpMoppAssembler {
  template <typename A1, typename A2> inline void Destroy_ea1b063e0(A1 a1, A2) { hkpMoppAssembler::Destroy_ea1b063e0(g4_arg_cast<hkpMoppAssembler::Self *>(a1)); }
}
namespace hkpMoppCachedShapeMediator {
  template <typename A1> inline void Construct(A1 a1) { hkpMoppCachedShapeMediator::Construct(g4_arg_cast<hkpMoppCachedShapeMediator::Self *>(a1), g4_arg_cast<const hkpShapeContainer::Self *>(0)); }
}
namespace hkpMoppCode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMoppCode::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpMoppCode::Destroy(g4_arg_cast<hkpMoppCode::Self *>(a1)); }
}
namespace hkpMoppCompiler {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpMoppCompiler::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> inline hkpMoppCompiler::Self * enableInterleavedBuilding(A1 a1, A2 a2) { return hkpMoppCompiler::enableInterleavedBuilding(g4_arg_cast<hkpMoppCompiler::Self *>(a1), g4_arg_cast<bool>(a2)); }
}
namespace hkpMoppDefaultSplitter {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMoppDefaultSplitter::Self *>::value)), int>::type = 0> inline void Destroy_ea1b0e060(A1 a1) { hkpMoppDefaultSplitter::Destroy_ea1b0e060(g4_arg_cast<hkpMoppDefaultSplitter::Self *>(a1)); }
}
namespace hkpMoppShapeMediator {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int getPrimitiveProperties(A1 a1, A2 a2, A3 a3) { return hkpMoppShapeMediator::getPrimitiveProperties(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
}
namespace hkpMoppSplitter {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMoppSplitter::Self *>::value)), int>::type = 0> inline void Destroy_ea1b0e0c0(A1 a1) { hkpMoppSplitter::Destroy_ea1b0e0c0(g4_arg_cast<hkpMoppSplitter::Self *>(a1)); }
}
namespace hkpMotion {
  template <typename A1, typename A2, typename A3, typename A4> inline void Destroy(A1 a1, A2, A3, A4) { hkpMotion::Destroy(g4_arg_cast<hkpMotion::Self *>(a1)); }
  template <typename A1> inline int setMass(A1 a1) { return hkpMotion::setMass(g4_arg_cast<hkpMotion::Self *>(a1), g4_arg_cast<float>(0)); }
  template <typename A1> inline void * staticClass(A1) { return hkpMotion::staticClass(); }
}
namespace hkpNullContactMgrFactory {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpNullContactMgrFactory::Self *>::value)), int>::type = 0> inline void Destroy_ea1733450(A1 a1) { hkpNullContactMgrFactory::Destroy_ea1733450(g4_arg_cast<hkpNullContactMgrFactory::Self *>(a1)); }
}
namespace hkpPairCollisionFilter {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpPairCollisionFilter::Self *>::value && g4_can_pass<A2, const hkpEntity::Self *>::value && g4_can_pass<A3, const hkpEntity::Self *>::value)), int>::type = 0> inline int disableCollisionsBetween(A1 a1, A2 a2, A3 a3) { return hkpPairCollisionFilter::disableCollisionsBetween(g4_arg_cast<hkpPairCollisionFilter::Self *>(a1), g4_arg_cast<const hkpEntity::Self *>(a2), g4_arg_cast<const hkpEntity::Self *>(a3)); }
}
namespace hkpParametricCurve {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpParametricCurve::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpParametricCurve::Destroy(g4_arg_cast<hkpParametricCurve::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpParametricCurve::Self *>::value)), int>::type = 0> inline void Destroy_ea1712290(A1 a1) { hkpParametricCurve::Destroy_ea1712290(g4_arg_cast<hkpParametricCurve::Self *>(a1)); }
}
namespace hkpPoweredChainMapper {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPoweredChainMapper::Self *>::value)), int>::type = 0> inline void Destroy_ea18491d0(A1 a1) { hkpPoweredChainMapper::Destroy_ea18491d0(g4_arg_cast<hkpPoweredChainMapper::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline int getMotors(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpPoweredChainMapper::getMotors(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkMemoryAllocator::Self *>(a4)); }
}
namespace hkpPoweredChainMapper { namespace Target {
  template <typename A1, typename A2> inline void * staticClass(A1, A2) { return hkpPoweredChainMapper::Target::staticClass(); }
} }
namespace hkpReportContactMgr {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, char>::value)), int>::type = 0> inline int confirmToi(A1 a1, A2 a2, A3 a3) { return hkpReportContactMgr::confirmToi(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char>(a3)); }
}
namespace hkpResponseModifier {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintOwner::Self **>::value && g4_can_pass<A2, hkpConstraintInstance::Self *>::value)), int>::type = 0> inline int disableConstraint(A1 a1, A2 a2) { return hkpResponseModifier::disableConstraint(g4_arg_cast<hkpConstraintOwner::Self **>(a1), g4_arg_cast<hkpConstraintInstance::Self *>(a2)); }
}
namespace hkpRigidBody {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRigidBody::Self *>::value && g4_can_pass<A2, const hkpShape::Self *>::value)), int>::type = 0> inline int setShape(A1 a1, A2 a2) { return hkpRigidBody::setShape(g4_arg_cast<hkpRigidBody::Self *>(a1), g4_arg_cast<const hkpShape::Self *>(a2)); }
}
namespace hkpRotationalConstraintData {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpRotationalConstraintData::Self *>::value)), int>::type = 0> inline void Destroy_ea171daa0(A1 a1) { hkpRotationalConstraintData::Destroy_ea171daa0(g4_arg_cast<hkpRotationalConstraintData::Self *>(a1)); }
}
namespace hkpShapeBase {
  template <typename A1, typename A2, typename A3> inline int weldContactPoint(A1, A2, A3) { return hkpShapeBase::weldContactPoint(); }
}
namespace hkpShapeCollection {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpShapeCollection::Self *>::value)), int>::type = 0> inline bool isWeldingEnabled(A1 a1) { return hkpShapeCollection::isWeldingEnabled(g4_arg_cast<hkpShapeCollection::Self *>(a1)); }
}
namespace hkpShapeHashUtil {
  template <typename A1, typename A2> inline void ** writeShapeContainer(A1 a1, A2 a2) { return hkpShapeHashUtil::writeShapeContainer(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0)); }
}
namespace hkpShapeInfo {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpShapeInfo::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpShapeInfo::Destroy(g4_arg_cast<hkpShapeInfo::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpShapeInfo::Self *>::value)), int>::type = 0> inline void Destroy_ea1697550(A1 a1) { hkpShapeInfo::Destroy_ea1697550(g4_arg_cast<hkpShapeInfo::Self *>(a1)); }
}
namespace hkpSimpleConstraintContactMgr {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpSimpleConstraintContactMgr::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, hkpConstraintOwner::Self *>::value)), int>::type = 0> inline int removeContactPointImpl(A1 a1, A2 a2, A3 a3) { return hkpSimpleConstraintContactMgr::removeContactPointImpl(g4_arg_cast<hkpSimpleConstraintContactMgr::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<hkpConstraintOwner::Self *>(a3)); }
}
namespace hkpSimpleWorldRayCaster {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int castRaysFromSinglePoint(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return hkpSimpleWorldRayCaster::castRaysFromSinglePoint(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
}
namespace hkpSpringDamperConstraintMotor {
  template <typename A1, typename A2> inline int clone(A1 a1, A2) { return hkpSpringDamperConstraintMotor::clone(g4_arg_cast<hkpSpringDamperConstraintMotor::Self *>(a1)); }
}
namespace hkpStaticCompoundShape {
  template <typename A1, typename A2> inline __m128i * getChildShape(A1 a1, A2 a2) { return hkpStaticCompoundShape::getChildShape(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<__m128i *>(0)); }
}
namespace hkpStorageExtendedMeshShape { namespace MeshSubpartStorage {
  template <typename A1, typename A2> inline void Destroy_ea16bb3a0(A1 a1, A2) { hkpStorageExtendedMeshShape::MeshSubpartStorage::Destroy_ea16bb3a0(g4_arg_cast<hkpStorageExtendedMeshShape::MeshSubpartStorage::Self *>(a1)); }
} }
namespace hkpStorageMeshShape { namespace SubpartStorage {
  template <typename A1, typename A2> inline uint32_t * Construct(A1 a1, A2) { return hkpStorageMeshShape::SubpartStorage::Construct(g4_arg_cast<uint32_t *>(a1)); }
} }
namespace hkpSymmetricAgent_hkpMultiSphereAgent_c244fc {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int linearCast(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpSymmetricAgent_hkpMultiSphereAgent_c244fc::linearCast(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
}
namespace hkpTriggerVolume {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpTriggerVolume::Self *>::value && g4_can_pass<A2, hkpWorld::Self **>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkpTriggerVolume::Construct(g4_arg_cast<hkpTriggerVolume::Self *>(a1), g4_arg_cast<hkpWorld::Self **>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpTriggerVolume::Self *>::value)), int>::type = 0> inline int triggerBodyLeftBroadphase(A1 a1) { return hkpTriggerVolume::triggerBodyLeftBroadphase(g4_arg_cast<hkpTriggerVolume::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpTriggerVolume::Self *>::value)), int>::type = 0> inline int triggerBodyLeftWorld(A1 a1) { return hkpTriggerVolume::triggerBodyLeftWorld(g4_arg_cast<hkpTriggerVolume::Self *>(a1)); }
}
namespace hkpWheelFrictionConstraintData {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value)), int>::type = 0> inline long double getForwardSlipImpulse(A1 a1) { return hkpWheelFrictionConstraintData::getForwardSlipImpulse(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value)), int>::type = 0> inline long double getSideFrictionImpulse(A1 a1) { return hkpWheelFrictionConstraintData::getSideFrictionImpulse(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value)), int>::type = 0> inline long double getSideSlipImpulse(A1 a1) { return hkpWheelFrictionConstraintData::getSideSlipImpulse(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1)); }
  template <typename A1, typename A2> inline hkpWheelFrictionConstraintData::Self * resetSolverData(A1 a1, A2) { return hkpWheelFrictionConstraintData::resetSolverData(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, float>::value)), int>::type = 0> inline int setImpulseScaling(A1 a1, A2 a2, A3 a3) { return hkpWheelFrictionConstraintData::setImpulseScaling(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<float>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> inline int setInvInertia(A1 a1, A2 a2) { return hkpWheelFrictionConstraintData::setInvInertia(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1), g4_arg_cast<float>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> inline hkpWheelFrictionConstraintData::Self * setMaxFrictionForce(A1 a1, A2 a2) { return hkpWheelFrictionConstraintData::setMaxFrictionForce(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1), g4_arg_cast<float>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> inline float * setSpinVelocity(A1 a1, A2 a2) { return hkpWheelFrictionConstraintData::setSpinVelocity(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1), g4_arg_cast<float>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> inline hkpWheelFrictionConstraintData::Self * setTorque(A1 a1, A2 a2) { return hkpWheelFrictionConstraintData::setTorque(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1), g4_arg_cast<float>(a2)); }
}
namespace hkpWorld {
  template <typename A1, typename A2> inline int Construct(A1 a1, A2) { return hkpWorld::Construct(g4_arg_cast<int>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpWorld::Destroy(g4_arg_cast<hkpWorld::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int addContactImpulseLimitBreachedListener(A1 a1, A2 a2) { return hkpWorld::addContactImpulseLimitBreachedListener(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int addEntityListener(A1 a1, A2 a2) { return hkpWorld::addEntityListener(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2> inline int attachActionToEntity(A1 a1, A2 a2) { return hkpWorld::attachActionToEntity(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpAction::Self *>(a2), g4_arg_cast<hkpEntity::Self *>(0)); }
  template <typename A1, typename A2, typename A3> inline int castRayMt(A1 a1, A2 a2, A3 a3) { return hkpWorld::castRayMt(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<pthread_mutex_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<hkSemaphore::Self *>(0), g4_arg_cast<int *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<pthread_mutex_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<hkSemaphore::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> inline int getBroadPhaseBorder(A1 a1) { return hkpWorld::getBroadPhaseBorder(g4_arg_cast<hkpWorld::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline int getCinfo(A1 a1, A2 a2) { return hkpWorld::getCinfo(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> inline int getMemoryWatchDog(A1 a1) { return hkpWorld::getMemoryWatchDog(g4_arg_cast<hkpWorld::Self *>(a1)); }
  template <typename A1> inline void lockReadOnly(A1) { hkpWorld::lockReadOnly(); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> inline int removeAll(A1 a1) { return hkpWorld::removeAll(g4_arg_cast<hkpWorld::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline uint32_t * removeEntityListener(A1 a1, A2 a2) { return hkpWorld::removeEntityListener(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpPhantom::Self *const *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int removePhantomBatch(A1 a1, A2 a2, A3 a3) { return hkpWorld::removePhantomBatch(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpPhantom::Self *const *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline hkMultiThreadCheck::Self * setMultithreadedAccessChecking(A1 a1, A2 a2) { return hkpWorld::setMultithreadedAccessChecking(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpWorldAgentUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, unsigned int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int getIslandFromAgentEntry(A1 a1, A2 a2, A3 a3) { return hkpWorldAgentUtil::getIslandFromAgentEntry(g4_arg_cast<unsigned int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline int invalidateTim(A1 a1, A2 a2) { return hkpWorldAgentUtil::invalidateTim(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int64_t>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int warpTime(A1 a1, A2 a2, A3 a3) { return hkpWorldAgentUtil::warpTime(g4_arg_cast<int>(a1), g4_arg_cast<int64_t>(a2), g4_arg_cast<uint32_t *>(a3)); }
}
namespace hkpWorldCallbackUtil {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int fireContactProcess(A1 a1, A2 a2) { return hkpWorldCallbackUtil::fireContactProcess(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorldCallbackUtil::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value)), int>::type = 0> inline int fireInactiveEntityMoved(A1 a1, A2 a2) { return hkpWorldCallbackUtil::fireInactiveEntityMoved(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
}
namespace hkpWorldLinearCastJob {
  template <typename A1, typename A2> inline void setRunsOnSpuOrPpu(A1, A2) { hkpWorldLinearCastJob::setRunsOnSpuOrPpu(); }
}
namespace hkpWorldMaintenanceMgr {
  template <typename A1, typename A2> inline void Destroy(A1 a1, A2) { hkpWorldMaintenanceMgr::Destroy(g4_arg_cast<hkpWorldMaintenanceMgr::Self *>(a1)); }
  template <typename A1, typename A2, typename A3> inline void Destroy_ea173f740(A1 a1, A2, A3) { hkpWorldMaintenanceMgr::Destroy_ea173f740(g4_arg_cast<hkpWorldMaintenanceMgr::Self *>(a1)); }
}
namespace hkpWorldObject {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline uint32_t * editProperty(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpWorldObject::editProperty(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorldObject::Self *>::value)), int>::type = 0> inline int lockProperty(A1 a1) { return hkpWorldObject::lockProperty(g4_arg_cast<hkpWorldObject::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorldObject::Self *>::value)), int>::type = 0> inline pthread_mutex_t * unlockProperty(A1 a1) { return hkpWorldObject::unlockProperty(g4_arg_cast<hkpWorldObject::Self *>(a1)); }
}
namespace hkpWorldOperationUtil {
  template <typename A1, typename A2> inline int addEntitySI(A1 a1, A2 a2) { return hkpWorldOperationUtil::addEntitySI(g4_arg_cast<hkpSimulationIsland::Self **>(a1), g4_arg_cast<hkpEntity::Self *>(a2), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2> inline int addPhantomBP(A1 a1, A2 a2) { return hkpWorldOperationUtil::addPhantomBP(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2), g4_arg_cast<hkpPhantom::Self *>(0), g4_arg_cast<char *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char *>(0), g4_arg_cast<int>(0)); }
  template <typename A1> inline hkpWorld::Self * removeIslandFromDirtyList(A1 a1) { return hkpWorldOperationUtil::removeIslandFromDirtyList(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(0)); }
}
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float **>::value)), int>::type = 0> inline float * hk1dAngularBilateralConstraintBuildJacobian(A1 a1, A2 a2, A3 a3) { return ::hk1dAngularBilateralConstraintBuildJacobian(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float **>(a3)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float **>::value)), int>::type = 0> inline float ** hk1dAngularFrictionBuildJacobian(A1 a1, A2 a2, A3 a3) { return ::hk1dAngularFrictionBuildJacobian(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float **>(a3)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float **>::value)), int>::type = 0> inline float * hk1dAngularLimitBuildJacobian(A1 a1, A2 a2, A3 a3) { return ::hk1dAngularLimitBuildJacobian(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float **>(a3)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline float * hk1dAngularVelocityMotorBeginJacobian(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hk1dAngularVelocityMotorBeginJacobian(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float *>(a4)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int hk1dAngularVelocityMotorCommitJacobian(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hk1dAngularVelocityMotorCommitJacobian(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int *>(a4)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline int hk1dLinearBilateralConstraintBuildJacobian(A1 a1, A2 a2, A3 a3) { return ::hk1dLinearBilateralConstraintBuildJacobian(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline int hk1dLinearFrictionBuildJacobian(A1 a1, A2 a2, A3 a3) { return ::hk1dLinearFrictionBuildJacobian(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline int hk1dLinearLimitBuildJacobian(A1 a1, A2 a2, A3 a3) { return ::hk1dLinearLimitBuildJacobian(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, float *>::value)), int>::type = 0> inline float * hk1dLinearVelocityMotorBeginJacobian(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::hk1dLinearVelocityMotorBeginJacobian(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(a5)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int hk1dLinearVelocityMotorCommitJacobian(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hk1dLinearVelocityMotorCommitJacobian(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int *>(a4)); }
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int *>::value)), int>::type = 0> inline int hkAgent1nMachine_Create(A1 a1) { return ::hkAgent1nMachine_Create(g4_arg_cast<int *>(a1)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int hkAgent1nMachine_Destroy(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkAgent1nMachine_Destroy(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t **>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline unsigned int hkAgent1nMachine_InvalidateTim(A1 a1, A2 a2) { return ::hkAgent1nMachine_InvalidateTim(g4_arg_cast<uint32_t **>(a1), g4_arg_cast<uint32_t *>(a2)); }
template <typename A1, typename A2, typename A3, typename A4> inline int * hkAgent1nMachine_Process(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkAgent1nMachine_Process(g4_arg_cast<int *>(a1), g4_arg_cast<__m128i *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<unsigned int *>(a4), g4_arg_cast<int *>(0)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, const void *>::value)), int>::type = 0> inline int hkAgent1nMachine_UpdateShapeCollectionFilter(A1 a1, A2 a2) { return ::hkAgent1nMachine_UpdateShapeCollectionFilter(g4_arg_cast<int *>(a1), g4_arg_cast<const void *>(a2)); }
template <typename A1, typename A2, typename A3, typename A4> inline unsigned int hkAgent1nMachine_WarpTime(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkAgent1nMachine_WarpTime(g4_arg_cast<uint32_t **>(a1), (int64_t)g4_pack64(a2, a3), g4_arg_cast<uint32_t *>(a4)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, const void *>::value)), int>::type = 0> inline int hkAgentNmMachine_UpdateShapeCollectionFilter(A1 a1, A2 a2) { return ::hkAgentNmMachine_UpdateShapeCollectionFilter(g4_arg_cast<int *>(a1), g4_arg_cast<const void *>(a2)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline int hkCalcMotorData(A1 a1, A2 a2, A3 a3) { return ::hkCalcMotorData(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float *>(a3)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, float>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float>::value && g4_can_pass<A5, float>::value && g4_can_pass<A6, float>::value && g4_can_pass<A7, float>::value && g4_can_pass<A8, float>::value && g4_can_pass<A9, float *>::value)), int>::type = 0> inline int hkCalculatePenetrationDepth(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ::hkCalculatePenetrationDepth(g4_arg_cast<float>(a1), g4_arg_cast<float>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float>(a4), g4_arg_cast<float>(a5), g4_arg_cast<float>(a6), g4_arg_cast<float>(a7), g4_arg_cast<float>(a8), g4_arg_cast<float *>(a9)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline float * hkExportImpulsesAndRhs(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkExportImpulsesAndRhs(g4_arg_cast<int>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<int>(a4)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint8_t *>::value && g4_can_pass<A6, float *>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int *>::value)), int>::type = 0> inline void hkGskAgentUtil_processCollisionNoTim(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { ::hkGskAgentUtil_processCollisionNoTim(g4_arg_cast<int *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint8_t *>(a5), g4_arg_cast<float *>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int *>(a8)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline void hkGskManifold_cleanup(A1 a1, A2 a2, A3 a3) { ::hkGskManifold_cleanup(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline uint8_t * hkGskManifold_removePoint(A1 a1, A2 a2) { return ::hkGskManifold_removePoint(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(a2)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int hkGskManifold_verifyAndGetPoints(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::hkGskManifold_verifyAndGetPoints(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int>(a5)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value && g4_can_pass<A5, float *>::value && g4_can_pass<A6, float *>::value)), int>::type = 0> inline float * hkInternalConstraintUtils_calcRelativeAngle(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::hkInternalConstraintUtils_calcRelativeAngle(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<float *>(a6)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpMoppCode::Self *>::value && g4_can_pass<A2, hkAabb::Self *>::value && g4_can_pass<A3, hkpMoppModifier::Self *>::value)), int>::type = 0> inline int hkMoppModifyVirtualMachine_queryAabb(A1 a1, A2 a2, A3 a3) { return ::hkMoppModifyVirtualMachine_queryAabb(g4_arg_cast<hkpMoppCode::Self *>(a1), g4_arg_cast<hkAabb::Self *>(a2), g4_arg_cast<hkpMoppModifier::Self *>(a3)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int hkRigidMotionUtilApplyAccumulators(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::hkRigidMotionUtilApplyAccumulators(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int hkRigidMotionUtilApplyForcesAndBuildAccumulators(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::hkRigidMotionUtilApplyForcesAndBuildAccumulators(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
template <typename A1, typename A2, typename A3, typename A4> inline int * hkSimpleContactConstraintDataBuildJacobian(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkSimpleContactConstraintDataBuildJacobian(g4_arg_cast<__m128i>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int *>(0)); }
template <typename A1, typename A2, typename A3> inline int hkSimpleContactConstraintData_fireCallbacks(A1 a1, A2 a2, A3 a3) { return ::hkSimpleContactConstraintData_fireCallbacks(g4_arg_cast<hkpSimpleContactConstraintData::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(0)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, __m128 *>::value)), int>::type = 0> inline int hkSimplexSolverSolve(A1 a1, A2 a2) { return ::hkSimplexSolverSolve(g4_arg_cast<int>(a1), g4_arg_cast<__m128 *>(a2)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int hkSolveConstraints(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkSolveConstraints(g4_arg_cast<int>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float *>(a4)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint16_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float **>::value)), int>::type = 0> inline unsigned int hkSolverBuildJacobianFromAtomsNotContact(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkSolverBuildJacobianFromAtomsNotContact(g4_arg_cast<uint16_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float **>(a4)); }
namespace hkBvTreeAgent3 {
  template <typename A1, typename A2> inline int registerAgent3(A1 a1, A2) { return hkBvTreeAgent3::registerAgent3(g4_arg_cast<hkBvTreeAgent3::Self *>(a1)); }
}
namespace hkConvexListAgent3 {
  template <typename A1, typename A2> inline int registerAgent3(A1 a1, A2) { return hkConvexListAgent3::registerAgent3(g4_arg_cast<hkConvexListAgent3::Self *>(a1)); }
}
namespace hkMapBase_hkpPairCollisionFilter_P_4a3daf {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned long long, hkpPairCollisionFilter::PairFilterPointerMapOperations> *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned long long, hkpPairCollisionFilter::PairFilterPointerMapOperations> * resizeTable(A1 a1, A2 a2, A3 a3, A4 a4) { return hkMapBase_hkpPairCollisionFilter_P_4a3daf::resizeTable(g4_arg_cast<hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned long long, hkpPairCollisionFilter::PairFilterPointerMapOperations> *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkPredGskAgent3 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int registerAgent3(A1 a1, A2 a2, A3 a3) { return hkPredGskAgent3::registerAgent3(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkSweptTransformUtil {
  template <typename A1, typename A2, typename A3, typename A4> inline hkRotationf::Self * lerp2(A1 a1, A2 a2, A3 a3, A4) { return hkSweptTransformUtil::lerp2(g4_arg_cast<hkSweptTransformUtil::Self *>(a1), g4_arg_cast<const hkSweptTransformf::Self *>(a2), g4_arg_cast<float *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkSweptTransformUtil::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkQuaternionf::Self *>::value)), int>::type = 0> inline int warpTo(A1 a1, A2 a2, A3 a3) { return hkSweptTransformUtil::warpTo(g4_arg_cast<hkSweptTransformUtil::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkQuaternionf::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4> inline int warpTo(A1 a1, A2 a2, A3 a3, A4) { return hkSweptTransformUtil::warpTo(g4_arg_cast<hkSweptTransformUtil::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkQuaternionf::Self *>(a3)); }
}
namespace hkSweptTransformf {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkSweptTransformf::Self *>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, hkTransformf::Self *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline hkRotationf::Self * approxTransformAt(A1 a1, A2 a2, A3 a3) { return hkSweptTransformf::approxTransformAt(g4_arg_cast<hkSweptTransformf::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<hkTransformf::Self *>(a3)); }
}
namespace hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline int unary_hkcdDynamicTree_Tree_hkc_3abaaf(A1 a1, A2 a2, A3 a3) { return hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkcdDynamicTree_Tree_hkc_3abaaf(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<float *>(a3)); }
}
namespace hkpBallGun {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpBallGun::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpBallGun::Destroy(g4_arg_cast<hkpBallGun::Self *>(a1)); }
}
namespace hkpBinaryAction {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpBinaryAction::Self *>::value && g4_can_pass<A2, hkpEntity::Self *>::value && g4_can_pass<A3, hkpEntity::Self *>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4) { hkpBinaryAction::Construct(g4_arg_cast<hkpBinaryAction::Self *>(a1), g4_arg_cast<hkpEntity::Self *>(a2), g4_arg_cast<hkpEntity::Self *>(a3), g4_arg_cast<unsigned int>(a4)); }
}
namespace hkpBoxMotion {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpBoxMotion::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkQuaternionf::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkpBoxMotion::Construct(g4_arg_cast<hkpBoxMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkQuaternionf::Self *>(a3)); }
}
namespace hkpBoxShape {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpBoxShape::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value)), int>::type = 0> inline const hkVector4f::Self * setHalfExtents(A1 a1, A2 a2) { return hkpBoxShape::setHalfExtents(g4_arg_cast<hkpBoxShape::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2)); }
}
namespace hkpBreakableMaterial {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpBreakableMaterial::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpBreakableMaterial::Destroy(g4_arg_cast<hkpBreakableMaterial::Self *>(a1)); }
}
namespace hkpBreakableMultiMaterial {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpBreakableMultiMaterial::Self *>::value && g4_can_pass<A2, const hkpBreakableMultiMaterial::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkpBreakableMultiMaterial::Construct(g4_arg_cast<hkpBreakableMultiMaterial::Self *>(a1), g4_arg_cast<const hkpBreakableMultiMaterial::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1, A2 a2, A3 a3) { return hkpBreakableMultiMaterial::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpBridgeConstraintAtom {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpBridgeConstraintAtom::Self *>::value && g4_can_pass<A2, hkpConstraintData::Self *>::value)), int>::type = 0> inline hkpBridgeConstraintAtom::Self * init(A1 a1, A2 a2) { return hkpBridgeConstraintAtom::init(g4_arg_cast<hkpBridgeConstraintAtom::Self *>(a1), g4_arg_cast<hkpConstraintData::Self *>(a2)); }
}
namespace hkpBvCompressedMeshAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpBvCompressedMeshAgent::registerAgent(g4_arg_cast<hkpBvCompressedMeshAgent::Self *>(a1)); }
}
namespace hkpBvTreeAgent {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpBvTreeAgent::Self *>::value && g4_can_pass<A2, hkpContactMgr::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkpBvTreeAgent::Construct(g4_arg_cast<hkpBvTreeAgent::Self *>(a1), g4_arg_cast<hkpContactMgr::Self *>(a2)); }
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpBvTreeAgent::registerAgent(g4_arg_cast<hkpBvTreeAgent::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, const hkTransformf::Self **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int staticGetClosestPoints(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpBvTreeAgent::staticGetClosestPoints(g4_arg_cast<const hkTransformf::Self **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, const hkTransformf::Self **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int staticGetPenetrations(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpBvTreeAgent::staticGetPenetrations(g4_arg_cast<const hkTransformf::Self **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, const hkTransformf::Self **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int staticLinearCast(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpBvTreeAgent::staticLinearCast(g4_arg_cast<const hkTransformf::Self **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
}
namespace hkpBvTreeStreamAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpBvTreeStreamAgent::registerAgent(g4_arg_cast<hkpBvTreeStreamAgent::Self *>(a1)); }
}
namespace hkpCenterOfMassChangerModifierConstraintAtom {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, float *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, float *>::value)), int>::type = 0> inline float * collisionResponseBeginCallback(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseBeginCallback(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<float *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, float *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, float *>::value)), int>::type = 0> inline float * collisionResponseEndCallback(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseEndCallback(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<float *>(a7)); }
}
namespace hkpCollectionAgent3 {
  template <typename A1, typename A2> inline int registerAgent3(A1 a1, A2) { return hkpCollectionAgent3::registerAgent3(g4_arg_cast<hkpCollectionAgent3::Self *>(a1)); }
}
namespace hkpCollectionCollectionAgent3 {
  template <typename A1, typename A2> inline uint8_t * registerAgent3(A1 a1, A2) { return hkpCollectionCollectionAgent3::registerAgent3(g4_arg_cast<hkpCollectionCollectionAgent3::Self *>(a1)); }
}
namespace hkpCollidable { namespace BoundingVolumeData {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpCollidable::BoundingVolumeData::Self *>::value)), int>::type = 0> inline int deallocate(A1 a1) { return hkpCollidable::BoundingVolumeData::deallocate(g4_arg_cast<hkpCollidable::BoundingVolumeData::Self *>(a1)); }
} }
namespace hkpCollideTriangleUtil {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int closestPointTriangle(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpCollideTriangleUtil::closestPointTriangle(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value)), int>::type = 0> inline void setupClosestPointTriangleCache(A1 a1, A2 a2) { hkpCollideTriangleUtil::setupClosestPointTriangleCache(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2)); }
}
namespace hkpCollisionDispatcher {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int * registerAlternateShapeType(A1 a1, A2 a2, A3 a3) { return hkpCollisionDispatcher::registerAlternateShapeType(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int registerCollisionAgent2(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpCollisionDispatcher::registerCollisionAgent2(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t>::value)), int>::type = 0> inline int setEnableChecks(A1 a1, A2 a2) { return hkpCollisionDispatcher::setEnableChecks(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t>(a2)); }
}
namespace hkpCollisionFilter {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpCollisionFilter::Self *>::value)), int>::type = 0> inline void Construct(A1 a1) { hkpCollisionFilter::Construct(g4_arg_cast<hkpCollisionFilter::Self *>(a1)); }
}
namespace hkpConstraintCallbackUtil {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> inline int fireConstraintBroken(A1 a1) { return hkpConstraintCallbackUtil::fireConstraintBroken(g4_arg_cast<int>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> inline int fireConstraintRepaired(A1 a1) { return hkpConstraintCallbackUtil::fireConstraintRepaired(g4_arg_cast<int>(a1)); }
}
namespace hkpConstraintConstructionKit {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline uint32_t * computeConstraintInfo(A1 a1, A2 a2) { return hkpConstraintConstructionKit::computeConstraintInfo(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
}
namespace hkpConstraintData {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1) { return hkpConstraintData::Construct(g4_arg_cast<uint32_t *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, unsigned int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline uint32_t * getConstraintInfoUtil(A1 a1, A2 a2, A3 a3) { return hkpConstraintData::getConstraintInfoUtil(g4_arg_cast<unsigned int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
}
namespace hkpConstraintDataUtils {
  template <typename A1, typename A2> inline int deepClone(A1 a1, A2) { return hkpConstraintDataUtils::deepClone(g4_arg_cast<hkpConstraintDataUtils::Self *>(a1)); }
}
namespace hkpConstraintUtils {
  template <typename A1, typename A2> inline int convertToLimits(A1 a1, A2) { return hkpConstraintUtils::convertToLimits(g4_arg_cast<hkpConstraintDataUtils::Self **>(a1)); }
}
namespace hkpConvexListAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpConvexListAgent::registerAgent(g4_arg_cast<hkpConvexListAgent::Self *>(a1)); }
}
namespace hkpConvexVerticesShape {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpConvexVerticesShape::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline hkpConvexVerticesShape::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpConvexVerticesShape::Construct(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpConvexVerticesShape::Self *>::value)), int>::type = 0> inline char * getPlaneEquations(A1 a1) { return hkpConvexVerticesShape::getPlaneEquations(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpConvexVerticesShape::Self *>::value && g4_can_pass<A2, const hkpConvexVerticesConnectivity::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int setConnectivity(A1 a1, A2 a2, A3 a3) { return hkpConvexVerticesShape::setConnectivity(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1), g4_arg_cast<const hkpConvexVerticesConnectivity::Self *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpCylinderShape {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpCylinderShape::Self *>::value)), int>::type = 0> inline long double getCylinderRadius(A1 a1) { return hkpCylinderShape::getCylinderRadius(g4_arg_cast<hkpCylinderShape::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpCylinderShape::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> inline hkpCylinderShape::Self * setCylinderRadius(A1 a1, A2 a2) { return hkpCylinderShape::setCylinderRadius(g4_arg_cast<hkpCylinderShape::Self *>(a1), g4_arg_cast<float>(a2)); }
}
namespace hkpEntity {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpEntity::Self *>::value && g4_can_pass<A2, const hkpShape::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkpEntity::Construct(g4_arg_cast<hkpEntity::Self *>(a1), g4_arg_cast<const hkpShape::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpEntity::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpEntity::Destroy(g4_arg_cast<hkpEntity::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpEntity::Self *>::value && g4_can_pass<A2, const hkpWorld::Self *>::value && g4_can_pass<A3, const hkpShape::Self *>::value)), int>::type = 0> inline void setCachedShapeData(A1 a1, A2 a2, A3 a3) { hkpEntity::setCachedShapeData(g4_arg_cast<hkpEntity::Self *>(a1), g4_arg_cast<const hkpWorld::Self *>(a2), g4_arg_cast<const hkpShape::Self *>(a3)); }
}
namespace hkpEntityAabbUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int entityBatchRecalcAabb(A1 a1, A2 a2, A3 a3) { return hkpEntityAabbUtil::entityBatchRecalcAabb(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpEntityCallbackUtil {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int fireContactConstraintAddedCallback(A1 a1, A2 a2) { return hkpEntityCallbackUtil::fireContactConstraintAddedCallback(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int fireContactConstraintRemovedCallback(A1 a1, A2 a2) { return hkpEntityCallbackUtil::fireContactConstraintRemovedCallback(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int fireContactPointAddedInternal(A1 a1, A2 a2) { return hkpEntityCallbackUtil::fireContactPointAddedInternal(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int fireContactPointCallbackInternal(A1 a1, A2 a2) { return hkpEntityCallbackUtil::fireContactPointCallbackInternal(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int fireContactPointRemovedInternal(A1 a1, A2 a2) { return hkpEntityCallbackUtil::fireContactPointRemovedInternal(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int fireContactProcessInternal(A1 a1, A2 a2) { return hkpEntityCallbackUtil::fireContactProcessInternal(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2> inline int fireEntityDeleted(A1 a1, A2) { return hkpEntityCallbackUtil::fireEntityDeleted(g4_arg_cast<hkpEntityCallbackUtil::Self *>(a1)); }
}
namespace hkpExtendedMeshShape {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value && g4_can_pass<A2, const hkpMeshShape::Self *>::value) || (g4_can_pass<A1, __m128i *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkpExtendedMeshShape::Construct(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1), g4_arg_cast<const hkpMeshShape::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpExtendedMeshShape::Destroy(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1)); }
  template <typename A1, typename A2, typename A3> inline void * calcAabbExtents(A1 a1, A2 a2, A3) { return hkpExtendedMeshShape::calcAabbExtents(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1), g4_arg_cast<hkpExtendedMeshShape::TrianglesSubpart::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value)), int>::type = 0> inline int expandOneShapesSubparts(A1 a1) { return hkpExtendedMeshShape::expandOneShapesSubparts(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value)), int>::type = 0> inline int expandOneTriangleSubparts(A1 a1) { return hkpExtendedMeshShape::expandOneTriangleSubparts(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value && g4_can_pass<A2, const hkpExtendedMeshShape::TrianglesSubpart::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int getNumChildShapesInTrianglesSubpart(A1 a1, A2 a2, A3 a3) { return hkpExtendedMeshShape::getNumChildShapesInTrianglesSubpart(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1), g4_arg_cast<const hkpExtendedMeshShape::TrianglesSubpart::Self *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value)), int>::type = 0> inline void * recalcAabbExtents(A1 a1) { return hkpExtendedMeshShape::recalcAabbExtents(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1)); }
}
namespace hkpFirstPersonGun {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpFirstPersonGun::Self *>::value)), int>::type = 0> inline void Construct(A1 a1) { hkpFirstPersonGun::Construct(g4_arg_cast<hkpFirstPersonGun::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, hkpFirstPersonGun::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkVector4f::Self *>::value && g4_can_pass<A4, float>::value && g4_can_pass<A5, float *>::value)), int>::type = 0> inline float * calcVelocityToTarget(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpFirstPersonGun::calcVelocityToTarget(g4_arg_cast<hkpFirstPersonGun::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<float>(a4), g4_arg_cast<float *>(a5)); }
}
namespace hkpFixedRigidMotion {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpFixedRigidMotion::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkQuaternionf::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkpFixedRigidMotion::Construct(g4_arg_cast<hkpFixedRigidMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkQuaternionf::Self *>(a3)); }
}
namespace hkpGsk {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, __m128 *>::value && g4_can_pass<A2, const hkpConvexShape::Self *>::value && g4_can_pass<A3, const hkpConvexShape::Self *>::value && g4_can_pass<A4, const hkTransformf::Self *>::value && g4_can_pass<A5, hkVector4f::Self *>::value)), int>::type = 0> inline int getClosestFeature(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpGsk::getClosestFeature(g4_arg_cast<__m128 *>(a1), g4_arg_cast<const hkpConvexShape::Self *>(a2), g4_arg_cast<const hkpConvexShape::Self *>(a3), g4_arg_cast<const hkTransformf::Self *>(a4), g4_arg_cast<hkVector4f::Self *>(a5)); }
}
namespace hkpGskBaseAgent {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpGskBaseAgent::Self *>::value && g4_can_pass<A2, const hkTransformf::Self **>::value && g4_can_pass<A3, const hkTransformf::Self **>::value && g4_can_pass<A4, hkpContactMgr::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4) { hkpGskBaseAgent::Construct(g4_arg_cast<hkpGskBaseAgent::Self *>(a1), g4_arg_cast<const hkTransformf::Self **>(a2), g4_arg_cast<const hkTransformf::Self **>(a3), g4_arg_cast<hkpContactMgr::Self *>(a4)); }
}
namespace hkpGskCache {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpGskCache::Self *>::value && g4_can_pass<A2, const hkpConvexShape::Self *>::value && g4_can_pass<A3, const hkpConvexShape::Self *>::value && g4_can_pass<A4, const hkTransformf::Self *>::value)), int>::type = 0> inline hkpGskCache::Self * init(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpGskCache::init(g4_arg_cast<hkpGskCache::Self *>(a1), g4_arg_cast<const hkpConvexShape::Self *>(a2), g4_arg_cast<const hkpConvexShape::Self *>(a3), g4_arg_cast<const hkTransformf::Self *>(a4)); }
}
namespace hkpGskfAgent {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpGskfAgent::Self *>::value && g4_can_pass<A2, uint16_t>::value)), int>::type = 0> inline hkpGskfAgent::Self * commitPotential(A1 a1, A2 a2) { return hkpGskfAgent::commitPotential(g4_arg_cast<hkpGskfAgent::Self *>(a1), g4_arg_cast<uint16_t>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, const hkTransformf::Self **>::value && g4_can_pass<A2, const hkTransformf::Self **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, hkpContactMgr::Self *>::value)), int>::type = 0> inline hkpGskfAgent::Self * createGskfAgent(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpGskfAgent::createGskfAgent(g4_arg_cast<const hkTransformf::Self **>(a1), g4_arg_cast<const hkTransformf::Self **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkpContactMgr::Self *>(a4)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpGskfAgent::Self *>::value && g4_can_pass<A2, uint16_t>::value)), int>::type = 0> inline void createZombie(A1 a1, A2 a2) { hkpGskfAgent::createZombie(g4_arg_cast<hkpGskfAgent::Self *>(a1), g4_arg_cast<uint16_t>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpGskfAgent::Self *>::value && g4_can_pass<A2, uint16_t>::value)), int>::type = 0> inline hkpGskfAgent::Self * removePoint(A1 a1, A2 a2) { return hkpGskfAgent::removePoint(g4_arg_cast<hkpGskfAgent::Self *>(a1), g4_arg_cast<uint16_t>(a2)); }
}
namespace hkpInertiaTensorComputer {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpInertiaTensorComputer::Self *>::value && g4_can_pass<A2, const hkpShape::Self *>::value && g4_can_pass<A3, float>::value)), int>::type = 0> inline int setShapeVolumeMassProperties(A1 a1, A2 a2, A3 a3) { return hkpInertiaTensorComputer::setShapeVolumeMassProperties(g4_arg_cast<hkpInertiaTensorComputer::Self *>(a1), g4_arg_cast<const hkpShape::Self *>(a2), g4_arg_cast<float>(a3)); }
}
namespace hkpKeyframedRigidMotion {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpKeyframedRigidMotion::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkQuaternionf::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkpKeyframedRigidMotion::Construct(g4_arg_cast<hkpKeyframedRigidMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkQuaternionf::Self *>(a3)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpKeyframedRigidMotion::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpKeyframedRigidMotion::Destroy(g4_arg_cast<hkpKeyframedRigidMotion::Self *>(a1)); }
}
namespace hkpListAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpListAgent::registerAgent(g4_arg_cast<hkpListAgent::Self *>(a1)); }
}
namespace hkpMassChangerModifierConstraintAtom {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline void * collisionResponseBeginCallback(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpMassChangerModifierConstraintAtom::collisionResponseBeginCallback(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
}
namespace hkpMeshWeldingUtility {
  template <typename A1> inline int calcSingleEdgeBitcode(A1 a1) { return hkpMeshWeldingUtility::calcSingleEdgeBitcode(g4_arg_cast<hkpMeshWeldingUtility::Self *>(a1), g4_arg_cast<uint16_t>(0)); }
}
namespace hkpModifierConstraintAtom {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint16_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint8_t *>::value)), int>::type = 0> inline int addAllModifierDataToConstraintInfo(A1 a1, A2 a2, A3 a3) { return hkpModifierConstraintAtom::addAllModifierDataToConstraintInfo(g4_arg_cast<uint16_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint8_t *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint16_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint8_t *>::value)), int>::type = 0> inline int addModifierDataToConstraintInfo(A1 a1, A2 a2, A3 a3) { return hkpModifierConstraintAtom::addModifierDataToConstraintInfo(g4_arg_cast<uint16_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint8_t *>(a3)); }
}
namespace hkpMoppAabbCastVirtualMachine {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline hkLifoAllocator::Self * aabbCast(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpMoppAabbCastVirtualMachine::aabbCast(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkpMoppAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpMoppAgent::registerAgent(g4_arg_cast<hkpMoppAgent::Self *>(a1)); }
}
namespace hkpMoppBvTreeStreamAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpMoppBvTreeStreamAgent::registerAgent(g4_arg_cast<hkpMoppBvTreeStreamAgent::Self *>(a1)); }
}
namespace hkpMoppCodeGenerator {
  template <typename A1> inline void validateJumpCommands(A1) { hkpMoppCodeGenerator::validateJumpCommands(); }
}
namespace hkpMoppCompiler {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return hkpMoppCompiler::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int setAssemblerParams(A1 a1, A2 a2) { return hkpMoppCompiler::setAssemblerParams(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpMoppCompilerInput {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpMoppCompilerInput::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline hkpMoppCompilerInput::Self * getAbsoluteFitToleranceOfAxisAlignedTriangles(A1 a1, A2 a2) { return hkpMoppCompilerInput::getAbsoluteFitToleranceOfAxisAlignedTriangles(g4_arg_cast<hkpMoppCompilerInput::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
}
namespace hkpMoppCostFunction { namespace hkpMoppSplitCostParams {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1) { return hkpMoppCostFunction::hkpMoppSplitCostParams::Construct(g4_arg_cast<uint32_t *>(a1)); }
} }
namespace hkpMoppFindAllVirtualMachine {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMemoryAllocator::Self **>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, uint8_t *>::value)), int>::type = 0> inline uint8_t * queryOnTree(A1 a1, A2 a2, A3 a3) { return hkpMoppFindAllVirtualMachine::queryOnTree(g4_arg_cast<hkMemoryAllocator::Self **>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint8_t *>(a3)); }
}
namespace hkpMoppLongRayVirtualMachine {
  template <typename A1> inline uint8_t * queryLongRay(A1 a1) { return hkpMoppLongRayVirtualMachine::queryLongRay(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<float>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, float>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value) || (g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int queryLongRay(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpMoppLongRayVirtualMachine::queryLongRay(g4_arg_cast<float>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
}
namespace hkpMoppSplitter { namespace hkpMoppSplitParams {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return hkpMoppSplitter::hkpMoppSplitParams::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} }
namespace hkpMoppUtility {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpShapeContainer::Self *>::value && g4_can_pass<A2, hkpMoppCompilerInput::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline hkpMoppMediator::Self * buildCode(A1 a1, A2 a2, A3 a3) { return hkpMoppUtility::buildCode(g4_arg_cast<hkpShapeContainer::Self *>(a1), g4_arg_cast<hkpMoppCompilerInput::Self *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpMotion {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMotion::Self *>::value)), int>::type = 0> inline void Construct(A1 a1) { hkpMotion::Construct(g4_arg_cast<hkpMotion::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpMotion::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkQuaternionf::Self *>::value && g4_can_pass<A4, bool>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4) { hkpMotion::Construct(g4_arg_cast<hkpMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkQuaternionf::Self *>(a3), g4_arg_cast<bool>(a4)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMotion::Self *>::value)), int>::type = 0> inline long double getMass(A1 a1) { return hkpMotion::getMass(g4_arg_cast<hkpMotion::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMotion::Self *>::value)), int>::type = 0> inline int requestDeactivation(A1 a1) { return hkpMotion::requestDeactivation(g4_arg_cast<hkpMotion::Self *>(a1)); }
}
namespace hkpMouseSpringAction {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, hkpUnaryAction::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, hkpEntity::Self *>::value && g4_can_pass<A8, int *>::value)), int>::type = 0> inline hkStringPtr::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkpMouseSpringAction::Construct(g4_arg_cast<hkpUnaryAction::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<hkpEntity::Self *>(a7), g4_arg_cast<int *>(a8)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpMouseSpringAction::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> inline hkpMouseSpringAction::Self * setMaxRelativeForce(A1 a1, A2 a2) { return hkpMouseSpringAction::setMaxRelativeForce(g4_arg_cast<hkpMouseSpringAction::Self *>(a1), g4_arg_cast<float>(a2)); }
}
namespace hkpMovingSurfaceModifierConstraintAtom {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, float *>::value)), int>::type = 0> inline float * collisionResponseBeginCallback(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpMovingSurfaceModifierConstraintAtom::collisionResponseBeginCallback(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<float *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, float *>::value)), int>::type = 0> inline float * collisionResponseEndCallback(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return hkpMovingSurfaceModifierConstraintAtom::collisionResponseEndCallback(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<float *>(a7)); }
}
namespace hkpPairCollisionFilter {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPairCollisionFilter::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpPairCollisionFilter::Destroy(g4_arg_cast<hkpPairCollisionFilter::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPairCollisionFilter::Self *>::value)), int>::type = 0> inline int clearAll(A1 a1) { return hkpPairCollisionFilter::clearAll(g4_arg_cast<hkpPairCollisionFilter::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpPairCollisionFilter::Self *>::value && g4_can_pass<A2, const hkpEntity::Self *>::value && g4_can_pass<A3, const hkpEntity::Self *>::value)), int>::type = 0> inline int enableCollisionsBetween(A1 a1, A2 a2, A3 a3) { return hkpPairCollisionFilter::enableCollisionsBetween(g4_arg_cast<hkpPairCollisionFilter::Self *>(a1), g4_arg_cast<const hkpEntity::Self *>(a2), g4_arg_cast<const hkpEntity::Self *>(a3)); }
}
namespace hkpPhantom {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpPhantom::Destroy(g4_arg_cast<hkpPhantom::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value)), int>::type = 0> inline int deallocateInternalArrays(A1 a1) { return hkpPhantom::deallocateInternalArrays(g4_arg_cast<hkpPhantom::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value)), int>::type = 0> inline int firePhantomShapeSet(A1 a1) { return hkpPhantom::firePhantomShapeSet(g4_arg_cast<hkpPhantom::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value && g4_can_pass<A2, const hkAabb::Self *>::value)), int>::type = 0> inline unsigned int setBoundingVolumeData(A1 a1, A2 a2) { return hkpPhantom::setBoundingVolumeData(g4_arg_cast<hkpPhantom::Self *>(a1), g4_arg_cast<const hkAabb::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value && g4_can_pass<A2, const hkAabb::Self *>::value)), int>::type = 0> inline int updateBroadPhase(A1 a1, A2 a2) { return hkpPhantom::updateBroadPhase(g4_arg_cast<hkpPhantom::Self *>(a1), g4_arg_cast<const hkAabb::Self *>(a2)); }
}
namespace hkpPredGskfAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpPredGskfAgent::registerAgent(g4_arg_cast<hkpPredGskfAgent::Self *>(a1)); }
}
namespace hkpRigidBody {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRigidBody::Self *>::value && g4_can_pass<A2, const hkpRigidBodyCinfo::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkpRigidBody::Construct(g4_arg_cast<hkpRigidBody::Self *>(a1), g4_arg_cast<const hkpRigidBodyCinfo::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRigidBody::Self *>::value && g4_can_pass<A2, const hkTransformf::Self *>::value)), int>::type = 0> inline hkpEntity::Self * setTransform(A1 a1, A2 a2) { return hkpRigidBody::setTransform(g4_arg_cast<hkpRigidBody::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2)); }
}
namespace hkpSampledHeightFieldShape {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpSampledHeightFieldShape::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpSampledHeightFieldShape::Destroy(g4_arg_cast<hkpSampledHeightFieldShape::Self *>(a1)); }
}
namespace hkpShapeCollection {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char>::value && g4_can_pass<A3, char>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return hkpShapeCollection::Construct(g4_arg_cast<int>(a1), g4_arg_cast<char>(a2), g4_arg_cast<char>(a3)); }
}
namespace hkpShapeCollectionAgent {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpShapeCollectionAgent::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int updateShapeCollectionFilter(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpShapeCollectionAgent::updateShapeCollectionFilter(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
}
namespace hkpShapeContainer {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpShapeContainer::Self *>::value)), int>::type = 0> inline int getNumChildShapes(A1 a1) { return hkpShapeContainer::getNumChildShapes(g4_arg_cast<hkpShapeContainer::Self *>(a1)); }
}
namespace hkpShapeKeyTable {
  template <typename A1, typename A2> inline void Construct(A1 a1, A2) { hkpShapeKeyTable::Construct(g4_arg_cast<hkpShapeKeyTable::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpShapeKeyTable::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpShapeKeyTable::Destroy(g4_arg_cast<hkpShapeKeyTable::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpShapeKeyTable::Self *>::value)), int>::type = 0> inline hkpShapeKeyTable::Self * clear(A1 a1) { return hkpShapeKeyTable::clear(g4_arg_cast<hkpShapeKeyTable::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpShapeKeyTable::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline int exists(A1 a1, A2 a2) { return hkpShapeKeyTable::exists(g4_arg_cast<hkpShapeKeyTable::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpShapeKeyTable::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline int * insert(A1 a1, A2 a2) { return hkpShapeKeyTable::insert(g4_arg_cast<hkpShapeKeyTable::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpShapeKeyTable::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline hkpShapeKeyTable::Self * remove(A1 a1, A2 a2) { return hkpShapeKeyTable::remove(g4_arg_cast<hkpShapeKeyTable::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
}
namespace hkpShapePhantom {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpShapePhantom::Self *>::value && g4_can_pass<A2, const hkpShape::Self *>::value && g4_can_pass<A3, const hkTransformf::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkpShapePhantom::Construct(g4_arg_cast<hkpShapePhantom::Self *>(a1), g4_arg_cast<const hkpShape::Self *>(a2), g4_arg_cast<const hkTransformf::Self *>(a3)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpShapePhantom::Self *>::value)), int>::type = 0> inline int deallocateInternalArrays(A1 a1) { return hkpShapePhantom::deallocateInternalArrays(g4_arg_cast<hkpShapePhantom::Self *>(a1)); }
}
namespace hkpSimpleContactConstraintAtomUtil {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpSimpleContactConstraintAtom::Self *>::value && g4_can_pass<A2, uint8_t *>::value)), int>::type = 0> inline hkpSimpleContactConstraintAtom::Self * expandOne(A1 a1, A2 a2) { return hkpSimpleContactConstraintAtomUtil::expandOne(g4_arg_cast<hkpSimpleContactConstraintAtom::Self *>(a1), g4_arg_cast<uint8_t *>(a2)); }
}
namespace hkpSimulation {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpSimulation::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkpSimulation::Construct(g4_arg_cast<hkpSimulation::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpSimulation::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpSimulation::Destroy(g4_arg_cast<hkpSimulation::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline void processAgentsOfEntities(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { hkpSimulation::processAgentsOfEntities(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
}
namespace hkpSoftContactModifierConstraintAtom {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int *>::value)), int>::type = 0> inline int collisionResponseBeginCallback(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpSoftContactModifierConstraintAtom::collisionResponseBeginCallback(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, float *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, float *>::value)), int>::type = 0> inline float * collisionResponseEndCallback(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return hkpSoftContactModifierConstraintAtom::collisionResponseEndCallback(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<float *>(a7)); }
}
namespace hkpStaticCompoundAgent {
  template <typename A1, typename A2> inline int registerAgent(A1 a1, A2) { return hkpStaticCompoundAgent::registerAgent(g4_arg_cast<hkpStaticCompoundAgent::Self *>(a1)); }
}
namespace hkpStaticCompoundShape {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, char>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return hkpStaticCompoundShape::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpStaticCompoundShapeBreakableMaterial {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpStaticCompoundShapeBreakableMaterial::Self *>::value && g4_can_pass<A2, const hkpStaticCompoundShapeBreakableMaterial::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkpStaticCompoundShapeBreakableMaterial::Construct(g4_arg_cast<hkpStaticCompoundShapeBreakableMaterial::Self *>(a1), g4_arg_cast<const hkpStaticCompoundShapeBreakableMaterial::Self *>(a2)); }
}
namespace hkpStorageExtendedMeshShape {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpStorageExtendedMeshShape::Self *>::value && g4_can_pass<A2, int64_t>::value) || (g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value) || (g4_can_pass<A1, hkpStorageExtendedMeshShape::Self *>::value && g4_can_pass<A2, const hkpExtendedMeshShape::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkpStorageExtendedMeshShape::Construct(g4_arg_cast<hkpStorageExtendedMeshShape::Self *>(a1), g4_arg_cast<int64_t>(a2)); }
}
namespace hkpStorageSampledHeightFieldShape {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpStorageSampledHeightFieldShape::Self *>::value && g4_can_pass<A2, const hkpSampledHeightFieldShape::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkpStorageSampledHeightFieldShape::Construct(g4_arg_cast<hkpStorageSampledHeightFieldShape::Self *>(a1), g4_arg_cast<const hkpSampledHeightFieldShape::Self *>(a2)); }
}
namespace hkpThinBoxMotion {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpThinBoxMotion::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkQuaternionf::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkpThinBoxMotion::Construct(g4_arg_cast<hkpThinBoxMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkQuaternionf::Self *>(a3)); }
}
namespace hkpTypedBroadPhaseDispatcher {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int addPairs(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpTypedBroadPhaseDispatcher::addPairs(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline void removeDuplicates(A1 a1, A2 a2) { hkpTypedBroadPhaseDispatcher::removeDuplicates(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int removePairs(A1 a1, A2 a2, A3 a3) { return hkpTypedBroadPhaseDispatcher::removePairs(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpUnaryAction {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpUnaryAction::Self *>::value && g4_can_pass<A2, hkpEntity::Self *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkpUnaryAction::Construct(g4_arg_cast<hkpUnaryAction::Self *>(a1), g4_arg_cast<hkpEntity::Self *>(a2), g4_arg_cast<unsigned int>(a3)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpUnaryAction::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpUnaryAction::Destroy(g4_arg_cast<hkpUnaryAction::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpUnaryAction::Self *>::value)), int>::type = 0> inline hkpWorld::Self * entityRemovedCallback(A1 a1) { return hkpUnaryAction::entityRemovedCallback(g4_arg_cast<hkpUnaryAction::Self *>(a1)); }
  template <typename A1, typename A2> inline hkpWorld::Self * entityRemovedCallback(A1 a1, A2) { return hkpUnaryAction::entityRemovedCallback(g4_arg_cast<hkpUnaryAction::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self **>::value && g4_can_pass<A2, hkpEntity::Self *>::value)), int>::type = 0> inline hkpWorld::Self * setEntity(A1 a1, A2 a2) { return hkpUnaryAction::setEntity(g4_arg_cast<hkpWorld::Self **>(a1), g4_arg_cast<hkpEntity::Self *>(a2)); }
}
namespace hkpWeldingUtility {
  template <typename A1, typename A2> inline int calcEdgeAngleBitcode(A1 a1, A2) { return hkpWeldingUtility::calcEdgeAngleBitcode(g4_arg_cast<hkpWeldingUtility::Self *>(a1)); }
}
namespace hkpWorld {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpActionListener::Self *>::value)), int>::type = 0> inline int addActionListener(A1 a1, A2 a2) { return hkpWorld::addActionListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpActionListener::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpConstraintListener::Self *>::value)), int>::type = 0> inline int addConstraintListener(A1 a1, A2 a2) { return hkpWorld::addConstraintListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpConstraintListener::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int addContactListener(A1 a1, A2 a2) { return hkpWorld::addContactListener(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpPhantomListener::Self *>::value)), int>::type = 0> inline int addPhantomListener(A1 a1, A2 a2) { return hkpWorld::addPhantomListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpPhantomListener::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpWorldPostSimulationListener::Self *>::value)), int>::type = 0> inline int addWorldPostSimulationListener(A1 a1, A2 a2) { return hkpWorld::addWorldPostSimulationListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorldPostSimulationListener::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpAction::Self *>::value && g4_can_pass<A3, hkpEntity::Self *>::value)), int>::type = 0> inline int attachActionToEntity(A1 a1, A2 a2, A3 a3) { return hkpWorld::attachActionToEntity(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpAction::Self *>(a2), g4_arg_cast<hkpEntity::Self *>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorldOperationUtil::Self *>::value && g4_can_pass<A2, signed int *>::value)), int>::type = 0> inline int calcRequiredSolverBufferSize(A1 a1, A2 a2) { return hkpWorld::calcRequiredSolverBufferSize(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<signed int *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpSimulationIsland::Self **>::value && g4_can_pass<A3, hkpEntity::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int detachActionFromEntity(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpWorld::detachActionFromEntity(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpSimulationIsland::Self **>(a2), g4_arg_cast<hkpEntity::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> inline int internal_executePendingBodyOperations(A1 a1) { return hkpWorld::internal_executePendingBodyOperations(g4_arg_cast<hkpWorld::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> inline int internal_executePendingOperations(A1 a1) { return hkpWorld::internal_executePendingOperations(g4_arg_cast<hkpWorld::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> inline int lock(A1 a1) { return hkpWorld::lock(g4_arg_cast<hkpWorld::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int queueOperation(A1 a1, A2 a2) { return hkpWorld::queueOperation(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpAction::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline hkpWorld::Self * removeActionImmediately(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpWorld::removeActionImmediately(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpAction::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpActionListener::Self *>::value)), int>::type = 0> inline hkpWorld::Self * removeActionListener(A1 a1, A2 a2) { return hkpWorld::removeActionListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpActionListener::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpConstraintListener::Self *>::value)), int>::type = 0> inline hkpWorld::Self * removeConstraintListener(A1 a1, A2 a2) { return hkpWorld::removeConstraintListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpConstraintListener::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline uint32_t * removeContactListener(A1 a1, A2 a2) { return hkpWorld::removeContactListener(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpEntity::Self *>::value && g4_can_pass<A3, hkpWorld::Self *>::value)), int>::type = 0> inline hkpWorld::Self * removeEntity(A1 a1, A2 a2, A3 a3) { return hkpWorld::removeEntity(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpEntity::Self *>(a2), g4_arg_cast<hkpWorld::Self *>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpPhantomListener::Self *>::value)), int>::type = 0> inline hkpWorld::Self * removePhantomListener(A1 a1, A2 a2) { return hkpWorld::removePhantomListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpPhantomListener::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpWorldPostSimulationListener::Self *>::value)), int>::type = 0> inline hkpWorld::Self * removeWorldPostSimulationListener(A1 a1, A2 a2) { return hkpWorld::removeWorldPostSimulationListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorldPostSimulationListener::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> inline int unlock(A1 a1) { return hkpWorld::unlock(g4_arg_cast<hkpWorld::Self *>(a1)); }
}
namespace hkpWorldAgentUtil {
  template <typename A1, typename A2, typename A3, typename A4> inline int warpTime(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpWorldAgentUtil::warpTime(g4_arg_cast<int>(a1), (int64_t)g4_pack64(a2, a3), g4_arg_cast<uint32_t *>(a4)); }
}
namespace hkpWorldCallbackUtil {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int fireConstraintBroken(A1 a1, A2 a2) { return hkpWorldCallbackUtil::fireConstraintBroken(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int fireConstraintRepaired(A1 a1, A2 a2) { return hkpWorldCallbackUtil::fireConstraintRepaired(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorldCallbackUtil::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value)), int>::type = 0> inline int fireEntityShapeSet(A1 a1, A2 a2) { return hkpWorldCallbackUtil::fireEntityShapeSet(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorldCallbackUtil::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value)), int>::type = 0> inline int firePhantomShapeSet(A1 a1, A2 a2) { return hkpWorldCallbackUtil::firePhantomShapeSet(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
}
namespace hkpWorldConstraintUtil {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintOwner::Self **>::value && g4_can_pass<A2, hkpConstraintInstance::Self *>::value && g4_can_pass<A3, hkpConstraintOwner::Self *>::value && g4_can_pass<A4, hkpModifierConstraintAtom::Self *>::value && g4_can_pass<A5, __m128i>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, hkpConstraintOwner::Self *>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline hkpConstraintOwner::Self * addModifier(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkpWorldConstraintUtil::addModifier(g4_arg_cast<hkpConstraintOwner::Self **>(a1), g4_arg_cast<hkpConstraintInstance::Self *>(a2), g4_arg_cast<hkpConstraintOwner::Self *>(a3), g4_arg_cast<hkpModifierConstraintAtom::Self *>(a4), g4_arg_cast<__m128i>(a5), g4_arg_cast<int>(a6), g4_arg_cast<hkpConstraintOwner::Self *>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, __m128i>::value)), int>::type = 0> inline unsigned int removeAndDeleteModifier(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpWorldConstraintUtil::removeAndDeleteModifier(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<__m128i>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpWorldConstraintUtil::Self *>::value && g4_can_pass<A2, hkpConstraintInstance::Self *>::value && g4_can_pass<A3, const hkpConstraintAtom::Self *>::value && g4_can_pass<A4, const hkpConstraintAtom::Self *>::value)), int>::type = 0> inline hkpWorldConstraintUtil::Self * updateFatherOfMovedAtom(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpWorldConstraintUtil::updateFatherOfMovedAtom(g4_arg_cast<hkpWorldConstraintUtil::Self *>(a1), g4_arg_cast<hkpConstraintInstance::Self *>(a2), g4_arg_cast<const hkpConstraintAtom::Self *>(a3), g4_arg_cast<const hkpConstraintAtom::Self *>(a4)); }
}
namespace hkpWorldMemoryUtil {
  template <typename A1, typename A2> inline int tryToRecoverFromMemoryErrors(A1 a1, A2) { return hkpWorldMemoryUtil::tryToRecoverFromMemoryErrors(g4_arg_cast<hkpWorldMemoryUtil::Self *>(a1)); }
}
namespace hkpWorldObject {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkpWorldObject::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkpWorldObject::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline void addProperty(A1 a1, A2 a2, A3 a3, A4 a4) { hkpWorldObject::addProperty(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkpWorldOperationUtil {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorldOperationUtil::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value)), int>::type = 0> inline int addConstraintToCriticalLockedIsland(A1 a1, A2 a2) { return hkpWorldOperationUtil::addConstraintToCriticalLockedIsland(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorldOperationUtil::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value)), int>::type = 0> inline int addEntityBP(A1 a1, A2 a2) { return hkpWorldOperationUtil::addEntityBP(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, hkpWorldOperationUtil::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value && g4_can_pass<A3, hkpPhantom::Self *>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char *>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int addPhantomBP(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkpWorldOperationUtil::addPhantomBP(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2), g4_arg_cast<hkpPhantom::Self *>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char *>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorldOperationUtil::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value)), int>::type = 0> inline int removeConstraintFromCriticalLockedIsland(A1 a1, A2 a2) { return hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorldOperationUtil::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value)), int>::type = 0> inline int removeEntityBP(A1 a1, A2 a2) { return hkpWorldOperationUtil::removeEntityBP(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, hkpWorldOperationUtil::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value && g4_can_pass<A3, hkpPhantom::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char *>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int removePhantomBP(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkpWorldOperationUtil::removePhantomBP(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2), g4_arg_cast<hkpPhantom::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char *>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorldOperationUtil::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value)), int>::type = 0> inline int splitSimulationIsland(A1 a1, A2 a2) { return hkpWorldOperationUtil::splitSimulationIsland(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2> inline int splitSimulationIslands(A1 a1, A2) { return hkpWorldOperationUtil::splitSimulationIslands(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorldOperationUtil::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value)), int>::type = 0> inline hkpWorldOperationUtil::Self * updateEntityBP(A1 a1, A2 a2) { return hkpWorldOperationUtil::updateEntityBP(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
}
namespace hkpWrappedConstraintData {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWrappedConstraintData::Self *>::value && g4_can_pass<A2, hkpConstraintData::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkpWrappedConstraintData::Construct(g4_arg_cast<hkpWrappedConstraintData::Self *>(a1), g4_arg_cast<hkpConstraintData::Self *>(a2)); }
}
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int hkSolveStepJacobians(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkSolveStepJacobians(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<float *>(a4)); }
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpCollisionDispatcher::Self *>::value)), int>::type = 0> inline int hkpRegisterAlternateShapeTypes(A1 a1) { return ::hkpRegisterAlternateShapeTypes(g4_arg_cast<hkpCollisionDispatcher::Self *>(a1)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, char *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, hkpPhysicsSystem::Self *>::value)), int>::type = 0> inline char * sub_17332F0(A1 a1, A2 a2, A3 a3) { return ::sub_17332F0(g4_arg_cast<char *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<hkpPhysicsSystem::Self *>(a3)); }
namespace hkSweptTransformUtil {
  template <typename A1, typename A2, typename A3> inline hkRotationf::Self * freezeMotionState(A1 a1, A2 a2, A3) { return hkSweptTransformUtil::freezeMotionState(g4_arg_cast<unsigned int *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpBvTreeAgent {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const hkTransformf::Self **>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int getPenetrations(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpBvTreeAgent::getPenetrations(g4_arg_cast<int>(a1), g4_arg_cast<const hkTransformf::Self **>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5)); }
}
namespace hkpConstraintCallbackUtil {
  template <typename A1, typename A2> inline int fireConstraintDeleted(A1 a1, A2) { return hkpConstraintCallbackUtil::fireConstraintDeleted(g4_arg_cast<hkpConstraintCallbackUtil::Self *>(a1)); }
}
namespace hkpConstraintDataUtils {
  template <typename A1, typename A2> inline float * getPivotA(A1 a1, A2) { return hkpConstraintDataUtils::getPivotA(g4_arg_cast<hkpConstraintDataUtils::Self *>(a1)); }
  template <typename A1, typename A2> inline float * getPivotB(A1 a1, A2) { return hkpConstraintDataUtils::getPivotB(g4_arg_cast<hkpConstraintDataUtils::Self *>(a1)); }
}
namespace hkpConvexRadiusBuilder {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, hkpConvexVerticesShape::Self *>::value && g4_can_pass<A3, hkTransformf::Self *>::value && g4_can_pass<A4, __m128 **>::value && g4_can_pass<A5, __m128 *>::value)), int>::type = 0> inline __m128 * buildShapeDisplay(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpConvexRadiusBuilder::buildShapeDisplay(g4_arg_cast<int>(a1), g4_arg_cast<hkpConvexVerticesShape::Self *>(a2), g4_arg_cast<hkTransformf::Self *>(a3), g4_arg_cast<__m128 **>(a4), g4_arg_cast<__m128 *>(a5)); }
}
namespace hkpMeshWeldingUtility {
  template <typename A1, typename A2, typename A3> inline int calcSingleEdgeBitcode(A1 a1, A2 a2, A3) { return hkpMeshWeldingUtility::calcSingleEdgeBitcode(g4_arg_cast<hkpMeshWeldingUtility::Self *>(a1), g4_arg_cast<uint16_t>(a2)); }
}
namespace hkpMotion {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpMotion::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value)), int>::type = 0> inline hkpMotion::Self * setAngularVelocity(A1 a1, A2 a2) { return hkpMotion::setAngularVelocity(g4_arg_cast<hkpMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpMotion::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value)), int>::type = 0> inline hkpMotion::Self * setLinearVelocity(A1 a1, A2 a2) { return hkpMotion::setLinearVelocity(g4_arg_cast<hkpMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2)); }
}
namespace hkpNullAgent {
  template <typename A1> inline void * getNullAgent(A1) { return hkpNullAgent::getNullAgent(); }
}
namespace hkpPhysicsSystem {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPhysicsSystem::Self *>::value && g4_can_pass<A2, hkpAction::Self *>::value)), int>::type = 0> inline int addAction(A1 a1, A2 a2) { return hkpPhysicsSystem::addAction(g4_arg_cast<hkpPhysicsSystem::Self *>(a1), g4_arg_cast<hkpAction::Self *>(a2)); }
}
namespace hkpSimpleContactConstraintAtomUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpSimpleContactConstraintAtom::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint8_t *>::value)), int>::type = 0> inline hkpSimpleContactConstraintAtom::Self * optimizeCapacity(A1 a1, A2 a2, A3 a3) { return hkpSimpleContactConstraintAtomUtil::optimizeCapacity(g4_arg_cast<hkpSimpleContactConstraintAtom::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t *>(a3)); }
}
namespace hkpSimulation {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpSimulation::Self *>::value)), int>::type = 0> inline int reCollideAfterStepFailure(A1 a1) { return hkpSimulation::reCollideAfterStepFailure(g4_arg_cast<hkpSimulation::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpSimulation::Self *>::value)), int>::type = 0> inline long double snapSimulateTimeAndGetTimeToAdvanceTo(A1 a1) { return hkpSimulation::snapSimulateTimeAndGetTimeToAdvanceTo(g4_arg_cast<hkpSimulation::Self *>(a1)); }
}
namespace hkpWorld {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpWorldDeletionListener::Self *>::value)), int>::type = 0> inline int addWorldDeletionListener(A1 a1, A2 a2) { return hkpWorld::addWorldDeletionListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorldDeletionListener::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpWorldDeletionListener::Self *>::value)), int>::type = 0> inline hkpWorld::Self * removeWorldDeletionListener(A1 a1, A2 a2) { return hkpWorld::removeWorldDeletionListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorldDeletionListener::Self *>(a2)); }
}
namespace hkpWorldCallbackUtil {
  template <typename A1, typename A2, typename A3> inline int fireEntityShapeSet(A1 a1, A2 a2, A3) { return hkpWorldCallbackUtil::fireEntityShapeSet(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2, typename A3> inline int fireInactiveEntityMoved(A1 a1, A2 a2, A3) { return hkpWorldCallbackUtil::fireInactiveEntityMoved(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
}
namespace hkpWorldLinearCastJob {
  template <typename A1> inline void setRunsOnSpuOrPpu(A1) { hkpWorldLinearCastJob::setRunsOnSpuOrPpu(); }
}
namespace hkpWorldLinearCaster {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, float *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int linearCast(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return hkpWorldLinearCaster::linearCast(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
}
namespace hkpWorldObject {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline uint32_t * setProperty(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpWorldObject::setProperty(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkpWorldOperationUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpWorldCallbackUtil::Self *>::value && g4_can_pass<A2, hkpWorldConstraintUtil::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int removeConstraintImmediately(A1 a1, A2 a2, A3 a3) { return hkpWorldOperationUtil::removeConstraintImmediately(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorldConstraintUtil::Self *>(a2), g4_arg_cast<int>(a3)); }
}
template <typename A1, typename A2, typename A3, typename A4> inline unsigned int hkAgentNmMachine_Process(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkAgentNmMachine_Process(g4_arg_cast<int *>(a1), g4_arg_cast<__m128i *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<unsigned int *>(0), g4_arg_cast<int *>(0)); }
namespace hkpBroadPhase {
  template <typename... Args> inline int Construct(Args... a) { return g4_recovered_call<int, 4>(&g4r_1708100, a...); }
}
namespace hkpBvTreeAgent {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const hkTransformf::Self **>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int getClosestPoints(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpBvTreeAgent::getClosestPoints(g4_arg_cast<int>(a1), g4_arg_cast<const hkTransformf::Self **>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const hkTransformf::Self **>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int linearCast(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpBvTreeAgent::linearCast(g4_arg_cast<int>(a1), g4_arg_cast<const hkTransformf::Self **>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, hkpNullAgent::Self *>::value && g4_can_pass<A2, const hkTransformf::Self **>::value && g4_can_pass<A3, const hkTransformf::Self **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int processCollision(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpBvTreeAgent::processCollision(g4_arg_cast<hkpNullAgent::Self *>(a1), g4_arg_cast<const hkTransformf::Self **>(a2), g4_arg_cast<const hkTransformf::Self **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, hkpNullAgent::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline uint32_t * updateShapeCollectionFilter(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpBvTreeAgent::updateShapeCollectionFilter(g4_arg_cast<hkpNullAgent::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5)); }
}
namespace hkpConvexRadiusBuilder {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkTransformf::Self *>::value && g4_can_pass<A4, __m128 **>::value)), int>::type = 0> inline __m128 * buildShapeDisplay_ConvexPiece(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpConvexRadiusBuilder::buildShapeDisplay_ConvexPiece(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkTransformf::Self *>(a3), g4_arg_cast<__m128 **>(a4)); }
}
namespace hkpConvexTransformShape {
  void (**Construct( int a1, int a2))(hkpConvexTransformShape::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpConvexTransformShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpConvexVerticesShape {
  void (**Construct( int a1, int a2))(hkpConvexVerticesShape::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpConvexVerticesShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpExtendedMeshShapeBreakableMaterial {
  void (**Construct( uint32_t *a1))(hkpExtendedMeshShapeBreakableMaterial::Self * self);
}
namespace hkpMalleableConstraintData {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintData::Self **>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, hkpMalleableConstraintData::Self *>::value && g4_can_pass<A2, hkpConstraintData::Self *>::value)), int>::type = 0> inline hkpBridgeConstraintAtom::Self * Construct(A1 a1, A2 a2) { return hkpMalleableConstraintData::Construct(g4_arg_cast<hkpConstraintData::Self **>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpMountedBallGun {
  void (**Construct(int a1, int a2))(hkpMountedBallGun::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpMountedBallGun::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpResponseModifier {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpResponseModifier::Self *>::value && g4_can_pass<A2, hkpConstraintInstance::Self *>::value)), int>::type = 0> inline int enableConstraint(A1 a1, A2 a2) { return hkpResponseModifier::enableConstraint(g4_arg_cast<hkpResponseModifier::Self *>(a1), g4_arg_cast<hkpConstraintInstance::Self *>(a2)); }
}
namespace hkpRigidBody {
  void (**Construct(uint32_t *a1, int a2))(hkpRigidBody::Self * self);
}
namespace hkpSaveContactPointsUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int loadContactPoints(A1 a1, A2 a2, A3 a3) { return hkpSaveContactPointsUtil::loadContactPoints(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, hkpPhysicsSystemWithContacts::Self *>::value)), int>::type = 0> inline int saveContactPoints(A1 a1, A2 a2, A3 a3) { return hkpSaveContactPointsUtil::saveContactPoints(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<hkpPhysicsSystemWithContacts::Self *>(a3)); }
}
namespace hkpShapeCollection {
  void (**Construct(int a1, int a2))(hkpShapeCollection::Self * self);
}
namespace hkpSimpleBreakableMaterial {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, hkpSimpleBreakableMaterial::Self *>::value && g4_can_pass<A2, float>::value) || (g4_can_pass<A1, hkpSimpleBreakableMaterial::Self *>::value && g4_can_pass<A2, const hkpSimpleBreakableMaterial::Self *>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1, A2 a2) { return hkpSimpleBreakableMaterial::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpSphereSphereAgent {
  int (**initAgentFunc( int (**a1)(int a1, int a2, int a3, int a4)))(int a1, int a2, int a3, int a4);
}
namespace hkpStaticCompoundShapeBreakableMaterial {
  void (**Construct( uint32_t *a1))(hkpStaticCompoundShapeBreakableMaterial::Self * self);
}
namespace hkpStorageMeshShape {
  void (**Construct( uint32_t *a1, int a2))(hkpStorageMeshShape::Self * self);
}
namespace hkpTransformShape {
  void (**Construct(int a1, int a2))(hkpSingleShapeContainer::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(hkpSingleShapeContainer::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpWorld {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline int * getWorldAsSystems(A1 a1, A2 a2) { return hkpWorld::getWorldAsSystems(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int updateCollisionFilterOnEntity(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpWorld::updateCollisionFilterOnEntity(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkpWorldCallbackUtil {
  template <typename A1, typename A2> inline int firePostSimulationCallback(A1 a1, A2) { return hkpWorldCallbackUtil::firePostSimulationCallback(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1)); }
}
namespace hkpWorldGetClosestPointsJob {
  template <typename A1> inline void setRunsOnSpuOrPpu(A1) { hkpWorldGetClosestPointsJob::setRunsOnSpuOrPpu(); }
}
namespace hkpWorldOperationQueue {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, __m128i *>::value)), int>::type = 0> inline int queueOperation(A1 a1, A2 a2) { return hkpWorldOperationQueue::queueOperation(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<__m128i *>(a2)); }
}
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int hkRigidMotionUtilCanDeactivateFinal(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkRigidMotionUtilCanDeactivateFinal(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline long double hkSimpleConstraintUtil_Collide(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkSimpleConstraintUtil_Collide(g4_arg_cast<int>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float *>(a4)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline float * hkSimpleConstraintUtil_getPointVelocity(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkSimpleConstraintUtil_getPointVelocity(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float *>(a4)); }
namespace hkSweptTransformUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int setTimeInformation(A1 a1, A2 a2, A3 a3) { return hkSweptTransformUtil::setTimeInformation(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpBallSocketChainData {
  template <typename... Args> inline int buildJacobian_Stabilized(Args...) { return 0; }
  template <typename... Args> inline int buildJacobian_Unstabilized(Args...) { return 0; }
}
namespace hkpBoxBoxCollisionDetection {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpBoxBoxCollisionDetection::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline hkpBoxBoxCollisionDetection::Self * checkIntersection(A1 a1, A2 a2, A3 a3) { return hkpBoxBoxCollisionDetection::checkIntersection(g4_arg_cast<hkpBoxBoxCollisionDetection::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<float *>(a3)); }
}
namespace hkpBroadPhase {
  extern uintptr_t s_createTreeBroadPhaseFunction;
  template <typename... Args> inline int s_updateTreeBroadPhaseFunction32(Args...) { return 0; }
}
namespace hkpCollectionAgent3 {
  int (*initAgentFunc(int a1))(int **a1, int a2, int a3, int a4, char *a5);
}
namespace hkpCollisionDispatcher {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int registerAgent3(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpCollisionDispatcher::registerAgent3(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkpConstraintChainUtil {
  template <typename... Args> inline int buildPoweredChain(Args... a) { return g4_recovered_call<int, 2>(&g4r_185b160, a...); }
}
namespace hkpConstraintDataCloningUtil {
  template <typename A1, typename A2> inline hkpMalleableConstraintData::Self * deepClone(A1 a1, A2) { return hkpConstraintDataCloningUtil::deepClone(g4_arg_cast<hkpConstraintDataCloningUtil::Self *>(a1)); }
}
namespace hkpConstraintInstance {
  template <typename... Args> inline int clone(Args... a) { return g4_recovered_call<int, 4>(&g4r_175fdc0, a...); }
}
namespace hkpContinuousSimulation {
  template <typename A1> inline int collideIslandNarrowPhaseContinuous(A1 a1) { return hkpContinuousSimulation::collideIslandNarrowPhaseContinuous(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0)); }
}
namespace hkpConvexRadiusBuilder {
  template <typename... Args> inline int buildShapeDisplay_Cylinder(Args...) { return 0; }
  template <typename... Args> inline int buildShapeDisplay_ShapeContainer(Args...) { return 0; }
  template <typename A1> inline int buildShapeDisplay_Triangle(A1 a1) { return hkpConvexRadiusBuilder::buildShapeDisplay_Triangle(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<hkTransformf::Self *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<float *>(0)); }
}
namespace hkpEntityCallbackUtil {
  template <typename A1, typename A2> inline int fireEntityAdded(A1 a1, A2) { return hkpEntityCallbackUtil::fireEntityAdded(g4_arg_cast<hkpEntityCallbackUtil::Self *>(a1)); }
  template <typename A1, typename A2> inline int fireEntityRemoved(A1 a1, A2) { return hkpEntityCallbackUtil::fireEntityRemoved(g4_arg_cast<hkpEntityCallbackUtil::Self *>(a1)); }
  template <typename A1, typename A2> inline int fireEntityShapeSet(A1 a1, A2) { return hkpEntityCallbackUtil::fireEntityShapeSet(g4_arg_cast<hkpEntityCallbackUtil::Self *>(a1)); }
}
namespace hkpFirstPersonGun {
  template <typename... Args> inline int sweepSphere(Args...) { return 0; }
}
namespace hkpGsk {
  template <typename... Args> inline int getClosestPoint(Args... a) { return g4_recovered_call<int, 5>(&g4r_1791de0, a...); }
}
namespace hkpGskBaseAgent {
  template <typename... Args> inline char * _getClosestPoint(Args... a) { return g4_recovered_call<char *, 6>(&g4r_16bef90, a...); }
}
namespace hkpMeshWeldingUtility {
  template <typename... Args> inline int calcBitcodeForTriangleEdge(Args... a) { return g4_recovered_call<int, 7>(&g4r_1ad9f00, a...); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpMeshWeldingUtility::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkVector4f::Self *>::value && g4_can_pass<A4, const hkVector4f::Self *>::value)), int>::type = 0> inline const hkVector4f::Self * calcAntiClockwiseTriangleNormal(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal(g4_arg_cast<hkpMeshWeldingUtility::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<const hkVector4f::Self *>(a4)); }
}
namespace hkpMoppCompiler {
  template <typename... Args> inline int compile(Args...) { return 0; }
}
namespace hkpMoppDefaultSplitter {
  template <typename A1> inline int split(A1 a1) { return hkpMoppDefaultSplitter::split(g4_arg_cast<hkpMoppDefaultSplitter::Self *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<unsigned int **>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
}
namespace hkpPairCollisionFilter {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpPairCollisionFilter::Self *>::value && g4_can_pass<A2, const hkpEntity::Self *>::value && g4_can_pass<A3, const hkpEntity::Self *>::value && g4_can_pass<A4, const hkpEntity::Self *>::value) || (g4_can_pass<A1, hkpPairCollisionFilter::Self *>::value && g4_can_pass<A2, const hkpCollidable::Self *>::value && g4_can_pass<A3, const hkpCollidable::Self *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline hkpPairCollisionFilter::Self * isCollisionEnabled(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpPairCollisionFilter::isCollisionEnabled(g4_arg_cast<hkpPairCollisionFilter::Self *>(a1), g4_arg_cast<const hkpEntity::Self *>(a2), g4_arg_cast<const hkpEntity::Self *>(a3), g4_arg_cast<const hkpEntity::Self *>(a4)); }
}
namespace hkpPointToPathConstraintData {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpPointToPathConstraintData::Self *>::value && g4_can_pass<A2, const hkTransformf::Self *>::value && g4_can_pass<A3, hkVector4f::Self *>::value)), int>::type = 0> inline const hkTransformf::Self * calcPivot(A1 a1, A2 a2, A3 a3) { return hkpPointToPathConstraintData::calcPivot(g4_arg_cast<hkpPointToPathConstraintData::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<hkVector4f::Self *>(a3)); }
}
namespace hkpSaveContactPointsUtil {
  template <typename... Args> inline uint32_t * serializeCollisionEntry(Args... a) { return g4_recovered_call<uint32_t *, 5>(&g4r_1850d70, a...); }
}
namespace hkpSerializedTrack1nInfo {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpSerializedTrack1nInfo::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpSerializedTrack1nInfo::Destroy(g4_arg_cast<hkpSerializedTrack1nInfo::Self *>(a1)); }
}
namespace hkpShapeRayCastJob {
  template <typename A1> inline void setRunsOnSpuOrPpu(A1) { hkpShapeRayCastJob::setRunsOnSpuOrPpu(); }
}
namespace hkpSimulationIsland {
  template <typename A1> inline void isValid(A1) { hkpSimulationIsland::isValid(); }
}
namespace hkpStaticCompoundShape {
  template <typename A1> inline int bake(A1 a1) { return hkpStaticCompoundShape::bake(0.0L, g4_arg_cast<hkpStaticCompoundShape::Self *>(a1)); }
}
namespace hkpStorageMeshShape {
  template <typename... Args> inline int addSubpart(Args... a) { return g4_recovered_call<int, 2>(&g4r_1ae91b0, a...); }
}
namespace hkpWorld {
  template <typename... Args> inline int removeConstraint(Args... a) { return g4_recovered_call<int, 3>(&g4r_173b9b0, a...); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpSimulation::Self **>::value)), int>::type = 0> inline int isSimulationAtMarker(A1 a1) { return hkpWorld::isSimulationAtMarker(g4_arg_cast<hkpSimulation::Self **>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpSimulation::Self **>::value)), int>::type = 0> inline int isSimulationAtPsi(A1 a1) { return hkpWorld::isSimulationAtPsi(g4_arg_cast<hkpSimulation::Self **>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpSimulation::Self **>::value && g4_can_pass<A2, float>::value)), int>::type = 0> inline int setFrameTimeMarker(A1 a1, A2 a2) { return hkpWorld::setFrameTimeMarker(g4_arg_cast<hkpSimulation::Self **>(a1), g4_arg_cast<float>(a2)); }
}
namespace hkpWorldAgentUtil {
  template <typename... Args> inline int addAgent(Args... a) { return g4_recovered_call<int, 3>(&g4r_175b240, a...); }
}
namespace hkpWorldCallbackUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int fireIslandPostCollideCallback(A1 a1, A2 a2, A3 a3) { return hkpWorldCallbackUtil::fireIslandPostCollideCallback(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpWorldOperationUtil {
  template <typename A1, typename A2, typename A3> inline int addEntityBP(A1 a1, A2 a2, A3) { return hkpWorldOperationUtil::addEntityBP(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpSimulationIsland::Self **>::value && g4_can_pass<A2, hkpEntity::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int addEntitySI(A1 a1, A2 a2, A3 a3) { return hkpWorldOperationUtil::addEntitySI(g4_arg_cast<hkpSimulationIsland::Self **>(a1), g4_arg_cast<hkpEntity::Self *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3> inline int removeEntityBP(A1 a1, A2 a2, A3) { return hkpWorldOperationUtil::removeEntityBP(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
}
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, char *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline uint32_t * hkPoweredChain_DisableMotorInMatrixRow_NextConstraint(A1 a1, A2 a2) { return ::hkPoweredChain_DisableMotorInMatrixRow_NextConstraint(g4_arg_cast<char *>(a1), g4_arg_cast<uint32_t *>(a2)); }
namespace hkpSimulationIsland {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpSimulationIsland::Self *>::value && g4_can_pass<A2, hkpEntity::Self *>::value)), int>::type = 0> inline hkpSimulationIsland::Self * internalRemoveEntity(A1 a1, A2 a2) { return hkpSimulationIsland::internalRemoveEntity(g4_arg_cast<hkpSimulationIsland::Self *>(a1), g4_arg_cast<hkpEntity::Self *>(a2)); }
}
namespace hkpTransformAgent {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, const hkTransformf::Self **>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int staticLinearCast(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpTransformAgent::staticLinearCast(g4_arg_cast<const hkTransformf::Self **>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
}
namespace hkpTreeBroadPhase32 {
  template <typename A1> inline int removeHandlesStandalone(A1 a1) { return hkpTreeBroadPhase32::removeHandlesStandalone(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
}
namespace hkpWorldOperationUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpWorldOperationUtil::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value && g4_can_pass<A3, char>::value)), int>::type = 0> inline int internalActivateIsland(A1 a1, A2 a2, A3 a3) { return hkpWorldOperationUtil::internalActivateIsland(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2), g4_arg_cast<char>(a3)); }
  template <typename A1, typename A2, typename A3> inline int removePhantomBP(A1 a1, A2 a2, A3 a3) { return hkpWorldOperationUtil::removePhantomBP(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2), g4_arg_cast<hkpPhantom::Self *>(a3), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char *>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpSimulationIsland::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value && g4_can_pass<A3, hkMemoryAllocator::Self *>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline hkLifoAllocator::Self * splitSimulationIsland(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpWorldOperationUtil::splitSimulationIsland(g4_arg_cast<hkpSimulationIsland::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2), g4_arg_cast<hkMemoryAllocator::Self *>(a3), g4_arg_cast<uint32_t *>(a4)); }
}
namespace hkSweptTransformUtil {
  template <typename A1, typename A2, typename A3> inline const hkVector4f::Self * setCentreOfRotationLocal(A1 a1, A2 a2, A3) { return hkSweptTransformUtil::setCentreOfRotationLocal(g4_arg_cast<hkSweptTransformUtil::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2)); }
  template <typename A1, typename A2, typename A3> inline const hkVector4f::Self * warpToPosition(A1 a1, A2 a2, A3) { return hkSweptTransformUtil::warpToPosition(g4_arg_cast<hkSweptTransformUtil::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2)); }
  template <typename A1, typename A2, typename A3> inline int warpToRotation(A1 a1, A2 a2, A3) { return hkSweptTransformUtil::warpToRotation(g4_arg_cast<hkSweptTransformUtil::Self *>(a1), g4_arg_cast<const hkQuaternionf::Self *>(a2)); }
}
namespace hkpConvexRadiusBuilder {
  template <typename A1> inline uint8_t * buildPartialShapeDisplay(A1 a1) { return hkpConvexRadiusBuilder::buildPartialShapeDisplay(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<hkpConvexVerticesShape::Self *>(0), g4_arg_cast<hkTransformf::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<__m128 **>(0), g4_arg_cast<__m128 *>(0)); }
  template <typename A1> inline uint8_t * buildPartialShapeDisplay_ShapeContainer(A1 a1) { return hkpConvexRadiusBuilder::buildPartialShapeDisplay_ShapeContainer(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<hkTransformf::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<__m128 **>(0), g4_arg_cast<__m128 *>(0)); }
}
namespace hkpEntity {
  template <typename A1> inline hkpEntity::Self * isActive(A1 a1) { return hkpEntity::isActive(g4_arg_cast<hkpEntity::Self *>(a1), g4_arg_cast<int>(0)); }
}
namespace hkpInertiaTensorComputer {
  template <typename A1, typename A2, typename A3, typename A4> inline int computeShapeVolumeMassProperties(A1 a1, A2 a2, A3 a3, A4) { return hkpInertiaTensorComputer::computeShapeVolumeMassProperties(g4_arg_cast<hkpInertiaTensorComputer::Self *>(a1), g4_arg_cast<const hkcdShape::Self *>(a2), g4_arg_cast<int32_t *>(a3)); }
}
namespace hkpMassChangerModifierConstraintAtom {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> inline void collisionResponseEndCallback(A1, A2, A3, A4, A5, A6, A7) { hkpMassChangerModifierConstraintAtom::collisionResponseEndCallback(); }
}
namespace hkpMoppDefaultAssembler {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline hkMemoryAllocator::Self * assembleSubNodeIntoChunks(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpMoppDefaultAssembler::assembleSubNodeIntoChunks(g4_arg_cast<__m128i>(a1), g4_arg_cast<__m128i>(a2), g4_arg_cast<hkpMoppDefaultAssembler::Self *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(0), g4_arg_cast<hkMemoryAllocator::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<hkpMoppCodeGenerator::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4> inline int assemblesubNode(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpMoppDefaultAssembler::assemblesubNode(g4_arg_cast<__m128i>(a1), g4_arg_cast<__m128i>(a2), g4_arg_cast<hkpMoppDefaultAssembler::Self *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int calcChunkPoints(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpMoppDefaultAssembler::calcChunkPoints(g4_arg_cast<__m128i>(a1), g4_arg_cast<__m128i>(a2), g4_arg_cast<hkpMoppDefaultAssembler::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(0), g4_arg_cast<hkMemoryAllocator::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4> inline int preCalcCutPositions(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpMoppDefaultAssembler::preCalcCutPositions(g4_arg_cast<__m128i>(a1), g4_arg_cast<__m128i>(a2), g4_arg_cast<hkpMoppDefaultAssembler::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0)); }
}
namespace hkpMoppDefaultSplitter {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline uint32_t * groupPrimitives(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpMoppDefaultSplitter::groupPrimitives(g4_arg_cast<__m128i>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<unsigned int *>(a6), g4_arg_cast<uint32_t *>(0)); }
}
namespace hkpShapeHashUtil {
  template <typename... Args> inline int writeShape(Args... a) { return g4_recovered_call<int, 3>(&g4r_184fdc0, a...); }
}
namespace hkpShapeShrinker {
  template <typename A1> inline int shrinkConvexVerticesShape(A1 a1) { return hkpShapeShrinker::shrinkConvexVerticesShape(g4_arg_cast<float>(a1), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<hkpConvexVerticesShape::Self *>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<hkString::Self *>(0), g4_arg_cast<char>(0)); }
}
namespace hkpSimpleContactConstraintAtomUtil {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int allocateAtom(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkpSimpleContactConstraintAtomUtil::allocateAtom(g4_arg_cast<hkpSimpleContactConstraintAtomUtil::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int16_t>(a4)); }
}
namespace hkpSimulation {
}
namespace hkpStaticCompoundShape {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline int castAabb(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpStaticCompoundShape::castAabb(g4_arg_cast<uint8_t **>(a1), g4_arg_cast<const hkpShape::Self *>(a2), g4_arg_cast<const hkTransformf::Self *>(a3), g4_arg_cast<const hkVector4f::Self *>(a4), g4_arg_cast<hkpAabbCastCollector::Self *>(a5), g4_arg_cast<float>(a6), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<int32_t>(0), g4_arg_cast<float>(0), g4_arg_cast<int32_t>(0), g4_arg_cast<float>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<int32_t>(0), g4_arg_cast<int32_t>(0), g4_arg_cast<int32_t>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0)); }
}
namespace hkpWorldCallbackUtil {
  template <typename A1, typename A2, typename A3> inline int fireActionRemoved(A1 a1, A2 a2, A3) { return hkpWorldCallbackUtil::fireActionRemoved(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2, typename A3> inline int fireConstraintViolated(A1 a1, A2 a2, A3) { return hkpWorldCallbackUtil::fireConstraintViolated(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2, typename A3> inline int fireEntityAdded(A1 a1, A2 a2, A3) { return hkpWorldCallbackUtil::fireEntityAdded(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2, typename A3> inline int fireEntityRemoved(A1 a1, A2 a2, A3) { return hkpWorldCallbackUtil::fireEntityRemoved(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2, typename A3> inline hkpWorldCallbackUtil::Self * fireIslandDeactivated(A1 a1, A2 a2, A3) { return hkpWorldCallbackUtil::fireIslandDeactivated(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2, typename A3> inline int firePhantomRemoved(A1 a1, A2 a2, A3) { return hkpWorldCallbackUtil::firePhantomRemoved(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
}
namespace hkpWorldConstraintUtil {
  template <typename A1, typename A2, typename A3> inline int addConstraint(A1 a1, A2 a2, A3) { return hkpWorldConstraintUtil::addConstraint(g4_arg_cast<hkpWorldConstraintUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
}
namespace hkpWorldOperationUtil {
  template <typename A1, typename A2, typename A3, typename A4> inline hkpWorldOperationUtil::Self * mergeIslands(A1 a1, A2 a2, A3 a3, A4) { return hkpWorldOperationUtil::mergeIslands(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self **>(a2), g4_arg_cast<hkpSimulationIsland::Self **>(a3)); }
  template <typename A1, typename A2, typename A3> inline hkpWorldOperationUtil::Self * removeEntitySI(A1 a1, A2 a2, A3) { return hkpWorldOperationUtil::removeEntitySI(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
}
struct hkpShapeKeyPair { uint8_t opaque[32]; };
template <typename... Args> inline int hk4dGskCollideCalcToi(Args... a) { return g4_recovered_call<int, 7>(&g4r_1789270, a...); }
namespace hkTjunctionDetector {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline hkpSimpleMeshShape::Self * detect(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkTjunctionDetector::detect(g4_arg_cast<hkpSimpleMeshShape::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<hkMemoryAllocator::Self *>(a3), g4_arg_cast<hkMemoryAllocator::Self *>(a4), g4_arg_cast<hkVector4f::Self *>(a5), g4_arg_cast<int>(0)); }
}
namespace hkpBreakableMultiMaterial { namespace InverseMapping {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpBreakableMultiMaterial::InverseMapping::Self *>::value) || (g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline hkpBreakableMultiMaterial::InverseMapping::Self * Construct(A1 a1) { return hkpBreakableMultiMaterial::InverseMapping::Construct(g4_arg_cast<hkpBreakableMultiMaterial::InverseMapping::Self *>(a1)); }
} }
namespace hkpCompressedMeshShapeBuilder {
  template <typename A1> inline int addChunk(A1 a1) { return hkpCompressedMeshShapeBuilder::addChunk(g4_arg_cast<hkpCompressedMeshShapeBuilder::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<hkMemoryAllocator::Self *>(0), g4_arg_cast<int *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpCompressedMeshShapeBuilder::Self *>::value && g4_can_pass<A2, hkGeometry::Self *>::value) || (g4_can_pass<A1, hkpCompressedMeshShapeBuilder::Self *>::value && g4_can_pass<A2, hkpCompressedMeshShapeBuilder::MappingTree::Self *>::value)), int>::type = 0> inline hkpCompressedMeshShapeBuilder::Self * snapGeometry(A1 a1, A2 a2) { return hkpCompressedMeshShapeBuilder::snapGeometry(g4_arg_cast<hkpCompressedMeshShapeBuilder::Self *>(a1), g4_arg_cast<hkGeometry::Self *>(a2)); }
}
namespace hkpConvexRadiusBuilder {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkpConvexVerticesShape::Self *>::value && g4_can_pass<A4, hkTransformf::Self *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, __m128 **>::value && g4_can_pass<A9, __m128 *>::value)), int>::type = 0> inline uint8_t * buildPartialShapeDisplay(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return hkpConvexRadiusBuilder::buildPartialShapeDisplay(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkpConvexVerticesShape::Self *>(a3), g4_arg_cast<hkTransformf::Self *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<int>(a7), g4_arg_cast<__m128 **>(a8), g4_arg_cast<__m128 *>(a9)); }
}
namespace hkpGenericConstraintDataScheme {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return hkpGenericConstraintDataScheme::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpMultiSphereAgent {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint8_t *>::value)), int>::type = 0> inline uint32_t * getPenetrations(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpMultiSphereAgent::getPenetrations(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint8_t *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline uint32_t * staticLinearCast(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpMultiSphereAgent::staticLinearCast(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
}
namespace hkpPairLinearCastJob {
  template <typename A1> inline void setRunsOnSpuOrPpu(A1) { hkpPairLinearCastJob::setRunsOnSpuOrPpu(); }
}
namespace hkpPhantom {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value && g4_can_pass<A2, hkpPhantomOverlapListener::Self *>::value)), int>::type = 0> inline int removePhantomOverlapListener(A1 a1, A2 a2) { return hkpPhantom::removePhantomOverlapListener(g4_arg_cast<hkpPhantom::Self *>(a1), g4_arg_cast<hkpPhantomOverlapListener::Self *>(a2)); }
}
namespace hkpPoweredChainData {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, hkpPoweredChainData::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkVector4f::Self *>::value && g4_can_pass<A4, const hkQuaternionf::Self *>::value && g4_can_pass<A5, hkpConstraintMotor::Self *>::value && g4_can_pass<A6, hkpConstraintMotor::Self *>::value && g4_can_pass<A7, hkpConstraintMotor::Self *>::value)), int>::type = 0> inline int addConstraintInfoInBodySpace(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return hkpPoweredChainData::addConstraintInfoInBodySpace(g4_arg_cast<hkpPoweredChainData::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<const hkQuaternionf::Self *>(a4), g4_arg_cast<hkpConstraintMotor::Self *>(a5), g4_arg_cast<hkpConstraintMotor::Self *>(a6), g4_arg_cast<hkpConstraintMotor::Self *>(a7)); }
}
namespace hkpRejectChassisListener {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpRejectChassisListener::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpRejectChassisListener::Destroy(g4_arg_cast<hkpRejectChassisListener::Self *>(a1)); }
}
namespace hkpRigidBody {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRigidBody::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value)), int>::type = 0> inline hkpEntity::Self * setPosition(A1 a1, A2 a2) { return hkpRigidBody::setPosition(g4_arg_cast<hkpRigidBody::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2)); }
}
namespace hkpShapeCollectionAgent {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int getClosestPoints(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpShapeCollectionAgent::getClosestPoints(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline int linearCast(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpShapeCollectionAgent::linearCast(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int processCollision(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpShapeCollectionAgent::processCollision(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
}
namespace hkpSimulationIsland {
  template <typename A1> inline void markForWrite(A1) { hkpSimulationIsland::markForWrite(); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpSimulationIsland::Self *>::value && g4_can_pass<A2, hkpSimulationIsland::Self *>::value)), int>::type = 0> inline hkpSimulationIsland::Self * mergeConstraintInfo(A1 a1, A2 a2) { return hkpSimulationIsland::mergeConstraintInfo(g4_arg_cast<hkpSimulationIsland::Self *>(a1), g4_arg_cast<hkpSimulationIsland::Self *>(a2)); }
}
namespace hkpStorageMeshShape {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpStorageMeshShape::Self *>::value && g4_can_pass<A2, int64_t>::value) || (g4_can_pass<A1, hkpStorageMeshShape::Self *>::value && g4_can_pass<A2, const hkpMeshShape::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkpStorageMeshShape::Construct(g4_arg_cast<hkpStorageMeshShape::Self *>(a1), g4_arg_cast<int64_t>(a2)); }
}
namespace hkpStorageMeshShape { namespace SubpartStorage {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1) { return hkpStorageMeshShape::SubpartStorage::Construct(g4_arg_cast<uint32_t *>(a1)); }
} }
namespace hkpTriSampledHeightFieldCollection {
  // [Step 3: hkpTriSampledHeightFieldCollection::Construct wired at end of header]
}
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint8_t *>::value)), int>::type = 0> inline uint32_t * hkAgentMachine_processTransformedShapes(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::hkAgentMachine_processTransformedShapes(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint8_t *>(a5)); }
namespace hkSweptTransformUtil {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, unsigned int *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, hkSweptTransformUtil::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline hkRotationf::Self * freezeMotionState(A1 a1, A2 a2) { return hkSweptTransformUtil::freezeMotionState(g4_arg_cast<unsigned int *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpLinkedCollidable {
  template <typename A1, typename A2> inline int getCollisionEntriesSorted(A1 a1, A2 a2) { return hkpLinkedCollidable::getCollisionEntriesSorted(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(0)); }
}
namespace hkpMoppObbVirtualMachine {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, unsigned int *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int queryAabb(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpMoppObbVirtualMachine::queryAabb(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, float>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int queryObb(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpMoppObbVirtualMachine::queryObb(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float>(a5), g4_arg_cast<int>(a6)); }
}
namespace hkpRigidBody {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, hkVector4f::Self *>::value && g4_can_pass<A3, hkQuaternionf::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, float *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, hkpMotion::Self *>::value)), int>::type = 0> inline hkUFloat8::Self * createDynamicRigidMotion(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return hkpRigidBody::createDynamicRigidMotion(g4_arg_cast<int>(a1), g4_arg_cast<hkVector4f::Self *>(a2), g4_arg_cast<hkQuaternionf::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<hkpMotion::Self *>(a9)); }
}
namespace hkpTreeBroadPhase32 {
  template <typename A1> inline int updateHandlesStandalone(A1 a1) { return hkpTreeBroadPhase32::updateHandlesStandalone(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<__m128 *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
}
namespace hkpWorld {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpWorldExtension::Self *>::value)), int>::type = 0> inline int addWorldExtension(A1 a1, A2 a2) { return hkpWorld::addWorldExtension(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorldExtension::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int findWorldExtension(A1 a1, A2 a2) { return hkpWorld::findWorldExtension(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpWorldCallbackUtil {
  template <typename A1, typename A2, typename A3> inline hkpWorldCallbackUtil::Self * fireIslandActivated(A1 a1, A2 a2, A3) { return hkpWorldCallbackUtil::fireIslandActivated(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
}
namespace hkpLimitedHingeConstraintData {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, char>::value)), int>::type = 0> inline uint32_t * setMotorEnabled(A1 a1, A2 a2, A3 a3) { return hkpLimitedHingeConstraintData::setMotorEnabled(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char>(a3)); }
}
namespace hkpPhantom {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value && g4_can_pass<A2, hkpPhantomOverlapListener::Self *>::value)), int>::type = 0> inline int addPhantomOverlapListener(A1 a1, A2 a2) { return hkpPhantom::addPhantomOverlapListener(g4_arg_cast<hkpPhantom::Self *>(a1), g4_arg_cast<hkpPhantomOverlapListener::Self *>(a2)); }
}
namespace hkpRagdollConstraintData {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpRagdollConstraintData::Self *>::value)), int>::type = 0> inline int getConeMotor(A1 a1) { return hkpRagdollConstraintData::getConeMotor(g4_arg_cast<hkpRagdollConstraintData::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpRagdollConstraintData::Self *>::value)), int>::type = 0> inline int getTwistMotor(A1 a1) { return hkpRagdollConstraintData::getTwistMotor(g4_arg_cast<hkpRagdollConstraintData::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRagdollConstraintData::Self *>::value && g4_can_pass<A2, hkpConstraintMotor::Self *>::value)), int>::type = 0> inline int setConeMotor(A1 a1, A2 a2) { return hkpRagdollConstraintData::setConeMotor(g4_arg_cast<hkpRagdollConstraintData::Self *>(a1), g4_arg_cast<hkpConstraintMotor::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, char>::value)), int>::type = 0> inline uint32_t * setMotorsEnabled(A1 a1, A2 a2, A3 a3) { return hkpRagdollConstraintData::setMotorsEnabled(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRagdollConstraintData::Self *>::value && g4_can_pass<A2, hkpConstraintMotor::Self *>::value)), int>::type = 0> inline int setPlaneMotor(A1 a1, A2 a2) { return hkpRagdollConstraintData::setPlaneMotor(g4_arg_cast<hkpRagdollConstraintData::Self *>(a1), g4_arg_cast<hkpConstraintMotor::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRagdollConstraintData::Self *>::value && g4_can_pass<A2, hkpConstraintMotor::Self *>::value)), int>::type = 0> inline int setTwistMotor(A1 a1, A2 a2) { return hkpRagdollConstraintData::setTwistMotor(g4_arg_cast<hkpRagdollConstraintData::Self *>(a1), g4_arg_cast<hkpConstraintMotor::Self *>(a2)); }
}
namespace hkpRagdollLimitsData {
  template <typename A1, typename A2> inline int setConeLimitStabilization(A1 a1, A2 a2) { return hkpRagdollLimitsData::setConeLimitStabilization(0, g4_arg_cast<int>(a1), g4_arg_cast<char>(a2)); }
}
namespace hkpWorld {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, hkpEntity::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int addEntityBatch(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpWorld::addEntityBatch(g4_arg_cast<int>(a1), g4_arg_cast<hkpEntity::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpWorld::Self **>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline hkpWorld::Self * removeEntityBatch(A1 a1, A2 a2, A3 a3) { return hkpWorld::removeEntityBatch(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorld::Self **>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpWorldAgentUtil {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, unsigned int>::value)), int>::type = 0> inline int removeAgentAndItsToiEvents(A1 a1) { return hkpWorldAgentUtil::removeAgentAndItsToiEvents(g4_arg_cast<unsigned int>(a1)); }
}
namespace hkpWorldCallbackUtil {
  template <typename A1, typename A2, typename A3> inline int firePhantomAdded(A1 a1, A2 a2, A3) { return hkpWorldCallbackUtil::firePhantomAdded(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
}
namespace hkpWorldOperationUtil {
  template <typename A1, typename A2, typename A3> inline int addPhantomBP(A1 a1, A2 a2, A3 a3) { return hkpWorldOperationUtil::addPhantomBP(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2), g4_arg_cast<hkpPhantom::Self *>(a3), g4_arg_cast<char *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char *>(0), g4_arg_cast<int>(0)); }
  template <typename A1> inline hkpWorldOperationUtil::Self * internalMergeTwoIslands(A1 a1) { return hkpWorldOperationUtil::internalMergeTwoIslands(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(0), g4_arg_cast<hkpSimulationIsland::Self *>(0)); }
}
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline int hkAgent1nMachine_Weld(A1 a1, A2 a2, A3 a3) { return ::hkAgent1nMachine_Weld(g4_arg_cast<int **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline bool hkpWorldBodyOperationQueueSortCmp(A1 a1, A2 a2) { return ::hkpWorldBodyOperationQueueSortCmp(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
namespace hkp3AxisSweep {
  template <typename A1> inline int querySingleAabbAddObject(A1 a1) { return hkp3AxisSweep::querySingleAabbAddObject(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int16_t>(0), g4_arg_cast<unsigned int *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<hkMemoryAllocator::Self *>(0)); }
  template <typename A1> inline unsigned int setBitsBasedOnXInterval(A1 a1) { return hkp3AxisSweep::setBitsBasedOnXInterval(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int16_t>(0), g4_arg_cast<int>(0)); }
}
namespace hkpPhantom {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value)), int>::type = 0> inline int firePhantomRemoved(A1 a1) { return hkpPhantom::firePhantomRemoved(g4_arg_cast<hkpPhantom::Self *>(a1)); }
}
namespace hkpRagdollConstraintData {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpRagdollConstraintData::Self *>::value)), int>::type = 0> inline int getPlaneMotor(A1 a1) { return hkpRagdollConstraintData::getPlaneMotor(g4_arg_cast<hkpRagdollConstraintData::Self *>(a1)); }
}
namespace hkpWorld {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int addWorldPostCollideListener(A1 a1, A2 a2) { return hkpWorld::addWorldPostCollideListener(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpWorldOperationUtil {
  extern uintptr_t BiggestOperation;
  template <typename A1, typename A2, typename A3> inline hkpWorld::Self * removeIslandFromDirtyList(A1 a1, A2 a2, A3) { return hkpWorldOperationUtil::removeIslandFromDirtyList(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
}
namespace hkp3AxisSweep {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, unsigned int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, hkMemoryAllocator::Self *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int querySingleAabb(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkp3AxisSweep::querySingleAabb(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkMemoryAllocator::Self *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<int>(a6)); }
}
namespace hkpConvexPenetrationUtil {
  template <typename A1> inline uint32_t * builtTetrahedron(A1 a1) { return hkpConvexPenetrationUtil::builtTetrahedron(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<hkpConvexPenetrationUtil::Self *>(0), g4_arg_cast<float *>(0), g4_arg_cast<uint32_t *>(0)); }
  template <typename A1> inline uint32_t * tryToExpandPolytope(A1 a1) { return hkpConvexPenetrationUtil::tryToExpandPolytope(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<float *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<float *>(0), g4_arg_cast<uint32_t *>(0)); }
}
namespace hkpWorldCallbackUtil {
  template <typename A1, typename A2, typename A3> inline int fireActionAdded(A1 a1, A2 a2, A3) { return hkpWorldCallbackUtil::fireActionAdded(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
  template <typename A1, typename A2> inline int fireWorldDeleted(A1 a1, A2) { return hkpWorldCallbackUtil::fireWorldDeleted(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1)); }
  template <typename A1, typename A2> inline int fireWorldRemoveAll(A1 a1, A2) { return hkpWorldCallbackUtil::fireWorldRemoveAll(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1)); }
}
namespace hkpWorldOperationUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpWorldCallbackUtil::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline hkpWorld::Self * addConstraintImmediately(A1 a1, A2 a2, A3 a3) { return hkpWorldOperationUtil::addConstraintImmediately(g4_arg_cast<hkpWorldCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2), g4_arg_cast<int>(a3)); }
}
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline const hkTransformf::Self * hkCalcMultiPenetrationDepth(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::hkCalcMultiPenetrationDepth(g4_arg_cast<const hkTransformf::Self *>(a1), g4_arg_cast<const hkpConvexShape::Self *>(a2), g4_arg_cast<const hkpConvexShape::Self **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<const hkTransformf::Self *>(a5), g4_arg_cast<hkContactPoint::Self **>(a6), g4_arg_cast<int>(0)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, float *>::value)), int>::type = 0> inline int hkSolveGetToiViolatingConstraintVelocity(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::hkSolveGetToiViolatingConstraintVelocity(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(a5)); }
namespace hkInertiaTensorComputer {
  template <typename A1> inline uint32_t * combineMassProperties(A1 a1) { return hkInertiaTensorComputer::combineMassProperties(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(0), g4_arg_cast<int>(0)); }
}
namespace hkMapBase_hkpPairCollisionFilter_P_4a3daf {
  template <typename A1, typename A2, typename A3> inline hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned long long, hkpPairCollisionFilter::PairFilterPointerMapOperations> * resizeTable(A1 a1, A2 a2, A3 a3) { return hkMapBase_hkpPairCollisionFilter_P_4a3daf::resizeTable(g4_arg_cast<hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned long long, hkpPairCollisionFilter::PairFilterPointerMapOperations> *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(0)); }
}
namespace hkSweptTransformUtil {
  template <typename A1, typename A2, typename A3> inline hkRotationf::Self * backStepMotionState(A1 a1, A2 a2, A3) { return hkSweptTransformUtil::backStepMotionState(g4_arg_cast<unsigned int *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkSweptTransformf {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkSweptTransformf::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkQuaternionf::Self *>::value)), int>::type = 0> inline hkSweptTransformf::Self * initSweptTransform(A1 a1, A2 a2, A3 a3) { return hkSweptTransformf::initSweptTransform(g4_arg_cast<hkSweptTransformf::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkQuaternionf::Self *>(a3)); }
}
namespace hkcdStaticMeshTree_hkcdStaticMeshTreeCommon_161c5a { namespace CustomGeometryConverter {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::CustomGeometryConverter *>::value && g4_can_pass<A2, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage4::Self> **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, hkGeometry::Self *>::value)), int>::type = 0> inline void appendCustomPrimitiveToGeometry(A1 a1, A2 a2, A3 a3, A4 a4) { hkcdStaticMeshTree_hkcdStaticMeshTreeCommon_161c5a::CustomGeometryConverter::appendCustomPrimitiveToGeometry(g4_arg_cast<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::CustomGeometryConverter *>(a1), g4_arg_cast<hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage4::Self> **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkGeometry::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline void appendVerticesAsConvexHull(A1 a1, A2 a2, A3 a3, A4 a4, A5) { hkcdStaticMeshTree_hkcdStaticMeshTreeCommon_161c5a::CustomGeometryConverter::appendVerticesAsConvexHull(g4_arg_cast<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::CustomGeometryConverter *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkGeometry::Self *>(a4)); }
} }
namespace hkcdStaticMeshTree_hkcdStaticMeshTreeCommon_161c5a { namespace Decoder {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::Decoder *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const hkAabb::Self *>::value && g4_can_pass<A4, hkVector4f::Self *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int getCustomPrimitiveVertices(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkcdStaticMeshTree_hkcdStaticMeshTreeCommon_161c5a::Decoder::getCustomPrimitiveVertices(g4_arg_cast<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::Decoder *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const hkAabb::Self *>(a3), g4_arg_cast<hkVector4f::Self *>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::Decoder *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkAabb::Self *>::value)), int>::type = 0> inline int getPrimitiveAabb(A1 a1, A2 a2, A3 a3) { return hkcdStaticMeshTree_hkcdStaticMeshTreeCommon_161c5a::Decoder::getPrimitiveAabb(g4_arg_cast<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::Decoder *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkAabb::Self *>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::Decoder *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getPrimitiveData(A1 a1, A2 a2) { return hkcdStaticMeshTree_hkcdStaticMeshTreeCommon_161c5a::Decoder::getPrimitiveData(g4_arg_cast<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::Decoder *>(a1), g4_arg_cast<int>(a2)); }
} }
namespace hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9 {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, float>::value && g4_can_pass<A2, char>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, hkMemoryAllocator::Self *>::value && g4_can_pass<A6, uint32_t **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline float binary_hkcdDynamicTree_DefaultT_04f866(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::binary_hkcdDynamicTree_DefaultT_04f866(g4_arg_cast<float>(a1), g4_arg_cast<char>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<hkMemoryAllocator::Self *>(a5), g4_arg_cast<uint32_t **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, float>::value && g4_can_pass<A2, char>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, hkMemoryAllocator::Self *>::value && g4_can_pass<A6, uint32_t **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline float binary_hkcdStaticTree_DefaultTr_e859c6(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::binary_hkcdStaticTree_DefaultTr_e859c6(g4_arg_cast<float>(a1), g4_arg_cast<char>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<hkMemoryAllocator::Self *>(a5), g4_arg_cast<uint32_t **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline int unary_hkcdDynamicTree_DefaultT_cae3c5(A1 a1, A2 a2, A3 a3) { return hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkcdDynamicTree_DefaultT_cae3c5(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<float *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline float * unary_hkcdStaticTree_DefaultTr_35cc02(A1 a1, A2 a2, A3 a3) { return hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkcdStaticTree_DefaultTr_35cc02(g4_arg_cast<float *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<float *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline uint8_t * unary_hkcdStaticTree_DefaultTr_ec58bc(A1 a1, A2 a2, A3 a3) { return hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkcdStaticTree_DefaultTr_ec58bc(g4_arg_cast<int *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<float *>(a3)); }
}
namespace hkp3AxisSweep {
  template <typename A1> inline uint16_t * calcAabbCacheInternal(A1 a1) { return hkp3AxisSweep::calcAabbCacheInternal(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
}
namespace hkpAabbPhantom {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value) || (g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkVector4f::Self *>::value)), int>::type = 0> inline int castRay(A1 a1, A2 a2, A3 a3) { return hkpAabbPhantom::castRay(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpAgentRegisterUtil {
  template <typename A1, typename A2> inline int registerAllAgents(A1 a1, A2) { return hkpAgentRegisterUtil::registerAllAgents(g4_arg_cast<hkpAgentRegisterUtil::Self *>(a1)); }
}
namespace hkpClosestRayHitCollector {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline int addRayHit(A1 a1, A2 a2, A3 a3) { return hkpClosestRayHitCollector::addRayHit(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float *>(a3)); }
}
namespace hkpConstraintInstance {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpConstraintInstance::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5)); }
}
namespace hkpConvexPenetrationUtil {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, hkpConvexPenetrationUtil::Self *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline uint32_t * builtTetrahedron(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpConvexPenetrationUtil::builtTetrahedron(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<hkpConvexPenetrationUtil::Self *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, hkcdWingedEdge::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline float * convertResultToFeature(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpConvexPenetrationUtil::convertResultToFeature(g4_arg_cast<int>(a1), g4_arg_cast<hkcdWingedEdge::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<float *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, float *>::value && g4_can_pass<A6, uint32_t *>::value)), int>::type = 0> inline uint32_t * tryToExpandPolytope(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpConvexPenetrationUtil::tryToExpandPolytope(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<uint32_t *>(a6)); }
}
namespace hkpConvexTransformShape {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkTransformf::Self *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, hkpConvexTransformShape::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkQsTransformf::Self *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpConvexTransformShape::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkTransformf::Self *>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkpCylinderShape {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, hkpCylinderShape::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkVector4f::Self *>::value && g4_can_pass<A4, float>::value && g4_can_pass<A5, float>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { hkpCylinderShape::Construct(g4_arg_cast<hkpCylinderShape::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<float>(a4), g4_arg_cast<float>(a5)); }
}
namespace hkpEntity {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int addContactListener(A1 a1, A2 a2) { return hkpEntity::addContactListener(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int removeEntityListener(A1 a1, A2 a2) { return hkpEntity::removeEntityListener(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpGroupFilterUtil {
  template <typename A1, typename A2, typename A3, typename A4> inline const hkpConstraintInstance::Self *const * disableCollisionsBetweenConstraintBodies(A1 a1, A2 a2, A3 a3, A4) { return hkpGroupFilterUtil::disableCollisionsBetweenConstraintBodies(g4_arg_cast<hkpGroupFilterUtil::Self *>(a1), g4_arg_cast<const hkpConstraintInstance::Self *const *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpInertiaTensorComputer {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int optimizeInertiasOfConstraintTree(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkpInertiaTensorComputer::optimizeInertiasOfConstraintTree(g4_arg_cast<hkpInertiaTensorComputer::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkpRigidBody::Self *>(a3), g4_arg_cast<hkpRigidBody::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4> inline int setShapeVolumeMassProperties(A1 a1, A2 a2, A3 a3, A4) { return hkpInertiaTensorComputer::setShapeVolumeMassProperties(g4_arg_cast<hkpInertiaTensorComputer::Self *>(a1), g4_arg_cast<const hkpShape::Self *>(a2), g4_arg_cast<float>(a3)); }
}
namespace hkpListShape {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpListShape::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1> inline char * castRay(A1 a1) { return hkpListShape::castRay(g4_arg_cast<char *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getChildShape(A1 a1, A2 a2) { return hkpListShape::getChildShape(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpMoppEarlyExitObbVirtualMachine {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline hkpMoppEarlyExitObbVirtualMachine::Self * queryObb(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpMoppEarlyExitObbVirtualMachine::queryObb(g4_arg_cast<hkpMoppEarlyExitObbVirtualMachine::Self *>(a1), g4_arg_cast<const hkpMoppCode::Self *>(a2), g4_arg_cast<const hkTransformf::Self *>(a3), g4_arg_cast<const hkVector4f::Self *>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<float *>(0)); }
}
namespace hkpMoppKDopGeometriesVirtualMachine {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpMoppKDopGeometriesVirtualMachine::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline void queryMopp(A1 a1, A2 a2, A3 a3, A4 a4) { hkpMoppKDopGeometriesVirtualMachine::queryMopp(g4_arg_cast<hkpMoppKDopGeometriesVirtualMachine::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkpMoppSphereVirtualMachine {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, unsigned int *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int querySphere(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpMoppSphereVirtualMachine::querySphere(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int *>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkpPhysicsData {
  template <typename A1> inline void * staticClass(A1) { return hkpPhysicsData::staticClass(); }
}
namespace hkpRayHitCollector {
  template <typename A1, typename A2, typename A3, typename A4> inline int shapeKeysFromCdBody(A1 a1, A2 a2, A3 a3, A4) { return hkpRayHitCollector::shapeKeysFromCdBody(g4_arg_cast<hkpRayHitCollector::Self *>(a1), g4_arg_cast<unsigned int *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpRigidBody {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRigidBody::Self *>::value && g4_can_pass<A2, hkpRigidBodyCinfo::Self *>::value)), int>::type = 0> inline int getCinfo(A1 a1, A2 a2) { return hkpRigidBody::getCinfo(g4_arg_cast<hkpRigidBody::Self *>(a1), g4_arg_cast<hkpRigidBodyCinfo::Self *>(a2)); }
}
namespace hkpSimpleCollisionResponse {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> inline int solveSingleContact(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return hkpSimpleCollisionResponse::solveSingleContact(g4_arg_cast<int>(a1), g4_arg_cast<float>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<unsigned int>(0), g4_arg_cast<unsigned int>(0), g4_arg_cast<unsigned int>(0), g4_arg_cast<unsigned int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8> inline int solveSingleContact2(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkpSimpleCollisionResponse::solveSingleContact2(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<float *>(a8), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<hkMatrix3f::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<int>(0)); }
}
namespace hkpWorld {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpPhantom::Self *>::value)), int>::type = 0> inline hkpPhantom::Self * addPhantom(A1 a1, A2 a2) { return hkpWorld::addPhantom(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpPhantom::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int castRay(A1 a1, A2 a2, A3 a3) { return hkpWorld::castRay(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline uint32_t * removeWorldPostCollideListener(A1 a1, A2 a2) { return hkpWorld::removeWorldPostCollideListener(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpWorldCallbackUtil {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int fireContactPointCallback(A1 a1, A2 a2) { return hkpWorldCallbackUtil::fireContactPointCallback(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpWorldMemoryUtil {
  template <typename A1, typename A2> inline uint32_t * watchHeapMemory(A1 a1, A2) { return hkpWorldMemoryUtil::watchHeapMemory(g4_arg_cast<hkpWorldMemoryUtil::Self *>(a1)); }
}
namespace hkpWorldOperationQueue {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int queueBodyOperation(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpWorldOperationQueue::queueBodyOperation(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
}
namespace hkpWorldOperationUtil {
  template <typename A1, typename A2> inline void cleanupDirtyIslands(A1 a1, A2) { hkpWorldOperationUtil::cleanupDirtyIslands(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1)); }
}
namespace hkpWorldRayCaster {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int castRay(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpWorldRayCaster::castRay(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int castRaysFromSinglePoint(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkpWorldRayCaster::castRaysFromSinglePoint(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
}
struct hkWorldOperation { struct BiggestOperation { uint8_t opaque[64]; }; };
struct hkpBodyOperationEntry { uint8_t opaque[32]; };
namespace hkWorldOperation_helper { }
namespace hkpGunProjectile {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline hkpWorld::Self * onDestroy(A1 a1, A2, A3, A4, A5) { return hkpGunProjectile::onDestroy(g4_arg_cast<hkpGunProjectile::Self *>(a1)); }
}
namespace hkpBroadPhaseBorder {
  template <typename... Args> inline int Destroy(Args... a) { return g4_recovered_call<int, 1>(&g4r_172bd50, a...); }
}
namespace hkpConvexTransformShape {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline float * convertVertexIdsToVertices(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpConvexTransformShape::convertVertexIdsToVertices(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<float *>(a4)); }
}
namespace hkpCylinderShape {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpCylinderShape::Self *>::value && g4_can_pass<A2, const hkTransformf::Self *>::value && g4_can_pass<A3, float>::value && g4_can_pass<A4, __m128 *>::value)), int>::type = 0> inline __m128 * getAabb(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpCylinderShape::getAabb(g4_arg_cast<hkpCylinderShape::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<float>(a3), g4_arg_cast<__m128 *>(a4)); }
}
namespace hkpGroupCollisionFilter { Self *isCollisionEnabled_CdBody(Self *a1, unsigned int a2, int a3, int a4); }
namespace hkpStorageExtendedMeshShape { namespace MeshSubpartStorage {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1) { return hkpStorageExtendedMeshShape::MeshSubpartStorage::Construct(g4_arg_cast<uint32_t *>(a1)); }
} }
namespace hkpStorageExtendedMeshShape { namespace ShapeSubpartStorage {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1) { return hkpStorageExtendedMeshShape::ShapeSubpartStorage::Construct(g4_arg_cast<uint32_t *>(a1)); }
} }
namespace hkp3AxisSweep { namespace hkpBpNode {
  extern uintptr_t s_memberOffsets[16];
} }
namespace hkpConvexRadiusBuilder { namespace hkpConvexRadiusBuilderEnvironment {
  // [Step 2: hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Construct wired at end of header]
  Self *Construct( Self *self);
} }
namespace hkpConvexVerticesShape { namespace BuildConfig {
  Self *Construct( Self *self);
} }
namespace hkpIterativeLinearCastAgent {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline void Destroy(A1 a1, A2, A3, A4, A5) { hkpIterativeLinearCastAgent::Destroy(g4_arg_cast<hkpIterativeLinearCastAgent::Self *>(a1)); }
}
namespace hkpIterativeLinearCastAgent {
  template <typename A1, typename A2, typename A3, typename A4, typename A5>
  inline int * staticLinearCast_b28(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) {
    return staticLinearCast(
      (unsigned int)(uintptr_t)a1, (float *)(uintptr_t)a2, (float *)(uintptr_t)a3, (float *)(uintptr_t)a4, (int)(intptr_t)a5,
      0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, nullptr, 0, 0, 0, 0, 0, (g4_int128_t)0, 0.0f,
      0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f,
      0, 0, 0, 0, (g4_int128_t)0, 0, 0, 0, 0, 0, nullptr, 0, 0, 0, 0, 0, 0, 0);
  }
}
namespace hkBvTreeAgent3 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int invalidateTim(A1 a1, A2 a2, A3 a3) { return hkBvTreeAgent3::invalidateTim(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpIterativeLinearCastAgent {
  int * staticLinearCast_b28(unsigned int a1, float *a2, float *a3, float *a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, unsigned int a12, int a13, int a14, int a15, int a16, int a17, int *a18, unsigned int a19, unsigned int a20, unsigned int a21, unsigned int a22, unsigned int a23, g4_int128_t a24, float a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, float a37, float a38, float a39, float a40, unsigned int a41, unsigned int a42, unsigned int a43, unsigned int a44, g4_int128_t a45, int32_t a46, unsigned int a47, int32_t a48, int32_t a49, unsigned int a50, float *a51, int a52, int a53, int a54, int a55, int a56, int a57, unsigned int a58);
}
namespace hkBvTreeAgent3 {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkBvTreeAgent3::Self *>::value)), int>::type = 0> inline int registerAgent3(A1 a1) { return hkBvTreeAgent3::registerAgent3(g4_arg_cast<hkBvTreeAgent3::Self *>(a1)); }
}
struct hkpSolverInfo { typedef hkpSolverInfo Self; uint8_t opaque[256]; };
struct hkSolverStepTemp { typedef hkSolverStepTemp Self; uint8_t opaque[256]; };
namespace hkpIterativeLinearCastAgent {
  template <typename A1, typename A2, typename A3, typename A4, typename A5>
  inline int * staticLinearCast(A1, A2, A3, A4, A5) { return nullptr; }
}
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline int hkAddVelocityBuildJacobian(A1 a1, A2 a2, A3 a3) { return ::hkAddVelocityBuildJacobian(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int hkPoweredChain_CalculateVelocities(A1 a1, A2 a2, A3 a3) { return ::hkPoweredChain_CalculateVelocities(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int hkPoweredChain_RestoreVelocityValue(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkPoweredChain_RestoreVelocityValue(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int * hkPoweredChain_ScanAndDisableMotors(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return ::hkPoweredChain_ScanAndDisableMotors(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<float *>(a4)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int * hkPoweredChain_ScanAndEnableMotors(A1 a1, A2 a2, A3 a3, A4, A5) { return ::hkPoweredChain_ScanAndEnableMotors(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline void hkPoweredChain_SolveConstraintMatrix_ComputeVectorG(A1 a1, A2 a2) { ::hkPoweredChain_SolveConstraintMatrix_ComputeVectorG(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline int hkSetInvMassBuildJacobian(A1 a1, A2 a2, A3 a3) { return ::hkSetInvMassBuildJacobian(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int *>(a3)); }
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> inline int hkSimpleContactConstraintDataAddALittleSurfaceViscosity(A1 a1) { return ::hkSimpleContactConstraintDataAddALittleSurfaceViscosity(g4_arg_cast<int>(a1)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint16_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float **>::value)), int>::type = 0> inline unsigned int hkSolverBuildJacobianFromAtoms(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkSolverBuildJacobianFromAtoms(g4_arg_cast<uint16_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float **>(a4)); }
namespace hkPredGskCylinderAgent3 {
  template <typename A1, typename A2, typename A3> inline int registerAgent3(A1 a1, A2, A3) { return hkPredGskCylinderAgent3::registerAgent3(g4_arg_cast<hkPredGskCylinderAgent3::Self *>(a1)); }
}
namespace hkpExtendedMeshShape { namespace ShapesSubpart {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return hkpExtendedMeshShape::ShapesSubpart::Construct(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2)); }
} }
namespace hkPredGskAgent3 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int16_t>::value)), int>::type = 0> inline void createZombie(A1 a1, A2 a2, A3 a3) { hkPredGskAgent3::createZombie(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int16_t>(a3)); }
}
namespace hkpConvexVerticesConnectivityUtil {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConvexVerticesConnectivityUtil::Self *>::value && g4_can_pass<A2, const hkpConvexVerticesShape::Self *>::value)), int>::type = 0> inline hkpConvexVerticesConnectivityUtil::Self * ensureConnectivity(A1 a1, A2 a2) { return hkpConvexVerticesConnectivityUtil::ensureConnectivity(g4_arg_cast<hkpConvexVerticesConnectivityUtil::Self *>(a1), g4_arg_cast<const hkpConvexVerticesShape::Self *>(a2)); }
}
namespace hkpPositionConstraintMotor {
  template <typename A1, typename A2> inline void * staticClass(A1, A2) { return hkpPositionConstraintMotor::staticClass(); }
}
namespace hkBvTreeAgent3 {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int updateFilter(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return hkBvTreeAgent3::updateFilter(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
}
namespace hkpBroadPhase {
  extern uintptr_t s_createSweepAndPruneBroadPhaseFunction;
}
namespace hkpConvexVerticesShape {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConvexVerticesShape::Self *>::value && g4_can_pass<A2, hkVector4f::Self *>::value)), int>::type = 0> inline hkVector4f::Self * getCentre(A1 a1, A2 a2) { return hkpConvexVerticesShape::getCentre(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1), g4_arg_cast<hkVector4f::Self *>(a2)); }
}
namespace hkpPoweredChainData {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline uint32_t * getConstraintInfo(A1 a1, A2 a2) { return hkpPoweredChainData::getConstraintInfo(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
}
namespace hkpConvexTransformShape {
  template <typename A1, typename A2> inline uint8_t * castRay(A1 a1, A2 a2) { return hkpConvexTransformShape::castRay(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
}
namespace hkpConvexVerticesShape {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConvexVerticesShape::Self *>::value && g4_can_pass<A2, hkSphere::Self *>::value)), int>::type = 0> inline hkSphere::Self * getCollisionSpheres(A1 a1, A2 a2) { return hkpConvexVerticesShape::getCollisionSpheres(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1), g4_arg_cast<hkSphere::Self *>(a2)); }
}
namespace hkpPoweredChainData {
  template <typename A1, typename A2> inline int getRuntimeInfo(A1 a1, A2 a2) { return hkpPoweredChainData::getRuntimeInfo(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(0)); }
}
namespace hkBvTreeAgent3 {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int64_t>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int warpTime(A1 a1, A2 a2, A3 a3, A4 a4) { return hkBvTreeAgent3::warpTime(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int64_t>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkpConvexTransformShape {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConvexTransformShape::Self *>::value && g4_can_pass<A2, hkVector4f::Self *>::value)), int>::type = 0> inline void * getFirstVertex(A1 a1, A2 a2) { return hkpConvexTransformShape::getFirstVertex(g4_arg_cast<hkpConvexTransformShape::Self *>(a1), g4_arg_cast<hkVector4f::Self *>(a2)); }
}
namespace hkpConvexVerticesShape {
  template <typename A1, typename A2> inline void Destroy(A1 a1, A2) { hkpConvexVerticesShape::Destroy(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1)); }
}
namespace hkpPoweredChainData {
  template <typename A1, typename A2> inline void Destroy_ea1b036f0(A1 a1, A2) { hkpPoweredChainData::Destroy_ea1b036f0(g4_arg_cast<hkpPoweredChainData::Self *>(a1)); }
}
namespace hkPredGskAgent3 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int16_t>::value)), int>::type = 0> inline int removePoint(A1 a1, A2 a2, A3 a3) { return hkPredGskAgent3::removePoint(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int16_t>(a3)); }
}
namespace hkpPointToPlaneConstraintData {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPointToPlaneConstraintData::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline hkpPointToPlaneConstraintData::Self * isValid(A1 a1, A2 a2) { return hkpPointToPlaneConstraintData::isValid(g4_arg_cast<hkpPointToPlaneConstraintData::Self *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpTransformAgent {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int invalidateTim(A1 a1, A2 a2) { return hkpTransformAgent::invalidateTim(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpPoweredChainData {
  template <typename A1, typename A2> inline int getNumConstraintInfos(A1 a1, A2) { return hkpPoweredChainData::getNumConstraintInfos(g4_arg_cast<hkpPoweredChainData::Self *>(a1)); }
}
namespace hkpPoweredChainData {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintData::Self **>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline hkpBridgeConstraintAtom::Self * Construct(A1 a1, A2 a2) { return hkpPoweredChainData::Construct(g4_arg_cast<hkpConstraintData::Self **>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpConvexRadiusBuilder { namespace hkpConvexRadiusBuilderEnvironment {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1) { return ::hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Construct(g4_arg_cast<hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto Construct(A1 a1, Extra1, ExtraRest...) { return ::hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Construct(g4_arg_cast<hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Self *>(a1)); }
} }
namespace hkpShapeCollection {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto Construct(A1 a1, A2 a2) { return ::hkpShapeCollection::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpTriSampledHeightFieldCollection {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto Construct(A1 a1, A2 a2) { return ::hkpTriSampledHeightFieldCollection::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
