#pragma once
// Unified PCH eviction legacy declarations (Wave29_32_Havok:Vdb) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "havok/HavokSerializeLegacyDecls.h"
#include "havok/HavokPhysicsLegacyDecls.h"

namespace hkpShapeDisplayBuilder {
  namespace hkpShapeDisplayBuilderEnvironment { struct Self { uint8_t opaque[256]; }; Self *Construct(Self *self); template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
} // namespace hkpShapeDisplayBuilder
namespace hkArrayBase_hkpBallSocketChainData_C_f2ba7a {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkpBallSocketChainData_C_f2ba7a
namespace hkBsdSocket {
  struct Self { uint8_t opaque[256]; };
} // namespace hkBsdSocket
namespace hkCommandRouter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkCommandRouter
namespace hkDebugDisplayHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDebugDisplayHandler
namespace hkDebugDisplayProcess {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDebugDisplayProcess
namespace hkDisplayAABB {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDisplayAABB
namespace hkDisplayBox {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDisplayBox
namespace hkDisplayCapsule {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDisplayCapsule
namespace hkDisplayCone {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDisplayCone
namespace hkDisplayConvex {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDisplayConvex
namespace hkDisplayGeometryBuilder {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDisplayGeometryBuilder
namespace hkDisplayMesh {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDisplayMesh
namespace hkDisplaySemiCircle {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDisplaySemiCircle
namespace hkDisplaySerializeIStream {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDisplaySerializeIStream
namespace hkDisplaySerializeOStream {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDisplaySerializeOStream
namespace hkDisplaySphere {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDisplaySphere
namespace hkDisplayTaperedCapsule {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDisplayTaperedCapsule
namespace hkDisplayWireframe {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDisplayWireframe
namespace hkForwardingDisplayGeometryBuilder {
  struct Self { uint8_t opaque[256]; };
} // namespace hkForwardingDisplayGeometryBuilder
namespace hkInspectProcess {
  struct Self { uint8_t opaque[256]; };
} // namespace hkInspectProcess
namespace hkMemorySnapshotProcess {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMemorySnapshotProcess
namespace hkMonitorStreamColorTable {
  struct Self { uint8_t opaque[256]; };
  namespace ColorPair {
    struct Self { uint8_t opaque[256]; };
  } // namespace ColorPair
} // namespace hkMonitorStreamColorTable
namespace hkProcess {
  struct Self { uint8_t opaque[256]; };
} // namespace hkProcess
namespace hkProcessContext {
  struct Self { uint8_t opaque[256]; };
} // namespace hkProcessContext
namespace hkProcessFactory {
  struct Self { uint8_t opaque[256]; };
} // namespace hkProcessFactory
namespace hkProcessHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkProcessHandler
namespace hkRemoteObjectProcess {
  struct Self { uint8_t opaque[256]; };
} // namespace hkRemoteObjectProcess
namespace hkServerProcessHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkServerProcessHandler
namespace hkSocket {
  struct Self { uint8_t opaque[256]; };
  namespace ReaderAdapter {
    struct Self { uint8_t opaque[256]; };
  } // namespace ReaderAdapter
  namespace WriterAdapter {
    struct Self { uint8_t opaque[256]; };
  } // namespace WriterAdapter
} // namespace hkSocket
namespace hkStatisticsProcess {
  struct Self { uint8_t opaque[256]; };
} // namespace hkStatisticsProcess
namespace hkVdbStreamReportUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkVdbStreamReportUtil
namespace hkVersionReporter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkVersionReporter
namespace hkVisualDebugger {
  struct Self { uint8_t opaque[256]; };
} // namespace hkVisualDebugger
namespace hkpActiveContactPointViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpActiveContactPointViewer
namespace hkpBallSocketConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBallSocketConstraintAtom
namespace hkpBallSocketDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBallSocketDrawer
namespace hkpBroadphaseViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBroadphaseViewer
namespace hkpCogWheelDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCogWheelDrawer
namespace hkpConstraintChainDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintChainDrawer
namespace hkpConstraintDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintDrawer
namespace hkpConstraintViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintViewer
namespace hkpContactPointViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpContactPointViewer
namespace hkpConvexRadiusViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConvexRadiusViewer
namespace hkpDeformableFixedConstraintDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpDeformableFixedConstraintDrawer
namespace hkpDisplayBindingData {
  struct Self { uint8_t opaque[256]; };
  namespace PhysicsSystem {
    struct Self { uint8_t opaque[256]; };
  } // namespace PhysicsSystem
  namespace RigidBody {
    struct Self { uint8_t opaque[256]; };
  } // namespace RigidBody
} // namespace hkpDisplayBindingData
namespace hkpFixedConstraintDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpFixedConstraintDrawer
namespace hkpHingeDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpHingeDrawer
namespace hkpInactiveContactPointViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpInactiveContactPointViewer
namespace hkpInconsistentWindingViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpInconsistentWindingViewer
namespace hkpMidphaseViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMidphaseViewer
namespace hkpMousePickingViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMousePickingViewer
namespace hkpPhantomDisplayViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPhantomDisplayViewer
namespace hkpPhysicsContext {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPhysicsContext
namespace hkpPointToPathDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPointToPathDrawer
namespace hkpPointToPlaneDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPointToPlaneDrawer
namespace hkpPrimitiveDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPrimitiveDrawer
namespace hkpPrismaticDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPrismaticDrawer
namespace hkpPulleyDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpPulleyDrawer
namespace hkpRackAndPinionDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRackAndPinionDrawer
namespace hkpRagdollDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRagdollDrawer
namespace hkpRagdollLimitsDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRagdollLimitsDrawer
namespace hkpRigidBodyCentreOfMassViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRigidBodyCentreOfMassViewer
namespace hkpRigidBodyInertiaViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRigidBodyInertiaViewer
namespace hkpRigidBodyLocalFrameViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpRigidBodyLocalFrameViewer
namespace hkpSerializedDisplayMarker {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSerializedDisplayMarker
namespace hkpSerializedDisplayMarkerList {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSerializedDisplayMarkerList
namespace hkpSerializedDisplayRbTransforms {
  struct Self { uint8_t opaque[256]; };
  namespace DisplayTransformPair {
    struct Self { uint8_t opaque[256]; };
  } // namespace DisplayTransformPair
} // namespace hkpSerializedDisplayRbTransforms
namespace hkpShapeDisplayBuilder {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpShapeDisplayBuilder
namespace hkpShapeDisplayViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpShapeDisplayViewer
namespace hkpSimulationIslandViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSimulationIslandViewer
namespace hkpSingleBodyConstraintViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSingleBodyConstraintViewer
namespace hkpStiffSpringDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpStiffSpringDrawer
namespace hkpSweptTransformDisplayViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpSweptTransformDisplayViewer
namespace hkpToiContactPointViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpToiContactPointViewer
namespace hkpToiCountViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpToiCountViewer
namespace hkpUserShapeDisplayBuilder {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpUserShapeDisplayBuilder
namespace hkpVehicleViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleViewer
namespace hkpWeldingViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWeldingViewer
namespace hkpWheelDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWheelDrawer
namespace hkpWorldSnapshotViewer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldSnapshotViewer
namespace hkpWorldViewerBase {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWorldViewerBase
namespace hkDebugDisplay { struct Self { uint8_t opaque[256]; }; }
struct hkDisplayGeometry { uint8_t opaque[256]; };
struct hkRemoteObjectClientSideListener {
  uint8_t opaque[64];
  static int (*sendObject(hkRemoteObjectClientSideListener *self, hkReferencedObject::Self *a2))(hkReferencedObject::Self *);
  template <typename... A> static inline void Construct(A...) {}
  template <typename... A> static inline void Destroy(A...) {}
};
struct hkServerDebugDisplayHandler;
struct hkpShapeDisplayBuilderEnvironment;
namespace hkArrayBase_hkpBallSocketChainData_C_f2ba7a {
  int spliceInto(hkArrayBase<hkpBallSocketChainData::ConstraintInfo::Self> *self, hkMemoryAllocator::Self *a2, int a3, int a4, const hkpBallSocketChainData::ConstraintInfo::Self *a5, int a6);
} // namespace hkArrayBase_hkpBallSocketChainData_C_f2ba7a
namespace hkBsdSocket {
  hkBsdSocket::Self * isOk(hkBsdSocket::Self *self, int a2);
  uint32_t * asyncSelect(uint32_t *a1);
  int close(hkBsdSocket::Self *self);
  void Destroy(hkBsdSocket::Self *self);
  ssize_t read(hkBsdSocket::Self *self, void *buf, size_t n);
  ssize_t write(hkBsdSocket::Self *self, void *buf, size_t n);
  bool canRead(hkBsdSocket::Self *self);
  void Destroy_ea1590f00(hkBsdSocket::Self *self);
  hkBsdSocket::Self * createSocket(hkBsdSocket::Self *self, uint32_t *a2);
  void Construct(hkBsdSocket::Self *self, int a2);
  hkBsdSocket::Self * connect(hkBsdSocket::Self *self, char *a2, char *cp, int16_t a4);
  uint32_t * setBlocking(uint32_t *a1);
  hkBsdSocket::Self * pollForNewClient(hkBsdSocket::Self *self);
} // namespace hkBsdSocket
namespace hkCommandRouter {
  void Destroy(hkCommandRouter::Self *self);
  void Destroy_ea18d9b60(hkCommandRouter::Self *self);
  int registerProcess(hkCommandRouter::Self *self, hkProcess::Self *a2, int a3, int a4);
  int * unregisterProcess(hkCommandRouter::Self *self, hkProcess::Self *a2);
  hkCommandRouter::Self * consumeCommands(hkCommandRouter::Self *self, hkDisplaySerializeIStream::Self *a2, hkIArchive::Self *a3);
} // namespace hkCommandRouter
namespace hkDebugDisplayHandler {
  void Destroy(hkDebugDisplayHandler::Self *self);
  hkDebugDisplayHandler::Self * displayAnnotation(hkDebugDisplayHandler::Self *self, const char *a2, int a3, int a4);
  hkDebugDisplayHandler::Self * displayBone(hkDebugDisplayHandler::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkQuaternionf::Self *a4, unsigned int a5, int a6);
  hkDebugDisplayHandler::Self * doesSupportHashes(hkDebugDisplayHandler::Self *self);
  hkDebugDisplayHandler::Self * addGeometryHash(hkDebugDisplayHandler::Self *self, const hkReferencedObject::Self *a2, hkDisplayGeometryBuilder::Self *a3, const uint64_t *a4, const hkAabb::Self *a5, unsigned int a6, const hkTransformf::Self *a7, unsigned int a8, int a9);
  hkDebugDisplayHandler::Self * updateGeometryVerts(hkDebugDisplayHandler::Self *self, unsigned int a2, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a3, int a4);
  hkDebugDisplayHandler::Self * updateGeometries(hkDebugDisplayHandler::Self *self, const hkTransformf::Self *a2, const unsigned int *a3, int a4, int a5);
  void Destroy_ea18e8740(hkDebugDisplayHandler::Self *self);
  hkDebugDisplayHandler::Self * addGeometry(hkDebugDisplayHandler::Self *self, hkDisplayGeometry *a2, unsigned int a3, int a4, unsigned int a5, int a6);
  hkDebugDisplayHandler::Self * updateGeometry(hkDebugDisplayHandler::Self *self, const hkQsTransformf::Self *a2, const hkQsTransformf::Self *a3, int a4, int a5);
  int skinGeometry(hkDebugDisplayHandler::Self *self, unsigned int *a2, int a3, const hkQsTransformf::Self *a4, const hkQsTransformf::Self *a5, const hkQsTransformf::Self *a6, hkQsTransformf::Self *a7, int a8);
  const hkVector4f::Self * displayArrow(hkDebugDisplayHandler::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, unsigned int a4, int a5, int a6);
  const hkVector4f::Self * displayFrame(hkDebugDisplayHandler::Self *self, const hkQsTransformf::Self *a2, unsigned int a3);
  const hkVector4f::Self * displayFrame(hkDebugDisplayHandler::Self *self, const hkTransformf::Self *a2, unsigned int a3);
  float * displayStar(hkDebugDisplayHandler::Self *self, const hkVector4f::Self *a2, float a3);
  int displayModelSpacePose(hkDebugDisplayHandler::Self *self, int a2, const int16_t *a3, const hkQsTransformf::Self *a4, const hkQsTransformf::Self *a5, unsigned int a6, int a7, int a8);
  hkLifoAllocator::Self * displayLocalSpacePose(hkDebugDisplayHandler::Self *self, int a2, int16_t *a3, const hkQsTransformf::Self *a4, const hkQsTransformf::Self *a5, unsigned int a6, int a7, int a8);
  hkDebugDisplayHandler::Self * addGeometryHash(hkDebugDisplayHandler::Self *self, const hkReferencedObject::Self *a2, hkDisplayGeometryBuilder::Self *a3, const uint64_t *a4, unsigned int a5, int a6, int a7);
  hkDebugDisplayHandler::Self * addGeometryLazily(hkDebugDisplayHandler::Self *self, const hkReferencedObject::Self *a2, hkDisplayGeometryBuilder::Self *a3, const hkTransformf::Self *a4, int a5, int a6, void *a7, hkDebugDisplayHandler::Self *a8);
} // namespace hkDebugDisplayHandler
namespace hkDebugDisplayProcess {
  extern uintptr_t m_tag;
  int getProcessTag();
  int addGeometry(int a1, int a2);
  hkDebugDisplayProcess::Self * addGeometryInstance(hkDebugDisplayProcess::Self *self, unsigned int a2, const hkTransformf::Self *a3, unsigned int a4, int a5, unsigned int a6);
  int setGeometryPickable(int a1, int a2);
  int displayGeometry(int a1, int a2);
  int displayGeometry_ea18eaba0(int a1, int a2);
  hkDebugDisplayProcess::Self * setGeometryVisibility(hkDebugDisplayProcess::Self *self, int a2, bool a3, unsigned int a4, int a5);
  hkDebugDisplayProcess::Self * setGeometryColor(hkDebugDisplayProcess::Self *self, unsigned int a2, unsigned int a3, int a4);
  hkDebugDisplayProcess::Self * setGeometryTransparency(hkDebugDisplayProcess::Self *self, float a2, int64_t a3);
  hkDebugDisplayProcess::Self * updateGeometry(hkDebugDisplayProcess::Self *self, const hkTransformf::Self *a2, unsigned int a3, int a4);
  hkDebugDisplayProcess::Self * updateGeometry(hkDebugDisplayProcess::Self *self, const hkMatrix4f::Self *a2, unsigned int a3, int a4);
  hkDebugDisplayProcess::Self * skinGeometry(hkDebugDisplayProcess::Self *self, unsigned int *a2, int a3, const hkMatrix4f::Self *a4, int a5, const hkMatrix4f::Self *a6, int a7);
  hkDebugDisplayProcess::Self * removeGeometry(hkDebugDisplayProcess::Self *self, unsigned int a2, int a3, unsigned int a4, int a5);
  hkDebugDisplayProcess::Self * updateCamera(hkDebugDisplayProcess::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, float a5, int64_t a6, const char *a7);
  hkDebugDisplayProcess::Self * displayPoint(hkDebugDisplayProcess::Self *self, const hkVector4f::Self *a2, unsigned int a3, int a4, int a5);
  hkDebugDisplayProcess::Self * displayLine(hkDebugDisplayProcess::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, unsigned int a4, int a5, int a6);
  hkDebugDisplayProcess::Self * displayTriangle(hkDebugDisplayProcess::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, unsigned int a5, int a6, int a7);
  hkDebugDisplayProcess::Self * displayPoint2d(hkDebugDisplayProcess::Self *self, const hkVector4f::Self *a2, unsigned int a3, int a4, int a5);
  hkDebugDisplayProcess::Self * displayLine2d(hkDebugDisplayProcess::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, unsigned int a4, int a5, int a6);
  hkDebugDisplayProcess::Self * displayTriangle2d(hkDebugDisplayProcess::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, unsigned int a5, int a6, int a7);
  hkDebugDisplayProcess::Self * displayText2d(hkDebugDisplayProcess::Self *self, const char *a2, const hkVector4f::Self *a3, float a4, int64_t a5, int a6);
  hkDebugDisplayProcess::Self * displayText(hkDebugDisplayProcess::Self *self, const char *a2, unsigned int a3, int a4, int a5);
  hkDebugDisplayProcess::Self * display3dText(hkDebugDisplayProcess::Self *self, const char *a2, const hkVector4f::Self *a3, unsigned int a4, int a5, int a6);
  hkDebugDisplayProcess::Self * displayAnnotation(hkDebugDisplayProcess::Self *self, const char *a2, int a3, int a4);
  hkDebugDisplayProcess::Self * sendMemStatsDump(hkDebugDisplayProcess::Self *self, const char *a2, int a3, int a4);
  hkDebugDisplayProcess::Self * holdImmediate(hkDebugDisplayProcess::Self *self, int a2);
  void Destroy(hkDebugDisplayProcess::Self *self);
  void Destroy_ea18eb420(hkDebugDisplayProcess::Self *self);
  int registerProcess();
  void Construct(hkDebugDisplayProcess::Self *self);
  char * create();
} // namespace hkDebugDisplayProcess
namespace hkDisplayAABB {
  uint32_t * getWireframeGeometry(hkDisplayAABB::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
  void Destroy(hkDisplayAABB::Self *self);
  void Destroy_ea18f06b0(hkDisplayAABB::Self *self);
  void Construct(hkDisplayAABB::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
  void Construct(hkDisplayAABB::Self *self);
  hkDisplayAABB::Self * setExtents(hkDisplayAABB::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
  char * getMinExtent(hkDisplayAABB::Self *self);
  char * getMaxExtent(hkDisplayAABB::Self *self);
} // namespace hkDisplayAABB
namespace hkDisplayBox {
  uint32_t * getWireframeGeometry(hkDisplayBox::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
  void Destroy(hkDisplayBox::Self *self);
  void Destroy_ea18ef390(hkDisplayBox::Self *self);
  uint32_t * buildGeometry(hkDisplayBox::Self *self);
  void Construct(hkDisplayBox::Self *self, const hkVector4f::Self *a2);
  void Construct(hkDisplayBox::Self *self);
  hkDisplayBox::Self * setParameters(hkDisplayBox::Self *self, const hkVector4f::Self *a2, const hkTransformf::Self *a3);
} // namespace hkDisplayBox
namespace hkDisplayCapsule {
  void Destroy(hkDisplayCapsule::Self *self);
  void Destroy_ea18ebe70(hkDisplayCapsule::Self *self);
  int buildGeometry(hkDisplayCapsule::Self *self);
  int getWireframeGeometry(hkDisplayCapsule::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
  void Construct(hkDisplayCapsule::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4, int a5, int a6);
} // namespace hkDisplayCapsule
namespace hkDisplayCone {
  void Destroy(hkDisplayCone::Self *self);
  void Destroy_ea18f1f90(hkDisplayCone::Self *self);
  void Construct(hkDisplayCone::Self *self, float a2, float a3, int a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6);
  void Construct(hkDisplayCone::Self *self);
  hkDisplayCone::Self * setParameters(hkDisplayCone::Self *self, float a2, float a3, int a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6);
  int generateConeVertices(hkDisplayCone::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
  int getWireframeGeometry(hkDisplayCone::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
  hkDisplayCone::Self * getPosition(hkDisplayCone::Self *self, uint32_t *a2);
  hkDisplayCone::Self * getAxis(hkDisplayCone::Self *self, uint32_t *a2);
  long double getHeight(hkDisplayCone::Self *self);
  long double getAngle(hkDisplayCone::Self *self);
  int getNumSegments(hkDisplayCone::Self *self);
} // namespace hkDisplayCone
namespace hkDisplayConvex {
  void buildGeometry();
  void Destroy(hkDisplayConvex::Self *self);
  void Destroy_ea18ec3a0(hkDisplayConvex::Self *self);
  int getWireframeGeometry(hkDisplayConvex::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
  void Construct(hkDisplayConvex::Self *self, hkGeometry::Self *a2);
} // namespace hkDisplayConvex
namespace hkDisplayGeometryBuilder {
  uint8_t * buildPartialDisplayGeometries(uint8_t *a1, int a2, int a3, uint32_t *a4, int a5, int a6);
  int getInitialContinueData();
  void Destroy(hkDisplayGeometryBuilder::Self *self);
  void Destroy_ea181b7c0(hkDisplayGeometryBuilder::Self *self);
} // namespace hkDisplayGeometryBuilder
namespace hkDisplayMesh {
  void buildGeometry();
  void getWireframeGeometry();
  void Destroy(hkDisplayMesh::Self *self);
  void Destroy_ea18f2ba0(hkDisplayMesh::Self *self);
  int getMesh(hkDisplayMesh::Self *self);
  int freeSerializedMeshData(hkDisplayMesh::Self *self);
  int getSeriaizedMeshDataSize(hkDisplayMesh::Self *self);
  int getSeriaizedMeshData(hkDisplayMesh::Self *self);
  void Construct(hkDisplayMesh::Self *self, hkMeshBody::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36);
} // namespace hkDisplayMesh
namespace hkDisplaySemiCircle {
  void Destroy(hkDisplaySemiCircle::Self *self);
  void Destroy_ea18f14f0(hkDisplaySemiCircle::Self *self);
  void Construct(hkDisplaySemiCircle::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, float a5, float a6, float a7, int a8);
  void Construct(hkDisplaySemiCircle::Self *self);
  int generatePoints(hkDisplaySemiCircle::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
  int getWireframeGeometry(hkDisplaySemiCircle::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
  hkDisplaySemiCircle::Self * setParameters(hkDisplaySemiCircle::Self *self, float a2, float a3, float a4, int a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7, const hkVector4f::Self *a8);
  hkDisplaySemiCircle::Self * getNormal(hkDisplaySemiCircle::Self *self, uint32_t *a2);
  hkDisplaySemiCircle::Self * getPerp(hkDisplaySemiCircle::Self *self, uint32_t *a2);
  long double getThetaMin(hkDisplaySemiCircle::Self *self);
  long double getThetaMax(hkDisplaySemiCircle::Self *self);
  long double getRadius(hkDisplaySemiCircle::Self *self);
  int getNumSegments(hkDisplaySemiCircle::Self *self);
  hkDisplaySemiCircle::Self * getCenter(hkDisplaySemiCircle::Self *self, uint32_t *a2);
} // namespace hkDisplaySemiCircle
namespace hkDisplaySerializeIStream {
  void Destroy(hkDisplaySerializeIStream::Self *self);
  void Destroy_ea18e4890(hkDisplaySerializeIStream::Self *self);
  void Construct(hkDisplaySerializeIStream::Self *self, hkStreamReader::Self *a2);
  int readQuadVector4(hkDisplaySerializeIStream::Self *self, hkVector4f::Self *a2);
  hkRotationf::Self * readTransform(hkDisplaySerializeIStream::Self *self, hkTransformf::Self *a2);
  int readTriangle(hkDisplaySerializeIStream::Self *self, hkGeometry::Triangle::Self *a2);
  int readVectorArray(hkDisplaySerializeIStream::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
  int readGeometry(hkDisplaySerializeIStream::Self *self, hkGeometry::Self *a2);
  int readHash(hkDisplaySerializeIStream::Self *self, uint64_t *a2);
  int readAabb(hkDisplaySerializeIStream::Self *self, hkAabb::Self *a2);
} // namespace hkDisplaySerializeIStream
namespace hkDisplaySerializeOStream {
  void Destroy(hkDisplaySerializeOStream::Self *self);
  void Destroy_ea18f31e0(hkDisplaySerializeOStream::Self *self);
  void Construct(hkDisplaySerializeOStream::Self *self, hkStreamWriter::Self *a2);
  uint8_t * writeQuadVector4(hkDisplaySerializeOStream::Self *self, const hkVector4f::Self *a2);
  uint8_t * writeTransform(hkDisplaySerializeOStream::Self *self, const hkTransformf::Self *a2);
  uint8_t * writeTriangle(hkDisplaySerializeOStream::Self *self, const hkGeometry::Triangle::Self *a2);
  uint8_t * writeVectorArray(hkDisplaySerializeOStream::Self *self, const hkArrayBase<hkVector4f::Self> *a2);
  uint8_t * writeGeometry(hkDisplaySerializeOStream::Self *self, const hkGeometry::Self *a2);
  int computeBytesRequired(hkDisplaySerializeOStream::Self *self);
  int computeBytesRequired_ea18f4de0(hkDisplaySerializeOStream::Self *self);
  char * writeDisplayGeometry(hkDisplaySerializeOStream::Self *self, hkDisplayGeometry *a2);
  int computeBytesRequired(hkDisplaySerializeOStream::Self **self);
  uint8_t * writeHash(hkDisplaySerializeOStream::Self *self, uint64_t *a2);
  uint8_t * writeAabb(hkDisplaySerializeOStream::Self *self, const hkAabb::Self *a2);
} // namespace hkDisplaySerializeOStream
namespace hkDisplaySphere {
  void Destroy(hkDisplaySphere::Self *self);
  void Destroy_ea18d5f10(hkDisplaySphere::Self *self);
  void Construct(hkDisplaySphere::Self *self, const hkSphere::Self *a2, int a3);
  uint32_t * buildIcosahedron(uint32_t *a1, float *a2);
  int * buildGeometry(hkDisplaySphere::Self *self);
  int getWireframeGeometry(hkDisplaySphere::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
} // namespace hkDisplaySphere
namespace hkDisplayTaperedCapsule {
  void getWireframeGeometry();
  void Destroy(hkDisplayTaperedCapsule::Self *self);
  void Destroy_ea18f5440(hkDisplayTaperedCapsule::Self *self);
  int buildGeometry(hkDisplayTaperedCapsule::Self *self);
  void Construct(hkDisplayTaperedCapsule::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4, float a5, int a6, int a7);
} // namespace hkDisplayTaperedCapsule
namespace hkDisplayWireframe {
  void buildGeometry();
  hkArrayBase<hkVector4f::Self> * getWireframeGeometry(hkDisplayWireframe::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
  void Destroy(hkDisplayWireframe::Self *self);
  void Destroy_ea18f5ae0(hkDisplayWireframe::Self *self);
  void Construct(hkDisplayWireframe::Self *self);
} // namespace hkDisplayWireframe
namespace hkForwardingDisplayGeometryBuilder {
  void Destroy(hkForwardingDisplayGeometryBuilder::Self *self);
  void Destroy_ea18f2b40(hkForwardingDisplayGeometryBuilder::Self *self);
} // namespace hkForwardingDisplayGeometryBuilder
namespace hkInspectProcess {
  extern uintptr_t m_tag;
  extern uintptr_t s_numSpecialClassClasses;
  extern uintptr_t s_specialClassClasses;
  int getProcessTag();
  int * getConsumableCommands(hkInspectProcess::Self *self, uint8_t **a2, int *a3);
  int registerProcess();
  int create(int *a1);
  int addTopLevelObject(hkOArchive::Self **self, void *a2, const hkClass::Self *a3, unsigned int a4);
  uint8_t * init(hkInspectProcess::Self *self);
  int removeTopLevelObject(hkOArchive::Self **self, void *a2);
  void Destroy(hkInspectProcess::Self *self);
  void Destroy_ea18ecf20(hkInspectProcess::Self *self);
  int writeObject(uint32_t *a1, int a2, hkClass::Self *a3, char a4, int a5);
  void step(hkInspectProcess::Self *self);
  void consumeCommand(hkIArchive::Self **self, uint8_t a2);
  void thunk_consumeCommand(hkIArchive::Self **self, uint8_t a2);
} // namespace hkInspectProcess
namespace hkMemorySnapshotProcess {
  extern uintptr_t m_tag;
  int getProcessTag();
  void Destroy(hkMemorySnapshotProcess::Self *self);
  void Destroy_ea18f5720(hkMemorySnapshotProcess::Self *self);
  int registerProcess();
  int Construct(int a1);
  int create();
  int step(hkOArchive::Self **self);
} // namespace hkMemorySnapshotProcess
namespace hkMonitorStreamColorTable {
  namespace ColorPair {
    void * staticClass();
  } // namespace ColorPair
  void Destroy(hkMonitorStreamColorTable::Self *self);
  void Destroy_ea1545a80(hkMonitorStreamColorTable::Self *self);
  void * staticClass();
  int findColor(hkMonitorStreamColorTable::Self *self, char *a2);
  void addColor(hkMonitorStreamColorTable::Self *self, hkString::Self *a2, unsigned int a3);
  void setupDefaultColorTable(hkMonitorStreamColorTable::Self *self);
} // namespace hkMonitorStreamColorTable
namespace hkProcess {
  int getType();
  void init();
  bool isOk(hkProcess::Self *self);
  void Destroy(hkProcess::Self *self);
  int * getConsumableCommands(hkProcess::Self *self, uint8_t **a2, int *a3);
  void consumeCommand();
  void step();
  void Destroy_ea1846860(hkProcess::Self *self);
} // namespace hkProcess
namespace hkProcessContext {
  hkProcessContext::Self * setOwner(hkProcessContext::Self *self, hkVisualDebugger::Self *a2);
  void Destroy(hkProcessContext::Self *self);
  void Destroy_ea18eff10(hkProcessContext::Self *self);
  int addThreadPoolTimers(uint32_t *a1, int a2, int a3, int a4, int a5, int a6);
  int syncTimers(uint32_t *a1, int a2);
} // namespace hkProcessContext
namespace hkProcessFactory {
  void Construct(hkProcessFactory::Self *self);
  int registerProcess(int a1, char *a2, int a3);
  unsigned int getProcessName(hkProcessFactory::Self *self, int a2);
  int getProcessId(hkProcessFactory::Self *self, char *a2);
  int createProcess(int a1, int a2, int a3);
  int createProcess(hkProcessFactory::Self *a1, char *a2, int a3);
} // namespace hkProcessFactory
namespace hkProcessHandler {
  void Destroy(hkProcessHandler::Self *self);
  void Destroy_ea18d95d0(hkProcessHandler::Self *self);
} // namespace hkProcessHandler
namespace hkRemoteObjectProcess {
  extern uintptr_t m_tag;
  int getProcessTag();
  void init();
  int * getConsumableCommands(hkRemoteObjectProcess::Self *self, uint8_t **a2, int *a3);
  void Destroy(hkRemoteObjectProcess::Self *self);
  void Destroy_ea18ea520(hkRemoteObjectProcess::Self *self);
  void Construct(hkRemoteObjectProcess::Self *self);
  char * create();
  int addListener(uint32_t *a1, int a2);
  void removeListener(int a1, int a2);
  int sendObject(int a1, int a2, int a3);
  int registerProcess();
  void consumeCommand(hkRemoteObjectProcess::Self *self, char a2);
} // namespace hkRemoteObjectProcess
namespace hkServerProcessHandler {
  extern uintptr_t m_tag;
  int getProcessTag();
  int * getConsumableCommands(hkServerProcessHandler::Self *self, uint8_t **a2, int *a3);
  int getProcessId(hkServerProcessHandler::Self *self, char *a2);
  int getProcessName(hkServerProcessHandler::Self *self, int a2);
  hkServerProcessHandler::Self * selectProcess(hkServerProcessHandler::Self *self, int a2, int a3);
  hkServerProcessHandler::Self * registerProcess(hkServerProcessHandler::Self *self, hkOArchive::Self **a2, hkString::Self *a3, int a4);
  int step(hkServerProcessHandler::Self *self, float a2);
  void Destroy(hkServerProcessHandler::Self *self);
  int consumeCommand(hkIArchive::Self **self, int a2);
  void Destroy_ea18d9be0(hkServerProcessHandler::Self *self);
  int getProcessesByType(int a1, int a2, hkMemoryAllocator::Self *a3);
} // namespace hkServerProcessHandler
namespace hkSocket {
  namespace ReaderAdapter {
    int read(hkSocket::ReaderAdapter::Self *self, char *a2, int a3);
    hkSocket::ReaderAdapter::Self * isOk(hkSocket::ReaderAdapter::Self *self, int a2);
    void Destroy(hkSocket::ReaderAdapter::Self *self);
    void Destroy_ea1588320(hkSocket::ReaderAdapter::Self *self);
  } // namespace ReaderAdapter
  namespace WriterAdapter {
    int write(hkSocket::WriterAdapter::Self *self, char *a2, int a3);
    hkSocket::WriterAdapter::Self * isOk(hkSocket::WriterAdapter::Self *self, int a2);
    void Destroy(hkSocket::WriterAdapter::Self *self);
    void Destroy_ea1588380(hkSocket::WriterAdapter::Self *self);
  } // namespace WriterAdapter
  extern uintptr_t create;
  extern uintptr_t s_platformGetAddressString;
  extern uintptr_t s_platformNetInit;
  extern uintptr_t s_platformNetInitialized[64];
  extern uintptr_t s_platformNetQuit;
  uint32_t * asyncSelect(uint32_t *a1);
  int canRead();
  int * getAddress(hkSocket::Self *self, hkStringBuf::Self *a2, int *a3);
  void Destroy(hkSocket::Self *self);
  void Destroy_ea15883e0(hkSocket::Self *self);
  void Construct(hkSocket::Self *self);
} // namespace hkSocket
namespace hkStatisticsProcess {
  extern uintptr_t m_tag;
  extern uintptr_t protocolVersion;
  int getProcessTag();
  void Destroy(hkStatisticsProcess::Self *self);
  void Destroy_ea18f39d0(hkStatisticsProcess::Self *self);
  hkStatisticsProcess::Self * step(hkStatisticsProcess::Self *self);
  int registerProcess();
  void Construct(int a1, unsigned int *a2);
  int create(unsigned int *a1);
} // namespace hkStatisticsProcess
namespace hkVdbStreamReportUtil {
  void generateReport(hkVdbStreamReportUtil::Self *self, const hkTrackerScanSnapshot::Self *a2);
} // namespace hkVdbStreamReportUtil
namespace hkVersionReporter {
  extern uintptr_t m_protocolMinimumCompatible;
  extern uintptr_t m_protocolVersion;
  hkVersionReporter::Self * sendVersionInformation(hkVersionReporter::Self *self, hkStreamWriter::Self *a2);
  hkVersionReporter::Self * sendStructureLayout(hkVersionReporter::Self *self, hkStreamWriter::Self *a2);
  hkVersionReporter::Self * receiveVersionInformation(hkVersionReporter::Self *self, hkDisplaySerializeIStream::Self *a2, int *a3, int *a4, hkStringPtr::Self *a5, hkStringPtr::Self *a6);
  hkVersionReporter::Self * receiveVersionInformation(hkVersionReporter::Self *self, hkStreamReader::Self *a2, int *a3, int *a4, hkStringPtr::Self *a5, hkStringPtr::Self *a6);
} // namespace hkVersionReporter
namespace hkVisualDebugger {
  int addContext(hkVisualDebugger::Self *self, hkProcessContext::Self *a2);
  hkStringBuf::Self * createRequiredAndDefaultProcessList(int *a1, int a2, hkStringBuf::Self *a3);
  int deleteClient(hkVisualDebugger::Self *self, int a2);
  int endCapture(hkVisualDebugger::Self *self);
  int SupressPollForNewClient(hkVisualDebugger::Self *self, int a2);
  int writeStep(hkVisualDebugger::Self *self, int a2, float a3);
  int createClient(hkVisualDebugger::Self *self, hkSocket::Self *a2, hkStreamReader::Self *a3, hkStreamWriter::Self *a4);
  void clearDefaultAndRequiredProcesses(hkVisualDebugger::Self *self);
  hkStringPtr::Self * addDefaultProcess(hkVisualDebugger::Self *self, hkString::Self *a2);
  hkStringPtr::Self * addRequiredProcess(hkVisualDebugger::Self *self, hkString::Self *a2);
  int addTrackedObject(hkVisualDebugger::Self *self, void *a2, const hkClass::Self *a3, const char *a4, unsigned int a5);
  int removeTrackedObject(hkVisualDebugger::Self *self, void *a2);
  int addTrackedObjectCallback(uint32_t *a1, int a2, int a3);
  void removeTrackedObjectCallback(uint32_t *a1, int a2);
  int getCurrentProcesses(int a1, int *a2);
  hkVisualDebugger::Self * removeContext(hkVisualDebugger::Self *self, hkProcessContext::Self *a2);
  int getCurrentProcessByName(hkVisualDebugger::Self *self, char *a2);
  int Construct(hkVisualDebugger::Self *a1, uint32_t *a2, int a3);
  int shutdown(hkVisualDebugger::Self *self);
  void Destroy(hkVisualDebugger::Self *self);
  void Destroy_ea18d8580(hkVisualDebugger::Self *self);
  int serve(hkVisualDebugger::Self *self, char *a2);
  int capture(hkVisualDebugger::Self *self, hkString::Self *a2);
  int capture(hkVisualDebugger::Self *self, hkMemoryTrack::Self *a2, hkMemoryTrack::Self *a3);
  hkVisualDebugger::Self * pollForNewClients(hkVisualDebugger::Self *self);
  hkVisualDebugger::Self * step(hkVisualDebugger::Self *self, float a2);
  int removeDefaultProcess(hkVisualDebugger::Self *self, hkString::Self *a2);
} // namespace hkVisualDebugger
namespace hkpActiveContactPointViewer {
  extern uintptr_t s_tag;
  int getProcessTag();
  char * getIslands(hkpActiveContactPointViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpActiveContactPointViewer::Self *self);
  void Destroy_ea183db60(hkpActiveContactPointViewer::Self *self);
  int registerViewer();
  uint32_t * create(int a1);
} // namespace hkpActiveContactPointViewer
namespace hkpBallSocketConstraintAtom {
  extern uintptr_t Members;
  void * staticClass();
} // namespace hkpBallSocketConstraintAtom
namespace hkpBallSocketDrawer {
  int drawConstraint(hkpBallSocketDrawer::Self *self, const hkpBallAndSocketConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpBallSocketDrawer
namespace hkpBroadphaseViewer {
  extern uintptr_t m_tag;
  int getProcessTag();
  int worldAddedCallback(hkpBroadphaseViewer::Self *self, hkpWorld::Self *a2);
  hkpWorld::Self * worldRemovedCallback(hkpBroadphaseViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpBroadphaseViewer::Self *self);
  void Destroy_ea182dda0(hkpBroadphaseViewer::Self *self);
  int registerViewer();
  int Construct(uint32_t *a1, int a2);
  uint32_t * create(int a1);
} // namespace hkpBroadphaseViewer
namespace hkpCogWheelDrawer {
  int drawConstraint(hkpCogWheelDrawer::Self *self, const hkpCogWheelConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpCogWheelDrawer
namespace hkpConstraintChainDrawer {
  int drawConstraint(uint32_t *a1, uint32_t *a2, int a3, int a4, hkDebugDisplayHandler::Self *a5, int a6, int a7, uint32_t *a8);
} // namespace hkpConstraintChainDrawer
namespace hkpConstraintDrawer {
  void Construct(hkpConstraintDrawer::Self *self);
  int drawPivots(hkpConstraintDrawer::Self *self, int a2, int a3);
  int drawBodyFrames(hkpConstraintDrawer::Self *self, int a2, int a3);
  hkpConstraintDrawer::Self * setLineLength(hkpConstraintDrawer::Self *self, float a2);
  hkpConstraintDrawer::Self * setArcRadius(hkpConstraintDrawer::Self *self, float a2);
  hkpConstraintDrawer::Self * setNumArcSegments(hkpConstraintDrawer::Self *self, int a2);
  hkpConstraintDrawer::Self * setPivotSize(hkpConstraintDrawer::Self *self, float a2);
  hkpConstraintDrawer::Self * setArrowSize(hkpConstraintDrawer::Self *self, float a2);
  hkpConstraintDrawer::Self * setScale(hkpConstraintDrawer::Self *self, float a2);
  hkpConstraintDrawer::Self * updateCommonParameters(hkpConstraintDrawer::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3);
} // namespace hkpConstraintDrawer
namespace hkpConstraintViewer {
  extern uintptr_t m_scale;
  extern uintptr_t m_tag;
  int getProcessTag();
  int worldAddedCallback(hkpConstraintViewer::Self *self, hkpWorld::Self *a2);
  hkpWorld::Self * worldRemovedCallback(hkpConstraintViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpConstraintViewer::Self *self);
  void Destroy_ea1836380(hkpConstraintViewer::Self *self);
  int registerViewer();
  int Construct(uint32_t *a1, int a2);
  uint32_t * create(int a1);
  int postSimulationCallback(const hkpEntity::Self **self, hkpWorld::Self *a2);
} // namespace hkpConstraintViewer
namespace hkpContactPointViewer {
  int init(hkpContactPointViewer::Self *self);
  int worldAddedCallback(hkpContactPointViewer::Self *self, hkpWorld::Self *a2);
  hkpWorld::Self * worldRemovedCallback(hkpContactPointViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpContactPointViewer::Self *self);
  void Destroy_ea1853950(hkpContactPointViewer::Self *self);
  int Construct(uint32_t *a1, uint32_t *a2, int a3);
  int drawAllContactPointsInIsland(hkpContactPointViewer::Self *self, const hkpSimulationIsland::Self *a2);
  int postSimulationCallback(hkpContactPointViewer::Self *self, hkpWorld::Self *a2);
} // namespace hkpContactPointViewer
namespace hkpConvexRadiusViewer {
  extern uintptr_t m_tag;
  int getProcessTag();
  int inactiveEntityMovedCallback(hkpConvexRadiusViewer::Self *self, hkpEntity::Self *a2);
  int postSimulationCallback(hkpConvexRadiusViewer::Self *self, hkpWorld::Self *a2);
  int registerViewer();
  int Construct(uint32_t *a1, uint32_t *a2);
  uint32_t * create(uint32_t *a1);
  hkpWorld::Self * addWorld(hkpConvexRadiusViewer::Self *self, hkpWorld::Self *a2);
  int init(hkpConvexRadiusViewer::Self *self);
  hkpWorld::Self * worldAddedCallback(hkpConvexRadiusViewer::Self *self, hkpWorld::Self *a2);
  int removeAllGeometries(hkpConvexRadiusViewer::Self *self, int a2);
  int findWorld(hkpConvexRadiusViewer::Self *self, const hkpWorld::Self *a2);
  int entityRemovedCallback(hkpConvexRadiusViewer::Self *self, hkpEntity::Self *a2);
  int entityAddedCallback(hkpConvexRadiusViewer::Self *self, const hkpWorld::Self **a2, int a3, int a4, int a5);
  int removeWorld(hkpConvexRadiusViewer::Self *self, int a2);
  void Destroy(hkpConvexRadiusViewer::Self *self);
  void Destroy_ea184cad0(hkpConvexRadiusViewer::Self *self);
  int worldRemovedCallback(hkpConvexRadiusViewer::Self *self, hkpWorld::Self *a2);
  int setMinimumVisibleRadius(hkpConvexRadiusViewer::Self *self, float a2);
} // namespace hkpConvexRadiusViewer
namespace hkpDeformableFixedConstraintDrawer {
  int drawConstraint(hkpDeformableFixedConstraintDrawer::Self *self, const hkpDeformableFixedConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpDeformableFixedConstraintDrawer
namespace hkpDisplayBindingData {
  namespace PhysicsSystem {
    void Destroy(hkpDisplayBindingData::PhysicsSystem::Self *self);
    void Destroy_ea18232a0(hkpDisplayBindingData::PhysicsSystem::Self *self);
    void * staticClass();
  } // namespace PhysicsSystem
  namespace RigidBody {
    void Destroy(hkpDisplayBindingData::RigidBody::Self *self);
    void Destroy_ea1823080(hkpDisplayBindingData::RigidBody::Self *self);
    void * staticClass();
  } // namespace RigidBody
  void Destroy(hkpDisplayBindingData::Self *self);
  void Destroy_ea1822ec0(hkpDisplayBindingData::Self *self);
  void * staticClass();
} // namespace hkpDisplayBindingData
namespace hkpFixedConstraintDrawer {
  int drawConstraint(hkpFixedConstraintDrawer::Self *self, const hkpFixedConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpFixedConstraintDrawer
namespace hkpHingeDrawer {
  int drawConstraint(hkpHingeDrawer::Self *self, const hkpHingeConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpHingeDrawer
namespace hkpInactiveContactPointViewer {
  extern uintptr_t s_tag;
  int getProcessTag();
  char * getIslands(hkpInactiveContactPointViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpInactiveContactPointViewer::Self *self);
  void Destroy_ea183ac20(hkpInactiveContactPointViewer::Self *self);
  int registerViewer();
  uint32_t * create(int a1);
} // namespace hkpInactiveContactPointViewer
namespace hkpInconsistentWindingViewer {
  extern uintptr_t m_tag;
  int getProcessTag();
  int init(hkpInconsistentWindingViewer::Self *self);
  hkpWorld::Self * worldAddedCallback(hkpInconsistentWindingViewer::Self *self, hkpWorld::Self *a2);
  uint32_t * worldRemovedCallback(hkpInconsistentWindingViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpInconsistentWindingViewer::Self *self);
  void Destroy_ea18396c0(hkpInconsistentWindingViewer::Self *self);
  int entityAddedCallback(hkpInconsistentWindingViewer::Self *self, hkpEntity::Self *a2);
  int postSimulationCallback(hkpInconsistentWindingViewer::Self *self, hkpWorld::Self *a2);
  int registerViewer();
  uint32_t * create(int a1);
} // namespace hkpInconsistentWindingViewer
namespace hkpMidphaseViewer {
  extern uintptr_t m_tag;
  int getProcessTag();
  int worldAddedCallback(hkpMidphaseViewer::Self *self, hkpWorld::Self *a2);
  hkpWorld::Self * worldRemovedCallback(hkpMidphaseViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpMidphaseViewer::Self *self);
  void Destroy_ea18411b0(hkpMidphaseViewer::Self *self);
  int postSimulationCallback(hkpMidphaseViewer::Self *self, hkpWorld::Self *a2);
  int registerViewer();
  int Construct(uint32_t *a1, int a2);
  uint32_t * create(int a1);
} // namespace hkpMidphaseViewer
namespace hkpMousePickingViewer {
  extern uintptr_t m_tag;
  int getProcessTag();
  int * getConsumableCommands(hkpMousePickingViewer::Self *self, uint8_t **a2, int *a3);
  int registerViewer();
  uint32_t * create(int a1);
  hkpMousePickingViewer::Self * pickObject(hkpMousePickingViewer::Self *self, uint64_t a2, const hkVector4f::Self *a3, hkVector4f::Self *a4);
  int dragObject(hkpMousePickingViewer::Self *self, const hkVector4f::Self *a2);
  hkpWorld::Self * releaseObject(hkpMousePickingViewer::Self *self);
  hkpWorld::Self * worldRemovedCallback(hkpMousePickingViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpMousePickingViewer::Self *self);
  void Destroy_ea1846620(hkpMousePickingViewer::Self *self);
  hkpWorld::Self * consumeCommand(hkDisplaySerializeIStream::Self **self, uint8_t a2);
} // namespace hkpMousePickingViewer
namespace hkpPhantomDisplayViewer {
  extern uintptr_t m_tag;
  int getProcessTag();
  int phantomRemovedCallback(hkpPhantomDisplayViewer::Self *self, hkpPhantom::Self *a2);
  int postSimulationCallback(hkpPhantomDisplayViewer::Self *self, hkpWorld::Self *a2);
  int registerViewer();
  uint32_t * create(uint32_t *a1);
  int removeWorld(hkpPhantomDisplayViewer::Self *self, hkpWorld::Self *a2);
  int worldRemovedCallback(hkpPhantomDisplayViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpPhantomDisplayViewer::Self *self);
  void Destroy_ea184ae00(hkpPhantomDisplayViewer::Self *self);
  int addWorld(hkpPhantomDisplayViewer::Self *self, hkpWorld::Self *a2);
  int init(hkpPhantomDisplayViewer::Self *self);
  int worldAddedCallback(hkpPhantomDisplayViewer::Self *self, hkpWorld::Self *a2);
  char phantomAddedCallback(hkpPhantomDisplayViewer::Self *self, hkpPhantomDisplayViewer::Self **a2);
} // namespace hkpPhantomDisplayViewer
namespace hkpPhysicsContext {
  const char * getType();
  hkVisualDebugger::Self * actionAddedCallback(hkpPhysicsContext::Self *self, hkpAction::Self *a2);
  hkVisualDebugger::Self * entityAddedCallback(hkpPhysicsContext::Self *self, hkpEntity::Self *a2);
  hkVisualDebugger::Self * phantomAddedCallback(hkpPhysicsContext::Self *self, hkpPhantom::Self *a2);
  int entityRemovedCallback(hkpPhysicsContext::Self *self, hkpEntity::Self *a2);
  int phantomRemovedCallback(hkpPhysicsContext::Self *self, hkpPhantom::Self *a2);
  int actionRemovedCallback(hkpPhysicsContext::Self *self, hkpAction::Self *a2);
  void constraintRemovedCallback(hkVisualDebugger::Self **self, hkpConstraintInstance::Self *a2);
  int constraintAddedCallback(hkpPhysicsContext::Self *self, hkpConstraintInstance::Self *a2);
  int registerAllPhysicsProcesses();
  void Construct(hkpPhysicsContext::Self *self);
  void addForInspection(hkpPhysicsContext::Self *self, hkpWorld::Self *a2);
  void addWorld(hkpPhysicsContext::Self *self, hkpWorld::Self *a2);
  int removeFromInspection(hkpPhysicsContext::Self *self, hkpWorld::Self *a2);
  void removeWorld(hkpPhysicsContext::Self *self, hkpWorld::Self *a2);
  void worldDeletedCallback(hkpPhysicsContext::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpPhysicsContext::Self *self);
  void Destroy_ea182d6d0(hkpPhysicsContext::Self *self);
  void setOwner(hkpPhysicsContext::Self *self, hkVisualDebugger::Self *a2);
  int findWorld(hkpPhysicsContext::Self *self, hkpWorld::Self *a2);
  void addWorldAddedListener(hkpPhysicsContext::Self *self, hkpPhysicsContextWorldListener::Self *a2);
  void removeWorldAddedListener(hkpPhysicsContext::Self *self, hkpPhysicsContextWorldListener::Self *a2);
} // namespace hkpPhysicsContext
namespace hkpPointToPathDrawer {
  int drawConstraint(hkpPointToPathDrawer::Self *self, const hkpPointToPathConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpPointToPathDrawer
namespace hkpPointToPlaneDrawer {
  int drawConstraint(hkpPointToPlaneDrawer::Self *self, const hkpPointToPlaneConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpPointToPlaneDrawer
namespace hkpPrimitiveDrawer {
  void Construct(hkpPrimitiveDrawer::Self *self);
  hkpPrimitiveDrawer::Self * setDisplayHandler(hkpPrimitiveDrawer::Self *self, hkDebugDisplayHandler::Self *a2);
  int displayArrow(hkpPrimitiveDrawer::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, unsigned int a5, float a6, int a7, int a8);
  int drawSemiCircle(int a1, int a2, int a3, int a4, hkpPrimitiveDrawer::Self *self, const hkVector4f::Self *a6, hkVector4f::Self *a7, hkVector4f::Self *a8, float a9, float a10, float a11, int a12);
  int displayOrientedPoint(hkpPrimitiveDrawer::Self *self, const hkVector4f::Self *a2, const hkRotationf::Self *a3, float a4, unsigned int a5, int a6, int a7);
  hkMemoryAllocator::Self * displayCone(hkpPrimitiveDrawer::Self *self, float a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, int a6, unsigned int a7, float a8, int a9, int a10);
} // namespace hkpPrimitiveDrawer
namespace hkpPrismaticDrawer {
  int drawConstraint(hkpPrismaticDrawer::Self *self, const hkpPrismaticConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpPrismaticDrawer
namespace hkpPulleyDrawer {
  int drawConstraint(hkpPulleyDrawer::Self *self, const hkpPulleyConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpPulleyDrawer
namespace hkpRackAndPinionDrawer {
  int drawConstraint(hkpRackAndPinionDrawer::Self *self, const hkpRackAndPinionConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpRackAndPinionDrawer
namespace hkpRagdollDrawer {
  int drawConstraint(hkpRagdollDrawer::Self *self, const hkpRagdollConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, void *a7);
} // namespace hkpRagdollDrawer
namespace hkpRagdollLimitsDrawer {
  int drawConstraint(hkpRagdollLimitsDrawer::Self *self, const hkpRagdollLimitsData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, void *a7);
} // namespace hkpRagdollLimitsDrawer
namespace hkpRigidBodyCentreOfMassViewer {
  extern uintptr_t m_scale;
  extern uintptr_t m_tag;
  int getProcessTag();
  void entityRemovedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpEntity::Self *a2);
  int entityAddedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpEntity::Self *a2);
  int postSimulationCallback(hkpRigidBodyCentreOfMassViewer::Self *self);
  int registerViewer();
  uint32_t * create(uint32_t *a1);
  hkpWorld::Self * removeWorld(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2);
  hkpWorld::Self * worldRemovedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpRigidBodyCentreOfMassViewer::Self *self);
  void Destroy_ea184dab0(hkpRigidBodyCentreOfMassViewer::Self *self);
  hkpWorld::Self * addWorld(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2);
  int init(hkpRigidBodyCentreOfMassViewer::Self *self);
  hkpWorld::Self * worldAddedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2);
} // namespace hkpRigidBodyCentreOfMassViewer
namespace hkpRigidBodyInertiaViewer {
  extern uintptr_t m_tag;
  int getProcessTag();
  void entityRemovedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpEntity::Self *a2);
  int entityAddedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpEntity::Self *a2);
  int postSimulationCallback(hkpRigidBodyInertiaViewer::Self *self);
  int registerViewer();
  uint32_t * create(int a1);
  hkpWorld::Self * removeWorld(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2);
  hkpWorld::Self * worldRemovedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpRigidBodyInertiaViewer::Self *self);
  void Destroy_ea1842950(hkpRigidBodyInertiaViewer::Self *self);
  hkpWorld::Self * addWorld(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2);
  hkpWorld::Self * init(hkpRigidBodyInertiaViewer::Self *self);
  hkpWorld::Self * worldAddedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2);
} // namespace hkpRigidBodyInertiaViewer
namespace hkpRigidBodyLocalFrameViewer {
  extern uintptr_t m_scale;
  extern uintptr_t m_tag;
  int getProcessTag();
  int init(hkpRigidBodyLocalFrameViewer::Self *self);
  hkpWorld::Self * worldRemovedCallback(hkpRigidBodyLocalFrameViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpRigidBodyLocalFrameViewer::Self *self);
  int worldAddedCallback(hkpRigidBodyLocalFrameViewer::Self *self, hkpWorld::Self *a2);
  void Destroy_ea1834780(hkpRigidBodyLocalFrameViewer::Self *self);
  int postSimulationCallback(hkpRigidBodyLocalFrameViewer::Self *self, hkpWorld::Self *a2);
  int registerViewer();
  uint32_t * create(int a1);
} // namespace hkpRigidBodyLocalFrameViewer
namespace hkpSerializedDisplayMarker {
  void Destroy(hkpSerializedDisplayMarker::Self *self);
  void Destroy_ea1828760(hkpSerializedDisplayMarker::Self *self);
  void * staticClass();
} // namespace hkpSerializedDisplayMarker
namespace hkpSerializedDisplayMarkerList {
  void Destroy(hkpSerializedDisplayMarkerList::Self *self);
  void Destroy_ea18390e0(hkpSerializedDisplayMarkerList::Self *self);
  void * staticClass();
} // namespace hkpSerializedDisplayMarkerList
namespace hkpSerializedDisplayRbTransforms {
  namespace DisplayTransformPair {
    void * staticClass();
  } // namespace DisplayTransformPair
  void * staticClass();
  void Destroy(hkpSerializedDisplayRbTransforms::Self *self);
  void Destroy_ea1831330(hkpSerializedDisplayRbTransforms::Self *self);
} // namespace hkpSerializedDisplayRbTransforms
namespace hkpShapeDisplayBuilder {
  namespace hkpShapeDisplayBuilderEnvironment { /* Self already defined */ }
  void Destroy(hkpShapeDisplayBuilder::Self *self);
  void Destroy_ea181b690(hkpShapeDisplayBuilder::Self *self);
  uint32_t * getInitialContinueData();
  void Construct(hkpShapeDisplayBuilder::Self *self, const hkpShapeDisplayBuilder::hkpShapeDisplayBuilderEnvironment::Self *a2);
  int buildShapeDisplay_Sphere(int a1, int a2, uint32_t *a3, int a4, float *a5);
  int buildShapeDisplay_MultiSphere(int a1, int a2, int a3, uint32_t *a4);
  int buildShapeDisplay_Box(int a1, __m128 *a2, uint32_t *a3, int a4, __m128 *a5);
  int buildShapeDisplay_ConvexVertices(int a1, int *a2, int a3, int a4, int a5);
  int buildShapeDisplay_ConvexPiece(int a1, uint32_t *a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4);
  uint8_t * buildShapeDisplay_UserShapes(uint8_t *a1, int a2, int a3, int a4, int a5);
  char * buildPartialShapeDisplay_MultiSphere(char *a1, int a2, int a3, int a4, int a5, int *a6, int a7, hkMemoryAllocator::Self *a8);
  int getCurrentRawGeometry(int a1, uint32_t *a2);
  void buildShapeDisplayTriangleSubPartsCompress(int a1, int a2, hkTransformf::Self *a3, uint32_t *a4);
  uint32_t * buildShapeDisplayTriangleSubPartsStorage(int a1, int a2, hkTransformf::Self *a3, uint32_t *a4);
  int buildShapeDisplay_SampledHeightField(int a1, float *a2, hkTransformf::Self *a3, uint32_t *a4);
  int buildShapeDisplay_MultiRay(int a1, int a2, hkTransformf::Self *a3, uint32_t *a4);
  int buildShapeDisplay_Triangle(int a1, float *a2, hkTransformf::Self *a3, uint32_t *a4, int *a5);
  char * buildPartialShapeDisplay_MultiRay(char *a1, int a2, int a3, hkTransformf::Self *a4, int a5, int *a6, int a7, uint32_t *a8);
  uint8_t * buildPartialShapeDisplay_SampledHeightField(uint8_t *a1, int a2, float *a3, hkTransformf::Self *a4, int a5, int *a6, int a7, uint32_t *a8);
  int buildShapeDisplay_BvCompressedMeshShape(int a1, hkpBvCompressedMeshShape::Self *a2, hkTransformf::Self *a3, uint32_t *a4, uint32_t *a5);
  int buildShapeDisplay_CompressedMeshShape(int a1, hkpCompressedMeshShapeBuilder::Self *a2, hkTransformf::Self *a3, uint32_t *a4);
  int buildShapeDisplay_Plane(int a1, unsigned int *a2, hkTransformf::Self *a3, uint32_t *a4);
  uint8_t * buildPartialShapeDisplay(uint8_t *a1, int a2, float *a3, hkTransformf::Self *a4, int a5, int *a6, int a7, hkMemoryAllocator::Self *a8, __m128 *a9);
  uint8_t * buildPartialShapeDisplay_ShapeContainer(uint8_t *a1, int a2, int a3, hkTransformf::Self *a4, int a5, int *a6, uint32_t *a7, hkMemoryAllocator::Self *a8, __m128 *a9);
  hkpShapeDisplayBuilder::Self * resetCurrentRawGeometry(hkpShapeDisplayBuilder::Self *self);
  uint8_t * buildPartialDisplayGeometries(uint8_t *a1, hkpShapeDisplayBuilder::Self *a2, float *a3, int *a4, int a5, hkMemoryAllocator::Self *a6);
  int buildShapeDisplay_ShapeUnregistered(int a1, int a2, int a3, int a4, int a5, hkMemoryAllocator::Self *a6, int a7, int a8, int a9, int a10, int a11, float a12, float a13, float a14, float a15, float a16, float a17, float a18, float a19, float a20, float a21, float a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35);
  uint8_t * buildShapeDisplay(int a1, int a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4, __m128 *a5);
  uint8_t * buildDisplayGeometries(hkpShapeDisplayBuilder::Self *a1, int a2, hkMemoryAllocator::Self *a3);
  int addObjectToDebugDisplay(hkpShapeDisplayBuilder::Self *self, const hkpShape::Self *a2, hkTransformf::Self *a3);
  uint8_t * buildDisplayGeometries_ea1821bd0(hkpShapeDisplayBuilder::Self *a1, int a2, hkMemoryAllocator::Self *a3);
  int buildShapeDisplayShapeSubParts(int a1, int a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4);
  int buildShapeDisplay_ExtendedMeshShape(int a1, int a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4);
  int buildShapeDisplay_ListShape(int a1, uint32_t *a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4);
  int buildShapeDisplay_StaticCompound(int a1, int a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4, float *a5);
} // namespace hkpShapeDisplayBuilder
namespace hkpShapeDisplayViewer {
  extern uintptr_t s_tagShapeViewer;
  extern uintptr_t s_tagTriggerVolumeViewer;
  int getProcessTag(hkpShapeDisplayViewer::Self *self);
  int entityShapeSetCallback(hkpShapeDisplayViewer::Self *self, hkpEntity::Self *a2);
  int synchronizeTransforms(hkpShapeDisplayViewer::Self *self, hkpWorld::Self *a2);
  hkpShapeDisplayViewer::Self * isTriggerVolume(hkpShapeDisplayViewer::Self *self, hkpEntity::Self *a2);
  hkpShapeDisplayViewer::Self * isShape(hkpShapeDisplayViewer::Self *self, hkpEntity::Self *a2);
  int postSimulationCallback(hkpShapeDisplayViewer::Self *self, hkpWorld::Self *a2);
  int inactiveEntityMovedCallback(hkpShapeDisplayViewer::Self *self, hkpEntity::Self *a2);
  int synchronizeTransforms(hkpShapeDisplayViewer::Self *self, hkDebugDisplayHandler::Self *a2, hkpWorld::Self *a3);
  int registerViewer();
  int Construct(int a1, uint32_t *a2, int a3, int a4);
  int createShapeViewer(uint32_t *a1);
  int createTriggerVolumeViewer(uint32_t *a1);
  hkpWorld::Self * addWorld(hkpShapeDisplayViewer::Self *self, hkpWorld::Self *a2);
  int init(hkpShapeDisplayViewer::Self *self);
  hkpWorld::Self * worldAddedCallback(hkpShapeDisplayViewer::Self *self, hkpWorld::Self *a2);
  int setInstancingEnabled(hkpShapeDisplayViewer::Self *self, int a2);
  int setAutoColorMode(hkpShapeDisplayViewer::Self *self, int a2);
  int setDisplayBodyCachingEnabled(hkpShapeDisplayViewer::Self *self, int a2);
  int setDisplayBodyCreateEnabled(hkpShapeDisplayViewer::Self *self, int a2);
  int setAutoGeometryCreation(hkpShapeDisplayViewer::Self *self, int a2);
  int clearCache(hkpShapeDisplayViewer::Self *self);
  int removeAllGeometries(hkpShapeDisplayViewer::Self *self, int a2);
  int findWorld(hkpShapeDisplayViewer::Self *self, const hkpWorld::Self *a2);
  int entityRemovedCallback(hkpShapeDisplayViewer::Self *self, hkpEntity::Self *a2);
  int entityAddedCallback(hkpShapeDisplayViewer::Self *self, hkpEntity::Self *a2, unsigned int a3, uint64_t *a4, int a5);
  int removeWorld(hkpShapeDisplayViewer::Self *self, int a2);
  void Destroy(hkpShapeDisplayViewer::Self *self);
  void Destroy_ea183fe80(hkpShapeDisplayViewer::Self *self);
  int worldRemovedCallback(hkpShapeDisplayViewer::Self *self, hkpWorld::Self *a2);
} // namespace hkpShapeDisplayViewer
namespace hkpSimulationIslandViewer {
  extern uintptr_t m_tag;
  int getProcessTag();
  int worldAddedCallback(hkpSimulationIslandViewer::Self *self, hkpWorld::Self *a2);
  hkpWorld::Self * worldRemovedCallback(hkpSimulationIslandViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpSimulationIslandViewer::Self *self);
  void Destroy_ea1837870(hkpSimulationIslandViewer::Self *self);
  int postSimulationCallback(hkpSimulationIslandViewer::Self *self, hkpWorld::Self *a2);
  int registerViewer();
  int Construct(int a1, int a2);
  int create(int a1);
} // namespace hkpSimulationIslandViewer
namespace hkpSingleBodyConstraintViewer {
  extern uintptr_t m_tag;
  int getProcessTag();
  int entityDeletedCallback(hkpSingleBodyConstraintViewer::Self *self, hkpEntity::Self *a2);
  int * getConsumableCommands(hkpSingleBodyConstraintViewer::Self *self, uint8_t **a2, int *a3);
  void postSimulationCallback(hkpSingleBodyConstraintViewer::Self *self);
  int registerViewer();
  int Construct(uint32_t *a1, uint32_t *a2);
  uint32_t * create(uint32_t *a1);
  int releaseObject(hkpSingleBodyConstraintViewer::Self *self);
  hkpSingleBodyConstraintViewer::Self * worldRemovedCallback(hkpSingleBodyConstraintViewer::Self *self, hkpWorld::Self *a2);
  hkpSingleBodyConstraintViewer::Self * entityRemovedCallback(hkpSingleBodyConstraintViewer::Self *self, hkpEntity::Self *a2);
  void Destroy(hkpSingleBodyConstraintViewer::Self *self);
  void Destroy_ea184b9d0(hkpSingleBodyConstraintViewer::Self *self);
  hkpSingleBodyConstraintViewer::Self * pickObject(hkpSingleBodyConstraintViewer::Self *self, uint64_t a2, const hkVector4f::Self *a3);
  hkpSingleBodyConstraintViewer::Self * consumeCommand(hkDisplaySerializeIStream::Self **self, uint8_t a2);
} // namespace hkpSingleBodyConstraintViewer
namespace hkpStiffSpringDrawer {
  int drawConstraint(hkpStiffSpringDrawer::Self *self, const hkpStiffSpringConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpStiffSpringDrawer
namespace hkpSweptTransformDisplayViewer {
  extern uintptr_t m_tag;
  int getProcessTag();
  int inactiveEntityMovedCallback(hkpSweptTransformDisplayViewer::Self *self, hkpEntity::Self *a2);
  int postSimulationCallback(hkpSweptTransformDisplayViewer::Self *self, hkpWorld::Self *a2);
  int registerViewer();
  void Construct(uint32_t *a1, int a2);
  uint32_t * create(int a1);
  hkpWorld::Self * addWorld(hkpSweptTransformDisplayViewer::Self *self, hkpWorld::Self *a2);
  int init(hkpSweptTransformDisplayViewer::Self *self);
  hkpWorld::Self * worldAddedCallback(hkpSweptTransformDisplayViewer::Self *self, hkpWorld::Self *a2);
  int removeAllGeometries(hkpSweptTransformDisplayViewer::Self *self, int a2);
  int findWorld(hkpSweptTransformDisplayViewer::Self *self, const hkpWorld::Self *a2);
  void entityRemovedCallback(hkpSweptTransformDisplayViewer::Self *self, const hkpWorld::Self **a2);
  int removeWorld(hkpSweptTransformDisplayViewer::Self *self, int a2);
  void Destroy(hkpSweptTransformDisplayViewer::Self *self);
  void Destroy_ea183cca0(hkpSweptTransformDisplayViewer::Self *self);
  int worldRemovedCallback(hkpSweptTransformDisplayViewer::Self *self, hkpWorld::Self *a2);
  int entityAddedCallback(hkpSweptTransformDisplayViewer::Self *self, const hkpWorld::Self **a2, float *a3, char *a4, int a5);
} // namespace hkpSweptTransformDisplayViewer
namespace hkpToiContactPointViewer {
  extern uintptr_t s_tag;
  int getProcessTag();
  int init(hkpToiContactPointViewer::Self *self);
  int worldAddedCallback(hkpToiContactPointViewer::Self *self, hkpWorld::Self *a2);
  uint32_t * worldRemovedCallback(hkpToiContactPointViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpToiContactPointViewer::Self *self);
  void Destroy_ea18388c0(hkpToiContactPointViewer::Self *self);
  uint32_t * contactPointCallback(uint32_t *a1, int a2);
  int registerViewer();
  uint32_t * create(int a1);
} // namespace hkpToiContactPointViewer
namespace hkpToiCountViewer {
  extern uintptr_t s_tag;
  int getProcessTag();
  int init(hkpToiCountViewer::Self *self);
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * entityRemovedCallback(hkpToiCountViewer::Self *self, hkpEntity::Self *a2);
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * entityDeletedCallback(hkpToiCountViewer::Self *self, hkpEntity::Self *a2);
  int worldAddedCallback(hkpToiCountViewer::Self *self, hkpWorld::Self *a2);
  hkpWorld::Self * worldRemovedCallback(hkpToiCountViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpToiCountViewer::Self *self);
  int contactPointCallback(int a1, int a2);
  void Destroy_ea1835540(hkpToiCountViewer::Self *self);
  uint32_t * create(int a1);
  int registerViewer();
  int reset(hkpToiCountViewer::Self *self);
  int getDisplayPositionFromGravityVector(hkpToiCountViewer::Self *self);
  int displayTextAtBody(int a1, int a2, int a3, int a4, int a5, int a6, int a7, char a8);
  signed int displayCountForBody(int *a1, unsigned int a2, int a3);
  signed int postSimulationCallback(hkpToiCountViewer::Self *self, hkpWorld::Self *a2);
} // namespace hkpToiCountViewer
namespace hkpUserShapeDisplayBuilder {
  void Destroy(hkpUserShapeDisplayBuilder::Self *self);
  void Destroy_ea181b820(hkpUserShapeDisplayBuilder::Self *self);
  void registerUserShapeDisplayBuilder(uint32_t *a1, int a2, int a3);
} // namespace hkpUserShapeDisplayBuilder
namespace hkpVehicleViewer {
  extern uintptr_t m_tag[64];
  extern uintptr_t s_numWheelSegments;
  int getProcessTag();
  int init(hkpVehicleViewer::Self *self);
  hkpWorld::Self * worldRemovedCallback(hkpVehicleViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpVehicleViewer::Self *self);
  hkpVehicleViewer::Self * actionAddedCallback(hkpVehicleViewer::Self *self, hkpAction::Self *a2);
  int worldAddedCallback(hkpVehicleViewer::Self *self, hkpWorld::Self *a2);
  void Destroy_ea18475d0(hkpVehicleViewer::Self *self);
  int postSimulationCallback(hkpVehicleViewer::Self *self);
  void actionRemovedCallback(hkpVehicleViewer::Self *self, hkpAction::Self *a2);
  int registerViewer();
  uint32_t * create(uint32_t *a1);
} // namespace hkpVehicleViewer
namespace hkpWeldingViewer {
  extern uintptr_t m_tag;
  int thunk_postSimulationCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2);
  int getProcessTag();
  int worldAddedCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2);
  hkpWorld::Self * worldRemovedCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2);
  void Destroy(hkpWeldingViewer::Self *self);
  void Destroy_ea1842d80(hkpWeldingViewer::Self *self);
  int postSimulationCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2);
  int registerViewer();
  int Construct(uint32_t *a1, int a2);
  uint32_t * create(int a1);
} // namespace hkpWeldingViewer
namespace hkpWheelDrawer {
  int drawConstraint(hkpWheelDrawer::Self *self, const hkpWheelConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpWheelDrawer
namespace hkpWorldSnapshotViewer {
  extern uintptr_t s_tags[64];
  int getProcessTag(hkpWorldSnapshotViewer::Self *self);
  int init(hkpWorldSnapshotViewer::Self *self);
  void Destroy(hkpWorldSnapshotViewer::Self *self);
  void Destroy_ea1830a60(hkpWorldSnapshotViewer::Self *self);
  int step(hkpWorldSnapshotViewer::Self *self);
  int registerViewer();
  int Construct(uint32_t *a1, int a2, int a3);
  uint32_t * createBinaryTagfile(int a1);
  uint32_t * createXmlTagfile(int a1);
} // namespace hkpWorldSnapshotViewer
namespace hkpWorldViewerBase {
  int * getConsumableCommands(hkpWorldViewerBase::Self *self, uint8_t **a2, int *a3);
  void consumeCommand();
  void step();
  void worldRemovedCallback();
  void worldAddedCallback();
  void Destroy(hkpWorldViewerBase::Self *self);
  void Destroy_ea18469e0(hkpWorldViewerBase::Self *self);
  hkpPhysicsContext::Self * Construct(int a1, uint32_t *a2);
} // namespace hkpWorldViewerBase
void hkBsdNetworkInit();
void hkBsdNetworkQuit();
hkBsdSocket::Self * sub_1588450();
namespace hkpActiveContactPointViewer {
  void (**hkpActiveContactPointViewer(uint32_t *a1, int a2))(::hkpActiveContactPointViewer::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**hkpActiveContactPointViewer(A1 a1, A2 a2))(::hkpActiveContactPointViewer::Self *) { return hkpActiveContactPointViewer(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
} // namespace hkpActiveContactPointViewer
namespace hkpInactiveContactPointViewer {
  void (**hkpInactiveContactPointViewer(uint32_t *a1, int a2))(::hkpInactiveContactPointViewer::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**hkpInactiveContactPointViewer(A1 a1, A2 a2))(::hkpInactiveContactPointViewer::Self *) { return hkpInactiveContactPointViewer(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
} // namespace hkpInactiveContactPointViewer
namespace hkpInconsistentWindingViewer {
  void (**hkpInconsistentWindingViewer(uint32_t *a1, int a2))(::hkpInconsistentWindingViewer::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**hkpInconsistentWindingViewer(A1 a1, A2 a2))(::hkpInconsistentWindingViewer::Self *) { return hkpInconsistentWindingViewer(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
} // namespace hkpInconsistentWindingViewer
namespace hkpMousePickingViewer {
  void (**hkpMousePickingViewer(uint32_t *a1, int a2))(::hkpMousePickingViewer::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**hkpMousePickingViewer(A1 a1, A2 a2))(::hkpMousePickingViewer::Self *) { return hkpMousePickingViewer(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
} // namespace hkpMousePickingViewer
namespace hkpPhantomDisplayViewer {
  void (**hkpPhantomDisplayViewer(uint32_t *a1, uint32_t *a2))(::hkpPhantomDisplayViewer::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value), int>::type = 0> inline void (**hkpPhantomDisplayViewer(A1 a1, A2 a2))(::hkpPhantomDisplayViewer::Self *) { return hkpPhantomDisplayViewer(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
} // namespace hkpPhantomDisplayViewer
namespace hkpRigidBodyCentreOfMassViewer {
  void (**hkpRigidBodyCentreOfMassViewer(uint32_t *a1, uint32_t *a2))(::hkpRigidBodyCentreOfMassViewer::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value), int>::type = 0> inline void (**hkpRigidBodyCentreOfMassViewer(A1 a1, A2 a2))(::hkpRigidBodyCentreOfMassViewer::Self *) { return hkpRigidBodyCentreOfMassViewer(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
} // namespace hkpRigidBodyCentreOfMassViewer
namespace hkpRigidBodyInertiaViewer {
  void (**hkpRigidBodyInertiaViewer(uint32_t *a1, int a2))(::hkpRigidBodyInertiaViewer::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**hkpRigidBodyInertiaViewer(A1 a1, A2 a2))(::hkpRigidBodyInertiaViewer::Self *) { return hkpRigidBodyInertiaViewer(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
} // namespace hkpRigidBodyInertiaViewer
namespace hkpRigidBodyLocalFrameViewer {
  void (**hkpRigidBodyLocalFrameViewer(uint32_t *a1, int a2))(::hkpRigidBodyLocalFrameViewer::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**hkpRigidBodyLocalFrameViewer(A1 a1, A2 a2))(::hkpRigidBodyLocalFrameViewer::Self *) { return hkpRigidBodyLocalFrameViewer(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
} // namespace hkpRigidBodyLocalFrameViewer
namespace hkpToiContactPointViewer {
  int (**hkpToiContactPointViewer(uint32_t *a1, int a2))(int);
} // namespace hkpToiContactPointViewer
namespace hkpToiCountViewer {
  void (**hkpToiCountViewer(uint32_t *a1, int a2))(::hkpToiCountViewer::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**hkpToiCountViewer(A1 a1, A2 a2))(::hkpToiCountViewer::Self *) { return hkpToiCountViewer(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
} // namespace hkpToiCountViewer
namespace hkpVehicleViewer {
  void (**hkpVehicleViewer(uint32_t *a1, uint32_t *a2))(::hkpVehicleViewer::Self *);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value), int>::type = 0> inline void (**hkpVehicleViewer(A1 a1, A2 a2))(::hkpVehicleViewer::Self *) { return hkpVehicleViewer(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
} // namespace hkpVehicleViewer
namespace hkDebugDisplay {
  /* Self already defined */
  template <typename A1, typename A2, typename A3, typename A4> inline void displayLine(A1, A2, A3, A4) {}
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline void displayLine(A1, A2, A3, A4, A5) {}
}
namespace hkDisplaySerializeIStream {
  template <typename A1> inline int readVectorArray(A1 a1) { return hkDisplaySerializeIStream::readVectorArray(g4_arg_cast<hkDisplaySerializeIStream::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, hkDisplaySerializeIStream::Self *>::value && std::is_same<A2, hkVector4f::Self *>::value), int>::type = 0> inline int readQuadVector4(A1 a1, A2 a2) { return hkDisplaySerializeIStream::readQuadVector4(g4_arg_cast<hkDisplaySerializeIStream::Self *>(a1), g4_arg_cast<hkVector4f::Self *>(a2)); }
  template <typename A1> inline int readQuadVector4(A1 a1) { return hkDisplaySerializeIStream::readQuadVector4(g4_arg_cast<hkDisplaySerializeIStream::Self *>(a1), g4_arg_cast<hkVector4f::Self *>(0)); }
}
namespace hkpToiContactPointViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpToiContactPointViewer::registerViewer(); }
}
namespace hkpToiCountViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpToiCountViewer::registerViewer(); }
  inline int getDisplayPositionFromGravityVector() { return hkpToiCountViewer::getDisplayPositionFromGravityVector(g4_arg_cast<hkpToiCountViewer::Self *>(0)); }
}
namespace hkpRigidBodyInertiaViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpRigidBodyInertiaViewer::registerViewer(); }
}
namespace hkpMousePickingViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpMousePickingViewer::registerViewer(); }
}
namespace hkpPhantomDisplayViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpPhantomDisplayViewer::registerViewer(); }
}
namespace hkpShapeDisplayViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpShapeDisplayViewer::registerViewer(); }
}
namespace hkpSimulationIslandViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpSimulationIslandViewer::registerViewer(); }
}
namespace hkpSweptTransformDisplayViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpSweptTransformDisplayViewer::registerViewer(); }
}
namespace hkpVehicleViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpVehicleViewer::registerViewer(); }
}
namespace hkpWorldSnapshotViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpWorldSnapshotViewer::registerViewer(); }
}
namespace hkpWeldingViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpWeldingViewer::registerViewer(); }
}
namespace hkpInconsistentWindingViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpInconsistentWindingViewer::registerViewer(); }
}
namespace hkpSingleBodyConstraintViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpSingleBodyConstraintViewer::registerViewer(); }
}
namespace hkpShapeDisplayBuilder {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, hkpShapeDisplayBuilder::Self *>::value && std::is_same<A2, int>::value && std::is_same<A3, hkMemoryAllocator::Self *>::value), int>::type = 0> inline uint8_t * buildDisplayGeometries(A1 a1, A2 a2, A3 a3) { return hkpShapeDisplayBuilder::buildDisplayGeometries(g4_arg_cast<hkpShapeDisplayBuilder::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkMemoryAllocator::Self *>(a3)); }
}
namespace hkDisplayCapsule {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkDisplayCapsule::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkDisplayCapsule::Destroy(g4_arg_cast<hkDisplayCapsule::Self *>(a1)); }
}
namespace hkMonitorStreamColorTable {
  template <typename A1, typename A2> inline void * staticClass(A1, A2) { return hkMonitorStreamColorTable::staticClass(); }
}
namespace hkProcess {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkProcess::Self *>::value)), int>::type = 0> inline bool isOk(A1 a1) { return hkProcess::isOk(g4_arg_cast<hkProcess::Self *>(a1)); }
}
namespace hkpConstraintViewer {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> inline uint32_t * create(A1 a1) { return hkpConstraintViewer::create(g4_arg_cast<int>(a1)); }
}
namespace hkpInconsistentWindingViewer {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpInconsistentWindingViewer::Self *>::value)), int>::type = 0> inline int init(A1 a1) { return hkpInconsistentWindingViewer::init(g4_arg_cast<hkpInconsistentWindingViewer::Self *>(a1)); }
}
namespace hkpMidphaseViewer {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpMidphaseViewer::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value)), int>::type = 0> inline int worldAddedCallback(A1 a1, A2 a2) { return hkpMidphaseViewer::worldAddedCallback(g4_arg_cast<hkpMidphaseViewer::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
}
namespace hkpMousePickingViewer {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8> inline hkpMousePickingViewer::Self * pickObject(A1 a1, A2 a2, A3 a3, A4 a4, A5, A6, A7, A8) { return hkpMousePickingViewer::pickObject(g4_arg_cast<hkpMousePickingViewer::Self *>(a1), g4_arg_cast<uint64_t>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<hkVector4f::Self *>(a4)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMousePickingViewer::Self *>::value)), int>::type = 0> inline hkpWorld::Self * releaseObject(A1 a1) { return hkpMousePickingViewer::releaseObject(g4_arg_cast<hkpMousePickingViewer::Self *>(a1)); }
}
namespace hkpPhysicsContext {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPhysicsContext::Self *>::value && g4_can_pass<A2, hkpPhantom::Self *>::value)), int>::type = 0> inline int phantomRemovedCallback(A1 a1, A2 a2) { return hkpPhysicsContext::phantomRemovedCallback(g4_arg_cast<hkpPhysicsContext::Self *>(a1), g4_arg_cast<hkpPhantom::Self *>(a2)); }
}
namespace hkpSingleBodyConstraintViewer {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpSingleBodyConstraintViewer::Self *>::value)), int>::type = 0> inline void Destroy_ea184b9d0(A1 a1) { hkpSingleBodyConstraintViewer::Destroy_ea184b9d0(g4_arg_cast<hkpSingleBodyConstraintViewer::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpSingleBodyConstraintViewer::Self *>::value && g4_can_pass<A2, uint64_t>::value && g4_can_pass<A3, const hkVector4f::Self *>::value)), int>::type = 0> inline hkpSingleBodyConstraintViewer::Self * pickObject(A1 a1, A2 a2, A3 a3) { return hkpSingleBodyConstraintViewer::pickObject(g4_arg_cast<hkpSingleBodyConstraintViewer::Self *>(a1), g4_arg_cast<uint64_t>(a2), g4_arg_cast<const hkVector4f::Self *>(a3)); }
}
namespace hkpWorldSnapshotViewer {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorldSnapshotViewer::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpWorldSnapshotViewer::Destroy(g4_arg_cast<hkpWorldSnapshotViewer::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorldSnapshotViewer::Self *>::value)), int>::type = 0> inline int getProcessTag(A1 a1) { return hkpWorldSnapshotViewer::getProcessTag(g4_arg_cast<hkpWorldSnapshotViewer::Self *>(a1)); }
}
namespace hkpWorldViewerBase {
  template <typename A1, typename A2> inline void worldAddedCallback(A1, A2) { hkpWorldViewerBase::worldAddedCallback(); }
}
namespace hkDisplayCone {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, hkDisplayCone::Self *>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, float>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, const hkVector4f::Self *>::value && g4_can_pass<A6, const hkVector4f::Self *>::value)), int>::type = 0> inline hkDisplayCone::Self * setParameters(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkDisplayCone::setParameters(g4_arg_cast<hkDisplayCone::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<float>(a3), g4_arg_cast<int>(a4), g4_arg_cast<const hkVector4f::Self *>(a5), g4_arg_cast<const hkVector4f::Self *>(a6)); }
}
namespace hkProcessFactory {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int registerProcess(A1 a1, A2 a2, A3 a3) { return hkProcessFactory::registerProcess(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkpConstraintDrawer {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintDrawer::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int drawBodyFrames(A1 a1, A2 a2, A3 a3) { return hkpConstraintDrawer::drawBodyFrames(g4_arg_cast<hkpConstraintDrawer::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintDrawer::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int drawPivots(A1 a1, A2 a2, A3 a3) { return hkpConstraintDrawer::drawPivots(g4_arg_cast<hkpConstraintDrawer::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintDrawer::Self *>::value && g4_can_pass<A2, const hkTransformf::Self *>::value && g4_can_pass<A3, const hkTransformf::Self *>::value)), int>::type = 0> inline hkpConstraintDrawer::Self * updateCommonParameters(A1 a1, A2 a2, A3 a3) { return hkpConstraintDrawer::updateCommonParameters(g4_arg_cast<hkpConstraintDrawer::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<const hkTransformf::Self *>(a3)); }
}
namespace hkpContactPointViewer {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return hkpContactPointViewer::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpContactPointViewer::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpContactPointViewer::Destroy(g4_arg_cast<hkpContactPointViewer::Self *>(a1)); }
}
namespace hkpPhysicsContext {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPhysicsContext::Self *>::value && g4_can_pass<A2, hkpPhysicsContextWorldListener::Self *>::value)), int>::type = 0> inline void removeWorldAddedListener(A1 a1, A2 a2) { hkpPhysicsContext::removeWorldAddedListener(g4_arg_cast<hkpPhysicsContext::Self *>(a1), g4_arg_cast<hkpPhysicsContextWorldListener::Self *>(a2)); }
}
namespace hkpPrimitiveDrawer {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, hkpPrimitiveDrawer::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkVector4f::Self *>::value && g4_can_pass<A4, const hkVector4f::Self *>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, float>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int displayArrow(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkpPrimitiveDrawer::displayArrow(g4_arg_cast<hkpPrimitiveDrawer::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<const hkVector4f::Self *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<float>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPrimitiveDrawer::Self *>::value && g4_can_pass<A2, hkDebugDisplayHandler::Self *>::value)), int>::type = 0> inline hkpPrimitiveDrawer::Self * setDisplayHandler(A1 a1, A2 a2) { return hkpPrimitiveDrawer::setDisplayHandler(g4_arg_cast<hkpPrimitiveDrawer::Self *>(a1), g4_arg_cast<hkDebugDisplayHandler::Self *>(a2)); }
}
namespace hkpWorldViewerBase {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline hkpPhysicsContext::Self * Construct(A1 a1, A2 a2) { return hkpWorldViewerBase::Construct(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorldViewerBase::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpWorldViewerBase::Destroy(g4_arg_cast<hkpWorldViewerBase::Self *>(a1)); }
}
namespace hkDisplayCone {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline hkDisplayCone::Self * setParameters(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkDisplayCone::setParameters(g4_arg_cast<hkDisplayCone::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<float>(a3), g4_arg_cast<int>(a4), g4_arg_cast<const hkVector4f::Self *>(a5), g4_arg_cast<const hkVector4f::Self *>(0)); }
}
namespace hkProcessContext {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkProcessContext::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkProcessContext::Destroy(g4_arg_cast<hkProcessContext::Self *>(a1)); }
}
namespace hkDebugDisplay {
  template <typename... Args> inline int displayLine(Args...) { return 0; }
  template <typename... Args> inline int displayArrow(Args... a) { return g4_recovered_call<int, 6>(&g4r_18dc090, a...); }
  template <typename... Args> inline int displayGeometry(Args...) { return 0; }
  template <typename... Args> inline int addGeometry(Args...) { return 0; }
}
namespace hkDisplayCone {
  template <typename A1> inline hkDisplayCone::Self * setParameters(A1 a1) { return hkDisplayCone::setParameters(g4_arg_cast<hkDisplayCone::Self *>(a1), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<int>(0), g4_arg_cast<const hkVector4f::Self *>(0), g4_arg_cast<const hkVector4f::Self *>(0)); }
}
namespace hkDisplaySerializeIStream {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkDisplaySerializeIStream::Self *>::value && g4_can_pass<A2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline int readVectorArray(A1 a1, A2 a2) { return hkDisplaySerializeIStream::readVectorArray(g4_arg_cast<hkDisplaySerializeIStream::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a2)); }
}
namespace hkpConstraintViewer {
  template <typename... Args> inline int draw(Args...) { return 0; }
}
namespace hkpShapeDisplayBuilder {
  template <typename... Args> inline int buildShapeDisplay_Cylinder(Args...) { return 0; }
  template <typename... Args> inline int buildShapeDisplay_Capsule(Args...) { return 0; }
  template <typename... Args> inline int buildShapeDisplay_ShapeContainer(Args...) { return 0; }
}
namespace hkpToiCountViewer {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpToiCountViewer::Self *>::value)), int>::type = 0> inline int getDisplayPositionFromGravityVector(A1 a1) { return hkpToiCountViewer::getDisplayPositionFromGravityVector(g4_arg_cast<hkpToiCountViewer::Self *>(a1)); }
}
namespace hkDebugDisplay {
  template <typename... Args> inline int display3dText(Args...) { return 0; }
  template <typename... Args> inline int displayTriangle(Args...) { return 0; }
}
namespace hkDebugDisplayHandler {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline float * displayStar(A1 a1, A2 a2, A3 a3, A4, A5, A6) { return hkDebugDisplayHandler::displayStar(g4_arg_cast<hkDebugDisplayHandler::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<float>(a3)); }
}
namespace hkDebugDisplayProcess {
  template <typename A1> inline int registerProcess(A1) { return hkDebugDisplayProcess::registerProcess(); }
}
namespace hkInspectProcess {
  template <typename A1> inline int registerProcess(A1) { return hkInspectProcess::registerProcess(); }
}
namespace hkMemorySnapshotProcess {
  template <typename A1> inline int registerProcess(A1) { return hkMemorySnapshotProcess::registerProcess(); }
}
namespace hkRemoteObjectProcess {
  template <typename A1> inline int registerProcess(A1) { return hkRemoteObjectProcess::registerProcess(); }
}
namespace hkStatisticsProcess {
  template <typename A1> inline int registerProcess(A1) { return hkStatisticsProcess::registerProcess(); }
}
namespace hkpActiveContactPointViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpActiveContactPointViewer::registerViewer(); }
}
namespace hkpBroadphaseViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpBroadphaseViewer::registerViewer(); }
}
namespace hkpConstraintViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpConstraintViewer::registerViewer(); }
}
namespace hkpConvexRadiusViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpConvexRadiusViewer::registerViewer(); }
}
namespace hkpInactiveContactPointViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpInactiveContactPointViewer::registerViewer(); }
}
namespace hkpMidphaseViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpMidphaseViewer::registerViewer(); }
}
namespace hkpRigidBodyCentreOfMassViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpRigidBodyCentreOfMassViewer::registerViewer(); }
}
namespace hkpRigidBodyLocalFrameViewer {
  template <typename A1> inline int registerViewer(A1) { return hkpRigidBodyLocalFrameViewer::registerViewer(); }
}
namespace hkpShapeDisplayBuilder {
  template <typename A1> inline uint8_t * buildPartialShapeDisplay(A1 a1) { return hkpShapeDisplayBuilder::buildPartialShapeDisplay(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<float *>(0), g4_arg_cast<hkTransformf::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int *>(0), g4_arg_cast<int>(0), g4_arg_cast<hkMemoryAllocator::Self *>(0), g4_arg_cast<__m128 *>(0)); }
  template <typename A1> inline uint8_t * buildPartialShapeDisplay_ShapeContainer(A1 a1) { return hkpShapeDisplayBuilder::buildPartialShapeDisplay_ShapeContainer(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<hkTransformf::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<hkMemoryAllocator::Self *>(0), g4_arg_cast<__m128 *>(0)); }
}
struct hkDisplayPlane {
  uint8_t opaque[64];
  template <typename... A> static inline void setParameters(A...) {}
  static char * getCenter(hkDisplayPlane *self);
  static char * getNormal(hkDisplayPlane *self);
  static char * getPerpToNormal(hkDisplayPlane *self);
  static char * getExtents(hkDisplayPlane *self);
  template <typename A1, typename std::enable_if<!g4_can_pass<A1, hkDisplayPlane *>::value, int>::type = 0> static inline char * getCenter(A1 a1) { return getCenter(g4_arg_cast<hkDisplayPlane *>(a1)); }
  template <typename A1, typename std::enable_if<!g4_can_pass<A1, hkDisplayPlane *>::value, int>::type = 0> static inline char * getNormal(A1 a1) { return getNormal(g4_arg_cast<hkDisplayPlane *>(a1)); }
  template <typename A1, typename std::enable_if<!g4_can_pass<A1, hkDisplayPlane *>::value, int>::type = 0> static inline char * getPerpToNormal(A1 a1) { return getPerpToNormal(g4_arg_cast<hkDisplayPlane *>(a1)); }
  template <typename A1, typename std::enable_if<!g4_can_pass<A1, hkDisplayPlane *>::value, int>::type = 0> static inline char * getExtents(A1 a1) { return getExtents(g4_arg_cast<hkDisplayPlane *>(a1)); }
};
namespace hkDebugDisplay {
  template <typename... Args> inline int removeDebugDisplayHandler(Args...) { return 0; }
  template <typename... Args> inline int addDebugDisplayHandler(Args...) { return 0; }
}
namespace hkArrayBase_hkpBallSocketChainData_C_f2ba7a {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, hkArrayBase<hkpBallSocketChainData::ConstraintInfo::Self> *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, const hkpBallSocketChainData::ConstraintInfo::Self *>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int spliceInto(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkArrayBase_hkpBallSocketChainData_C_f2ba7a::spliceInto(g4_arg_cast<hkArrayBase<hkpBallSocketChainData::ConstraintInfo::Self> *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<const hkpBallSocketChainData::ConstraintInfo::Self *>(a5), g4_arg_cast<int>(a6)); }
}
namespace hkInspectProcess {
  hkPlatformObjectWriter::Cache::Self *Construct(int a1, int *a2);
}
namespace hkInspectProcess {
  template <typename A1> inline int writeObject(A1 a1) { return hkInspectProcess::writeObject(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<hkClass::Self *>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0)); }
}
namespace hkpPrimitiveDrawer {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPrimitiveDrawer::Self *>::value)), int>::type = 0> inline void Construct(A1 a1) { hkpPrimitiveDrawer::Construct(g4_arg_cast<hkpPrimitiveDrawer::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, hkpPrimitiveDrawer::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkRotationf::Self *>::value && g4_can_pass<A4, float>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int displayOrientedPoint(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return hkpPrimitiveDrawer::displayOrientedPoint(g4_arg_cast<hkpPrimitiveDrawer::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkRotationf::Self *>(a3), g4_arg_cast<float>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
}
namespace hkCommandRouter {
  template <typename A1, typename A2> inline hkCommandRouter::Self * consumeCommands(A1 a1, A2 a2) { return hkCommandRouter::consumeCommands(g4_arg_cast<hkCommandRouter::Self *>(a1), g4_arg_cast<hkDisplaySerializeIStream::Self *>(a2), g4_arg_cast<hkIArchive::Self *>(0)); }
}
namespace hkDisplayMesh {
  template <typename... Args> inline int serializeMeshData(Args...) { return 0; }
}
namespace hkDisplaySerializeOStream {
  void (**Construct( uint32_t *a1, int a2))(Self * self);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkDisplaySerializeOStream::Self *>::value && g4_can_pass<A2, hkStreamWriter::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkDisplaySerializeOStream::Construct(g4_arg_cast<hkDisplaySerializeOStream::Self *>(a1), g4_arg_cast<hkStreamWriter::Self *>(a2)); }
  template <typename A1> inline uint8_t * writeQuadVector4(A1 a1) { return hkDisplaySerializeOStream::writeQuadVector4(g4_arg_cast<hkDisplaySerializeOStream::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(0)); }
  template <typename A1> inline uint8_t * writeTransform(A1 a1) { return hkDisplaySerializeOStream::writeTransform(g4_arg_cast<hkDisplaySerializeOStream::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(0)); }
  template <typename A1> inline uint8_t * writeVectorArray(A1 a1) { return hkDisplaySerializeOStream::writeVectorArray(g4_arg_cast<hkDisplaySerializeOStream::Self *>(a1), g4_arg_cast<const hkArrayBase<hkVector4f::Self> *>(0)); }
}
namespace hkProcessFactory {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkProcessFactory::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline int getProcessId(A1 a1, A2 a2) { return hkProcessFactory::getProcessId(g4_arg_cast<hkProcessFactory::Self *>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkProcessFactory::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline unsigned int getProcessName(A1 a1, A2 a2) { return hkProcessFactory::getProcessName(g4_arg_cast<hkProcessFactory::Self *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkServerProcessHandler {
  template <typename... Args> inline int registerAllAvailableProcesss(Args...) { return 0; }
}
namespace hkVdbStreamReportUtil {
  template <typename A1, typename A2, typename A3> inline void generateReport(A1 a1, A2 a2, A3) { hkVdbStreamReportUtil::generateReport(g4_arg_cast<hkVdbStreamReportUtil::Self *>(a1), g4_arg_cast<const hkTrackerScanSnapshot::Self *>(a2)); }
}
namespace hkpPhysicsContext {
  template <typename A1> inline int registerAllPhysicsProcesses(A1) { return hkpPhysicsContext::registerAllPhysicsProcesses(); }
}
namespace hkDisplaySerializeOStream {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkDisplaySerializeOStream::Self *>::value && g4_can_pass<A2, const hkArrayBase<hkVector4f::Self> *>::value)), int>::type = 0> inline uint8_t * writeVectorArray(A1 a1, A2 a2) { return hkDisplaySerializeOStream::writeVectorArray(g4_arg_cast<hkDisplaySerializeOStream::Self *>(a1), g4_arg_cast<const hkArrayBase<hkVector4f::Self> *>(a2)); }
}
namespace hkProcessFactory {
  template <typename A1, typename A2, typename A3> inline unsigned int getProcessName(A1 a1, A2 a2, A3) { return hkProcessFactory::getProcessName(g4_arg_cast<hkProcessFactory::Self *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkProcessFactory {
  template <typename A1, typename A2, typename A3> inline void Construct(A1 a1, A2, A3) { hkProcessFactory::Construct(g4_arg_cast<hkProcessFactory::Self *>(a1)); }
}
namespace hkProcessContext {
  template <typename A1, typename A2, typename A3> inline void Destroy(A1 a1, A2, A3) { hkProcessContext::Destroy(g4_arg_cast<hkProcessContext::Self *>(a1)); }
}
namespace hkServerProcessHandler {
  template <typename... Args> inline int Construct(Args...) { return 0; }
}
namespace hkBsdSocket {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkBsdSocket::Self *>::value)), int>::type = 0> inline hkBsdSocket::Self * pollForNewClient(A1 a1) { return hkBsdSocket::pollForNewClient(g4_arg_cast<hkBsdSocket::Self *>(a1)); }
}
namespace hkpPointToPathDrawer {
  template <typename A1, typename A2> inline int drawConstraint(A1 a1, A2 a2) { return hkpPointToPathDrawer::drawConstraint(g4_arg_cast<hkpPointToPathDrawer::Self *>(a1), g4_arg_cast<const hkpPointToPathConstraintData::Self *>(a2), g4_arg_cast<const hkTransformf::Self *>(0), g4_arg_cast<const hkTransformf::Self *>(0), g4_arg_cast<hkDebugDisplayHandler::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
}
namespace hkProcessContext {
  template <typename A1, typename A2, typename A3> inline void Destroy_ea18eff10(A1 a1, A2, A3) { hkProcessContext::Destroy_ea18eff10(g4_arg_cast<hkProcessContext::Self *>(a1)); }
}
namespace hkProcessContext {
  template <typename A1, typename A2, typename A3> inline int addThreadPoolTimers(A1 a1, A2 a2, A3 a3) { return hkProcessContext::addThreadPoolTimers(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
}
namespace hkProcessContext {
  template <typename A1, typename A2, typename A3> inline int syncTimers(A1 a1, A2 a2, A3) { return hkProcessContext::syncTimers(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkProcessContext {
  template <typename A1, typename A2, typename A3> inline hkProcessContext::Self * setOwner(A1 a1, A2 a2, A3) { return hkProcessContext::setOwner(g4_arg_cast<hkProcessContext::Self *>(a1), g4_arg_cast<hkVisualDebugger::Self *>(a2)); }
}
