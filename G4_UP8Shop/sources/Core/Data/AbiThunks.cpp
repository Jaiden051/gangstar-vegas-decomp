// ARM EABI thunks: Hex-Rays packed (float, ptr) pairs into 64-bit params.
// On armv7 a 64-bit arg must start in an even register, so callers passing
// two 32-bit args (x86 layout) mismatch. These take split 32-bit args.
#include "Core/Utils/DecompTypes.h"
#include "GlitchColladaLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "havok/HavokVehicleLegacyDecls.h"
#include <string.h>

template<class T> static inline T g4abi_join(uint32_t lo, uint32_t hi)
{ uint64_t v = ((uint64_t)hi << 32) | lo; T t; memcpy(&t, &v, 8); return t; }

// hkpBvAgent::warpTime(int, long long, int)
extern "C" auto g4abi_0(int p0, uint32_t p1lo, uint32_t p1hi, int p2) -> decltype(hkpBvAgent::warpTime(p0, g4abi_join<long long>(p1lo, p1hi), p2))
{ return hkpBvAgent::warpTime(p0, g4abi_join<long long>(p1lo, p1hi), p2); }
// hkpListAgent::warpTime(int, long long, int)
extern "C" auto g4abi_1(int p0, uint32_t p1lo, uint32_t p1hi, int p2) -> decltype(hkpListAgent::warpTime(p0, g4abi_join<long long>(p1lo, p1hi), p2))
{ return hkpListAgent::warpTime(p0, g4abi_join<long long>(p1lo, p1hi), p2); }
// hkpBvTreeAgent::warpTime(int, long long, int)
extern "C" auto g4abi_2(int p0, uint32_t p1lo, uint32_t p1hi, int p2) -> decltype(hkpBvTreeAgent::warpTime(p0, g4abi_join<long long>(p1lo, p1hi), p2))
{ return hkpBvTreeAgent::warpTime(p0, g4abi_join<long long>(p1lo, p1hi), p2); }
// hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_1bd04f::refitBranch(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>*, unsigned long long, hkcdSimdTree::Node::Self*, int, int)
extern "C" auto g4abi_3(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>* p0, uint32_t p1lo, uint32_t p1hi, hkcdSimdTree::Node::Self* p2, int p3, int p4) -> decltype(hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_1bd04f::refitBranch(p0, g4abi_join<unsigned long long>(p1lo, p1hi), p2, p3, p4))
{ return hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_1bd04f::refitBranch(p0, g4abi_join<unsigned long long>(p1lo, p1hi), p2, p3, p4); }
// hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_1bd04f::refitNode(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>*, unsigned long long, hkcdSimdTree::Node::Self const*, __m128*)
extern "C" auto g4abi_4(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>* p0, uint32_t p1lo, uint32_t p1hi, hkcdSimdTree::Node::Self const* p2, __m128* p3) -> decltype(hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_1bd04f::refitNode(p0, g4abi_join<unsigned long long>(p1lo, p1hi), p2, p3))
{ return hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_1bd04f::refitNode(p0, g4abi_join<unsigned long long>(p1lo, p1hi), p2, p3); }
// hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_5e66ec::refitBranch(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>*, unsigned long long, hkcdSimdTree::Node::Self*, int, int)
extern "C" auto g4abi_5(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>* p0, uint32_t p1lo, uint32_t p1hi, hkcdSimdTree::Node::Self* p2, int p3, int p4) -> decltype(hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_5e66ec::refitBranch(p0, g4abi_join<unsigned long long>(p1lo, p1hi), p2, p3, p4))
{ return hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_5e66ec::refitBranch(p0, g4abi_join<unsigned long long>(p1lo, p1hi), p2, p3, p4); }
// hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_5e66ec::refitNode(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>*, unsigned long long, hkcdSimdTree::Node::Self const*, __m128*)
extern "C" auto g4abi_6(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>* p0, uint32_t p1lo, uint32_t p1hi, hkcdSimdTree::Node::Self const* p2, __m128* p3) -> decltype(hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_5e66ec::refitNode(p0, g4abi_join<unsigned long long>(p1lo, p1hi), p2, p3))
{ return hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_5e66ec::refitNode(p0, g4abi_join<unsigned long long>(p1lo, p1hi), p2, p3); }
// hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_60fb8a::refitBranch(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>*, unsigned long long, hkcdSimdTree::Node::Self*, int, int)
extern "C" auto g4abi_7(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>* p0, uint32_t p1lo, uint32_t p1hi, hkcdSimdTree::Node::Self* p2, int p3, int p4) -> decltype(hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_60fb8a::refitBranch(p0, g4abi_join<unsigned long long>(p1lo, p1hi), p2, p3, p4))
{ return hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_60fb8a::refitBranch(p0, g4abi_join<unsigned long long>(p1lo, p1hi), p2, p3, p4); }
// hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_60fb8a::refitNode(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>*, unsigned long long, hkcdSimdTree::Node::Self const*, __m128*)
extern "C" auto g4abi_8(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>* p0, uint32_t p1lo, uint32_t p1hi, hkcdSimdTree::Node::Self const* p2, __m128* p3) -> decltype(hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_60fb8a::refitNode(p0, g4abi_join<unsigned long long>(p1lo, p1hi), p2, p3))
{ return hkcdSimdTreeUtils::Build::RefitT_hkcdSimdTreeUtils_Build_60fb8a::refitNode(p0, g4abi_join<unsigned long long>(p1lo, p1hi), p2, p3); }
// hkpTransformAgent::warpTime(int, long long, int)
extern "C" auto g4abi_9(int p0, uint32_t p1lo, uint32_t p1hi, int p2) -> decltype(hkpTransformAgent::warpTime(p0, g4abi_join<long long>(p1lo, p1hi), p2))
{ return hkpTransformAgent::warpTime(p0, g4abi_join<long long>(p1lo, p1hi), p2); }
// hkpConvexListAgent::processCollision(hkpConvexListAgent::Self*, long long, int, int)
extern "C" auto g4abi_10(hkpConvexListAgent::Self* p0, uint32_t p1lo, uint32_t p1hi, int p2, int p3) -> decltype(hkpConvexListAgent::processCollision(p0, g4abi_join<long long>(p1lo, p1hi), p2, p3))
{ return hkpConvexListAgent::processCollision(p0, g4abi_join<long long>(p1lo, p1hi), p2, p3); }
// hkpBvTreeStreamAgent::warpTime(int, long long, int)
extern "C" auto g4abi_11(int p0, uint32_t p1lo, uint32_t p1hi, int p2) -> decltype(hkpBvTreeStreamAgent::warpTime(p0, g4abi_join<long long>(p1lo, p1hi), p2))
{ return hkpBvTreeStreamAgent::warpTime(p0, g4abi_join<long long>(p1lo, p1hi), p2); }
// hkMoppBvTreeShapeBase::queryObb(hkMoppBvTreeShapeBase::Self*, hkTransformf::Self const*, hkVector4f::Self const*, long long)
extern "C" auto g4abi_12(hkMoppBvTreeShapeBase::Self* p0, hkTransformf::Self const* p1, hkVector4f::Self const* p2, uint32_t p3lo, uint32_t p3hi) -> decltype(hkMoppBvTreeShapeBase::queryObb(p0, p1, p2, g4abi_join<long long>(p3lo, p3hi)))
{ return hkMoppBvTreeShapeBase::queryObb(p0, p1, p2, g4abi_join<long long>(p3lo, p3hi)); }
// hkCapsuleTriangleAgent3::commitPotential(int, long long)
extern "C" auto g4abi_13(int p0, uint32_t p1lo, uint32_t p1hi) -> decltype(hkCapsuleTriangleAgent3::commitPotential(p0, g4abi_join<long long>(p1lo, p1hi)))
{ return hkCapsuleTriangleAgent3::commitPotential(p0, g4abi_join<long long>(p1lo, p1hi)); }
// hkpShapeCollectionAgent::warpTime(int, long long, int)
extern "C" auto g4abi_14(int p0, uint32_t p1lo, uint32_t p1hi, int p2) -> decltype(hkpShapeCollectionAgent::warpTime(p0, g4abi_join<long long>(p1lo, p1hi), p2))
{ return hkpShapeCollectionAgent::warpTime(p0, g4abi_join<long long>(p1lo, p1hi), p2); }
// hkpVehicleDefaultSteering::calcSteering(unsigned int*, long long, int, unsigned int*)
extern "C" auto g4abi_15(unsigned int* p0, uint32_t p1lo, uint32_t p1hi, int p2, unsigned int* p3) -> decltype(hkpVehicleDefaultSteering::calcSteering(p0, g4abi_join<long long>(p1lo, p1hi), p2, p3))
{ return hkpVehicleDefaultSteering::calcSteering(p0, g4abi_join<long long>(p1lo, p1hi), p2, p3); }
// hkpVehicleSteeringAckerman::calcSteering(int, long long, int, float*)
extern "C" auto g4abi_16(int p0, uint32_t p1lo, uint32_t p1hi, int p2, float* p3) -> decltype(hkpVehicleSteeringAckerman::calcSteering(p0, g4abi_join<long long>(p1lo, p1hi), p2, p3))
{ return hkpVehicleSteeringAckerman::calcSteering(p0, g4abi_join<long long>(p1lo, p1hi), p2, p3); }
// hkpVehicleDefaultTransmission::calcTransmission(unsigned int*, long long, int)
extern "C" auto g4abi_17(unsigned int* p0, uint32_t p1lo, uint32_t p1hi, int p2) -> decltype(hkpVehicleDefaultTransmission::calcTransmission(p0, g4abi_join<long long>(p1lo, p1hi), p2))
{ return hkpVehicleDefaultTransmission::calcTransmission(p0, g4abi_join<long long>(p1lo, p1hi), p2); }
// hkpVehicleDefaultAnalogDriverInput::calcDriverInput(int, long long, int, int)
extern "C" auto g4abi_18(int p0, uint32_t p1lo, uint32_t p1hi, int p2, int p3) -> decltype(hkpVehicleDefaultAnalogDriverInput::calcDriverInput(p0, g4abi_join<long long>(p1lo, p1hi), p2, p3))
{ return hkpVehicleDefaultAnalogDriverInput::calcDriverInput(p0, g4abi_join<long long>(p1lo, p1hi), p2, p3); }
// glitch::collada::CSceneNodeAnimatorBlender::applyAnimationValues(float**, long long)
extern "C" auto g4abi_19(float** p0, uint32_t p1lo, uint32_t p1hi) -> decltype(glitch::collada::CSceneNodeAnimatorBlender::applyAnimationValues(p0, g4abi_join<long long>(p1lo, p1hi)))
{ return glitch::collada::CSceneNodeAnimatorBlender::applyAnimationValues(p0, g4abi_join<long long>(p1lo, p1hi)); }
// glitch::collada::CSceneNodeAnimatorBlender::computeAnimationValues(float**, long long, unsigned int*)
extern "C" auto g4abi_20(float** p0, uint32_t p1lo, uint32_t p1hi, unsigned int* p2) -> decltype(glitch::collada::CSceneNodeAnimatorBlender::computeAnimationValues(p0, g4abi_join<long long>(p1lo, p1hi), p2))
{ return glitch::collada::CSceneNodeAnimatorBlender::computeAnimationValues(p0, g4abi_join<long long>(p1lo, p1hi), p2); }
// glitch::collada::CSceneNodeAnimatorTrackBlender::applyAnimationValues(int, long long)
extern "C" auto g4abi_21(int p0, uint32_t p1lo, uint32_t p1hi) -> decltype(glitch::collada::CSceneNodeAnimatorTrackBlender::applyAnimationValues(p0, g4abi_join<long long>(p1lo, p1hi)))
{ return glitch::collada::CSceneNodeAnimatorTrackBlender::applyAnimationValues(p0, g4abi_join<long long>(p1lo, p1hi)); }
// glitch::collada::CSceneNodeAnimatorTrackBlender::computeAnimationValues(int, long long, unsigned int*)
extern "C" auto g4abi_22(int p0, uint32_t p1lo, uint32_t p1hi, unsigned int* p2) -> decltype(glitch::collada::CSceneNodeAnimatorTrackBlender::computeAnimationValues(p0, g4abi_join<long long>(p1lo, p1hi), p2))
{ return glitch::collada::CSceneNodeAnimatorTrackBlender::computeAnimationValues(p0, g4abi_join<long long>(p1lo, p1hi), p2); }
// gameswf::ShapeCharacterDef::pointTestLocal(gameswf::ShapeCharacterDef::Self*, long long)
extern "C" auto g4abi_23(gameswf::ShapeCharacterDef::Self* p0, uint32_t p1lo, uint32_t p1hi) -> decltype(gameswf::ShapeCharacterDef::pointTestLocal(p0, g4abi_join<long long>(p1lo, p1hi)))
{ return gameswf::ShapeCharacterDef::pointTestLocal(p0, g4abi_join<long long>(p1lo, p1hi)); }
