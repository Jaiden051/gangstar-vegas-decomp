#pragma once
// Unified PCH eviction legacy declarations (Wave29_32_Havok:Vdb) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "havok/HavokSerializeLegacyDecls.h"
#include "havok/HavokPhysicsLegacyDecls.h"

namespace hkArrayBase_hkpBallSocketChainData_C_f2ba7a {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkpBallSocketChainData_C_f2ba7a
namespace hkVdbStreamReportUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkVdbStreamReportUtil
namespace hkVersionReporter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkVersionReporter
namespace hkpBallSocketConstraintAtom {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBallSocketConstraintAtom
namespace hkpBallSocketDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpBallSocketDrawer
namespace hkpCogWheelDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpCogWheelDrawer
namespace hkpConstraintChainDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintChainDrawer
namespace hkpConstraintDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpConstraintDrawer
namespace hkpDeformableFixedConstraintDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpDeformableFixedConstraintDrawer
namespace hkpFixedConstraintDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpFixedConstraintDrawer
namespace hkpHingeDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpHingeDrawer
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
namespace hkpStiffSpringDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpStiffSpringDrawer
namespace hkpWheelDrawer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpWheelDrawer
struct hkRemoteObjectClientSideListener {
  uint8_t opaque[64];
  static int (*sendObject(hkRemoteObjectClientSideListener *self, hkReferencedObject::Self *a2))(hkReferencedObject::Self *);
  template <typename... A> static inline void Construct(A...) {}
  template <typename... A> static inline void Destroy(A...) {}
};
struct hkpShapeDisplayBuilderEnvironment;
#include "havok/HavokVdbTypes.h"
#include "havok/HavokVdbResidualTypes.h"
#include "havok/HavokDynamicsVdbTypes.h"
#include "havok/HavokVdbViewersTypes.h"
namespace hkArrayBase_hkpBallSocketChainData_C_f2ba7a {
  int spliceInto(hkArrayBase<hkpBallSocketChainData::ConstraintInfo::Self> *self, hkMemoryAllocator::Self *a2, int a3, int a4, const hkpBallSocketChainData::ConstraintInfo::Self *a5, int a6);
} // namespace hkArrayBase_hkpBallSocketChainData_C_f2ba7a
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
namespace hkpBallSocketConstraintAtom {
  extern uintptr_t Members;
  void * staticClass();
} // namespace hkpBallSocketConstraintAtom
namespace hkpBallSocketDrawer {
  int drawConstraint(hkpBallSocketDrawer::Self *self, const hkpBallAndSocketConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpBallSocketDrawer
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
namespace hkpDeformableFixedConstraintDrawer {
  int drawConstraint(hkpDeformableFixedConstraintDrawer::Self *self, const hkpDeformableFixedConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpDeformableFixedConstraintDrawer
namespace hkpFixedConstraintDrawer {
  int drawConstraint(hkpFixedConstraintDrawer::Self *self, const hkpFixedConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpFixedConstraintDrawer
namespace hkpHingeDrawer {
  int drawConstraint(hkpHingeDrawer::Self *self, const hkpHingeConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpHingeDrawer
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
namespace hkpStiffSpringDrawer {
  int drawConstraint(hkpStiffSpringDrawer::Self *self, const hkpStiffSpringConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpStiffSpringDrawer
namespace hkpWheelDrawer {
  int drawConstraint(hkpWheelDrawer::Self *self, const hkpWheelConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7);
} // namespace hkpWheelDrawer
void hkBsdNetworkInit();
void hkBsdNetworkQuit();
hkBsdSocket::Self * sub_1588450();
namespace hkpConstraintDrawer {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintDrawer::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int drawBodyFrames(A1 a1, A2 a2, A3 a3) { return hkpConstraintDrawer::drawBodyFrames(g4_arg_cast<hkpConstraintDrawer::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintDrawer::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int drawPivots(A1 a1, A2 a2, A3 a3) { return hkpConstraintDrawer::drawPivots(g4_arg_cast<hkpConstraintDrawer::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintDrawer::Self *>::value && g4_can_pass<A2, const hkTransformf::Self *>::value && g4_can_pass<A3, const hkTransformf::Self *>::value)), int>::type = 0> inline hkpConstraintDrawer::Self * updateCommonParameters(A1 a1, A2 a2, A3 a3) { return hkpConstraintDrawer::updateCommonParameters(g4_arg_cast<hkpConstraintDrawer::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<const hkTransformf::Self *>(a3)); }
}
namespace hkpPrimitiveDrawer {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, hkpPrimitiveDrawer::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkVector4f::Self *>::value && g4_can_pass<A4, const hkVector4f::Self *>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, float>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int displayArrow(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkpPrimitiveDrawer::displayArrow(g4_arg_cast<hkpPrimitiveDrawer::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<const hkVector4f::Self *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<float>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPrimitiveDrawer::Self *>::value && g4_can_pass<A2, hkDebugDisplayHandler::Self *>::value)), int>::type = 0> inline hkpPrimitiveDrawer::Self * setDisplayHandler(A1 a1, A2 a2) { return hkpPrimitiveDrawer::setDisplayHandler(g4_arg_cast<hkpPrimitiveDrawer::Self *>(a1), g4_arg_cast<hkDebugDisplayHandler::Self *>(a2)); }
}
namespace hkArrayBase_hkpBallSocketChainData_C_f2ba7a {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, hkArrayBase<hkpBallSocketChainData::ConstraintInfo::Self> *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, const hkpBallSocketChainData::ConstraintInfo::Self *>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int spliceInto(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkArrayBase_hkpBallSocketChainData_C_f2ba7a::spliceInto(g4_arg_cast<hkArrayBase<hkpBallSocketChainData::ConstraintInfo::Self> *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<const hkpBallSocketChainData::ConstraintInfo::Self *>(a5), g4_arg_cast<int>(a6)); }
}
namespace hkpPrimitiveDrawer {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPrimitiveDrawer::Self *>::value)), int>::type = 0> inline void Construct(A1 a1) { hkpPrimitiveDrawer::Construct(g4_arg_cast<hkpPrimitiveDrawer::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, hkpPrimitiveDrawer::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkRotationf::Self *>::value && g4_can_pass<A4, float>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int displayOrientedPoint(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return hkpPrimitiveDrawer::displayOrientedPoint(g4_arg_cast<hkpPrimitiveDrawer::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkRotationf::Self *>(a3), g4_arg_cast<float>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
}
namespace hkVdbStreamReportUtil {
  template <typename A1, typename A2, typename A3> inline void generateReport(A1 a1, A2 a2, A3) { hkVdbStreamReportUtil::generateReport(g4_arg_cast<hkVdbStreamReportUtil::Self *>(a1), g4_arg_cast<const hkTrackerScanSnapshot::Self *>(a2)); }
}
namespace hkpPointToPathDrawer {
  template <typename A1, typename A2> inline int drawConstraint(A1 a1, A2 a2) { return hkpPointToPathDrawer::drawConstraint(g4_arg_cast<hkpPointToPathDrawer::Self *>(a1), g4_arg_cast<const hkpPointToPathConstraintData::Self *>(a2), g4_arg_cast<const hkTransformf::Self *>(0), g4_arg_cast<const hkTransformf::Self *>(0), g4_arg_cast<hkDebugDisplayHandler::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
}
