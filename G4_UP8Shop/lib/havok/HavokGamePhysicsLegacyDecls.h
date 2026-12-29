#pragma once
// Unified PCH eviction legacy declarations (Wave29_32_Havok:GamePhysics) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVehicleLegacyDecls.h"

namespace hkpStaticGeometryUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpStaticGeometryUtil
namespace hkpStaticGeometryUtil {
  unsigned int createCompressedMeshShape(int a1, unsigned int a2, hkQsTransformf::Self *a3, float *a4, float *a5, uint32_t *a6, uint8_t *a7, int a8);
  unsigned int createCompressedMeshShape_ea6c6f30(int a1, unsigned int a2, hkQsTransformf::Self *a3, float *a4, float *a5, uint32_t *a6, uint8_t *a7, int a8);
} // namespace hkpStaticGeometryUtil
int sub_6BAAC0(int a1, hkpEntity::Self *a2);
int sub_6BAAD0(hkpUnaryAction::Self *a1, hkpEntity::Self *a2);
void sub_6BAC30(hkpUnaryAction::Self *a1);
int sub_6BAF00(hkpAction::Self *a1);
hkpAction::Self * sub_6BB390(hkpAction::Self *a1, int a2);
int sub_6BB700(hkpAction::Self *a1);
hkpEntity::Self * sub_6BB770(int a1);
hkpEntity::Self * sub_6BB7B0(int a1, hkpWorld::Self *a2);
int sub_6BBC70(hkpUnaryAction::Self *a1);
hkpUnaryAction::Self * sub_6BBD60(int a1, hkpEntity::Self ***a2);
int sub_6C5590(int a1, hkMemoryAllocator::Self *a2);
int sub_6C6960(uint32_t *a1, hkGeometry::Self *a2);
int sub_6CABA0(__m128 a1, __m128 a2, hkpWorld::Self *a3, float *a4, int a5);
int sub_6CB360(hkpUnaryAction::Self *a1, hkpEntity::Self *a2, int a3);
int sub_6CB430(hkpUnaryAction::Self *a1, int a2, int a3);
void sub_6D34A0(hkpUnaryAction::Self *a1);
int sub_683D00(int a1, hkpWorld::Self *a2);
int sub_683D30(int a1, hkMemoryAllocator::Self *a2);
void sub_685320(hkMemorySystem::Self *a1, int a2, char a3);
hkBufferedStreamReader::Self ** sub_68DC50(hkBufferedStreamReader::Self **a1, int a2, int a3);
int sub_68E600(int a1, hkString::Self *a2);
hkpCharacterRigidBody::Self * sub_68FA30(int a1, float a2);
void sub_68FF00(int a1, hkpEntity::Self *a2, int a3, float *a4, float *a5);
int sub_690260(hkpCollisionFilter::Self *a1, int a2);
int sub_698620(int a1, const hkpConvexVerticesShape::Self *a2, int a3);
int sub_699290(hkTransformf::Self *a1, g4_int128_t *a2);
void sub_699740(int a1, int a2, hkTransformf::Self *a3);
void sub_699A50(long double a1, float *a2, int a3, hkTransformf::Self *a4);
void sub_699F80(int a1, int a2, hkTransformf::Self *a3, int a4, int a5, int *a6);
int sub_69A4B0(long double a1, int a2, hkpEntity::Self *a3, int a4, int a5, int a6, int a7, int a8);
int sub_69A860(long double a1, int a2, hkpEntity::Self *a3, int a4, int a5, int a6, int a7);
hkString::Self * sub_69BCB0(int a1, hkString::Self *a2);
int sub_69C860(int a1, int a2, const hkTransformf::Self **a3, float *a4);
int sub_69D7A0(int a1, int a2, const hkTransformf::Self **a3);
hkpConvexVerticesShape::Self * sub_6A32F0(int *a1, int a2);
int sub_6AEFA0(hkpWorld::Self **a1, int a2, int a3, char a4, char *a5, int *a6);
int sub_6B0540(int a1, hkString::Self *a2, char a3, void **a4);
void sub_6B1D10(hkpVehicleInstance::Self *a1);
void sub_6B1E30(hkMemoryAllocator::Self *a1);
void sub_6B1E90(hkpBroadPhaseBorder::Self *a1);
void sub_6B1F00(hkpTriggerVolume::Self *a1);
hkpEntity::Self ** sub_6B1FC0(hkpEntity::Self **a1, hkpEntity::Self *a2);
int sub_6B2960(hkpTriggerVolume::Self *a1);
int sub_6B2AB0(hkpBroadPhaseBorder::Self *a1);
int sub_6B2C00(int a1, hkpEntity::Self *a2);
int sub_6B38B0(int a1, hkpRigidBody::Self *a2, char a3);
int sub_6B3D00(hkpVehicleInstance::Self *a1);
void sub_6B5320(hkpVehicleInstance::Self *a1, int a2);
void sub_6B9E50(hkMemoryAllocator::Self *a1);
namespace PhysicsHavokBuoyancyAction {
  hkpAction::Self * addToWorld_thunk(int a1, int a2);
  hkpAction::Self * addToWorld(hkpAction::Self *a1, int a2);
  int removeReference_thunk(int a1);
  int removeReference(int a1);
  int applyAction(long double a1, int a2, int a3, const hkMatrix3f::Self *a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, float a18, float a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, float a57, float a58, float a59, float a60, float a61, float a62, float a63, float a64);
  int clone();
  int Destroy(hkpUnaryAction::Self *a1);
}
namespace hkpStaticGeometryUtil {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, unsigned int>::value && std::is_same<A3, hkQsTransformf::Self *>::value && std::is_same<A4, float *>::value && std::is_same<A5, float *>::value && std::is_same<A6, uint32_t *>::value && std::is_same<A7, uint8_t *>::value && std::is_same<A8, int>::value), int>::type = 0> inline unsigned int createCompressedMeshShape(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkpStaticGeometryUtil::createCompressedMeshShape(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<hkQsTransformf::Self *>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint8_t *>(a7), g4_arg_cast<int>(a8)); }
}
template <typename A1, typename A2, typename A3> inline int sub_6C6960(A1 a1, A2 a2, A3) { return ::sub_6C6960(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<hkGeometry::Self *>(a2)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpUnaryAction::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int sub_6CB430(A1 a1, A2 a2, A3 a3) { return ::sub_6CB430(g4_arg_cast<hkpUnaryAction::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
template <typename A1, typename A2, typename A3> inline void sub_699A50(A1 a1, A2 a2, A3 a3) { ::sub_699A50(0.0L, g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkTransformf::Self *>(a3)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, long double>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, hkTransformf::Self *>::value)), int>::type = 0> inline void sub_699A50(A1 a1, A2 a2, A3 a3, A4 a4) { ::sub_699A50(g4_arg_cast<long double>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkTransformf::Self *>(a4)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpEntity::Self **>::value && g4_can_pass<A2, hkpEntity::Self *>::value)), int>::type = 0> inline hkpEntity::Self ** sub_6B1FC0(A1 a1, A2 a2) { return ::sub_6B1FC0(g4_arg_cast<hkpEntity::Self **>(a1), g4_arg_cast<hkpEntity::Self *>(a2)); }
namespace PhysicsHavokBuoyancyAction {
  template <typename A1> inline int applyAction(A1 a1) { return PhysicsHavokBuoyancyAction::applyAction(0.0L, g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<const hkMatrix3f::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0)); }
}
