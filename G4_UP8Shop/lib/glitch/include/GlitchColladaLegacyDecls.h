#pragma once
// Unified PCH eviction legacy declarations (Wave26_28A:GlitchColladaLegacyDecls.h) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyFwd.h"
#include "GlitchLegacyFwd.h"

namespace glitch {
  namespace collada {
    struct CAnimationPackage {
      typedef CAnimationPackage Self;
      uint8_t opaque[256];
      static void Destroy(volatile int32_t **self);
      static void DestroyDeleting(volatile int32_t **self);
      // Recovered x86 bodies (sources/Recovered): ctor 0xd63d10, getParametricController 0xd6dac0.
      template <typename T, typename D, typename P> static inline int Construct(T self, D db, P pack) { ::g4r_d63d10((uint32_t *)(uintptr_t)self, (uint32_t *)(uintptr_t)db, (uint32_t *)(uintptr_t)pack); return 0; }
      template <typename T, typename S> static inline volatile int32_t **getParametricController(T self, S name) { return (volatile int32_t **)::g4r_d6dac0((uint32_t *)(uintptr_t)self, (char *)name); }
    };
    struct CBillboardSceneNode {
      typedef CBillboardSceneNode Self;
      uint8_t opaque[256];
      static void (**Construct_vf(glitch::scene::ISceneNode::Self *a1, uint32_t *a2, int a3))(glitch::collada::CBillboardSceneNode *__hidden self);
      static int Construct(glitch::scene::ISceneNode::Self *a1, int *a2, uint32_t *a3, int a4);
      static void Destroy(CBillboardSceneNode *self);
      static int getBillboardType(CBillboardSceneNode *self);
      static int getBillboardOrientation(CBillboardSceneNode *self);
      template <typename A, typename std::enable_if<!std::is_convertible<A, CBillboardSceneNode *>::value, int>::type = 0>
      static inline int getBillboardType(A a) { return getBillboardType(g4_arg_cast<CBillboardSceneNode *>(a)); }
      template <typename A, typename std::enable_if<!std::is_convertible<A, CBillboardSceneNode *>::value, int>::type = 0>
      static inline int getBillboardOrientation(A a) { return getBillboardOrientation(g4_arg_cast<CBillboardSceneNode *>(a)); }
      template <typename P, typename A2, typename A3, typename A4> static inline int Construct(P p, A2 a2, A3 a3, A4 a4) { return Construct((glitch::scene::ISceneNode::Self *)(uintptr_t)p, (int *)(uintptr_t)a2, (uint32_t *)(uintptr_t)a3, (int)(uintptr_t)a4); }
      template <typename P, typename A2, typename A3> static inline int Construct(P p, A2 a2, A3 a3) { Construct_vf((glitch::scene::ISceneNode::Self *)(uintptr_t)p, (uint32_t *)(uintptr_t)a2, (int)(uintptr_t)a3); return 0; }
      static int getType();
      static int computeBoundingBox(CBillboardSceneNode *self);
      static char *getTransformedBoundingBox(CBillboardSceneNode *self);
    };
    struct CParametricControllerBase {
      uint8_t opaque[256]; typedef CParametricControllerBase Self;
      static Self *getId(Self *self, int a2);
      // ctor(db, SParametricController const*, intrusive_ptr<IAnimationDictionary> const&), recovered x86 0xd66130.
      template <typename T, typename D, typename C, typename P> static inline void Construct(T self, D db, C ctrl, P dict) { ::g4r_d66130((int32_t)(uintptr_t)self, (int32_t *)(uintptr_t)db, (int32_t *)(uintptr_t)ctrl, (uint32_t **)(uintptr_t)dict); }
      static void Destroy(Self *self);
      static void DestroyDeleting(Self *self);
      template <typename... A> static inline void Destroy(A...) {}
    };
    struct CSceneNode {
      typedef CSceneNode Self;
      uint8_t opaque[256];
      static int computeBoundingBox(glitch::scene::ISceneNode::Self *a1, float *a2);
      static int Construct(glitch::scene::ISceneNode::Self *a1, int *a2, uint32_t *a3, int a4);
      static int (**Construct_vf(glitch::scene::ISceneNode::Self *a1, int *a2, int a3))(glitch::scene::ISceneNode::Self *);
      // base-object ctor (VTT, db, SNode*) and complete-object ctor (db, SNode*): forward any arg types
      template <typename P, typename A2, typename A3, typename A4> static inline int Construct(P p, A2 a2, A3 a3, A4 a4) { return Construct((glitch::scene::ISceneNode::Self *)(uintptr_t)p, (int *)(uintptr_t)a2, (uint32_t *)(uintptr_t)a3, (int)(uintptr_t)a4); }
      template <typename P, typename A2, typename A3> static inline int Construct(P p, A2 a2, A3 a3) { Construct_vf((glitch::scene::ISceneNode::Self *)(uintptr_t)p, (int *)(uintptr_t)a2, (int)(uintptr_t)a3); return 0; }
      template <typename P, typename A2, typename A3> static inline int (**Construct_vf(P p, A2 a2, A3 a3))(glitch::scene::ISceneNode::Self *) { return Construct_vf((glitch::scene::ISceneNode::Self *)(uintptr_t)p, (int *)(uintptr_t)a2, (int)(uintptr_t)a3); }
      static int getType();
      static void *getUID(Self *self);
      static void *getScopeID(Self *self);
      static int getUserProperty(Self *self);
      static int getUserPropertyStr(Self *self);
      static uint32_t *resetTransform(Self *self, bool a2);
      static float *computeBoundingBox(Self *self);
      template <typename A1, typename std::enable_if<!std::is_convertible<A1, Self *>::value, int>::type = 0>
      static inline float *computeBoundingBox(A1 a1) { return computeBoundingBox(g4_arg_cast<Self *>(a1)); }
    };
    struct CSkinnedMeshSceneNode {
      static int Construct(glitch::IObject::Self *a1, int *a2, int *a3, int a4, int a5, int a6, int a7, int a8);
      static int Construct(glitch::IObject::Self *a1, int *a2, int a3, int a4, int a5, int a6, int a7);
      
      uint8_t opaque[256];
      typedef CSkinnedMeshSceneNode Self;
      static int getType();
      static int setIsSkinningEnabled(CSkinnedMeshSceneNode *self, bool a2);
      template <typename A1, typename A2, typename std::enable_if<!std::is_convertible<A1, CSkinnedMeshSceneNode *>::value, int>::type = 0>
      static inline int setIsSkinningEnabled(A1 a1, A2 a2) { return setIsSkinningEnabled(g4_arg_cast<CSkinnedMeshSceneNode *>(a1), static_cast<bool>(a2)); }
      static char *getAbsoluteTransformation(CSkinnedMeshSceneNode *self);
      static int onAnimate(CSkinnedMeshSceneNode *self, float a2);
    };
    namespace SAnimationClipID { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self * Construct(A... a) { return g4_recovered_call<Self *, 2>(&g4r_d622c0, a...); } template <typename... A> inline void Destroy(A...) {} }
    namespace CModularSkinnedMeshBatchManager {
      struct SEqualTo {
        uint8_t opaque[256]; typedef SEqualTo Self;
        static int opCall(int a1, uint32_t *a2, uint32_t *a3);
      };
      struct SHash {
        uint8_t opaque[256]; typedef SHash Self;
        static int opCall(int a1, int *a2);
      };
    } // namespace CModularSkinnedMeshBatchManager
    namespace CParametricControllerBlender {
      struct SControllerSlot;
    } // namespace CParametricControllerBlender
    namespace CRootSceneNode {
      struct SSceneNodeAliasInfo;
      struct Self;
    } // namespace CRootSceneNode
  } // namespace collada
} // namespace glitch
namespace boost {
  namespace intrusive_ptr_collada_ISceneNodeAnimat_d6ad6b {
    struct Self { uint8_t opaque[256]; };
  } // namespace intrusive_ptr_collada_ISceneNodeAnimat_d6ad6b
  namespace scoped_array_vector_intrusive_ptr_col_98b346 {
    struct Self { uint8_t opaque[256]; };
  } // namespace scoped_array_vector_intrusive_ptr_col_98b346
  namespace unordered {
    namespace detail {
      namespace table_unordered_map_SAllocator_98fa86 {
        struct Self { uint8_t opaque[256]; };
      } // namespace table_unordered_map_SAllocator_98fa86
    } // namespace detail
  } // namespace unordered
} // namespace boost
namespace g4_std {
  namespace list_collada_CRootSceneNode_S_aed553 {
    struct Self { uint8_t opaque[256]; };
  } // namespace list_collada_CRootSceneNode_S_aed553
  namespace vector_intrusive_ptr_collada_CP_41869e {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_intrusive_ptr_collada_CP_41869e
  namespace vector_intrusive_ptr_collada_IS_ff7afa {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_intrusive_ptr_collada_IS_ff7afa
} // namespace g4_std
namespace glitch {
  namespace collada {
    struct Self { uint8_t opaque[256]; };
    namespace CAnimationBlock {
      struct Self { uint8_t opaque[256]; };
    } // namespace CAnimationBlock
    namespace CAnimationFilterBase {
      struct Self { uint8_t opaque[256]; };
    } // namespace CAnimationFilterBase
    namespace CAnimationSet {
      struct Self { uint8_t opaque[256]; };
    } // namespace CAnimationSet
    namespace CAnimationSetTransformationTemplate {
      struct Self { uint8_t opaque[256]; };
    } // namespace CAnimationSetTransformationTemplate
    namespace CAnimationStreamingManager {
      struct Self { uint8_t opaque[256]; };
    } // namespace CAnimationStreamingManager
    namespace CAnimationTargets {
      struct Self { uint8_t opaque[256]; };
    } // namespace CAnimationTargets
    namespace CAnimationTrackEx {
      struct Self { uint8_t opaque[256]; };
    } // namespace CAnimationTrackEx
    namespace CAnimationTrackHandlers {
      struct Self { uint8_t opaque[256]; };
    } // namespace CAnimationTrackHandlers
    namespace CAnimationTrackHandlersCookie {
      struct Self { uint8_t opaque[256]; };
    } // namespace CAnimationTrackHandlersCookie
    namespace CAnimationTrackWeights {
      struct Self { uint8_t opaque[256]; };
    } // namespace CAnimationTrackWeights
    namespace CAnimationTreeCookie {
      struct Self { uint8_t opaque[256]; };
    } // namespace CAnimationTreeCookie
    namespace CCircularParametricController1d {
      struct Self { uint8_t opaque[256]; };
    } // namespace CCircularParametricController1d
    namespace CColladaDatabase {
      struct Self { uint8_t opaque[256]; };
    } // namespace CColladaDatabase
    namespace CColladaFactory {
      struct Self { uint8_t opaque[256]; };
    } // namespace CColladaFactory
    namespace CColladaFactoryWrapperBase {
      struct Self { uint8_t opaque[256]; };
    } // namespace CColladaFactoryWrapperBase
    namespace CCylindricalParametricController3D {
      struct Self { uint8_t opaque[256]; };
    } // namespace CCylindricalParametricController3D
    namespace CDeflectorForceSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CDeflectorForceSceneNode
    namespace CDynamicAnimationSet {
      struct Self { uint8_t opaque[256]; };
    } // namespace CDynamicAnimationSet
    namespace CEventsManager {
      struct Self { uint8_t opaque[256]; };
    } // namespace CEventsManager
    namespace CForceSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CForceSceneNode
    namespace CGravityForceSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CGravityForceSceneNode
    namespace CLODMeshSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CLODMeshSceneNode
    namespace CLightSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CLightSceneNode
    namespace CMesh {
      struct Self { uint8_t opaque[256]; };
    } // namespace CMesh
    namespace CMeshSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CMeshSceneNode
    namespace CModularSkinnedMesh {
      struct Self { uint8_t opaque[256]; };
    } // namespace CModularSkinnedMesh
    namespace CModularSkinnedMeshSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CModularSkinnedMeshSceneNode
    namespace CMorphingMesh {
      struct Self { uint8_t opaque[256]; };
    } // namespace CMorphingMesh
    namespace CMotionListener_intrusive_ptr_scene_ISce_60822a {
      struct Self { uint8_t opaque[256]; };
    } // namespace CMotionListener_intrusive_ptr_scene_ISce_60822a
    namespace CParametricController1DBase {
      struct Self { uint8_t opaque[256]; };
    } // namespace CParametricController1DBase
    namespace CParametricController2DBase {
      struct Self { uint8_t opaque[256]; };
    } // namespace CParametricController2DBase
    namespace CParametricController3d {
      struct Self { uint8_t opaque[256]; };
    } // namespace CParametricController3d
    namespace CParametricControllerBlender {
      struct Self { uint8_t opaque[256]; };
    } // namespace CParametricControllerBlender
    namespace CParticleSystemEmitterSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CParticleSystemEmitterSceneNode
    namespace CPlanarParametricController2d {
      struct Self { uint8_t opaque[256]; };
    } // namespace CPlanarParametricController2d
    namespace CResFileManager {
      struct Self { uint8_t opaque[256]; };
    } // namespace CResFileManager
    namespace CResFileReader {
      struct Self { uint8_t opaque[256]; };
    } // namespace CResFileReader
    namespace CRootMotion {
      struct Self { uint8_t opaque[256]; };
    } // namespace CRootMotion
    namespace CSceneNodeAnimatorBlender {
      struct Self { uint8_t opaque[256]; };
    } // namespace CSceneNodeAnimatorBlender
    namespace CSceneNodeAnimatorBlenderBase {
      struct Self { uint8_t opaque[256]; };
    } // namespace CSceneNodeAnimatorBlenderBase
    namespace CSceneNodeAnimatorSet {
      struct Self { uint8_t opaque[256]; };
    } // namespace CSceneNodeAnimatorSet
    namespace CSceneNodeAnimatorSnapShot {
      struct Self { uint8_t opaque[256]; };
    } // namespace CSceneNodeAnimatorSnapShot
    namespace CSceneNodeAnimatorSynchronizedBlender {
      struct Self { uint8_t opaque[256]; };
    } // namespace CSceneNodeAnimatorSynchronizedBlender
    namespace CSceneNodeAnimatorTrackBlender {
      struct Self { uint8_t opaque[256]; };
    } // namespace CSceneNodeAnimatorTrackBlender
    namespace CSkinnedMesh {
      struct Self { uint8_t opaque[256]; };
    } // namespace CSkinnedMesh
    namespace CSphericalParametricController2d {
      struct Self { uint8_t opaque[256]; };
    } // namespace CSphericalParametricController2d
    namespace CVortexForceSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CVortexForceSceneNode
    namespace CWindForceSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CWindForceSceneNode
    namespace IAnimationSetTemplate {
      struct Self { uint8_t opaque[256]; };
    } // namespace IAnimationSetTemplate
    namespace IAnimationTrackEx {
      struct Self { uint8_t opaque[256]; };
    } // namespace IAnimationTrackEx
    namespace IMesh {
      struct Self { uint8_t opaque[256]; };
    } // namespace IMesh
    namespace IMotionListener {
      struct Self { uint8_t opaque[256]; };
    } // namespace IMotionListener
    namespace ISceneNodeAnimator {
      struct Self { uint8_t opaque[256]; };
    } // namespace ISceneNodeAnimator
    namespace ISkinnedMesh {
      struct Self { uint8_t opaque[256]; };
    } // namespace ISkinnedMesh
    namespace animation_track {
      struct Self { uint8_t opaque[256]; };
      namespace CApplicatorInfo {
        struct Self { uint8_t opaque[256]; };
      } // namespace CApplicatorInfo
      namespace CBlender_float_1_collada_animatio_51c404 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CBlender_float_1_collada_animatio_51c404
      namespace CBlender_float_3_collada_animatio_c99fee {
        struct Self { uint8_t opaque[256]; };
      } // namespace CBlender_float_3_collada_animatio_c99fee
      namespace CBlender_float_4_collada_animatio_2fdae8 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CBlender_float_4_collada_animatio_2fdae8
      namespace CBlender_quaternion_1_quaternion_e566fb {
        struct Self { uint8_t opaque[256]; };
      } // namespace CBlender_quaternion_1_quaternion_e566fb
      namespace CBlender_unsigned_char_3_collada_4a3bb7 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CBlender_unsigned_char_3_collada_4a3bb7
      namespace CBlender_unsigned_char_4_collada_0103fe {
        struct Self { uint8_t opaque[256]; };
      } // namespace CBlender_unsigned_char_4_collada_0103fe
      namespace CFloatEx {
        struct Self { uint8_t opaque[256]; };
      } // namespace CFloatEx
      namespace CInterpreterQuaternion_collada_animation_track_b4c3f7 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CInterpreterQuaternion_collada_animation_track_b4c3f7
      namespace CInterpreterQuaternion_collada_animation_track_e7ca90 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CInterpreterQuaternion_collada_animation_track_e7ca90
      namespace CMaterialApplicatorInfo {
        struct Self { uint8_t opaque[256]; };
      } // namespace CMaterialApplicatorInfo
      namespace CTextureTransformEx {
        struct Self { uint8_t opaque[256]; };
      } // namespace CTextureTransformEx
      namespace CVector3dEx {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVector3dEx
      namespace CVirtualEx_collada_animation_track_00ebf0 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_00ebf0
      namespace CVirtualEx_collada_animation_track_0709e3 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_0709e3
      namespace CVirtualEx_collada_animation_track_07b5fa {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_07b5fa
      namespace CVirtualEx_collada_animation_track_0bcb07 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_0bcb07
      namespace CVirtualEx_collada_animation_track_27ff64 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_27ff64
      namespace CVirtualEx_collada_animation_track_2e9fdb {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_2e9fdb
      namespace CVirtualEx_collada_animation_track_327187 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_327187
      namespace CVirtualEx_collada_animation_track_34035d {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_34035d
      namespace CVirtualEx_collada_animation_track_359443 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_359443
      namespace CVirtualEx_collada_animation_track_3a1318 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_3a1318
      namespace CVirtualEx_collada_animation_track_3cd4d9 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_3cd4d9
      namespace CVirtualEx_collada_animation_track_3edeea {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_3edeea
      namespace CVirtualEx_collada_animation_track_3f6c93 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_3f6c93
      namespace CVirtualEx_collada_animation_track_402786 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_402786
      namespace CVirtualEx_collada_animation_track_48bb76 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_48bb76
      namespace CVirtualEx_collada_animation_track_49b4b4 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_49b4b4
      namespace CVirtualEx_collada_animation_track_49e3ec {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_49e3ec
      namespace CVirtualEx_collada_animation_track_4aefdd {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_4aefdd
      namespace CVirtualEx_collada_animation_track_5149af {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_5149af
      namespace CVirtualEx_collada_animation_track_546c00 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_546c00
      namespace CVirtualEx_collada_animation_track_57d732 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_57d732
      namespace CVirtualEx_collada_animation_track_5b4482 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_5b4482
      namespace CVirtualEx_collada_animation_track_652842 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_652842
      namespace CVirtualEx_collada_animation_track_6a1135 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_6a1135
      namespace CVirtualEx_collada_animation_track_6abb3f {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_6abb3f
      namespace CVirtualEx_collada_animation_track_6c2bf1 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_6c2bf1
      namespace CVirtualEx_collada_animation_track_715729 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_715729
      namespace CVirtualEx_collada_animation_track_73dbcd {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_73dbcd
      namespace CVirtualEx_collada_animation_track_79fc4e {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_79fc4e
      namespace CVirtualEx_collada_animation_track_7ce6c9 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_7ce6c9
      namespace CVirtualEx_collada_animation_track_8481a6 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_8481a6
      namespace CVirtualEx_collada_animation_track_86c733 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_86c733
      namespace CVirtualEx_collada_animation_track_873f02 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_873f02
      namespace CVirtualEx_collada_animation_track_8f1db7 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_8f1db7
      namespace CVirtualEx_collada_animation_track_930338 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_930338
      namespace CVirtualEx_collada_animation_track_94789c {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_94789c
      namespace CVirtualEx_collada_animation_track_a211a7 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_a211a7
      namespace CVirtualEx_collada_animation_track_a45b22 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_a45b22
      namespace CVirtualEx_collada_animation_track_aed3b0 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_aed3b0
      namespace CVirtualEx_collada_animation_track_b5227f {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_b5227f
      namespace CVirtualEx_collada_animation_track_b57676 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_b57676
      namespace CVirtualEx_collada_animation_track_b785bf {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_b785bf
      namespace CVirtualEx_collada_animation_track_bd9a4d {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_bd9a4d
      namespace CVirtualEx_collada_animation_track_be3bd2 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_be3bd2
      namespace CVirtualEx_collada_animation_track_bfebfc {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_bfebfc
      namespace CVirtualEx_collada_animation_track_c06440 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_c06440
      namespace CVirtualEx_collada_animation_track_c08b52 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_c08b52
      namespace CVirtualEx_collada_animation_track_c0b4ca {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_c0b4ca
      namespace CVirtualEx_collada_animation_track_c6b072 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_c6b072
      namespace CVirtualEx_collada_animation_track_d7d85e {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_d7d85e
      namespace CVirtualEx_collada_animation_track_d809b4 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_d809b4
      namespace CVirtualEx_collada_animation_track_dd3925 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_dd3925
      namespace CVirtualEx_collada_animation_track_def1c4 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_def1c4
      namespace CVirtualEx_collada_animation_track_e59312 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_e59312
      namespace CVirtualEx_collada_animation_track_e789e0 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_e789e0
      namespace CVirtualEx_collada_animation_track_f31928 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_f31928
      namespace CVirtualEx_collada_animation_track_f8f63d {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_f8f63d
      namespace CVirtualEx_collada_animation_track_fcefc0 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVirtualEx_collada_animation_track_fcefc0
      namespace CVisibilityEx {
        struct Self { uint8_t opaque[256]; };
      } // namespace CVisibilityEx
      namespace CWeightEx {
        struct Self { uint8_t opaque[256]; };
      } // namespace CWeightEx
    } // namespace animation_track
  } // namespace collada
} // namespace glitch
namespace boost {
  namespace intrusive_ptr_collada_ISceneNodeAnimat_d6ad6b {
    volatile int32_t * Construct(boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self> *self, volatile int32_t **a2);
  } // namespace intrusive_ptr_collada_ISceneNodeAnimat_d6ad6b
  namespace scoped_array_vector_intrusive_ptr_col_98b346 {
    void Destroy(boost::scoped_array<std::vector<boost::intrusive_ptr<glitch::collada::IMesh::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::collada::IMesh::Self>, (int)0>>> *self);
  } // namespace scoped_array_vector_intrusive_ptr_col_98b346
  namespace unordered {
    namespace detail {
      namespace table_unordered_map_SAllocator_98fa86 {
        int create_buckets(__m128d a1, boost::unordered::detail::table<boost::unordered::detail::map<glitch::core::SAllocator<std::pair<glitch::collada::modularSkinnedMesh::SKey const, std::pair<int, std::vector<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, glitch::core::SAllocator<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, (int)0>> const*>>, (int)0>, glitch::collada::modularSkinnedMesh::SKey, std::pair<int, std::vector<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, glitch::core::SAllocator<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, (int)0>> const*>, glitch::collada::CModularSkinnedMeshBatchManager::SHash, glitch::collada::CModularSkinnedMeshBatchManager::SEqualTo>> *self, unsigned int a3);
      } // namespace table_unordered_map_SAllocator_98fa86
    } // namespace detail
  } // namespace unordered
} // namespace boost
namespace g4_std {
  namespace list_collada_CRootSceneNode_S_aed553 {
    void Destroy(std::list<glitch::collada::CRootSceneNode::SSceneNodeAliasInfo, glitch::core::SAllocator<glitch::collada::CRootSceneNode::SSceneNodeAliasInfo, (int)0>> *self);
  } // namespace list_collada_CRootSceneNode_S_aed553
  namespace vector_intrusive_ptr_collada_CP_41869e {
    void Destroy(std::vector<boost::intrusive_ptr<glitch::collada::CParametricControllerBase>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::collada::CParametricControllerBase>, (int)0>> *self);
  } // namespace vector_intrusive_ptr_collada_CP_41869e
  namespace vector_intrusive_ptr_collada_IS_ff7afa {
    int M_check_len(std::vector<boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self>, (int)0>> *self, unsigned int a2, char *a3);
  } // namespace vector_intrusive_ptr_collada_IS_ff7afa
  void fill_collada_CParametricContr_19761f(glitch::collada::CParametricControllerBlender::SControllerSlot *a1, glitch::collada::CParametricControllerBlender::SControllerSlot *a2, const glitch::collada::CParametricControllerBlender::SControllerSlot *a3);
} // namespace g4_std
namespace glitch {
  namespace collada {
    namespace CAnimationBlock {
      uint32_t * getBlock(uint32_t *a1, int a2);
      volatile int32_t * Construct(glitch::collada::CAnimationBlock::Self *a1, uint32_t *a2, int a3, int a4);
      int Construct(glitch::collada::CAnimationBlock::Self *a1, glitch::collada::CColladaDatabase::Self *a2, int a3, int a4);
      glitch::collada::CAnimationBlock::Self * prepareNextBlock(glitch::collada::CAnimationBlock::Self *self);
      glitch::collada::CAnimationBlock::Self * grab(glitch::collada::CAnimationBlock::Self *self);
      void free(glitch::collada::CAnimationBlock::Self *self);
      uint32_t * drop(glitch::collada::CAnimationBlock::Self *self);
      void Destroy(glitch::collada::CAnimationBlock::Self *self);
    } // namespace CAnimationBlock
    namespace CAnimationFilterBase {
      volatile int32_t * Construct(glitch::collada::CAnimationFilterBase::Self *self, const boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self> *a2);
      volatile int32_t * Construct(volatile int32_t *a1, int a2);
      glitch::collada::CAnimationFilterBase::Self * Construct(glitch::collada::CAnimationFilterBase::Self *self, const glitch::collada::CAnimationFilterBase::Self *a2);
      int getMaskAllocationSize(glitch::collada::CAnimationFilterBase::Self *self);
      void * init(void **self, const void **a2);
      int set(glitch::collada::CAnimationFilterBase::Self *self, const glitch::collada::CAnimationFilterBase::Self *a2);
      int merge(glitch::collada::CAnimationFilterBase::Self *self, const glitch::collada::CAnimationFilterBase::Self *a2);
      int intersect(glitch::collada::CAnimationFilterBase::Self *self, const glitch::collada::CAnimationFilterBase::Self *a2);
      int * inverse(glitch::collada::CAnimationFilterBase::Self *self);
      unsigned int disableAnimation(glitch::collada::CAnimationFilterBase::Self *self);
      int isNull(glitch::collada::CAnimationFilterBase::Self *self);
      int disableAnimation(glitch::collada::CAnimationFilterBase::Self *self, void *a2);
      uint32_t * disableAnimation(int a1, int a2, int a3);
      int disableAnimation(glitch::collada::CAnimationFilterBase::Self *self, int a2);
      uint32_t * disableAnimation(int a1, int a2);
      int enableAnimation(glitch::collada::CAnimationFilterBase::Self *self);
      int init(glitch::collada::CAnimationFilterBase::Self *self);
      int enableAnimation(glitch::collada::CAnimationFilterBase::Self *self, void *a2);
      uint32_t * enableAnimation(int a1, int a2, int a3);
      uint32_t * enableAnimation(glitch::collada::CAnimationFilterBase::Self *self, int a2);
      uint32_t * enableAnimation(int a1, int a2);
      int getAnimationIndex(int a1, int a2, int a3);
      bool isAnimationEnabled(int a1, int a2, int a3);
    } // namespace CAnimationFilterBase
    namespace CAnimationSet {
      extern uintptr_t E_MISMATCH_BEHAVIOR;
      glitch::collada::CAnimationSet::Self * Construct(glitch::collada::CAnimationSet::Self *self);
      int getAnimationClipIndex(glitch::collada::CAnimationSet::Self *self, int a2, float a3);
      int remAnimationTemplate(glitch::collada::CAnimationSet::Self *self);
      void Destroy(glitch::collada::CAnimationSet::Self *self);
      void Destroy_ead56170(glitch::collada::CAnimationSet::Self *self);
      glitch::collada::CAnimationSet::Self * addAnimationTemplate(glitch::collada::CAnimationSet::Self *self, glitch::collada::CColladaDatabase::Self *a2);
      glitch::collada::CAnimationSet::Self * addAnimationTemplate(glitch::collada::CAnimationSet::Self *self, glitch::collada::CSceneNode *a2);
      int remAnimation();
      int getChannel(glitch::collada::CAnimationSet::Self *self, unsigned int a2);
      int getChannel_ead7dc80(glitch::collada::CAnimationSet::Self *self, unsigned int a2);
      int getAnimationTrack(glitch::collada::CAnimationSet::Self *self, int a2);
      int getAnimationTrackEx(glitch::collada::CAnimationSet::Self *self, int a2);
    } // namespace CAnimationSet
    namespace CAnimationSetTransformationTemplate {
      glitch::collada::CAnimationSetTransformationTemplate::Self * Construct(glitch::collada::CAnimationSetTransformationTemplate::Self *self);
      uint32_t * addTransformationTargets(int a1, int a2);
      glitch::collada::CAnimationSetTransformationTemplate::Self * Construct(glitch::collada::CAnimationSetTransformationTemplate::Self *self, glitch::collada::CColladaDatabase::Self *a2);
      uint32_t * addTransformationTargets(glitch::collada::CAnimationSetTransformationTemplate::Self *self, glitch::collada::CSceneNode *a2);
      glitch::collada::CAnimationSetTransformationTemplate::Self * Construct(glitch::collada::CAnimationSetTransformationTemplate::Self *self, glitch::collada::CSceneNode *a2);
    } // namespace CAnimationSetTransformationTemplate
    namespace CAnimationStreamingManager {
      extern uintptr_t Instance;
      extern uintptr_t SSegmentCacheEntry;
      void Destroy(void **self);
      char * checkMemoryUsage(glitch::collada::CAnimationStreamingManager::Self *self);
      void cache(glitch::collada::CAnimationStreamingManager::Self *self, glitch::collada::CAnimationBlock::Self *a2);
      void registerAnimationBlock(glitch::collada::CAnimationStreamingManager::Self *self, glitch::collada::CAnimationBlock::Self *a2);
      glitch::collada::CAnimationBlock::Self * getAnimationBlock(int a1, int **a2);
      int unregisterAnimationBlock(glitch::collada::CAnimationStreamingManager::Self *self, glitch::collada::CAnimationBlock::Self *a2);
      uint32_t * getAnimationBlock(int a1, int a2, glitch::collada::CAnimationBlock::Self **a3);
    } // namespace CAnimationStreamingManager
    namespace CAnimationTargets {
      void Destroy(glitch::collada::CAnimationTargets::Self *self);
    } // namespace CAnimationTargets
    namespace CAnimationTrackEx {
      int16_t Construct(int a1, unsigned int a2, uint8_t a3);
      void Destroy(glitch::collada::CAnimationTrackEx::Self *self);
      void Destroy_ead7e520(glitch::collada::CAnimationTrackEx::Self *self);
      void * retrieveValue(glitch::collada::CAnimationTrackEx::Self *self, void *src, void *dest);
    } // namespace CAnimationTrackEx
    namespace CAnimationTrackHandlers {
      void setCallback();
      void setCallback_ead58290();
      void setCallback_ead582a0();
      void setCallback_ead582b0();
      void setType();
      void setType_ead582d0();
      void setType_ead582e0();
      void setType_ead582f0();
      void setTrack();
      void setTrack_ead58310();
      uint32_t * setTrack(int a1, int a2, int a3, char a4);
      uint32_t * setTrack(int a1, int a2, char a3);
      uint32_t * setTrack(int a1, int a2, int a3, int a4, char a5);
    } // namespace CAnimationTrackHandlers
    namespace CAnimationTrackHandlersCookie {
      int cleanup(glitch::collada::CAnimationTrackHandlersCookie::Self *self);
      void Destroy(void **self);
      int getHandlerBuffer(glitch::collada::CAnimationTrackHandlersCookie::Self *self, unsigned int a2);
      int createHandlerBuffer(glitch::collada::CAnimationTrackHandlersCookie::Self *self, unsigned int *a2);
      void releaseHandlerBuffer(glitch::collada::CAnimationTrackHandlersCookie::Self *self, unsigned int a2);
      char * onPostAnimate(glitch::collada::CAnimationTrackHandlersCookie::Self *self);
      int invalidate(glitch::collada::CAnimationTrackHandlersCookie::Self *self);
    } // namespace CAnimationTrackHandlersCookie
    namespace CAnimationTrackWeights {
      char * getApplyFilter(glitch::collada::CAnimationTrackWeights::Self *self, int a2);
      char * getBlendingFilter(glitch::collada::CAnimationTrackWeights::Self *self);
      uint32_t * setFilters(glitch::collada::CAnimationTrackWeights::Self *self, int a2, float a3);
      int setWeight(glitch::collada::CAnimationTrackWeights::Self *self, int a2, float a3);
      uint32_t * setWeight(glitch::collada::CAnimationTrackWeights::Self *self, void *a2, float a3);
      uint32_t * setWeight(glitch::collada::CAnimationTrackWeights::Self *a1, int a2, int a3, float a4);
      uint32_t * setWeight(glitch::collada::CAnimationTrackWeights::Self *a1, uint32_t *a2, float a3);
      int setWeight(glitch::collada::CAnimationTrackWeights::Self *self, float a2);
    } // namespace CAnimationTrackWeights
    namespace CAnimationTreeCookie {
      extern uintptr_t setTarget;
      void unbind();
      void compile(glitch::collada::CAnimationTreeCookie::Self *self);
    } // namespace CAnimationTreeCookie
    namespace CCircularParametricController1d {
      int toWorldCoord(glitch::collada::CCircularParametricController1d::Self *self, float a2, float a3);
      long double toGridCoord(int a1, float *a2);
      void Destroy(glitch::collada::CCircularParametricController1d::Self *self);
      void Destroy_eacfec80(glitch::collada::CCircularParametricController1d::Self *self);
    } // namespace CCircularParametricController1d
    namespace CColladaDatabase {
      extern uintptr_t DefaultFactory[64];
      glitch::collada::CColladaDatabase::Self * constructAnimator(glitch::collada::CColladaDatabase::Self *self, glitch::collada::CColladaDatabase::Self *a2, glitch::collada::CColladaFactory::Self *a3);
      glitch::collada::CColladaDatabase::Self * Construct(glitch::collada::CColladaDatabase::Self *self, glitch::collada::CColladaDatabase::Self *a2, glitch::collada::CColladaFactory::Self *a3);
      glitch::collada::CColladaDatabase::Self * constructGeometry(glitch::collada::CColladaDatabase::Self *self, glitch::video::IVideoDriver::Self *a2, char *a3, glitch::collada::CColladaDatabase::Self *a4, char *a5);
      glitch::collada::CColladaDatabase::Self * Construct(glitch::collada::CColladaDatabase::Self *self, const glitch::collada::CColladaDatabase::Self *a2, glitch::collada::CColladaDatabase::Self *a3, glitch::collada::CColladaFactory::Self *a4);
      const char ** getMaterial(glitch::collada::CColladaDatabase::Self *self, glitch::collada::CColladaDatabase::Self *a2, char *a3);
      glitch::collada::CMorphingMesh::Self ** constructController(glitch::collada::CMorphingMesh::Self **a1, glitch::collada::CColladaDatabase::Self *a2, int a3, int a4, glitch::collada::CRootSceneNode::Self **a5);
      volatile int32_t ** constructGeometry(volatile int32_t **a1, glitch::collada::CColladaDatabase::Self *a2, char *a3, int a4, char **a5);
      glitch::collada::CColladaDatabase::Self * constructAnimator(glitch::collada::CColladaDatabase::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, char a3, glitch::collada::CColladaFactory::Self *a4);
      glitch::collada::CColladaDatabase::Self * constructAnimator(glitch::collada::CColladaDatabase::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, glitch::collada::CColladaFactory::Self *a3);
      glitch::collada::CColladaDatabase::Self * Construct(glitch::collada::CColladaDatabase::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, char a3, glitch::collada::CColladaFactory::Self *a4);
      glitch::collada::CColladaDatabase::Self * Construct(glitch::collada::CColladaDatabase::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, glitch::collada::CColladaFactory::Self *a3);
      int fillLodSceneNode(int a1, uint32_t *a2, int a3, int a4, int a5, int a6);
      uint32_t * constructNode(uint32_t *a1, glitch::collada::CColladaDatabase::Self *a2, glitch::video::IVideoDriver::Self *a3, int *a4, glitch::collada::CRootSceneNode::Self **a5);
      glitch::collada::CRootSceneNode::Self ** constructVisualScene(glitch::collada::CRootSceneNode::Self **a1, glitch::collada::CColladaDatabase::Self *a2, glitch::video::IVideoDriver::Self *a3, uint32_t *a4, glitch::collada::CRootSceneNode::Self **a5);
      glitch::collada::CRootSceneNode::Self ** constructVisualScene(glitch::collada::CRootSceneNode::Self **a1, glitch::collada::CColladaDatabase::Self *a2, glitch::video::IVideoDriver::Self *a3, uint32_t *a4);
      glitch::collada::CRootSceneNode::Self ** constructVisualScene(glitch::collada::CRootSceneNode::Self **self, glitch::video::IVideoDriver::Self *a2, glitch::video::IVideoDriver::Self *a3, int a4);
      glitch::collada::CRootSceneNode::Self ** constructVisualScene(glitch::collada::CRootSceneNode::Self **self, glitch::video::IVideoDriver::Self *a2, glitch::video::IVideoDriver::Self *a3, char *a4);
      glitch::collada::CRootSceneNode::Self ** constructVisualScene(glitch::collada::CRootSceneNode::Self **a1, glitch::collada::CColladaDatabase::Self *a2, glitch::video::IVideoDriver::Self *a3, int a4, glitch::collada::CRootSceneNode::Self **a5);
      glitch::collada::CRootSceneNode::Self ** constructVisualScene(glitch::collada::CRootSceneNode::Self **a1, glitch::collada::CColladaDatabase::Self *a2, glitch::video::IVideoDriver::Self *a3, char *a4, glitch::collada::CRootSceneNode::Self **a5);
      glitch::collada::CColladaDatabase::Self * constructScene(glitch::collada::CColladaDatabase::Self *self, glitch::video::IVideoDriver::Self *a2, glitch::video::IVideoDriver::Self *a3, unsigned int a4);
      glitch::collada::CColladaDatabase::Self * constructScene(glitch::collada::CColladaDatabase::Self *self, glitch::video::IVideoDriver::Self *a2, glitch::collada::CColladaDatabase::Self *a3, unsigned int a4, volatile int32_t **a5);
      glitch::collada::CColladaDatabase::Self * constructScene(glitch::collada::CColladaDatabase::Self *self, glitch::video::IVideoDriver::Self *a2, char *a3, volatile int32_t **a4);
      glitch::collada::CColladaDatabase::Self * constructScene(glitch::collada::CColladaDatabase::Self *self, glitch::video::IVideoDriver::Self *a2, const boost::intrusive_ptr<glitch::io::IReadFile> *a3, unsigned int a4, volatile int32_t **a5);
      glitch::collada::CRootSceneNode::Self ** constructNode(glitch::collada::CRootSceneNode::Self **a1, glitch::collada::CColladaDatabase::Self *a2, int a3, int a4);
      glitch::collada::CRootSceneNode::Self ** constructNode(glitch::collada::CRootSceneNode::Self **self, glitch::video::IVideoDriver::Self *a2, const char *a3, char *a4);
      glitch::collada::CColladaDatabase::Self * constructNode(glitch::collada::CColladaDatabase::Self *self, glitch::video::IVideoDriver::Self *a2, glitch::collada::CColladaDatabase::Self *a3, char *a4, volatile int32_t **a5);
      glitch::collada::CRootSceneNode::Self ** constructNode(glitch::collada::CRootSceneNode::Self **self, glitch::video::IVideoDriver::Self *a2, const boost::intrusive_ptr<glitch::io::IReadFile> *a3, char *a4, char a5, volatile int32_t **a6);
      glitch::collada::CColladaDatabase::Self * constructNode(glitch::collada::CColladaDatabase::Self *self, glitch::video::IVideoDriver::Self *a2, const boost::intrusive_ptr<glitch::io::IReadFile> *a3, char *a4, volatile int32_t **a5);
    } // namespace CColladaDatabase
    namespace CColladaFactory {
      extern uintptr_t ResFileSharedContentLock;
      void Destroy(glitch::collada::CColladaFactory::Self *self);
      int useImageIDAsTextureHashName();
      void getAdditionalEffects();
      void getSamplerState();
      int getVertexBufferConfig(int a1);
      int getIndexBufferConfig(int a1);
      int getSourceProcessBufferConfig(int a1);
      int getProcessBufferConfig(int a1);
      int getProcessBufferConfig_eacfb9b0(int a1);
      int getProcessBufferConfig_eacfb9d0(int a1);
      int isSharingMeshBuffers();
      int isSharingProcessBuffer();
      int isSharingProcessBuffer_eacfba10();
      int isSharingProcessBuffer_eacfba20();
      int isOptimizingOutSceneNode();
      int getCreateAndAddAnimatorsForExternEmitters();
      int getResolveExternals();
      unsigned int getExternalConstructionFlags(glitch::collada::CColladaFactory::Self *self, const glitch::collada::CColladaDatabase::Self *a2, const glitch::collada::CColladaDatabase::Self *a3, unsigned int a4);
      void Destroy_eacfd2c0(glitch::collada::CColladaFactory::Self *self);
      int getEffectPlatform(int a1, int a2, int a3, uint32_t *a4);
      char * getShaderCompilerOptions(int a1, int a2, int a3, int a4, int a5, int *a6, int *a7);
      glitch::collada::CColladaFactory::Self * getEffectName(glitch::collada::CColladaFactory::Self *self, const glitch::collada::CColladaDatabase::Self *a2, const char *a3, char *s);
      glitch::collada::CColladaFactory::Self * createAnimator(glitch::collada::CColladaFactory::Self *self, const glitch::collada::CColladaDatabase::Self *a2, glitch::collada::CColladaDatabase::Self *a3);
      glitch::collada::ISceneNodeAnimator::Self ** createAnimator(glitch::collada::ISceneNodeAnimator::Self **a1, int a2, int a3, int a4, int a5);
      glitch::scene::CLightSceneNode::Self ** createLight(glitch::scene::CLightSceneNode::Self **a1, int a2, int a3, int a4);
      glitch::scene::ISceneNode::Self ** createNode(glitch::scene::ISceneNode::Self **a1, int a2, int a3, int a4);
      glitch::scene::CCameraSceneNode::Self ** createCameraNode(glitch::scene::CCameraSceneNode::Self **a1, int a2, int a3, int a4);
      int * createAnimationPackage(int *a1, int a2, int a3, int a4);
      glitch::IObject::Self ** createParticleSystemVortexForce(glitch::IObject::Self **a1, int a2, int a3, int a4);
      glitch::IObject::Self ** createParticleSystemDeflectorForce(glitch::IObject::Self **a1, int a2, int a3, int a4);
      glitch::IObject::Self ** createParticleSystemWindForce(glitch::IObject::Self **a1, int a2, int a3, int a4);
      glitch::IObject::Self ** createParticleSystemGravityForce(glitch::IObject::Self **a1, int a2, int a3, int a4);
      glitch::IObject::Self ** createModularSkinNode(glitch::IObject::Self **a1, int a2, int a3, int a4);
      glitch::IObject::Self ** createSkinNode(glitch::IObject::Self **a1, int a2, int a3, int a4);
      glitch::IObject::Self ** createMeshNode(glitch::IObject::Self **a1, int a2, int a3, int a4);
      glitch::scene::ISceneNode::Self ** createBillboard(glitch::scene::ISceneNode::Self **a1, int a2, int a3, int a4);
      glitch::video::CTextureManager::Self * createImage(int a1, int a2, int a3, int a4, int a5);
      glitch::collada::CColladaFactory::Self * createScene(glitch::collada::CColladaFactory::Self *self, const glitch::collada::CColladaDatabase::Self *a2, glitch::collada::CColladaDatabase::Self *a3);
      volatile int32_t ** createLodSelector(volatile int32_t **a1, int a2, int a3, int a4);
    } // namespace CColladaFactory
    namespace CColladaFactoryWrapperBase {
      void Destroy(glitch::collada::CColladaFactoryWrapperBase::Self *self);
      glitch::collada::CColladaFactoryWrapperBase::Self * createAnimator(glitch::collada::CColladaFactoryWrapperBase::Self *self, const glitch::collada::CColladaDatabase::Self *a2, int a3);
      int createLight(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int useImageIDAsTextureHashName(int a1, int a2, int a3);
      int createImage(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int getAdditionalEffects(int a1, int a2, int a3, int a4);
      glitch::collada::CColladaFactoryWrapperBase::Self * getEffectName(glitch::collada::CColladaFactoryWrapperBase::Self *self, const glitch::collada::CColladaDatabase::Self *a2, const char *a3, const char *a4, const char *a5);
      int getSamplerState(int a1, int a2, int a3, int a4);
      int getEffectPlatform(int a1, int a2, int a3, int a4);
      int getEffectPlatformTechniqueMap(int a1, int a2, int a3, int a4, int a5);
      int createMaterialRenderer(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
      int createMaterial(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createMaterial_eacfbd70(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createMaterialVertexAttributeMap(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int getVertexBufferConfig(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int getIndexBufferConfig(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int getProcessBufferConfig(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int getProcessBufferConfig_eacfbef0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int getResolveExternals(glitch::collada::CColladaFactoryWrapperBase::Self *self, const glitch::collada::CColladaDatabase::Self *a2);
      int getProcessBufferConfig_eacfbf50(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int getExternalConstructionFlags(glitch::collada::CColladaFactoryWrapperBase::Self *self, const glitch::collada::CColladaDatabase::Self *a2, const glitch::collada::CColladaDatabase::Self *a3, unsigned int a4);
      int isSharingMeshBuffers(int a1, int a2, int a3);
      int isSharingProcessBuffer(int a1, int a2, int a3);
      int isSharingProcessBuffer_eacfc020(int a1, int a2, int a3);
      int isSharingProcessBuffer_eacfc050(int a1, int a2, int a3);
      int isOptimizingOutSceneNode(int a1, int a2, int a3);
      int createGeometry(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createMorph(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createNode(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createBillboard(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createCameraNode(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createMeshNode(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createSkinNode(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createModularSkinNode(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      glitch::collada::CColladaFactoryWrapperBase::Self * createScene(glitch::collada::CColladaFactoryWrapperBase::Self *self, const glitch::collada::CColladaDatabase::Self *a2, int a3);
      int createSkin(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createLodSelector(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createModularSkin(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createCoronas(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createAnimationPackage(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createAnimator(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createAnimationSet(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createIKSolver(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createGlitchNewParticleSystem(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createParticleSystemGravityForce(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createParticleSystemWindForce(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createParticleSystemDeflectorForce(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int createParticleSystemVortexForce(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int getExternalLightSceneNode(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int getExternalLightSceneNode_eacfc750(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
      int getShaderCompilerOptions(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
      int getCreateAndAddAnimatorsForExternEmitters(glitch::collada::CColladaFactoryWrapperBase::Self *self);
      void Destroy_eacfd280(glitch::collada::CColladaFactoryWrapperBase::Self *self);
    } // namespace CColladaFactoryWrapperBase
    namespace CCylindricalParametricController3D {
      float * toWorldCoord(float *a1, int a2, float *a3);
      float * toGridCoord(float *a1, int a2, float *a3);
    } // namespace CCylindricalParametricController3D
    namespace CDeflectorForceSceneNode {
      int Construct(glitch::IObject::Self *a1, uint32_t *a2, int a3);
      int Construct(glitch::IObject::Self *a1, int *a2, uint32_t *a3, int a4);
    } // namespace CDeflectorForceSceneNode
    namespace CDynamicAnimationSet {
      glitch::collada::CDynamicAnimationSet::Self * Construct(glitch::collada::CDynamicAnimationSet::Self *self);
      unsigned int getChannel(glitch::collada::CDynamicAnimationSet::Self *self, unsigned int a2);
      unsigned int getChannel(const glitch::collada::CDynamicAnimationSet::Self *self, unsigned int a2);
      int getDatabaseIndex(glitch::collada::CDynamicAnimationSet::Self *self, glitch::collada::CColladaDatabase::Self *a2);
      glitch::collada::CDynamicAnimationSet::Self * clearTracks(glitch::collada::CDynamicAnimationSet::Self *self);
      glitch::collada::CColladaDatabase::Self * clearSet(glitch::collada::CDynamicAnimationSet::Self *self);
      void setDefaultAnimationLibrary(glitch::collada::CDynamicAnimationSet::Self *self, const glitch::collada::CColladaDatabase::Self *a2);
      void setDefaultAnimationLibrary(glitch::collada::CDynamicAnimationSet::Self *self, unsigned int a2);
      void remAnimationLibraryBindings(glitch::collada::CDynamicAnimationSet::Self *self, unsigned int a2);
      void remAnimationLibraryBindings(glitch::collada::CDynamicAnimationSet::Self *self, glitch::collada::CColladaDatabase::Self *a2);
      void overwriteAnimationLibraryBindings(glitch::collada::CDynamicAnimationSet::Self *self, const glitch::collada::CColladaDatabase::Self *a2, unsigned int a3);
      void overwriteAnimationLibraryBindings(glitch::collada::CDynamicAnimationSet::Self *self, const glitch::collada::CColladaDatabase::Self *a2, glitch::collada::CColladaDatabase::Self *a3);
    } // namespace CDynamicAnimationSet
    namespace CEventsManager {
      void Destroy(glitch::collada::CEventsManager::Self *self);
      void Destroy_eadcdf80(glitch::collada::CEventsManager::Self *self);
      int findEntryFrom(glitch::collada::CEventsManager::Self *self, float a2);
      int * dispatchEvents(glitch::collada::CEventsManager::Self *self, int a2, int a3, float a4);
    } // namespace CEventsManager
    namespace CForceSceneNode {
      int Construct(glitch::IObject::Self *a1, int *a2, uint32_t *a3, int a4);
      int Construct(glitch::IObject::Self *a1, int *a2, int a3);
    } // namespace CForceSceneNode
    namespace CGravityForceSceneNode {
      int Construct(glitch::IObject::Self *a1, int *a2, uint32_t *a3, int a4);
      int Construct(glitch::IObject::Self *a1, uint32_t *a2, int a3);
    } // namespace CGravityForceSceneNode
    namespace CLODMeshSceneNode {
      uint32_t * updateLOD(glitch::collada::CLODMeshSceneNode::Self *self);
      int onAnimate(volatile int32_t **self, float a2);
    } // namespace CLODMeshSceneNode
    namespace CLightSceneNode {
      int getLightID(glitch::collada::CLightSceneNode::Self *self);
    } // namespace CLightSceneNode
    namespace CMesh {
      extern uintptr_t ResFileSharedContentLock;
      extern uintptr_t SBuffer;
      int getType();
      int getMeshBufferCount(glitch::collada::CMesh::Self *self);
      char * getBoundingBox(glitch::collada::CMesh::Self *self);
      uint32_t * setBoundingBox(uint32_t *a1, uint32_t *a2);
      int getSourceMesh(glitch::collada::CMesh::Self *self);
      glitch::collada::CMesh::Self * getMaterialVertexAttributeMap(glitch::collada::CMesh::Self *self, unsigned int a2, unsigned int a3);
      glitch::collada::CMesh::Self * getMaterial(glitch::collada::CMesh::Self *self, unsigned int a2, unsigned int a3);
      unsigned int setMaterial(int a1, unsigned int a2, volatile int32_t **a3, volatile int32_t **a4);
      glitch::collada::CMesh::Self * getMeshBuffer(glitch::collada::CMesh::Self *self, unsigned int a2, unsigned int a3);
    } // namespace CMesh
    namespace CMeshSceneNode {
      int Construct(glitch::IObject::Self *a1, int *a2, int *a3, int a4, int a5, int a6, int a7, int a8);
      int Construct(glitch::IObject::Self *a1, int *a2, int a3, int a4, int a5, int a6, int a7);
      glitch::collada::CMeshSceneNode::Self * clone(glitch::collada::CMeshSceneNode::Self *self, int a2);
      void Destroy(volatile int32_t **self, volatile int32_t **a2);
    } // namespace CMeshSceneNode
    namespace CModularSkinnedMesh {
      glitch::collada::CModularSkinnedMesh::Self * clone(glitch::collada::CModularSkinnedMesh::Self *self);
      int getBindShapeMatrix();
      int getType();
      bool needOutputBuffer(glitch::collada::CModularSkinnedMesh::Self *self);
      int needOutputBuffer(glitch::collada::CModularSkinnedMesh::Self *self, unsigned int a2);
      int updateTechnique(glitch::collada::CModularSkinnedMesh::Self *self, unsigned int a2);
      int updateTechnique(glitch::collada::CModularSkinnedMesh::Self *self);
      int getSourceMesh();
      int getMeshBufferCount(glitch::collada::CModularSkinnedMesh::Self *self);
      unsigned int setIsSkinningEnabled(glitch::collada::CModularSkinnedMesh::Self *self, int a2);
      glitch::collada::CModularSkinnedMesh::Self * getMaterialVertexAttributeMap(glitch::collada::CModularSkinnedMesh::Self *self, unsigned int a2, int a3);
      glitch::collada::CModularSkinnedMesh::Self * getMaterialByCategoryId(glitch::collada::CModularSkinnedMesh::Self *self, unsigned int a2, int a3);
      glitch::collada::CModularSkinnedMesh::Self * getMaterial(glitch::collada::CModularSkinnedMesh::Self *self, unsigned int a2, unsigned int a3);
      volatile int32_t * setMaterial(int a1, int a2, volatile int32_t **a3, volatile int32_t **a4);
      glitch::collada::CModularSkinnedMesh::Self * getMeshBuffer(glitch::collada::CModularSkinnedMesh::Self *self, unsigned int a2, int a3);
    } // namespace CModularSkinnedMesh
    namespace CModularSkinnedMeshSceneNode {
      int getCategoryId(glitch::collada::CModularSkinnedMesh::Self **self, char *a2);
      glitch::collada::CModularSkinnedMeshSceneNode::Self * getCategoryMaterial(glitch::collada::CModularSkinnedMeshSceneNode::Self *self, const char *a2, char *a3);
      int getCategoryName(glitch::collada::CModularSkinnedMesh::Self **self, int a2);
      int getModuleId(glitch::collada::CModularSkinnedMesh::Self **self, char *a2);
      int getModuleId(glitch::collada::CModularSkinnedMesh::Self **self, int a2, char *a3);
      int getCurrentModuleId(glitch::collada::CModularSkinnedMesh::Self **self, int a2);
      int getCurrentModuleName(glitch::collada::CModularSkinnedMesh::Self **self, int a2);
      int getModuleName(glitch::collada::CModularSkinnedMesh::Self **self, int a2, int a3);
      int getCategoryCount(glitch::collada::CModularSkinnedMesh::Self **self);
      int getCategoryModuleCount(glitch::collada::CModularSkinnedMesh::Self **self, int a2);
    } // namespace CModularSkinnedMeshSceneNode
    namespace CMorphingMesh {
      int getType();
      glitch::collada::CMorphingMesh::Self * clone(glitch::collada::CMorphingMesh::Self *self);
      int getSourceMesh(glitch::collada::CMorphingMesh::Self *self);
      int getMeshBufferCount(glitch::collada::CMorphingMesh::Self *self);
      int getBoundingBox(glitch::collada::CMorphingMesh::Self *self);
      void setBoundingBox();
      glitch::collada::CMorphingMesh::Self * getMaterialVertexAttributeMap(glitch::collada::CMorphingMesh::Self *self, unsigned int a2, int a3);
      glitch::collada::CMorphingMesh::Self * getMaterial(glitch::collada::CMorphingMesh::Self *self, unsigned int a2, unsigned int a3);
      volatile int32_t * setMaterial(int a1, int a2, volatile int32_t **a3, volatile int32_t **a4);
      glitch::collada::CMorphingMesh::Self * getMeshBuffer(glitch::collada::CMorphingMesh::Self *self, unsigned int a2, int a3);
    } // namespace CMorphingMesh
    namespace CMotionListener_intrusive_ptr_scene_ISce_60822a {
      void Destroy(glitch::collada::CMotionListener<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, void> *self);
      void Destroy_ead7e3e0(glitch::collada::CMotionListener<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, void> *self);
    } // namespace CMotionListener_intrusive_ptr_scene_ISce_60822a
    namespace CParametricController1DBase {
      int getClipWeights(uint32_t *a1, uint32_t *a2, int a3, uint32_t *a4);
    } // namespace CParametricController1DBase
    namespace CParametricController2DBase {
      void Destroy(glitch::collada::CParametricController2DBase::Self *self);
      void Destroy_eacfebf0(glitch::collada::CParametricController2DBase::Self *self);
    } // namespace CParametricController2DBase
    namespace CParametricController3d {
      uint32_t * toGridCoord(uint32_t *a1, int a2, uint32_t *a3);
      uint32_t * toWorldCoord(uint32_t *a1, int a2, uint32_t *a3);
    } // namespace CParametricController3d
    namespace CParametricControllerBlender {
      struct SControllerSlot;
      extern uintptr_t SDelegateControllerSlot;
      glitch::collada::CParametricControllerBlender::Self * getId(glitch::collada::CParametricControllerBlender::Self *self);
    } // namespace CParametricControllerBlender
    namespace CParticleSystemEmitterSceneNode {
      int initParticleSystem(uint32_t *a1, int a2, int a3, g4_cxa_guard_t **a4);
    } // namespace CParticleSystemEmitterSceneNode
    namespace CPlanarParametricController2d {
      float * toGridCoord(float *a1, int a2, int a3, float *a4);
      float * toWorldCoord(float *a1, int a2, int a3, float *a4);
      int projectPoint(int a1, int a2, int a3);
    } // namespace CPlanarParametricController2d
    namespace CResFileManager {
      extern uintptr_t Inst;
      int postLoadProcess(glitch::collada::CResFileManager::Self *self, volatile int32_t ***a2, glitch::collada::CColladaDatabase::Self *a3, const boost::intrusive_ptr<glitch::io::IReadFile> *a4);
      volatile int32_t *** get(glitch::collada::CResFileManager::Self *self, char *a2, glitch::collada::CColladaDatabase::Self *a3, glitch::collada::CColladaDatabase::Self *a4, char a5);
      glitch::collada::CResFileManager::Self * load(glitch::collada::CResFileManager::Self *a1, char *a2, glitch::collada::CColladaDatabase::Self *a3, glitch::collada::CColladaDatabase::Self *a4, char a5);
      int loadLodResFiles(int a1, uint32_t **a2, uint32_t *a3);
      int loadLodResFiles(int a1, uint32_t **a2, int a3);
      glitch::collada::CResFileManager::Self * get(glitch::collada::CResFileManager::Self *self, const boost::intrusive_ptr<glitch::collada::CResFile> *a2, glitch::collada::CColladaDatabase::Self *a3, glitch::collada::CColladaDatabase::Self *a4, glitch::collada::CColladaDatabase::Self *a5, char a6);
      volatile int32_t *** get(glitch::collada::CResFileManager::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, glitch::collada::CColladaDatabase::Self *a3, glitch::collada::CColladaDatabase::Self *a4, bool a5, char a6);
      glitch::collada::CResFileManager::Self * load(glitch::collada::CResFileManager::Self *a1, boost::intrusive_ptr<glitch::io::IReadFile> *a2, glitch::collada::CColladaDatabase::Self *a3, glitch::collada::CColladaDatabase::Self *a4, char a5, int a6, char a7);
      void Destroy(glitch::collada::CResFileManager::Self *self);
      void Destroy_eadbd5d0(glitch::collada::CResFileManager::Self *self);
    } // namespace CResFileManager
    namespace CResFileReader {
      void Destroy(volatile int32_t **self);
      void Destroy_eaddea20(volatile int32_t **self);
    } // namespace CResFileReader
    namespace CRootMotion {
      int enable(glitch::collada::CRootMotion::Self *self, bool a2);
      void Destroy(volatile int32_t **self);
      void Destroy_ead5a030(volatile int32_t **self);
      glitch::collada::CRootMotion::Self * rotate(int **self, glitch::core::quaternion::Self *a2);
      glitch::collada::CRootMotion::Self * rotateCallback(int a1, int a2, int a3, int a4, glitch::core::quaternion::Self *a5, int **a6);
      int move(int a1, int a2);
      int moveCallback(int a1, int a2, int a3, int a4, int a5, int a6);
    } // namespace CRootMotion
    namespace CSceneNodeAnimatorBlender {
      int animateEx(int a1, int a2, glitch::collada::CAnimationTreeCookie::Self **a3);
      int getAnimator(glitch::collada::CSceneNodeAnimatorBlender::Self *self, int a2);
      int prepareAnimationValues(uint32_t *a1, int64_t a2, int a3);
      int getWeightIndex(glitch::collada::CSceneNodeAnimatorBlender::Self *self, const boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self> *a2);
      int computeAnimationValues(float **a1, int64_t a2, uint32_t *a3);
      volatile int32_t * applyAnimationValues(float **a1, int64_t a2);
      void compile();
    } // namespace CSceneNodeAnimatorBlender
    namespace CSceneNodeAnimatorBlenderBase {
      signed int normalizeWeights(glitch::collada::CSceneNodeAnimatorBlenderBase::Self *self);
      signed int prepareWeightsTable(glitch::collada::CSceneNodeAnimatorBlenderBase::Self *self);
      int applyTrackValue(int a1, int a2, int a3, int *a4);
      int applyTrackBlendedValue(int a1, int a2, int a3, int a4, int a5, int *a6);
      int computeTrackBlendedValue(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
      uint16_t * computeBlendedValue(int a1, uint32_t *a2, int a3, uint32_t *a4, int a5);
      int applyBlendedValue(int a1, uint32_t *a2, int a3, int *a4);
      int checkBlendingPassThrought(float **a1, int a2, int a3, int a4, uint8_t *a5);
      int checkBlendingPassThrought(float **a1, int a2, int a3);
    } // namespace CSceneNodeAnimatorBlenderBase
    namespace CSceneNodeAnimatorSet {
      int animateEx(int a1, int a2, glitch::collada::CAnimationTreeCookie::Self **a3);
      long double getAnimationLength(glitch::collada::CSceneNodeAnimatorSet::Self *self, int a2, unsigned int a3);
      long double getAnimationStart(glitch::collada::CSceneNodeAnimatorSet::Self *self, unsigned int a2, int a3);
      long double getAnimationEnd(glitch::collada::CSceneNodeAnimatorSet::Self *self, unsigned int a2, int a3);
      int setCurrentAnimation(glitch::collada::CSceneNodeAnimatorSet::Self *self, unsigned int a2);
      char * getAnimationDictionary(glitch::collada::CSceneNodeAnimatorSet::Self *self);
      int setMode(int a1, int a2);
      int getCurrentAnimation(glitch::collada::CSceneNodeAnimatorSet::Self *self);
      int getAnimationData(glitch::collada::CSceneNodeAnimatorSet::Self *self, float a2, int a3, glitch::collada::CColladaDatabase::Self *a4, int a5, int a6);
      int getAnimationValue(glitch::collada::CSceneNodeAnimatorSet::Self *self, int a2, int64_t a3);
      volatile int32_t * computeAnimationNoHandlingAdditiveValuesEx(glitch::collada::CSceneNodeAnimatorSet::Self *a1, float a2, int a3, uint32_t *a4, int a5, void (***a6)(glitch::collada::detail::CBlendingBuffer<glitch::core::SProcessBufferAllocator<unsigned char, false>> *__hidden self), int a7, void (**a8)(glitch::collada::detail::CBlendingBuffer<glitch::core::SProcessBufferAllocator<unsigned char, false>> *__hidden self), volatile int32_t *a9, glitch::core::Self *a10, int a11, char a12, glitch::collada::CSceneNodeAnimatorSet::Self *a13);
      int computeAnimationNoHandlingValuesEx(int **a1, int64_t a2, uint32_t *a3);
      volatile int32_t * computeAnimationAdditiveValuesEx(glitch::collada::CSceneNodeAnimatorSet::Self *a1, float a2, int a3, uint32_t *a4, int a5, void (***a6)(glitch::collada::detail::CBlendingBuffer<glitch::core::SProcessBufferAllocator<unsigned char, false>> *__hidden self), int a7, void (**a8)(glitch::collada::detail::CBlendingBuffer<glitch::core::SProcessBufferAllocator<unsigned char, false>> *__hidden self), volatile int32_t *a9, glitch::core::Self *a10, int a11, char a12, glitch::collada::CSceneNodeAnimatorSet::Self *a13);
      volatile int32_t * computeAnimationValuesEx(int **a1, int64_t a2, uint32_t *a3);
      volatile int32_t * applyAnimationValuesEx(glitch::collada::CSceneNodeAnimatorSet::Self *a1, float a2, int *a3);
      int prepareAnimationHandlingValues(int **a1, unsigned int a2, int64_t a3, int a4);
      int prepareAnimationHandlingValues(int **a1, void *a2, unsigned int a3, int a4);
      const glitch::collada::CAnimationFilterBase::Self * applyAnimationHandlingValues(glitch::collada::ISceneNodeAnimator::Self *a1, void *a2, volatile int32_t **a3);
      const glitch::collada::CAnimationFilterBase::Self * computeAnimationHandlingValues(glitch::collada::ISceneNodeAnimator::Self *a1, void *a2, volatile int32_t **a3);
      int computeAnimationValues(glitch::collada::ISceneNodeAnimator::Self *a1, void *a2, volatile int32_t **a3, uint32_t *a4);
      const glitch::collada::CAnimationFilterBase::Self * computeAnimationHandlingValues(int **a1, unsigned int a2, int64_t a3, uint32_t *a4);
      int getAnimationValues(int **a1, unsigned int a2, int64_t a3, uint32_t *a4);
      char * getAnimationSet(glitch::collada::CSceneNodeAnimatorSet::Self *self);
    } // namespace CSceneNodeAnimatorSet
    namespace CSceneNodeAnimatorSnapShot {
      int captureFrame(glitch::collada::CSceneNodeAnimatorSnapShot::Self *self, int a2, int a3, int a4, int a5, int a6, int a7, uint8_t a8, uint32_t *a9);
      int onBindEx(glitch::collada::CSceneNodeAnimatorSnapShot::Self *a1, int a2, int *a3);
    } // namespace CSceneNodeAnimatorSnapShot
    namespace CSceneNodeAnimatorSynchronizedBlender {
      int onBindEx(uint32_t *a1, int a2, volatile int32_t **a3);
      int animateEx(int a1, int a2, glitch::collada::CAnimationTreeCookie::Self **a3);
      int setAnimatorsMode(uint32_t *a1, int a2);
      int getCurrentAnimation(glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *self, int a2, int *a3, int *a4);
      int getCurrentAnimation(glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *self, int a2);
      int getCurrentAnimationClip(glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *self, int a2);
      long double getAnimationLength(glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *self);
      int adjustTimeline(glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *self);
      int setCurrentAnimation(glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *self, int a2, int a3, int a4);
      int prepareAnimationHandlingValuesEx(glitch::collada::ISceneNodeAnimator::Self *a1, float a2, unsigned int a3, int a4);
      int prepareAnimationNoHandlingValuesEx(uint32_t *a1, float a2, int a3, int a4);
      int prepareAnimationHandlingValues(glitch::collada::CAnimationFilterBase::Self **a1, float a2, unsigned int a3);
      glitch::collada::CAnimationFilterBase::Self * prepareAnimationValues(glitch::collada::CAnimationFilterBase::Self **a1, float a2, int a3, int a4);
      int computeAnimationValues(glitch::collada::ISceneNodeAnimator::Self *a1, float a2, volatile int32_t **a3, uint32_t *a4);
      volatile int32_t * applyAnimationValues(glitch::collada::ISceneNodeAnimator::Self *a1, float a2, int *a3);
      int Construct(uint32_t *a1, int *a2);
      int Construct(glitch::collada::ISceneNodeAnimator::Self *a1, int *a2, int *a3);
    } // namespace CSceneNodeAnimatorSynchronizedBlender
    namespace CSceneNodeAnimatorTrackBlender {
      int onBindEx(uint32_t *a1, int a2, int *a3);
      int setAnimators(glitch::collada::CSceneNodeAnimatorTrackBlender::Self *self, const boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self> *a2, const boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self> *a3);
      volatile int32_t * setTrackWeights(int a1, int *a2);
      int initAnimatorFilters(int a1, int *a2, int *a3);
      int computeAnimationValues(int a1, int64_t a2, uint32_t *a3);
      volatile int32_t * applyAnimationValues(int a1, int64_t a2);
    } // namespace CSceneNodeAnimatorTrackBlender
    namespace CSkinnedMesh {
      void init();
      int getType();
      int needOutputBuffer(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2);
      glitch::collada::CSkinnedMesh::Self * clone(glitch::collada::CSkinnedMesh::Self *self);
      int getSourceMesh(glitch::collada::CSkinnedMesh::Self *self);
      int getMeshBufferCount(glitch::collada::CSkinnedMesh::Self *self);
      int getBindShapeMatrix(glitch::collada::CSkinnedMesh::Self *self);
      int getSkinIndicesOffset(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2);
      unsigned int setSkinIndicesOffset(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2, char a3);
      int getSkinMaxVertexWeightsCount(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2);
      unsigned int setSkinMaxVertexWeightsCount(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2, uint8_t a3);
      int getSkinTechnique(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2);
      int updateMeshBuffers(glitch::collada::CSkinnedMesh::Self *self);
      glitch::collada::CSkinnedMesh::Self * getMaterialVertexAttributeMap(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2, int a3);
      glitch::collada::CSkinnedMesh::Self * getMaterial(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2, unsigned int a3);
      int setMaterial(int a1, int a2, volatile int32_t **a3, volatile int32_t **a4);
      glitch::collada::CSkinnedMesh::Self * getMeshBuffer(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2, int a3);
    } // namespace CSkinnedMesh
    namespace CSphericalParametricController2d {
      extern float GridPlaneBitangents[24];
      extern float GridPlaneNormals[24];
      extern float GridPlaneTangents[24];
      float * toGridCoord(float *a1, int a2, int a3, float *a4);
      float * toWorldCoord(float *a1, int a2, int a3, float *a4);
      float * projectPoint(float *a1, int a2, float *a3);
    } // namespace CSphericalParametricController2d
    namespace CVortexForceSceneNode {
      int Construct(glitch::IObject::Self *a1, int *a2, uint32_t *a3, int a4);
      int Construct(glitch::IObject::Self *a1, uint32_t *a2, int a3);
    } // namespace CVortexForceSceneNode
    namespace CWindForceSceneNode {
      int Construct(glitch::IObject::Self *a1, int *a2, uint32_t *a3, int a4);
      int Construct(glitch::IObject::Self *a1, uint32_t *a2, int a3);
    } // namespace CWindForceSceneNode
    namespace IAnimationSetTemplate {
      unsigned int setUnAdded(glitch::collada::IAnimationSetTemplate::Self *self);
      unsigned int addChannels(glitch::collada::IAnimationSetTemplate::Self *self);
    } // namespace IAnimationSetTemplate
    namespace IAnimationTrackEx {
      void Destroy(glitch::collada::IAnimationTrackEx::Self *self);
    } // namespace IAnimationTrackEx
    namespace IMesh {
      void onAnimate();
      int onPrepareBufferForRendering();
      void releaseProcessBuffer();
      void init();
      void init_eacfcd60();
      int setTransform(int a1, int a2, int a3, int a4);
    } // namespace IMesh
    namespace IMotionListener {
      void Destroy(glitch::collada::IMotionListener::Self *self);
      void Destroy_ead7e410(glitch::collada::IMotionListener::Self *self);
    } // namespace IMotionListener
    namespace ISceneNodeAnimator {
      void Destroy(glitch::collada::ISceneNodeAnimator::Self *self, int *a2);
    } // namespace ISceneNodeAnimator
    namespace ISkinnedMesh {
      unsigned int setIsSkinningEnabled(glitch::collada::ISkinnedMesh::Self *self, int a2);
      void setBoundingBox();
      glitch::collada::ISkinnedMesh::Self * getTransformedBoundingBox(glitch::collada::ISkinnedMesh::Self *self, const glitch::core::CMatrix4<float> *a2);
      int setTransform(int a1, int a2, int a3, int a4);
    } // namespace ISkinnedMesh
    namespace animation_track {
      namespace CApplicatorInfo {
        void Destroy(glitch::collada::animation_track::CApplicatorInfo::Self *self);
      } // namespace CApplicatorInfo
      namespace CBlender_float_1_collada_animatio_51c404 {
        void getBlendedValueEx(glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *self, float *a2, const float *a3, float *a4);
      } // namespace CBlender_float_1_collada_animatio_51c404
      namespace CBlender_float_3_collada_animatio_c99fee {
        float * getBlendedValueEx(glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *self, float *a2, const float *a3, float *a4);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValueEx(glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *self, const void *a2, float *a3);
        float * getHandledValueEx(float *a1, int a2, uint8_t a3, float *a4);
      } // namespace CBlender_float_3_collada_animatio_c99fee
      namespace CBlender_float_4_collada_animatio_2fdae8 {
        unsigned int getBlendedValueEx(glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *self, float *a2, const float *a3, unsigned int a4);
      } // namespace CBlender_float_4_collada_animatio_2fdae8
      namespace CBlender_quaternion_1_quaternion_e566fb {
        double * getBlendedValueEx(glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *self, float *a2, const float *a3, double *a4);
        double * getAddedValueEx(glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *self, float *a2, const float *a3, double *a4);
      } // namespace CBlender_quaternion_1_quaternion_e566fb
      namespace CBlender_unsigned_char_3_collada_4a3bb7 {
        int getBlendedValueEx(glitch::collada::animation_track::CBlender<unsigned char, 3, glitch::collada::animation_track::SUseDefaultBlender> *self, float *a2, const float *a3, uint8_t *a4);
      } // namespace CBlender_unsigned_char_3_collada_4a3bb7
      namespace CBlender_unsigned_char_4_collada_0103fe {
        int getBlendedValueEx(glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *self, float *a2, const float *a3, uint8_t *a4);
      } // namespace CBlender_unsigned_char_4_collada_0103fe
      namespace CFloatEx {
        extern uintptr_t s_Instance[64];
        int applyBlendedValue(glitch::collada::animation_track::CFloatEx::Self *self, float *a2, const float *a3, int a4, float *a5);
        int getValueSize();
        uint32_t * getIdentityValue(glitch::collada::animation_track::CFloatEx::Self *self, uint32_t *a2);
        int getBlendedValue(glitch::collada::animation_track::CFloatEx::Self *self, float *a2, const float *a3, int a4, float *a5);
        int getAddedValue(glitch::collada::animation_track::CFloatEx::Self *self, float *a2, const float *a3, int a4, float *a5);
        void Destroy(glitch::collada::animation_track::CFloatEx::Self *self);
        void Destroy_ead7e1d0(glitch::collada::animation_track::CFloatEx::Self *self);
        void * applyValue(glitch::collada::animation_track::CFloatEx::Self *self, void *src, void *dest);
      } // namespace CFloatEx
      namespace CInterpreterQuaternion_collada_animation_track_b4c3f7 {
        double * getKeyBasedValueEx(glitch::collada::animation_track::CInterpreterQuaternion<glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>, char> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float a4, double *a5);
      } // namespace CInterpreterQuaternion_collada_animation_track_b4c3f7
      namespace CInterpreterQuaternion_collada_animation_track_e7ca90 {
        double * getKeyBasedValueEx(glitch::collada::animation_track::CInterpreterQuaternion<glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>, short> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float a4, double *a5);
      } // namespace CInterpreterQuaternion_collada_animation_track_e7ca90
      namespace CMaterialApplicatorInfo {
        void Destroy(glitch::collada::animation_track::CMaterialApplicatorInfo::Self *self);
        void Destroy_ead7e440(glitch::collada::animation_track::CMaterialApplicatorInfo::Self *self);
      } // namespace CMaterialApplicatorInfo
      namespace CTextureTransformEx {
        extern uintptr_t Instance[64];
        void Destroy(glitch::collada::animation_track::CTextureTransformEx::Self *self);
        void Destroy_ead7e2c0(glitch::collada::animation_track::CTextureTransformEx::Self *self);
      } // namespace CTextureTransformEx
      namespace CVector3dEx {
        extern uintptr_t s_Instance[64];
        int getValueSize();
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVector3dEx::Self *self, uint32_t *a2);
        void getAddedValue(glitch::collada::animation_track::CVector3dEx::Self *self, float *a2, const float *a3, int a4, float *a5);
        void Destroy(glitch::collada::animation_track::CVector3dEx::Self *self);
        void Destroy_ead7e230(glitch::collada::animation_track::CVector3dEx::Self *self);
        void * applyValue(glitch::collada::animation_track::CVector3dEx::Self *self, void *src, void *dest);
      } // namespace CVector3dEx
      namespace CVirtualEx_collada_animation_track_00ebf0 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce940(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_00ebf0
      namespace CVirtualEx_collada_animation_track_0709e3 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        int getHandledValue(int a1, float *a2, int a3, char a4, float *a5);
        void Destroy_eadce400(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>> *self, uint32_t *a2);
        float * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>> *self, float *a2, int a3, float *a4);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>> *self, const void *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        uint32_t * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        void getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        void getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        void getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, void *a5, float *a6);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        void getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
      } // namespace CVirtualEx_collada_animation_track_0709e3
      namespace CVirtualEx_collada_animation_track_07b5fa {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        void Destroy_eadce370(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>> *self, uint32_t *a2);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>> *self, const void *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        float * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>> *self, float *a2, int a3, float *a4);
        int getHandledValue(int a1, int a2, int a3, uint8_t a4, int a5);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>> *self, float *a2, float *a3, unsigned int a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>> *self, float *a2, float *a3, unsigned int a4, float *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>> *self, float *a2, float *a3);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>> *self, float *a2, float *a3, unsigned int a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>> *self, float *a2, float *a3, unsigned int a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
      } // namespace CVirtualEx_collada_animation_track_07b5fa
      namespace CVirtualEx_collada_animation_track_0bcb07 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadcea30(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_0bcb07
      namespace CVirtualEx_collada_animation_track_27ff64 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>> *self);
        int getValueSize();
        uint32_t * applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>> *self, uint32_t *a2, uint32_t *a3);
        int getType();
        uint32_t * retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>> *self, uint32_t *a2, uint32_t *a3);
        void Destroy_eadce550(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>> *self, uint32_t *a2);
        float * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>> *self, float *a2, int a3, float *a4);
        int getHandledValue(int a1, float *a2, int a3, char a4, float *a5);
        uint32_t * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        uint32_t * applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        void getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        void getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        uint32_t * applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint32_t *a5);
        uint32_t * applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint32_t *a5);
        uint32_t * applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, uint32_t *a6);
        void getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, void *a5, float *a6);
        void getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
      } // namespace CVirtualEx_collada_animation_track_27ff64
      namespace CVirtualEx_collada_animation_track_2e9fdb {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadcea00(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_2e9fdb
      namespace CVirtualEx_collada_animation_track_327187 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>> *self);
        int getValueSize();
        int getHandledValue(int a1, int a2, int a3, int a4, int a5);
        int getType();
        void Destroy_eadce430(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>> *self);
        uint32_t * applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>> *self, uint32_t *a2, uint32_t *a3);
        uint32_t * retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>> *self, uint32_t *a2, uint32_t *a3);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>> *self, uint32_t *a2);
        int getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>> *self, const double *a2, int a3, double *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, double *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, char *a4);
        void * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        char * applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, char *a6);
        int getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>> *self, const double *a2, float *a3, int a4, double *a5);
        int getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>> *self, const double *a2, float *a3, int a4, double *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>> *self, const double *a2, float *a3, int a4, __m128 *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>> *self, const double *a2, float *a3, int a4, __m128 *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>> *self, float *a2, double *a3);
      } // namespace CVirtualEx_collada_animation_track_327187
      namespace CVirtualEx_collada_animation_track_34035d {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadcea60(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>> *self, uint32_t *a2);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_34035d
      namespace CVirtualEx_collada_animation_track_359443 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce820(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>> *self, uint32_t *a2);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_359443
      namespace CVirtualEx_collada_animation_track_3a1318 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce880(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_3a1318
      namespace CVirtualEx_collada_animation_track_3cd4d9 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce6a0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_3cd4d9
      namespace CVirtualEx_collada_animation_track_3edeea {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>> *self);
        int getValueSize();
        int getType();
        void Destroy_eadce520(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>> *self);
        uint32_t * retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>> *self, uint32_t *a2, uint32_t *a3);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        uint32_t * applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>> *self, uint32_t *a2, uint32_t *a3);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, int *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, int *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_3edeea
      namespace CVirtualEx_collada_animation_track_3f6c93 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce9d0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_3f6c93
      namespace CVirtualEx_collada_animation_track_402786 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce9a0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_402786
      namespace CVirtualEx_collada_animation_track_48bb76 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        void Destroy_eadce1c0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint8_t *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, uint8_t *a6);
        uint8_t * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>> *self, uint8_t *a2, int a3, uint8_t *a4);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>> *self, uint8_t *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        char getHandledValue(int a1, uint8_t *a2, int a3, int a4, uint8_t *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        int getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint8_t *a5);
        int getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint8_t *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, uint8_t *a3);
      } // namespace CVirtualEx_collada_animation_track_48bb76
      namespace CVirtualEx_collada_animation_track_49b4b4 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce730(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_49b4b4
      namespace CVirtualEx_collada_animation_track_49e3ec {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>> *self, uint32_t *a2, void *a3);
        int getType();
        float * retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>> *self, void *a2, float *a3);
        void Destroy_eadce5b0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>> *self, uint32_t *a2);
        float * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>> *self, float *a2, int a3, float *a4);
        int getHandledValue(int a1, float *a2, int a3, char a4, float *a5);
        uint32_t * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        void getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        void getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        void getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, void *a5, float *a6);
        void getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
      } // namespace CVirtualEx_collada_animation_track_49e3ec
      namespace CVirtualEx_collada_animation_track_4aefdd {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        void Destroy_eadce2b0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>> *self, uint32_t *a2);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>> *self, const void *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        const double * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>> *self, const double *a2, int a3, double *a4);
        int getHandledValue(int a1, float *a2, int a3, int a4, float *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        unsigned int getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        unsigned int getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        unsigned int getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3);
      } // namespace CVirtualEx_collada_animation_track_4aefdd
      namespace CVirtualEx_collada_animation_track_5149af {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        void Destroy_eadce460(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint8_t *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        uint8_t * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>> *self, uint8_t *a2, int a3, uint8_t *a4);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>> *self, uint8_t *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        char getHandledValue(int a1, uint8_t *a2, int a3, int a4, uint8_t *a5);
        uint32_t * getInstance();
        int getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint8_t *a5);
        int getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint8_t *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, uint8_t *a3);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, uint8_t *a6);
      } // namespace CVirtualEx_collada_animation_track_5149af
      namespace CVirtualEx_collada_animation_track_546c00 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce790(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>> *self, uint32_t *a2);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_546c00
      namespace CVirtualEx_collada_animation_track_57d732 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        void Destroy_eadce3d0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>> *self, const void *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        float * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>> *self, float *a2, int a3, float *a4);
        int getHandledValue(int a1, int a2, int a3, uint8_t a4, int a5);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>> *self, float *a2, float *a3, unsigned int a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>> *self, float *a2, float *a3, unsigned int a4, float *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>> *self, float *a2, float *a3);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>> *self, float *a2, float *a3, unsigned int a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>> *self, float *a2, float *a3, unsigned int a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        uint32_t * getInstance();
      } // namespace CVirtualEx_collada_animation_track_57d732
      namespace CVirtualEx_collada_animation_track_5b4482 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>> *self);
        int getValueSize();
        double * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>> *self, double *a2);
        void getDeltaValue();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadceb50(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>> *self);
        void getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        void getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        int getHandledValue(int a1, int a2, int a3, int a4, double *a5);
        void getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>> *self, float *a2, void *a3);
        double * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, double *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, void *a5);
        double * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, double *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, void *a5);
      } // namespace CVirtualEx_collada_animation_track_5b4482
      namespace CVirtualEx_collada_animation_track_652842 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce7c0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_652842
      namespace CVirtualEx_collada_animation_track_6a1135 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        void Destroy_eadce310(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>> *self, uint32_t *a2);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>> *self, const void *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        uint32_t * getInstance();
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_6a1135
      namespace CVirtualEx_collada_animation_track_6abb3f {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        void Destroy_eadce1f0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint8_t *a4);
        uint8_t * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>> *self, uint8_t *a2, int a3, uint8_t *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, uint8_t *a6);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>> *self, uint8_t *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        char getHandledValue(int a1, uint8_t *a2, int a3, int a4, uint8_t *a5);
        int getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint8_t *a5);
        int getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint8_t *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, uint8_t *a3);
      } // namespace CVirtualEx_collada_animation_track_6abb3f
      namespace CVirtualEx_collada_animation_track_6c2bf1 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce910(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_6c2bf1
      namespace CVirtualEx_collada_animation_track_715729 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce760(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_715729
      namespace CVirtualEx_collada_animation_track_73dbcd {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        void Destroy_eadce190(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, uint8_t *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint8_t *a4);
        uint8_t * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>> *self, uint8_t *a2, int a3, uint8_t *a4);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>> *self, uint8_t *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        char getHandledValue(int a1, uint8_t *a2, int a3, int a4, uint8_t *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        int getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint8_t *a5);
        int getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint8_t *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, uint8_t *a3);
      } // namespace CVirtualEx_collada_animation_track_73dbcd
      namespace CVirtualEx_collada_animation_track_79fc4e {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        int getHandledValue(int a1, float *a2, int a3, int a4, float *a5);
        void Destroy_eadce220(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>> *self, uint32_t *a2);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>> *self, const void *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        const double * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>> *self, const double *a2, int a3, double *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        unsigned int getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        unsigned int getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        unsigned int getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3);
      } // namespace CVirtualEx_collada_animation_track_79fc4e
      namespace CVirtualEx_collada_animation_track_7ce6c9 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>> *self);
        int getValueSize();
        double * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>> *self, double *a2);
        void getDeltaValue();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadceb20(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>> *self);
        int getHandledValue(int a1, int a2, int a3, int a4, double *a5);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        void getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        void getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>> *self, float *a2, void *a3);
        double * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, double *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, void *a5);
        double * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, double *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, void *a5);
      } // namespace CVirtualEx_collada_animation_track_7ce6c9
      namespace CVirtualEx_collada_animation_track_8481a6 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>> *self, uint32_t *a2, void *a3);
        int getType();
        float * retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>> *self, void *a2, float *a3);
        void Destroy_eadce5e0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>> *self, uint32_t *a2);
        float * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>> *self, float *a2, int a3, float *a4);
        int getHandledValue(int a1, float *a2, int a3, char a4, float *a5);
        uint32_t * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        void getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        void getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        void getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, void *a5, float *a6);
        void getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
      } // namespace CVirtualEx_collada_animation_track_8481a6
      namespace CVirtualEx_collada_animation_track_86c733 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>> *self);
        int getValueSize();
        double * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>> *self, double *a2);
        void getDeltaValue();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadceaf0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>> *self);
        void getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>> *self, float *a2, void *a3);
        int getHandledValue(int a1, int a2, int a3, int a4, double *a5);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        void getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        double * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, double *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, void *a5);
        double * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, double *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, void *a5);
      } // namespace CVirtualEx_collada_animation_track_86c733
      namespace CVirtualEx_collada_animation_track_873f02 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>> *self);
        int getValueSize();
        float * applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>> *self, uint8_t *a2, float *a3);
        int getType();
        uint8_t * retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>> *self, float *a2, uint8_t *a3);
        void Destroy_eadce580(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>> *self);
        uint8_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>> *self, uint8_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint8_t *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        uint8_t * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>> *self, uint8_t *a2, int a3, uint8_t *a4);
        char getHandledValue(int a1, uint8_t *a2, int a3, uint8_t a4, uint8_t *a5);
        int getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint8_t *a5);
        int getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint8_t *a5);
        int getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, uint8_t *a3);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, uint8_t *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
      } // namespace CVirtualEx_collada_animation_track_873f02
      namespace CVirtualEx_collada_animation_track_8f1db7 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        void Destroy_eadce280(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>> *self, uint32_t *a2);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>> *self, const void *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        const double * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>> *self, const double *a2, int a3, double *a4);
        int getHandledValue(int a1, float *a2, int a3, int a4, float *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        unsigned int getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        unsigned int getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        unsigned int getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3);
      } // namespace CVirtualEx_collada_animation_track_8f1db7
      namespace CVirtualEx_collada_animation_track_930338 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce670(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_930338
      namespace CVirtualEx_collada_animation_track_94789c {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>> *self);
        int getValueSize();
        int getType();
        void Destroy_eadce490(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>> *self);
        uint32_t * retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>> *self, uint32_t *a2, uint32_t *a3);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>> *self, uint32_t *a2);
        uint32_t * applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>> *self, uint32_t *a2, uint32_t *a3);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, int *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, int *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_94789c
      namespace CVirtualEx_collada_animation_track_a211a7 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadcea90(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>> *self, uint32_t *a2);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_a211a7
      namespace CVirtualEx_collada_animation_track_a45b22 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce850(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int *a4);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_a45b22
      namespace CVirtualEx_collada_animation_track_aed3b0 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        void Destroy_eadce250(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>> *self, uint32_t *a2);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>> *self, const void *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        const double * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>> *self, const double *a2, int a3, double *a4);
        int getHandledValue(int a1, float *a2, int a3, int a4, float *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        unsigned int getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        unsigned int getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        unsigned int getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3);
      } // namespace CVirtualEx_collada_animation_track_aed3b0
      namespace CVirtualEx_collada_animation_track_b5227f {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        void Destroy_eadce340(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>> *self, const void *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_b5227f
      namespace CVirtualEx_collada_animation_track_b57676 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        void Destroy_eadce2e0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>> *self, uint32_t *a2);
        unsigned int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, double *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>> *self, const void *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        const double * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>> *self, const double *a2, int a3, double *a4);
        int getHandledValue(int a1, float *a2, int a3, int a4, float *a5);
        unsigned int getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        unsigned int getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        unsigned int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, const float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        unsigned int getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>> *self, glitch::collada::animation_track::CBlender<float, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3);
      } // namespace CVirtualEx_collada_animation_track_b57676
      namespace CVirtualEx_collada_animation_track_b785bf {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        char getHandledValue(int a1, uint8_t *a2, int a3, int a4, uint8_t *a5);
        void Destroy_eadce160(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>> *self, uint32_t *a2);
        uint8_t * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>> *self, uint8_t *a2, int a3, uint8_t *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, uint8_t *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint8_t *a4);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>> *self, uint8_t *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        int getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint8_t *a5);
        int getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint8_t *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 4, glitch::collada::animation_track::SUseDefaultBlender> *a2, uint8_t *a3);
      } // namespace CVirtualEx_collada_animation_track_b785bf
      namespace CVirtualEx_collada_animation_track_bd9a4d {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        int getHandledValue(int a1, int a2, int a3, uint8_t a4, int a5);
        void Destroy_eadce3a0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>> *self, uint32_t *a2);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>> *self, const void *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        float * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>> *self, float *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>> *self, float *a2, float *a3, unsigned int a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>> *self, float *a2, float *a3, unsigned int a4, float *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>> *self, float *a2, float *a3);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>> *self, float *a2, float *a3, unsigned int a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>> *self, float *a2, float *a3, unsigned int a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
      } // namespace CVirtualEx_collada_animation_track_bd9a4d
      namespace CVirtualEx_collada_animation_track_be3bd2 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>> *self, uint32_t *a2, void *a3);
        int getType();
        float * retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>> *self, void *a2, float *a3);
        void Destroy_eadce640(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>> *self, uint32_t *a2);
        float * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>> *self, float *a2, int a3, float *a4);
        int getHandledValue(int a1, float *a2, int a3, char a4, float *a5);
        uint32_t * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        void getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        void getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        void getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, void *a5, float *a6);
        void getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
      } // namespace CVirtualEx_collada_animation_track_be3bd2
      namespace CVirtualEx_collada_animation_track_bfebfc {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>> *self);
        int getValueSize();
        double * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>> *self, double *a2);
        void getDeltaValue();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadceb80(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>> *self);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, double *a4);
        int getHandledValue(int a1, int a2, int a3, int a4, double *a5);
        void getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>> *self, float *a2, void *a3);
        double * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, double *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, void *a5);
        double * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, double *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, void *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, glitch::collada::SAnimationAccessor *a3, int a4, float a5, void *a6);
        double * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>> *self, const glitch::collada::SAnimationAccessor *a2, glitch::collada::SAnimationAccessor *a3, int a4, float a5, double *a6);
      } // namespace CVirtualEx_collada_animation_track_bfebfc
      namespace CVirtualEx_collada_animation_track_c06440 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce7f0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_c06440
      namespace CVirtualEx_collada_animation_track_c08b52 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>> *self, uint32_t *a2, void *a3);
        int getType();
        float * retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>> *self, void *a2, float *a3);
        void Destroy_eadce610(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>> *self, uint32_t *a2);
        float * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>> *self, float *a2, int a3, float *a4);
        int getHandledValue(int a1, float *a2, int a3, char a4, float *a5);
        uint32_t * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        void getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        void getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        void getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, void *a5, float *a6);
        void getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 1, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
      } // namespace CVirtualEx_collada_animation_track_c08b52
      namespace CVirtualEx_collada_animation_track_c0b4ca {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce970(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_c0b4ca
      namespace CVirtualEx_collada_animation_track_c6b072 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce6d0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_c6b072
      namespace CVirtualEx_collada_animation_track_d7d85e {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce700(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_d7d85e
      namespace CVirtualEx_collada_animation_track_d809b4 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>> *self);
        int getValueSize();
        int getType();
        void Destroy_eadce4c0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>> *self);
        uint32_t * retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>> *self, uint32_t *a2, uint32_t *a3);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>> *self, uint32_t *a2);
        uint32_t * applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>> *self, uint32_t *a2, uint32_t *a3);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, int *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, int *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_d809b4
      namespace CVirtualEx_collada_animation_track_dd3925 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>> *self);
        int getValueSize();
        int getType();
        void retrieveValue();
        char getHandledValue(int a1, uint8_t *a2, int a3, uint8_t a4, uint8_t *a5);
        void Destroy_eadce130(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>> *self);
        uint8_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>> *self, uint8_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint8_t *a4);
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>> *self, uint8_t *a2, void *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
        uint8_t * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>> *self, uint8_t *a2, int a3, uint8_t *a4);
        int getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint8_t *a5);
        int getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, uint8_t *a5);
        int getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, uint8_t *a3);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>> *self, glitch::collada::animation_track::CBlender<unsigned char, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, uint8_t *a6);
      } // namespace CVirtualEx_collada_animation_track_dd3925
      namespace CVirtualEx_collada_animation_track_def1c4 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce8b0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_def1c4
      namespace CVirtualEx_collada_animation_track_e59312 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>> *self);
        int getValueSize();
        double * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>> *self, double *a2);
        void getDeltaValue();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadcebb0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>> *self);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, double *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int *a4);
        int getHandledValue(int a1, int a2, int a3, int a4, double *a5);
        void getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>> *self, float *a2, void *a3);
        double * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, double *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, void *a5);
        double * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, double *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, void *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, glitch::collada::SAnimationAccessor *a3, int a4, float a5, void *a6);
        double * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>> *self, const glitch::collada::SAnimationAccessor *a2, glitch::collada::SAnimationAccessor *a3, int a4, float a5, double *a6);
      } // namespace CVirtualEx_collada_animation_track_e59312
      namespace CVirtualEx_collada_animation_track_e789e0 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadce8e0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>> *self, uint32_t *a2);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, float *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, int *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_e789e0
      namespace CVirtualEx_collada_animation_track_f31928 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>> *self);
        int getValueSize();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadceac0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>> *self);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>> *self, uint32_t *a2);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, void *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        float * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_f31928
      namespace CVirtualEx_collada_animation_track_f8f63d {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>> *self);
        int getValueSize();
        double * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>> *self, double *a2);
        void getDeltaValue();
        int applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>> *self, const void *a2, void *a3);
        int getType();
        int retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>> *self, void *a2, uint32_t *a3);
        void Destroy_eadcebe0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>> *self);
        unsigned int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, double *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
        int getHandledValue(int a1, int a2, int a3, int a4, double *a5);
        void getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>> *self, float *a2, void *a3);
        double * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, double *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, void *a5);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
        double * getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, double *a6);
        double * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, double *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>> *self, glitch::collada::animation_track::CBlender<glitch::core::quaternion::Self, 1, glitch::core::quaternion::Self> *a2, float *a3, float *a4, void *a5);
      } // namespace CVirtualEx_collada_animation_track_f8f63d
      namespace CVirtualEx_collada_animation_track_fcefc0 {
        void Destroy(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>> *self);
        int getValueSize();
        int getType();
        void Destroy_eadce4f0(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>> *self);
        uint32_t * retrieveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>> *self, uint32_t *a2, uint32_t *a3);
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>> *self, uint32_t *a2);
        uint32_t * applyValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>> *self, uint32_t *a2, uint32_t *a3);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int getKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
        int applyKeyBasedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>> *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
        float * getBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        float * getAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, int *a5);
        int applyAddedValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3, float *a4, int *a5);
        float * getAdditiveValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, float *a3);
        glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> * getDeltaValue(glitch::collada::animation_track::CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>> *self, glitch::collada::animation_track::CBlender<float, 3, glitch::collada::animation_track::SUseDefaultBlender> *a2, void *a3, float *a4);
        float * getHandledValue(int a1, float *a2, int a3, uint8_t a4, float *a5);
      } // namespace CVirtualEx_collada_animation_track_fcefc0
      namespace CVisibilityEx {
        extern uintptr_t s_Instance[64];
        bool * retrieveValue(glitch::collada::animation_track::CVisibilityEx::Self *self, uint32_t *a2, bool *a3);
        int applyValue(glitch::collada::animation_track::CVisibilityEx::Self *self, uint8_t *a2, void *a3);
        int getValueSize();
        uint32_t * getIdentityValue(glitch::collada::animation_track::CVisibilityEx::Self *self, uint32_t *a2);
        void getBlendedValue(glitch::collada::animation_track::CVisibilityEx::Self *self, uint32_t *a2, const float *a3, int a4, uint32_t *a5);
        void getAddedValue(glitch::collada::animation_track::CVisibilityEx::Self *self, uint32_t *a2, const float *a3, int a4, uint32_t *a5);
        void Destroy(glitch::collada::animation_track::CVisibilityEx::Self *self);
        void Destroy_ead7e260(glitch::collada::animation_track::CVisibilityEx::Self *self);
      } // namespace CVisibilityEx
      namespace CWeightEx {
        extern uintptr_t s_Instance[64];
        int getValueSize();
        uint32_t * getIdentityValue(glitch::collada::animation_track::CWeightEx::Self *self, uint32_t *a2);
        int getBlendedValue(glitch::collada::animation_track::CWeightEx::Self *self, float *a2, const float *a3, int a4, float *a5);
        int getAddedValue(glitch::collada::animation_track::CWeightEx::Self *self, float *a2, const float *a3, int a4, float *a5);
        int applyBlendedValue(glitch::collada::animation_track::CWeightEx::Self *self, float *a2, const float *a3, int a4, float *a5);
        void Destroy(glitch::collada::animation_track::CWeightEx::Self *self);
        void Destroy_ead7e290(glitch::collada::animation_track::CWeightEx::Self *self);
        void * applyValue(glitch::collada::animation_track::CWeightEx::Self *self, void *src, void *dest);
      } // namespace CWeightEx

      struct SUseDefaultBlender;
    } // namespace animation_track
    namespace CAnimationDictionary { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace CAnimationGraph { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} template <typename... A> inline int bind(A...) { return 0; } template <typename... A> inline int getGraphNodeId(A...) { return 0; } template <typename... A> inline int updateControlledSyncBlenderNodeWeights(A...) { return 0; } template <typename P> inline void g4_animnode_null(P p) { if (p) *(uint32_t *)(uintptr_t)p = 0; } inline void g4_animnode_null() {} template <typename P, typename... R> inline void g4_animnode_null(P p, R...) { g4_animnode_null(p); } template <typename... A> inline int getAnimatorNode(A... a) { g4_animnode_null(a...); return 0; } template <typename G, typename S> inline int getGraphNodeId(G graph, S name) { return ::g4r_d64fc0((uint32_t *)(uintptr_t)graph, (void **)(uintptr_t)name); } template <typename G, typename R, typename I> inline int bind(G graph, R root, I index) { ::g4r_d73b50((int32_t)(uintptr_t)graph, (char **)(uintptr_t)root, (int32_t)index); return 0; } template <typename S, typename G, typename I> inline S getAnimatorNode(S sret, G graph, I id) { uint32_t node = *(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)graph + 0x24u) + 24u * (uint32_t)(intptr_t)id + 4u); *(uint32_t *)(uintptr_t)sret = node; if (node) __sync_add_and_fetch((volatile int32_t *)(uintptr_t)(node + *(int32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)node - 12u) + 4u), 1); return sret; } }
    namespace CAnimationIO {
      struct Self { uint8_t opaque[64]; };
      void Destroy(Self *self);
      void DestroyDeleting(Self *self);
    }
    struct CAnimationIOClipParam {
      typedef CAnimationIOClipParam Self;
      uint8_t opaque[256];
      static void apply(CAnimationIOClipParam *self);
      static void Destroy(CAnimationIOClipParam *self);
      static void DestroyDeleting(CAnimationIOClipParam *self);
    };
    namespace CAnimationIOParam { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} template <typename... A> inline const char *getName(A...) { return ""; } }
    template <typename T>
    struct CAnimationIOParamTemplate {
      typedef CAnimationIOParamTemplate Self;
      uint8_t opaque[256];
      static void Destroy(CAnimationIOParamTemplate<T> *self);
      static void DestroyDeleting(CAnimationIOParamTemplate<T> *self);
      static void apply(CAnimationIOParamTemplate<T> *self);
    };
    struct CAnimationIOStringParam {
      typedef CAnimationIOStringParam Self;
      uint8_t opaque[256];
      static void Destroy(CAnimationIOStringParam *self);
      static void DestroyDeleting(CAnimationIOStringParam *self);
      static void apply(CAnimationIOStringParam *self);
    };
    struct CAnimationPackage;
    struct CBillboardSceneNode;
    extern uintptr_t CBlendingUnit;
    namespace CCameraFreeSceneNode { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
    struct CCameraSceneNode {
      uint8_t opaque[256]; typedef CCameraSceneNode Self;
      static int getType();
      static int getUID(Self *self);
      static int Construct(float **a1, float **a2, float **a3, float *a4);
      static int Construct(glitch::scene::CCameraSceneNode::Self *a1, uint32_t *a2, float *a3);
      static void Destroy(Self *self);
      static void Destroy(Self *self, int *a2);
    };
    struct CColladaFactoryChooseSkin {
      typedef CColladaFactoryChooseSkin Self;
      static void Destroy(Self *self);
      static void Destroy_ead355e0(Self *self);
      static Self *Construct( Self *self, bool (*a2)(const glitch::video::STechnique::Self *, unsigned int)); uint8_t opaque[256]; static glitch::collada::CRootSceneNode::Self *createMaterial(glitch::collada::CRootSceneNode::Self *a1, int a2, int a3, glf::Thread::Self *a4, int a5, glitch::collada::CRootSceneNode::Self *a6); };
    namespace CColladaFactoryCommonSkinned { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
    namespace CCommandSceneNode { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace CCoronasSceneNode { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self * Construct(A... a) { return g4_recovered_call<Self *, 5>(&g4r_d4e0d0, a...); } template <typename... A> inline void Destroy(A...) {} }

    namespace CNoTimelineController { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace COnDemandReader { struct Self { uint8_t opaque[256]; };
      volatile int32_t *COnDemandReader(Self *self, volatile int32_t **a2);
      void Destroy(volatile int32_t **self);
      template <typename A1, typename A2> inline Self *Construct(A1 self, A2 file) { COnDemandReader((Self *)(uintptr_t)self, (volatile int32_t **)(uintptr_t)file); return (Self *)(uintptr_t)self; }
      template <typename A1> inline void Destroy(A1 self) { Destroy((volatile int32_t **)(uintptr_t)self); } }
    struct CResFile;

    // [Batch 41] CSceneNode already defined above
    struct CSkinnedMeshSceneNode;
    namespace CTimelineController { struct Self { uint8_t opaque[256]; }; Self *Construct(Self *self, int *a2); Self *Construct(Self *self); void Destroy(Self *self); template <typename... A> inline void Destroy(A... a) { g4_recovered_call<void, 2>(&g4r_dac2f0, a...); } }
    namespace CTimelineControllerClone { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    extern uintptr_t E_PREPARE_BUFFER_STEP;
    extern uintptr_t GlitchMotionNodeUID;
    namespace IAnimationDictionary { struct Self { uint8_t opaque[256]; }; }
    namespace IParametricController { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A... a) { g4_recovered_call<void, 1>(&g4r_d48460, a...); } }
    extern uintptr_t SAnimation;
    struct SAnimationAccessor;
    extern uintptr_t SAnimationAccessorCookie;
    extern uintptr_t SAnimationClip;
    namespace SAnimationClipID { /* Self already defined */ }
    extern uintptr_t SAnimationClipRangeCompare;
    extern uintptr_t SAnimationTrackHandlingType;
    extern uintptr_t SArticulatedSystem;
    extern uintptr_t SBufferConfig;
    extern uintptr_t SCamera;
    extern uintptr_t SChannel;
    extern uintptr_t SClipWeight;
    extern uintptr_t SCollada;
    extern uintptr_t SController;
    extern uintptr_t SCoronas;
    extern uintptr_t SEffect;
    struct SEffectList {
      struct Self { uint8_t opaque[64]; };
      uint8_t opaque[64];
      static int add(SEffectList *self, char *s);
      template <typename... A> static inline void Construct(A...) {}
      template <typename... A> static inline void Destroy(A...) {}
    };
    struct SEffectTechniqueMap {
      struct Self { uint8_t opaque[64]; };
      static Self *Construct(Self *self);
      static void Destroy(Self *self);
      static Self *set( Self *self, unsigned int a2, const char **a3, void (*a4)(const char **, void *), void *a5, uint8_t *a6, void (*a7)(uint8_t *, void *), void *a8);
      uint8_t opaque[64];
      static Self *set(Self *self, unsigned int a2, const char **a3, const char **a4, unsigned int a5, bool a6);
      template <typename... A> static inline void Construct(A...) {}
      template <typename... A> static inline void Destroy(A...) {}
    };
    extern uintptr_t SForce;
    extern uintptr_t SGNPSEmitter;
    extern uintptr_t SGeometry;
    extern uintptr_t SImage;
    extern uintptr_t SInstanceCamera;
    extern uintptr_t SInstanceCoronas;
    extern uintptr_t SInstanceForce;
    extern uintptr_t SInstanceGNPSEmitter;
    extern uintptr_t SInstanceMaterial;
    extern uintptr_t SInstanceModularSkin;
    extern uintptr_t SInstanceStreamingCommand;
    extern uintptr_t SKinematicsModel;
    extern uintptr_t SLibraryAnimationClips;
    extern uintptr_t SLight;
    extern uintptr_t SMaterial;
    extern uintptr_t SNode;
    extern uintptr_t SPass;
    extern uintptr_t SPlatformTechniqueMap;
    extern uintptr_t SProcessBufferConfig;
    struct SProfileGLES2Traits { uint8_t opaque[8]; };
    struct SProfileNullTraits { uint8_t opaque[8]; };
    extern uintptr_t SRenderStatesGLES;
    extern uintptr_t SSkin;
    extern uintptr_t SSkinBuffer;
    extern uintptr_t SSkinCache;
    extern uintptr_t SStreamingCommand;
    extern uintptr_t STechnique;
    template <typename T = void, typename... A> inline int createMaterialRendererForProfile(A...) { return 0; }

    uint32_t * createTable(glitch::scene::ISceneNode::Self *a1, int *a2, int a3);
    void createTable(glitch::collada::CRootSceneNode::Self *a1, int *a2);
    int find(int *a1, char *s2);
    char ** getStringsInternal();
    char ** getStringsInternal_ead616f0();
    char ** getStringsInternal_ead61710();
    glitch::video::CMaterialRenderer::Self ** createMaterialRendererForProfile_collada_SProfileGLES2Tra_bac17a(glitch::video::CMaterialRenderer::Self **a1, int a2, glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> **a3, char *a4, uint32_t *a5, int a6, int a7);
    glitch::video::CMaterialRenderer::Self ** createMaterialRendererForProfile_collada_SProfileNullTrai_a259b7(glitch::video::CMaterialRenderer::Self **a1, int a2, glitch::video::CMaterialRendererManager::Self **a3, char *a4, uint32_t *a5, int a6, char *a7);
  } // namespace collada
} // namespace glitch
glitch::collada::CColladaDatabase::Self * sub_521560(glitch::collada::CColladaDatabase::Self *a1, const char *a2, int a3, int a4, const char *a5);
void sub_542080(glitch::collada::CColladaFactory::Self *a1);
void sub_5420B0(glitch::collada::CColladaFactory::Self *a1);
void sub_5420E0(glitch::collada::CColladaFactory::Self *a1);
void sub_542110(glitch::collada::CColladaFactory::Self *a1);
void sub_542140(glitch::collada::CColladaFactory::Self *a1);
void sub_542170(glitch::collada::CColladaFactory::Self *a1);
void sub_5421A0(glitch::collada::CColladaFactory::Self *a1);
void sub_542450(glitch::collada::CMorphingMesh::Self *a1);
void sub_5426A0(glitch::collada::CColladaFactory::Self *a1);
void sub_5426E0(glitch::collada::CMorphingMesh::Self *a1);
void sub_542720(glitch::collada::CColladaFactory::Self *a1);
void sub_542760(glitch::collada::CColladaFactory::Self *a1);
void sub_5427A0(glitch::collada::CColladaFactory::Self *a1);
void sub_5427D0(glitch::collada::CColladaFactory::Self *a1);
void sub_542810(glitch::collada::CColladaFactory::Self *a1);
void sub_542850(glitch::collada::CColladaFactory::Self *a1);
void sub_542880(glitch::collada::CColladaFactory::Self *a1);
void sub_5428C0(glitch::collada::CColladaFactory::Self *a1);
void sub_5428F0(glitch::collada::CColladaFactory::Self *a1);
void sub_5429B0(glitch::collada::CColladaFactory::Self *a1);
void sub_5429E0(glitch::collada::CColladaFactory::Self *a1);
void sub_542A20(glitch::collada::CColladaFactory::Self *a1);
void sub_542A60(glitch::collada::CColladaFactory::Self *a1);
void sub_542A90(glitch::collada::CColladaFactory::Self *a1);
void sub_542AD0(glitch::collada::CColladaFactory::Self *a1);
void sub_542B00(glitch::collada::CColladaFactory::Self *a1);
glitch::collada::CColladaFactory::Self * sub_543340(glitch::collada::CColladaFactory::Self *a1, int a2, int a3);
glitch::collada::CColladaFactory::Self * sub_5438D0(glitch::collada::CColladaFactory::Self *a1, int a2, glitch::collada::CColladaDatabase::Self *a3, char *a4, char *a5);
glitch::collada::CColladaFactory::Self * sub_543B40(glitch::collada::CColladaFactory::Self *a1, int a2, int a3);
glitch::collada::CColladaFactory::Self * sub_5440D0(glitch::collada::CColladaFactory::Self *a1, int a2, glitch::collada::CColladaDatabase::Self *a3, char *a4, char *a5);
glitch::collada::CColladaFactory::Self * sub_544270(glitch::collada::CColladaFactory::Self *a1, int a2, int a3);
glitch::collada::CColladaFactory::Self * sub_544800(glitch::collada::CColladaFactory::Self *a1, int a2, glitch::collada::CColladaDatabase::Self *a3, char *a4, char *a5);
glitch::collada::CColladaFactory::Self * sub_544A70(glitch::collada::CColladaFactory::Self *a1, int a2, int a3);
glitch::collada::CColladaFactory::Self * sub_545000(glitch::collada::CColladaFactory::Self *a1, int a2, glitch::collada::CColladaDatabase::Self *a3, char *a4, char *a5);
glitch::collada::CColladaFactory::Self * sub_545270(glitch::collada::CColladaFactory::Self *a1, int a2, int a3);
glitch::collada::CColladaFactory::Self * sub_545730(glitch::collada::CColladaFactory::Self *a1, int a2, glitch::collada::CColladaDatabase::Self *a3, char *a4, char *a5);
void sub_546020(glitch::collada::CColladaFactory::Self *a1);
void sub_5483D0(glitch::collada::CColladaFactory::Self *a1);
int sub_997D40(int a1, char *a2, int a3, int a4, int a5, int a6, uint32_t *a7, glitch::collada::CModularSkinnedMeshSceneNode::Self **a8, glitch::collada::CModularSkinnedMeshSceneNode::Self **a9, int a10);
int sub_997E40(int a1, int a2, int a3, int a4, int a5, int a6, uint32_t *a7, glitch::collada::CModularSkinnedMeshSceneNode::Self **a8, glitch::collada::CModularSkinnedMeshSceneNode::Self **a9, int a10);
int sub_997F30(int a1, char *a2, int a3, int a4, int a5, int a6, uint32_t *a7, glitch::collada::CModularSkinnedMeshSceneNode::Self **a8, glitch::collada::CModularSkinnedMeshSceneNode::Self **a9, int a10);
void sub_A03FA0(glitch::collada::CAnimationFilterBase::Self *a1);
void sub_A04060(glitch::collada::CColladaFactory::Self *a1);
void sub_A04090(glitch::collada::CColladaFactory::Self *a1);
void sub_A040D0(glitch::collada::CAnimationFilterBase::Self *a1);
glitch::collada::CModularSkinnedMesh::Self * sub_8F5070(int a1);
glitch::collada::CAnimationPackage * sub_8F6350(glitch::collada::CAnimationPackage *a1, int a2, const char *a3);
glitch::collada::ISceneNodeAnimator::Self * sub_8F70B0(int a1);
glitch::collada::ISceneNodeAnimator::Self * sub_8F7100(int a1);
void sub_95F410(glitch::collada::CColladaFactory::Self *a1);
void sub_95F5C0(glitch::collada::CColladaFactory::Self *a1);
void sub_95F600(glitch::collada::CColladaFactory::Self *a1);
void sub_95F630(glitch::collada::CColladaFactory::Self *a1);
glitch::collada::CColladaFactory::Self * sub_95FC00(glitch::collada::CColladaFactory::Self *a1, int a2, int a3);
glitch::collada::CColladaFactory::Self * sub_95FE70(glitch::collada::CColladaFactory::Self *a1, int a2, char *a3, char *a4, int a5);
int sub_85BD30(glitch::collada::CRootSceneNode::Self *a1, float a2);
void sub_85FCC0(glitch::collada::CRootSceneNode::Self *a1);
glitch::collada::CSkinnedMeshSceneNode * sub_860D20(int a1, glitch::collada::CSkinnedMeshSceneNode *a2);
glitch::collada::CSceneNodeAnimatorBlender::Self ** sub_8678F0(glitch::collada::CSceneNodeAnimatorBlender::Self **a1, int a2, int a3, int a4, int a5);
int sub_8686A0(glitch::collada::CRootSceneNode::Self *a1, void *a2);
int sub_868820(glitch::collada::CMeshSceneNode::Self *a1, void *a2);
int * sub_8689A0(glitch::collada::CMeshSceneNode::Self *a1, void *a2);
glitch::collada::CSkinnedMeshSceneNode * sub_86D040(uint32_t *a1);
int sub_872FF0(glitch::collada::CRootSceneNode::Self *a1, int *a2, uint32_t *a3);
void sub_8730F0(glitch::collada::CRootSceneNode::Self *a1, int *a2);
glitch::collada::CColladaFactory::Self * sub_873150(glitch::collada::CColladaFactory::Self *a1, glitch::collada::CColladaDatabase::Self *a2, int a3, char a4);
glitch::collada::CColladaFactory::Self * sub_874AC0(glitch::collada::CColladaFactory::Self *a1, glitch::collada::CColladaDatabase::Self *a2, char *a3, char *a4, int a5, char a6);
glitch::scene::ISceneNode::Self ** sub_87F170(glitch::scene::ISceneNode::Self **a1, glf::Self *a2, glitch::collada::CColladaFactory::Self *a3, int a4, char a5);
uint32_t * sub_87FBA0(uint32_t *a1, char *a2, glitch::collada::CColladaFactory::Self *a3);
glitch::collada::CAnimationSet::Self ** sub_888FB0(glitch::collada::CAnimationSet::Self **a1, int a2, std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, char a12);
void sub_8AECF0(glitch::collada::CColladaFactory::Self *a1);
int sub_8AEEB0(glitch::collada::CMeshSceneNode::Self *a1);
int sub_8AEEC0(glitch::collada::CMeshSceneNode::Self *a1);
int sub_8AEF50(glitch::collada::CMeshSceneNode::Self *a1);
int sub_8AEF60(glitch::collada::CMeshSceneNode::Self *a1);
void sub_8AFB60(glitch::collada::CColladaFactory::Self *a1);
void sub_8AFBE0(glitch::collada::CColladaFactory::Self *a1);
void sub_8AFC10(glitch::collada::CColladaFactory::Self *a1);
int sub_8AFE60(glitch::collada::CMeshSceneNode::Self *a1);
int sub_8AFE70(glitch::collada::CMeshSceneNode::Self *a1);
void sub_8AFE80(glitch::collada::CMeshSceneNode::Self *a1);
int sub_8AFF00(glitch::collada::CMeshSceneNode::Self *a1);
int sub_8AFF10(glitch::collada::CMeshSceneNode::Self *a1);
void sub_8AFF20(glitch::collada::CMeshSceneNode::Self *a1);
int sub_8B22B0(glitch::collada::ISceneNodeAnimator::Self *a1);
int sub_8B3280(glitch::collada::ISceneNodeAnimator::Self *a1);
void sub_8B32A0(glitch::collada::ISceneNodeAnimator::Self *a1);
int sub_8B3380(glitch::collada::ISceneNodeAnimator::Self *a1);
void sub_8B33A0(glitch::collada::ISceneNodeAnimator::Self *a1);
int sub_8B3480(glitch::collada::ISceneNodeAnimator::Self *a1);
glitch::collada::CColladaFactory::Self * sub_8B3FF0(glitch::collada::CColladaFactory::Self *a1, int a2, int a3);
glitch::collada::CColladaFactory::Self * sub_8B5820(glitch::collada::CColladaFactory::Self *a1, int a2, char *a3, char *a4, int a5);
void sub_6536C0(glitch::collada::CColladaFactory::Self *a1);
void sub_6536F0(glitch::collada::CColladaFactory::Self *a1);
void sub_6538C0(glitch::collada::CColladaFactory::Self *a1);
void sub_6538F0(glitch::collada::CColladaFactory::Self *a1);
void sub_653920(glitch::collada::CColladaFactory::Self *a1);
void sub_653960(glitch::collada::CColladaFactory::Self *a1);
void sub_6539A0(glitch::collada::CColladaFactory::Self *a1);
void sub_6539E0(glitch::collada::CColladaFactory::Self *a1);
void sub_653A20(glitch::collada::CColladaFactory::Self *a1);
void sub_653A50(glitch::collada::CColladaFactory::Self *a1);
void sub_5E82F0(glitch::collada::CColladaFactory::Self *a1);
void sub_5E8D30(glitch::collada::CColladaFactory::Self *a1);
void sub_5E8D70(glitch::collada::CColladaFactory::Self *a1);
void sub_5E8DA0(glitch::collada::CColladaFactory::Self *a1);
glitch::collada::CColladaFactory::Self * sub_5EC660(glitch::collada::CColladaFactory::Self *a1, int a2, int a3);
glitch::collada::CColladaFactory::Self * sub_654CE0(glitch::collada::CColladaFactory::Self *a1, int a2, int a3);
glitch::collada::CColladaFactory::Self * sub_655090(glitch::collada::CColladaFactory::Self *a1, int a2, int a3);
glitch::collada::CColladaFactory::Self * sub_5EC8D0(glitch::collada::CColladaFactory::Self *a1, int a2, glitch::collada::CColladaDatabase::Self *a3, char *a4, char *a5);
unsigned int sub_610B30(uint32_t *a1, int **a2, uint32_t *a3, int *a4, boost::intrusive_ptr<glitch::io::IReadFile> *a5, glitch::collada::CColladaFactory::Self *a6, unsigned int a7, size_t a8, int a9, volatile int32_t **a10, volatile int32_t **a11, unsigned int a12, size_t a13, int a14, char a15);
void sub_CFC950(glitch::collada::CColladaFactoryWrapperBase::Self *a1);
void sub_CFEB60(glitch::collada::CColladaFactoryWrapperBase::Self *a1);
char * sub_D623B0(int *a1, const glitch::collada::SAnimationClipID::Self *a2, glitch::collada::SAnimationClipID::Self *a3);
int sub_D67BC0(int a1, int a2, int a3, glitch::collada::CBillboardSceneNode *a4, g4_int128_t a5, g4_int128_t a6, g4_int128_t a7, g4_int128_t a8, g4_int128_t a9, g4_int128_t a10, g4_int128_t a11, g4_int128_t a12, g4_int128_t a13, g4_int128_t a14, g4_int128_t a15, g4_int128_t a16, g4_int128_t a17, g4_int128_t a18, g4_int128_t a19, g4_int128_t a20);
int (**sub_873060(glitch::collada::CRootSceneNode::Self *a1, uint32_t *a2))(int);
namespace glitch {
  namespace collada {
    namespace CLightSceneNode {
      int CLightSceneNode(glitch::scene::CLightSceneNode::Self *a1, int *a2, int a3);
    } // namespace CLightSceneNode
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
    namespace CModularSkinnedMesh {
      int CModularSkinnedMesh(__m128d a1, ::glitch::collada::CModularSkinnedMesh::Self *a2, const glitch::collada::CColladaDatabase::Self *a3, int a4, int a5, int a6, char a7, uint32_t *a8, char a9);
    } // namespace CModularSkinnedMesh
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
    namespace CModularSkinnedMeshSceneNode {
      int CModularSkinnedMeshSceneNode(glitch::IObject::Self *a1, int *a2, int *a3, int a4, int a5, int a6, int a7, int a8);
    } // namespace CModularSkinnedMeshSceneNode
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
    namespace CParametricController1DBase {
      int CParametricController1DBase(uint32_t *a1, int a2, int a3, int a4);
    } // namespace CParametricController1DBase
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
    namespace CParametricController2DBase {
      int CParametricController2DBase(uint32_t *a1, int a2, int a3, int a4);
    } // namespace CParametricController2DBase
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
    namespace CParametricController3d {
      int CParametricController3d(uint32_t *a1, int a2, int a3, int a4);
    } // namespace CParametricController3d
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
    namespace CSceneNodeAnimatorBlender {
      void (**CSceneNodeAnimatorBlender(::glitch::collada::CSceneNodeAnimatorBlender::Self *self))(::glitch::collada::CSceneNodeAnimatorBlender::Self *);
      void (**CSceneNodeAnimatorBlender(::glitch::collada::CSceneNodeAnimatorBlender::Self *self, int *a2))(::glitch::collada::CSceneNodeAnimatorBlender::Self *);
    } // namespace CSceneNodeAnimatorBlender
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
    namespace CSceneNodeAnimatorTrackBlender {
      void (**CSceneNodeAnimatorTrackBlender(::glitch::collada::CSceneNodeAnimatorTrackBlender::Self *self))(::glitch::collada::CSceneNodeAnimatorTrackBlender::Self *);
      void (**CSceneNodeAnimatorTrackBlender(::glitch::collada::CSceneNodeAnimatorTrackBlender::Self *self, int *a2))(::glitch::collada::CSceneNodeAnimatorTrackBlender::Self *);
    } // namespace CSceneNodeAnimatorTrackBlender
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
    namespace CSkinnedMesh {
      int CSkinnedMesh(glitch::collada::IMesh::Self *a1, const glitch::collada::CColladaDatabase::Self *a2, glitch::video::IVideoDriver::Self *a3, int a4, glitch::collada::CRootSceneNode::Self *a5, char a6);
    } // namespace CSkinnedMesh
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
    namespace ISceneNodeAnimator {
      void (**ISceneNodeAnimator(::glitch::collada::ISceneNodeAnimator::Self *self, int *a2))(::glitch::collada::ISceneNodeAnimator::Self *);
      void (**ISceneNodeAnimator(::glitch::collada::ISceneNodeAnimator::Self *self))(::glitch::collada::ISceneNodeAnimator::Self *);
    } // namespace ISceneNodeAnimator
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
  } // namespace collada
} // namespace glitch
namespace glitch { namespace collada { namespace CModularSkinnedMeshSceneNode {
  int serializeAttributes( glitch::collada::CModularSkinnedMeshSceneNode::Self *a1, int a2, int a3);
} } }
namespace glitch { namespace collada { namespace animation_track { namespace CMaterialApplicatorInfo {
  uint32_t *clone( glitch::collada::animation_track::CMaterialApplicatorInfo::Self *self);
} } } }
namespace g4_std {
  void fill_collada_CParametricContr_19761f(glitch::collada::CParametricControllerBlender::SControllerSlot *a1, glitch::collada::CParametricControllerBlender::SControllerSlot *a2, const glitch::collada::CParametricControllerBlender::SControllerSlot *a3);
} // namespace g4_std
namespace g4_std { namespace vector_intrusive_ptr_collada_CP_41869e {
  void Destroy(std::vector<boost::intrusive_ptr<glitch::collada::CParametricControllerBase>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::collada::CParametricControllerBase>, (glitch::memory::E_MEMORY_HINT)0>> *self);
} }
namespace g4_std { namespace vector_intrusive_ptr_collada_IS_ff7afa {
  int M_check_len(std::vector<boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self>, (glitch::memory::E_MEMORY_HINT)0>> *self, unsigned int a2, char *a3);
} }
namespace glitch { namespace collada {
  int convertMAX2BDAE();
  int convertDAE2BDAE();
} }
namespace glitch { namespace collada { namespace CAnimationSet {
  int setMismatchBehavior(int a1, int a2);
  void remAnimationLibrary();
} } }
namespace glitch { namespace collada { namespace CAnimationSetTransformationTemplate {
  int isAnimationExist(int a1, int a2);
  int getDefaultValue(int a1, int a2, int a3);
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  int linkInstanceMaterial(int a1, int a2);
  int getJointDOF(int a1, int a2, int a3, int a4);
  int getDummy(int a1, char *s2, uint32_t *a3);
  int getNode(int a1, char *s2, int a3);
  int getExternalLightSceneNode(int a1, int a2, int a3, int a4, int a5, int a6);
  int constructEffect(int a1, int a2);
  int constructEffectBase(int a1, glitch::collada::CColladaDatabase::Self *a2, int a3, int a4, uint32_t *a5);
  int constructEffectByIndex(int a1, glitch::collada::CColladaDatabase::Self *a2, int a3, int a4, uint32_t *a5);
  int constructEffectByName(int a1, glitch::collada::CColladaDatabase::Self *a2, int a3, char *a4, uint32_t *a5);
  int constructAnimatorNode(int a1, int a2, int a3, int a4);
  int constructIKSolver(int a1, int a2, int a3);
  void Destroy(volatile int32_t ***self);
} } }
namespace glitch { namespace collada { namespace CColladaFactoryWrapperBase {
  int createModularSkin();
} } }
namespace glitch { namespace collada { namespace CCylindricalParametricController3D {
  int getClipWeights(int *a1, uint32_t *a2, float *a3, uint32_t *a4);
} } }
namespace glitch { namespace collada { namespace CDynamicAnimationSet {
  int remAnimation(uint32_t *a1, int a2);
} } }
namespace glitch { namespace collada { namespace CForceSceneNode {
  int bind();
  int getType();
  void renderInternal();
  int serializeAttributes(int a1, int a2);
  int deserializeAttributes(int a1, int a2);
} } }
namespace glitch { namespace collada { namespace CLODMeshSceneNode {
  int getType();
} } }
namespace glitch { namespace collada { namespace CMeshSceneNode {
  int getUID(glitch::collada::CMeshSceneNode::Self *self);
  int getType();
  void setMesh();
  int getBoundingBox(glitch::collada::CMeshSceneNode::Self *self);
  int getMaterialCount(glitch::collada::CMeshSceneNode::Self *self);
  int getAutomaticCulling(glitch::collada::CMeshSceneNode::Self *self);
  int setAutomaticCulling(int a1, int a2, int a3);
  int onChangedSceneManager(glitch::collada::CMeshSceneNode::Self *self);
  int onAnimate(glitch::collada::CMeshSceneNode::Self *self, float a2);
  int onRegisterSceneNodeInternal(glitch::collada::CMeshSceneNode::Self *self, const void *a2);
  int getRenderVertexCount(glitch::collada::CMeshSceneNode::Self *self, void *a2);
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  void findBiggestModules(int a1, int a2, uint32_t *a3);
  int reallocate();
  int setCategoryMaterialBinding(int a1, int a2, unsigned int *a3, int *a4);
  int updateBuffers(int a1, int a2, int a3, int a4, __m128d a5, glitch::collada::CModularSkinnedMesh::Self *self, bool a7);
  int onPrepareBufferForRendering(int a1, __m128d a2, glitch::collada::CModularSkinnedMesh::Self *a3, int a4, int a5, int a6);
  int updateMeshBuffersInternal(int a1, int a2, __m128d a3, glitch::collada::CModularSkinnedMesh::Self *self);
  int updateMeshBuffers(int a1, int a2, __m128d a3, glitch::collada::CModularSkinnedMesh::Self *self);
  int setModule(__m128d a1, glitch::collada::CModularSkinnedMesh::Self *a2, int a3, int *a4);
  int setModuleCount(__m128d a1, glitch::collada::CModularSkinnedMesh::Self *self, unsigned int a3, bool a4);
  int setModules(int a1, unsigned int a2, __m128d a3, glitch::collada::CModularSkinnedMesh::Self *a4, int a5, unsigned int a6);
  int init(int a1, int a2, __m128d a3, glitch::collada::CModularSkinnedMesh::Self *a4, int a5, char a6, int a7);
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMeshBatchManager {
  int release(pthread_mutex_t **self, const glitch::collada::modularSkinnedMesh::SKey *a2);
  int add(__m128d a1, boost::unordered::detail::table<boost::unordered::detail::map<glitch::core::SAllocator<std::pair<glitch::collada::modularSkinnedMesh::SKey const, std::pair<int, std::vector<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, glitch::core::SAllocator<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, (glitch::memory::E_MEMORY_HINT)0>> const*>>, (glitch::memory::E_MEMORY_HINT)0>, glitch::collada::modularSkinnedMesh::SKey, std::pair<int, std::vector<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, glitch::core::SAllocator<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, (glitch::memory::E_MEMORY_HINT)0>> const*>, glitch::collada::CModularSkinnedMeshBatchManager::SHash, glitch::collada::CModularSkinnedMeshBatchManager::SEqualTo>> *a2, glitch::collada::modularSkinnedMesh::SKey *a3, const glitch::collada::modularSkinnedMesh::SModularBuffer **a4);
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMeshSceneNode {
  int getType();
  int onRegisterSceneNodeCompile(glitch::collada::CModularSkinnedMeshSceneNode::Self *self, const void *a2);
  void renderCompile(glitch::collada::CModularSkinnedMeshSceneNode::Self *self);
} } }
namespace glitch { namespace collada { namespace CMorphingMesh {
  int init(int a1, int a2, uint8_t a3, int *a4);
} } }
namespace glitch { namespace collada { namespace CParametricController2DBase {
  int getSurfaceIndex(uint32_t *a1, int a2, int a3, float *a4);
  int packClipWeights(int a1, uint32_t *a2, float *a3, float *a4);
} } }
namespace glitch { namespace collada { namespace CParametricController3d {
  int packClipWeights(int a1, uint32_t *a2, float *a3, float *a4);
  int getClipWeights(int *a1, uint32_t *a2, float *a3, uint32_t *a4);
} } }
namespace glitch { namespace collada { namespace CParametricControllerBlender {
  int getClipWeights();
} } }
namespace glitch { namespace collada { namespace CParticleSystemEmitterSceneNode {
  int getMaterialCount();
  int getType();
} } }
namespace glitch { namespace collada { namespace CPlanarParametricController2d {
  int getClipWeights(uint32_t *a1, float *a2, float *a3, float *a4);
} } }
namespace glitch { namespace collada { namespace CResFileManager {
  int checkVersion();
  int unload(int a1, int a2, char a3);
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  int getUID(glitch::collada::CRootSceneNode::Self *self);
  int getMaterialCount(glitch::collada::CRootSceneNode::Self *self);
  int getType();
  int getAutomaticCulling(glitch::collada::CRootSceneNode::Self *self);
  int setAutomaticCulling(int a1, int a2, int a3);
  int serializeAttributes(glitch::scene::ISceneNode::Self *a1, int a2, int a3);
  int deserializeAttributes(int a1, int a2, int a3);
  int onRegisterSceneNodeInternal(glitch::collada::CRootSceneNode::Self *self);
  int addLight(glitch::collada::CRootSceneNode::Self *self, glitch::scene::CLightSceneNode::Self *a2);
  int getMorphingMesh(glitch::collada::CRootSceneNode::Self *self, char *s2);
  int addURLToResolve(int a1, int *a2, int16_t a3, int a4, int *a5);
  void resolveURLs(glitch::collada::CRootSceneNode::Self *self);
  int addIKSolver(int *a1, int a2);
  int addSceneNodeAlias(glitch::collada::CRootSceneNode::Self *self, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2, glitch::scene::ISceneNode::Self *a3);
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorBlender {
  int onUnbindEx(int a1, int a2, int a3);
  int setAnimationDictionary(int a1, int a2);
  void getAnimationValue();
  int onBindEx(uint32_t *a1, int a2, int *a3);
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorSet {
  void onUnbindEx();
  int setTimelineCtrl(uint32_t *a1, uint32_t **a2);
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorSnapShot {
  int computeAnimationValues(int a1, int a2, int *a3, uint32_t *a4);
  int applyAnimationValues(int a1, int a2, int *a3);
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorSynchronizedBlender {
  int onUnbindEx(int a1, int a2, int a3);
  int setAnimationDictionary(int a1, int a2);
  void getAnimationValue();
} } }
namespace glitch { namespace collada { namespace CSkinnedMesh {
  int reverifySkinTechnique(uint32_t *a1, int a2);
} } }
namespace glitch { namespace collada { namespace CSphericalParametricController2d {
  float *computeBarycentricCoords(float *a1, int a2, uint32_t *a3, float *a4);
  int getClipWeights(uint32_t *a1, float *a2, float *a3, uint32_t *a4);
} } }
namespace glitch { namespace collada { namespace ISceneNodeAnimator {
  void onBindEx();
  void onUnbindEx();
  void setAnimationDictionary();
} } }
namespace glitch { namespace collada { namespace ISkinnedMesh {
  int getSkinIndicesOffset();
  void setSkinIndicesOffset();
  int getSkinMaxVertexWeightsCount();
  void setSkinMaxVertexWeightsCount();
  int getSkinTechnique();
} } }
namespace glitch { namespace collada { namespace animation_track { namespace CTextureTransformEx {
  void retrieveValue();
  int getValueSize();
  void getKeyBasedValue();
} } } }
namespace glitch { namespace collada { namespace detail { namespace CHardwareMatrixSkinTechnique {
  int needOutputBuffer();
  int onPrepareBufferForRendering(int a1, int a2, int a3, int a4, int a5, int a6);
  int init(int a1, volatile int32_t **a2, int a3, int a4);
} } } }
namespace glitch { namespace collada { namespace detail { namespace CSoftwareSkinTechnique {
  int needOutputBuffer();
  int checkAvailability();
  int onPrepareBufferForRendering(uint8_t *a1, int a2, unsigned int a3, int a4, int *a5, int a6);
  int Construct(int a1, int a2, int a3);
  int init(int a1, int a2, int a3, int a4, char a5, int *a6);
} } } }
namespace glitch { namespace collada {
  namespace CColladaDatabase { void Destroy(void *self); }
  namespace CRootSceneNode { void Destroy(void *self); }
  namespace CModularSkinnedMesh { int getCategoryId(int); int getModuleId(int); }
} }
namespace glitch { namespace collada { namespace CVortexForceSceneNode {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, glitch::IObject::Self *>::value && std::is_same<A2, uint32_t *>::value && std::is_same<A3, int>::value), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return glitch::collada::CVortexForceSceneNode::Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace collada { namespace CDeflectorForceSceneNode {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, glitch::IObject::Self *>::value && std::is_same<A2, uint32_t *>::value && std::is_same<A3, int>::value), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return glitch::collada::CDeflectorForceSceneNode::Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace collada { namespace CWindForceSceneNode {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, glitch::IObject::Self *>::value && std::is_same<A2, uint32_t *>::value && std::is_same<A3, int>::value), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return glitch::collada::CWindForceSceneNode::Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace collada { namespace CGravityForceSceneNode {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, glitch::IObject::Self *>::value && std::is_same<A2, uint32_t *>::value && std::is_same<A3, int>::value), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return glitch::collada::CGravityForceSceneNode::Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMeshSceneNode {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> inline int CModularSkinnedMeshSceneNode(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glitch::collada::CModularSkinnedMeshSceneNode::CModularSkinnedMeshSceneNode(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(0)); }
} } }
namespace glitch { namespace collada { namespace CResFileManager {
  template <typename A1, typename A2, typename A3, typename A4> inline volatile int32_t *** get(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::CResFileManager::get(g4_arg_cast<glitch::collada::CResFileManager::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a3), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a4), g4_arg_cast<char>(0)); }
} } }
namespace glitch { namespace collada { namespace CAnimationSetTransformationTemplate {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, glitch::collada::CAnimationSetTransformationTemplate::Self *>::value && g4_can_pass<A2, glitch::collada::CSceneNode *>::value)), int>::type = 0> inline uint32_t * addTransformationTargets(A1 a1, A2 a2) { return glitch::collada::CAnimationSetTransformationTemplate::addTransformationTargets(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace collada { namespace CCircularParametricController1d {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CCircularParametricController1d::Self *>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, float>::value)), int>::type = 0> inline int toWorldCoord(A1 a1, A2 a2, A3 a3) { return glitch::collada::CCircularParametricController1d::toWorldCoord(g4_arg_cast<glitch::collada::CCircularParametricController1d::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<float>(a3)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  template <typename A1, typename A2, typename A3> inline int fillLodSceneNode(A1 a1, A2 a2, A3 a3) { return glitch::collada::CColladaDatabase::fillLodSceneNode(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
} } }
namespace glitch { namespace collada { namespace CMesh {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> inline int getSourceMesh(A1 a1, A2, A3, A4, A5, A6, A7) { return glitch::collada::CMesh::getSourceMesh(g4_arg_cast<glitch::collada::CMesh::Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorSnapShot {
  template <typename A1, typename A2> inline int computeAnimationValues(A1 a1, A2 a2) { return glitch::collada::CSceneNodeAnimatorSnapShot::computeAnimationValues(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(0), g4_arg_cast<uint32_t *>(0)); }
} } }
namespace glitch { namespace collada { namespace CAnimationStreamingManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void **>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::collada::CAnimationStreamingManager::Destroy(g4_arg_cast<void **>(a1)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A3, glitch::collada::CColladaFactory::Self *>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::io::IReadFile> *>::value && g4_can_pass<A3, glitch::collada::CColladaFactory::Self *>::value)), int>::type = 0> inline glitch::collada::CColladaDatabase::Self * Construct(A1 a1, A2 a2, A3 a3) { return glitch::collada::CColladaDatabase::Construct(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<glitch::collada::CColladaFactory::Self *>(a3)); }
  template <typename A1, typename A2, typename A3> inline glitch::collada::CColladaDatabase::Self * constructScene(A1 a1, A2 a2, A3 a3) { return glitch::collada::CColladaDatabase::constructScene(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a3), g4_arg_cast<unsigned int>(0)); }
} } }
namespace glitch { namespace collada { namespace CLightSceneNode {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CLightSceneNode::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int CLightSceneNode(A1 a1, A2 a2, A3 a3) { return glitch::collada::CLightSceneNode::CLightSceneNode(g4_arg_cast<glitch::scene::CLightSceneNode::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace collada { namespace CMeshSceneNode {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glitch::collada::CMeshSceneNode::Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
} } }
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CRootSceneNode::Self *>::value)), int>::type = 0> inline void sub_85FCC0(A1 a1) { ::sub_85FCC0(g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(a1)); }
namespace glitch { namespace collada { namespace CForceSceneNode {
  // [Step 2: glitch::collada::CForceSceneNode::Destroy wired at end of header]
  void Destroy(glitch::collada::CForceSceneNode::Self *self);
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMeshSceneNode {
  unsigned int setCategoryModule( glitch::collada::CModularSkinnedMesh::Self **self, int a2, int a3, bool a4);
} } }
namespace glitch { namespace collada { namespace CResFileManager {
  // [Step 2: glitch::collada::CResFileManager::Construct wired at end of header]
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorSet {
  // Every 2-arg x86 caller uses the animation-set ctor (0xd79c00); a2 points at the intrusive_ptr.
  template <typename A1, typename A2> inline int Construct(A1 a1, A2 a2) { return (int)(uintptr_t)::g4r_d79c00((uint32_t *)(uintptr_t)a1, (uint32_t *)(uintptr_t)a2); }
  template <typename A1, typename A2> inline int ConstructFromDatabase(A1 a1, A2 a2) { return (int)(uintptr_t)::g4r_d7ab50((int32_t *)(uintptr_t)a1, (int32_t)(uintptr_t)a2); }
} } }
namespace glitch { namespace collada { namespace detail { namespace CHardwareMatrixSkinTechnique {
  // [Step 2: glitch::collada::detail::CHardwareMatrixSkinTechnique::Construct wired at end of header]
} } } }
namespace glitch { namespace collada { namespace CColladaFactory {
  // [Step 2: glitch::collada::CColladaFactory::createGeometry wired at end of header]
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  // [Step 2: glitch::collada::CModularSkinnedMesh::getCategoryId wired at end of header]
  // [Step 2: glitch::collada::CModularSkinnedMesh::getCategoryName wired at end of header]
  // [Step 2: glitch::collada::CModularSkinnedMesh::getModuleId wired at end of header]
  // [Step 2: glitch::collada::CModularSkinnedMesh::getCurrentModuleId wired at end of header]
  // [Step 2: glitch::collada::CModularSkinnedMesh::getCurrentModuleName wired at end of header]
  // [Step 2: glitch::collada::CModularSkinnedMesh::getModuleName wired at end of header]
  // [Step 2: glitch::collada::CModularSkinnedMesh::getCategoryCount wired at end of header]
  // [Step 2: glitch::collada::CModularSkinnedMesh::getCategoryModuleCount wired at end of header]
  // [Step 2: glitch::collada::CModularSkinnedMesh::setCategoryModule wired at end of header]
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMeshSceneNode {
  // [Step 2: glitch::collada::CModularSkinnedMeshSceneNode::deserializeAttributes wired at end of header]
  int deserializeAttributes( glitch::collada::CModularSkinnedMesh::Self **a1, int a2, int a3);
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  uint32_t *onAnimate(Self *self, float a2);
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  // [Step 2: glitch::collada::CColladaDatabase::getEffect wired at end of header]
} } }
namespace glitch { namespace collada { namespace CLightSceneNode {
  // [Step 2: glitch::collada::CLightSceneNode::Destroy wired at end of header]
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMeshSceneNode {
  unsigned int setCategoryModule( glitch::collada::CModularSkinnedMesh::Self **self, char *a2, char *a3, bool a4);
} } }
namespace glitch { namespace collada { namespace CMorphingMesh {
  // [Step 2: glitch::collada::CMorphingMesh::Construct wired at end of header]
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  // [Step 2: glitch::collada::CRootSceneNode::Construct wired at end of header]
  int addMorphingMesh( glitch::collada::CRootSceneNode::Self *self, glitch::collada::CMorphingMesh::Self *a2);
  int attachSkin( glitch::collada::CRootSceneNode::Self *self, glitch::collada::CSkinnedMesh::Self *a2);
} } }
namespace glitch { namespace collada { namespace CSkinnedMesh {
  // [Step 2: glitch::collada::CSkinnedMesh::attach wired at end of header]
} } }
namespace glitch { namespace collada { namespace CColladaFactory {
  template <typename A1> inline glitch::IObject::Self ** createMeshNode(A1 a1) { return glitch::collada::CColladaFactory::createMeshNode(g4_arg_cast<glitch::IObject::Self **>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8> inline int CModularSkinnedMesh(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return glitch::collada::CModularSkinnedMesh::CModularSkinnedMesh(g4_arg_cast<__m128d>(a1), g4_arg_cast<::glitch::collada::CModularSkinnedMesh::Self *>(a2), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char>(a7), g4_arg_cast<uint32_t *>(a8), g4_arg_cast<char>(0)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMeshSceneNode {
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  int addMorphingMesh( Self *self, glitch::collada::CMorphingMesh::Self *a2);
  int attachSkin( Self *self, glitch::collada::CSkinnedMesh::Self *a2);
  int addParticleSystem( Self *self, glitch::collada::CParticleSystemEmitterSceneNode::Self *a2);
  glitch::collada::CParticleSystemEmitterSceneNode::Self **removeParticleSystem( Self *self, glitch::collada::CParticleSystemEmitterSceneNode::Self *a2);
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  template <typename A1> inline int constructEffect(A1 a1) { return glitch::collada::CColladaDatabase::constructEffect(g4_arg_cast<int>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4> inline int constructEffect(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::CColladaDatabase::constructEffectByName(g4_arg_cast<int>(a1), (glitch::collada::CColladaDatabase::Self *)(uintptr_t)(a2), g4_arg_cast<int>(a3), (char *)(a4), nullptr); }
} } }
namespace glitch { namespace collada { namespace CLightSceneNode {
  void Destroy(Self *self);
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  int addMorphingMesh( Self *self, glitch::collada::CMorphingMesh::Self *a2);
  int attachSkin( Self *self, glitch::collada::CSkinnedMesh::Self *a2);
  int addParticleSystem( Self *self, glitch::collada::CParticleSystemEmitterSceneNode::Self *a2);
  glitch::collada::CParticleSystemEmitterSceneNode::Self **removeParticleSystem( Self *self, glitch::collada::CParticleSystemEmitterSceneNode::Self *a2);
} } }
template <typename A1> inline glitch::scene::ISceneNode::Self ** sub_87F170(A1 a1) { return ::sub_87F170(g4_arg_cast<glitch::scene::ISceneNode::Self **>(a1), g4_arg_cast<glf::Self *>(0), g4_arg_cast<glitch::collada::CColladaFactory::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0)); }
namespace glitch { namespace collada { namespace CRootSceneNode {
  int addMorphingMesh( Self *self, glitch::collada::CMorphingMesh::Self *a2);
  int attachSkin( Self *self, glitch::collada::CSkinnedMesh::Self *a2);
  int addParticleSystem( Self *self, glitch::collada::CParticleSystemEmitterSceneNode::Self *a2);
  glitch::collada::CParticleSystemEmitterSceneNode::Self **removeParticleSystem( Self *self, glitch::collada::CParticleSystemEmitterSceneNode::Self *a2);
} } }
namespace glitch { namespace collada { namespace CColladaFactory {
  inline uint32_t *createMaterialRenderer(uint32_t *sret, uint32_t self, uint32_t db, uint32_t driver, uint32_t effect, char *name, char *techName, uint32_t root) {
    return g4_CColladaFactory_createMaterialRenderer(sret, self, db, driver, effect, name, techName, root);
  }
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  // [Step 2: glitch::collada::CRootSceneNode::getMaterial wired at end of header]
} } }
template <typename A1> inline glitch::collada::CColladaDatabase::Self * sub_521560(A1 a1) { return ::sub_521560(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<const char *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<const char *>(0)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline unsigned int sub_610B30(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::sub_610B30(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int **>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<boost::intrusive_ptr<glitch::io::IReadFile> *>(a5), g4_arg_cast<glitch::collada::CColladaFactory::Self *>(a6), g4_arg_cast<unsigned int>(0), g4_arg_cast<size_t>(0), g4_arg_cast<int>(0), g4_arg_cast<volatile int32_t **>(0), g4_arg_cast<volatile int32_t **>(0), g4_arg_cast<unsigned int>(0), g4_arg_cast<size_t>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0)); }
template <typename A1> inline glitch::collada::CColladaFactory::Self * sub_873150(A1 a1) { return ::sub_873150(g4_arg_cast<glitch::collada::CColladaFactory::Self *>(a1), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0)); }
template <typename A1> inline glitch::collada::CColladaFactory::Self * sub_874AC0(A1 a1) { return ::sub_874AC0(g4_arg_cast<glitch::collada::CColladaFactory::Self *>(a1), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(0), g4_arg_cast<char *>(0), g4_arg_cast<char *>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, glitch::collada::CColladaFactory::Self *>::value)), int>::type = 0> inline uint32_t * sub_87FBA0(A1 a1, A2 a2, A3 a3) { return ::sub_87FBA0(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<glitch::collada::CColladaFactory::Self *>(a3)); }
namespace glitch { namespace collada { namespace CAnimationFilterBase {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CAnimationFilterBase::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self> *>::value) || (g4_can_pass<A1, volatile int32_t *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, glitch::collada::CAnimationFilterBase::Self *>::value && g4_can_pass<A2, const glitch::collada::CAnimationFilterBase::Self *>::value)), int>::type = 0> inline volatile int32_t * Construct(A1 a1, A2 a2) { return glitch::collada::CAnimationFilterBase::Construct(g4_arg_cast<glitch::collada::CAnimationFilterBase::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self> *>(a2)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  // [Step 2: glitch::collada::CColladaDatabase::getAnimationPackage wired at end of header]
  // [Step 2: glitch::collada::CColladaDatabase::constructAnimationSet wired at end of header]
  // [Step 2: glitch::collada::CColladaDatabase::constructAnimationPackage wired at end of header]
  // [Step 2: glitch::collada::CColladaDatabase::constructMaterial wired at end of header]
  // [Step 2: glitch::collada::CColladaDatabase::find wired at end of header]
  // [Step 2: glitch::collada::CColladaDatabase::constructImage wired at end of header]
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A3, glitch::collada::CColladaFactory::Self *>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::io::IReadFile> *>::value && g4_can_pass<A3, glitch::collada::CColladaFactory::Self *>::value)), int>::type = 0> inline glitch::collada::CColladaDatabase::Self * constructAnimator(A1 a1, A2 a2, A3 a3) { return glitch::collada::CColladaDatabase::constructAnimator(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<glitch::collada::CColladaFactory::Self *>(a3)); }
  // [Step 3: glitch::collada::CColladaDatabase::getMaterial wired at end of header]
} } }
namespace glitch { namespace collada { namespace CColladaFactory {
  template <typename A1> inline glitch::video::CTextureManager::Self * createImage(A1 a1) { return glitch::collada::CColladaFactory::createImage(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1> inline glitch::scene::ISceneNode::Self ** createNode(A1 a1) { return glitch::collada::CColladaFactory::createNode(g4_arg_cast<glitch::scene::ISceneNode::Self **>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2> inline glitch::collada::CColladaFactory::Self * createScene(A1 a1, A2 a2) { return glitch::collada::CColladaFactory::createScene(g4_arg_cast<glitch::collada::CColladaFactory::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4> inline void getSamplerState(A1, A2, A3, A4) { glitch::collada::CColladaFactory::getSamplerState(); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int *>::value && g4_can_pass<A7, int *>::value)), int>::type = 0> inline char * getShaderCompilerOptions(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glitch::collada::CColladaFactory::getShaderCompilerOptions(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int *>(a6), g4_arg_cast<int *>(a7)); }
} } }
namespace glitch { namespace collada { namespace CMeshSceneNode {
  template <typename... Args> inline int renderInternal(Args... a) { return g4_recovered_call<int, 2>(&g4r_d73170, a...); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return glitch::collada::CMeshSceneNode::Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  // [Step 3: glitch::collada::CMeshSceneNode::Destroy wired at end of header]
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  // [Step 2: glitch::collada::CModularSkinnedMesh::forceUpdateBuffer wired at end of header]
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMeshSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value)), int>::type = 0> inline int getCategoryCount(A1 a1) { return glitch::collada::CModularSkinnedMeshSceneNode::getCategoryCount(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline int getCategoryId(A1 a1, A2 a2) { return glitch::collada::CModularSkinnedMeshSceneNode::getCategoryId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getCategoryModuleCount(A1 a1, A2 a2) { return glitch::collada::CModularSkinnedMeshSceneNode::getCategoryModuleCount(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getCategoryName(A1 a1, A2 a2) { return glitch::collada::CModularSkinnedMeshSceneNode::getCategoryName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getCurrentModuleId(A1 a1, A2 a2) { return glitch::collada::CModularSkinnedMeshSceneNode::getCurrentModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getCurrentModuleName(A1 a1, A2 a2) { return glitch::collada::CModularSkinnedMeshSceneNode::getCurrentModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline int getModuleId(A1 a1, A2 a2) { return glitch::collada::CModularSkinnedMeshSceneNode::getModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> inline int getModuleId(A1 a1, A2 a2, A3 a3) { return glitch::collada::CModularSkinnedMeshSceneNode::getModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int getModuleName(A1 a1, A2 a2, A3 a3) { return glitch::collada::CModularSkinnedMeshSceneNode::getModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, bool>::value) || (g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, bool>::value)), int>::type = 0> inline unsigned int setCategoryModule(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::CModularSkinnedMeshSceneNode::setCategoryModule(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<bool>(a4)); }
} } }
namespace glitch { namespace collada { namespace CResFileManager {
  // [Step 2: glitch::collada::CResFileManager::unloadAll wired at end of header]
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  uint32_t *addLodSelector(uint32_t *a1, int *a2, unsigned int a3);
  uint32_t *getLight(Self *self, char *s2);
  Self *hasMaterial( Self *self, const char *a2, char *s2);
  volatile int32_t **addMaterial( volatile int32_t **a1, uint32_t *a2, int a3, int a4);
  volatile int32_t **addMaterial( volatile int32_t **self, char *a2, glitch::video::IVideoDriver::Self *a3, int a4);
  // [Step 2: glitch::collada::CRootSceneNode::removeMaterial wired at end of header]
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int16_t>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int *>::value)), int>::type = 0> inline int addURLToResolve(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::collada::CRootSceneNode::addURLToResolve(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int16_t>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int *>(a5)); }
  template <typename A1, typename A2> inline int onRegisterSceneNodeInternal(A1 a1, A2) { return glitch::collada::CRootSceneNode::onRegisterSceneNodeInternal(g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorSet {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int setMode(A1 a1, A2 a2) { return glitch::collada::CSceneNodeAnimatorSet::setMode(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorSnapShot {
  template <typename A1> inline int captureFrame(A1 a1) { return glitch::collada::CSceneNodeAnimatorSnapShot::captureFrame(g4_arg_cast<glitch::collada::CSceneNodeAnimatorSnapShot::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint8_t>(0), g4_arg_cast<uint32_t *>(0)); }
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorSynchronizedBlender {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISceneNodeAnimator::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Construct(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3)); }
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorTrackBlender {
  // [Step 2: glitch::collada::CSceneNodeAnimatorTrackBlender::CSceneNodeAnimatorTrackBlender wired at end of header]
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline volatile int32_t * setTrackWeights(A1 a1, A2 a2) { return glitch::collada::CSceneNodeAnimatorTrackBlender::setTrackWeights(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2)); }
} } }
namespace glitch { namespace collada { namespace ISceneNodeAnimator {
  // [Step 3: glitch::collada::ISceneNodeAnimator::Destroy wired at end of header]
} } }
namespace glitch { namespace collada { namespace animation_track { namespace CVisibilityEx {
  // [Step 2: glitch::collada::animation_track::CVisibilityEx::applyAddedValue wired at end of header]
} } } }
namespace glitch { namespace collada { namespace detail {
  namespace ISceneNodeAnimatorChannelType { extern uintptr_t CompatibilityTable; }
  struct ISkinTechnique {
    typedef ISkinTechnique Self;
    uint8_t opaque[256];
    static uintptr_t ResFileSharedContentLock;
    static uint32_t *Construct(uint32_t *a1, int a2, int a3);
    static volatile int32_t *initProxyBuffer(int a1, int a2, volatile int32_t **a3, int a4, int a5);
    static void Destroy(Self *self);
    static void Destroy_D0(Self *self);
    template <typename... A> static inline int preparePtrCache(A... a) { return g4_recovered_call<int, 1>(&g4r_d74410, a...); }
  };
  char *constructCompatibilityTable();
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
} } }
namespace glitch { namespace collada { namespace CMorphingMesh {
  // [Step 2: glitch::collada::CMorphingMesh::Destroy wired at end of header]
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  uint32_t *getParticleSystem(Self *self, char *s2);
  uint32_t *getCamera(Self *self, char *s2);
  glitch::collada::CMorphingMesh::Self **removeMorphingMesh( Self *self, glitch::collada::CMorphingMesh::Self *a2);
  Self *attachSkin( Self *self);
  char *attachCameras(Self *self);
  Self *getLodSelector( Self *self, const char *a2, unsigned int a3);
  uint32_t *removeIKSolver(int a1, int a2);
  uint32_t *removeIKSolvers(Self *self);
  volatile int32_t *setRootMotion(int a1, int *a2);
  char *getRootMotion(Self *self);
  char *getSceneNodeAliasList(Self *self);
  Self *clearSceneNodeAliasList( Self *self);
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorSnapShot {
  // C1(intrusive_ptr<CAnimationSet> const&), recovered x86 0xd7aa40; a2 points at the intrusive_ptr.
  template <typename A1, typename A2> inline int Construct(A1 a1, A2 a2) { ::g4r_d7aa40((uint32_t *)(uintptr_t)a1, (int32_t)(uintptr_t)a2); return 0; }
} } }
namespace glitch { namespace collada { namespace animation_track { namespace CVisibilityEx {
  int applyAddedValue( Self *self, uint32_t *a2, const float *a3, int a4, void *a5);
  // [Step 2: glitch::collada::animation_track::CVisibilityEx::applyBlendedValue wired at end of header]
} } } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
} } }
namespace glitch { namespace collada { namespace animation_track { namespace CVector3dEx {
  // [Step 2: glitch::collada::animation_track::CVector3dEx::getBlendedValue wired at end of header]
} } } }
namespace glitch { namespace collada { namespace animation_track { namespace CVisibilityEx {
  int applyBlendedValue( Self *self, uint32_t *a2, const float *a3, int a4, void *a5);
} } } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  glitch::video::CMaterial::Self **getMaterial( glitch::video::CMaterial::Self **self, char *a2, glitch::video::IVideoDriver::Self *a3, int a4);
  glitch::video::CMaterial::Self **getMaterial( Self *a1, char *a2, char **a3, int a4);
  const glitch::video::CMaterial::Self **removeMaterial( Self *self, const glitch::video::CMaterial::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
} } }
namespace glitch { namespace collada { namespace animation_track { namespace CVector3dEx {
  void getBlendedValue( Self *self, float *a2, float *a3, int a4, float *a5);
} } } }
namespace glitch { namespace collada {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline uint32_t * createTable(A1 a1, A2 a2, A3 a3) { return glitch::collada::createTable(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3)); }
} }
namespace glitch { namespace collada { namespace CAnimationStreamingManager {
  Self *Construct( Self *self);
} } }
namespace glitch { namespace collada { namespace CAnimationTargets {
  template <typename... Args> inline int set(Args... a) { return g4_recovered_call<int, 2>(&g4r_d824a0, a...); }
} } }
namespace glitch { namespace collada { namespace CAnimationTrackHandlersCookie {
  Self *Construct( Self *self);
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  // [Step 2: glitch::collada::CColladaDatabase::getAnimationClip wired at end of header]
  // [Step 2: glitch::collada::CColladaDatabase::getVisualScene wired at end of header]
  // [Step 2: glitch::collada::CColladaDatabase::getAnimationSegment wired at end of header]
  // [Step 2: glitch::collada::CColladaDatabase::getBlendableAnimation wired at end of header]
  // [Step 2: glitch::collada::CColladaDatabase::getDefaultValue wired at end of header]
  // [Step 2: glitch::collada::CColladaDatabase::getAnimationClipLibrary wired at end of header]
  // [Step 2: glitch::collada::CColladaDatabase::getAnimation wired at end of header]
} } }
namespace glitch { namespace collada { namespace CParticleSystemEmitterSceneNode {
  glitch::collada::CRootSceneNode::Self *Construct( glitch::collada::CRootSceneNode::Self **a1, glitch::collada::CRootSceneNode::Self **a2, uint32_t *a3, const char **a4, glitch::collada::CRootSceneNode::Self *a5, glitch::collada::CRootSceneNode::Self *a6);
  glitch::collada::CRootSceneNode::Self *Construct( glitch::IObject::Self *a1, int *a2, int a3, int a4, int a5);
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  int addCamera( Self *self, glitch::collada::CCameraSceneNode *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorBlender {
  // [Step 2: glitch::collada::CSceneNodeAnimatorBlender::CSceneNodeAnimatorBlender wired at end of header]
  template <typename A1> inline int prepareAnimationValues(A1 a1) { return glitch::collada::CSceneNodeAnimatorBlender::prepareAnimationValues(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int64_t>(0), g4_arg_cast<int>(0)); }
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorBlenderBase {
  Self *Construct( Self *self);
  template <typename A1> inline int applyBlendedValue(A1 a1) { return glitch::collada::CSceneNodeAnimatorBlenderBase::applyBlendedValue(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int *>(0)); }
  template <typename A1> inline uint16_t * computeBlendedValue(A1 a1) { return glitch::collada::CSceneNodeAnimatorBlenderBase::computeBlendedValue(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CSceneNodeAnimatorBlenderBase::Self *>::value)), int>::type = 0> inline signed int prepareWeightsTable(A1 a1) { return glitch::collada::CSceneNodeAnimatorBlenderBase::prepareWeightsTable(g4_arg_cast<glitch::collada::CSceneNodeAnimatorBlenderBase::Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorSet {
  // [Step 2: glitch::collada::CSceneNodeAnimatorSet::onBindEx wired at end of header]
  template <typename A1, typename A2, typename A3, typename A4> inline int computeAnimationNoHandlingValuesEx(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::CSceneNodeAnimatorSet::computeAnimationNoHandlingValuesEx(g4_arg_cast<int **>(a1), (int64_t)g4_pack64(a2, a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4> inline volatile int32_t * computeAnimationValuesEx(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::CSceneNodeAnimatorSet::computeAnimationValuesEx(g4_arg_cast<int **>(a1), (int64_t)g4_pack64(a2, a3), g4_arg_cast<uint32_t *>(a4)); }
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorSnapShot {
  int prepareForCapture(glitch::collada::CSceneNodeAnimatorSnapShot::Self *self);
  template <typename... Args> inline int prepareForCapture(Args...) { return 0; }
} } }
namespace glitch { namespace collada { namespace CWindForceSceneNode {
  // [Step 2: glitch::collada::CWindForceSceneNode::Destroy wired at end of header]
} } }
namespace glitch { namespace collada { namespace ISceneNodeAnimator {
  // [Step 2: glitch::collada::ISceneNodeAnimator::updateTime wired at end of header]
  // [Step 2: glitch::collada::ISceneNodeAnimator::ISceneNodeAnimator wired at end of header]
} } }
namespace glitch { namespace collada { namespace detail {
  template <typename T> struct CAnimationFilter { uint8_t opaque[256]; };
} } }
namespace glitch { namespace collada { namespace CCoronasSceneNode { int addURLToResolve(int a1, int *a2, int16_t a3, int a4, int *a5); } } }
namespace glitch { namespace collada { namespace CRootSceneNode { int addURLToResolve_CMaterialRenderer(int a1, int *a2, int16_t a3, int a4, int *a5); } } }
namespace glitch { namespace collada { namespace CAnimationFilterBase {
  void Destroy(volatile int32_t **self);
} } }
namespace glitch { namespace collada { namespace CMesh {
  void Destroy(Self *self);
} } }
namespace glitch { namespace collada { namespace CParticleSystemEmitterSceneNode {
  void Destroy( Self *self, int *a2);
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
} } }
namespace glitch { namespace collada { namespace CSkinnedMesh {
  void Destroy(Self *self);
} } }
namespace glitch { namespace collada { namespace CWindForceSceneNode {
  void Destroy(Self *self);
} } }
namespace glitch { namespace collada { namespace CAnimationTargets { void DestroyDeleting(Self *self); } } }
namespace glitch { namespace collada { namespace CMesh { void DestroyDeleting(Self *self); } } }
namespace glitch { namespace collada { namespace CSkinnedMesh { void DestroyDeleting(Self *self); } } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorBlenderBase {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0> inline Self * Construct(A1 a1) { return glitch::collada::CSceneNodeAnimatorBlenderBase::Construct(g4_arg_cast<Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
} } }
namespace glitch { namespace collada { namespace CAnimationFilterBase {
  void DestroyDeleting(volatile int32_t **self);
} } }
namespace glitch { namespace collada { namespace CAnimationIOParam {
  void DestroyDeleting(glitch::collada::CAnimationIOParam::Self *self);
} } }
namespace glitch { namespace collada { namespace CAnimationSetTransformationTemplate {
  void DestroyDeleting(glitch::collada::CAnimationSetTransformationTemplate::Self *self);
} } }
namespace glitch { namespace collada { namespace CAnimationTrackHandlers {
  void DestroyDeleting(glitch::collada::CAnimationTrackHandlers::Self *self);
} } }
namespace glitch { namespace collada { namespace CAnimationTreeCookie {
  void DestroyDeleting(glitch::collada::CAnimationTreeCookie::Self *self);
} } }
namespace glitch { namespace collada { namespace CCameraFreeSceneNode {
  void DestroyDeleting(glitch::collada::CCameraFreeSceneNode::Self *self);
} } }
namespace glitch { namespace collada { namespace CColladaFactoryCommonSkinned {
  void DestroyDeleting(glitch::collada::CColladaFactoryCommonSkinned::Self *self);
} } }
namespace glitch { namespace collada { namespace CCoronasSceneNode {
  void DestroyDeleting(glitch::collada::CCoronasSceneNode::Self *self);
} } }
namespace glitch { namespace collada { namespace CCylindricalParametricController3D {
  void DestroyDeleting(glitch::collada::CCylindricalParametricController3D::Self *self);
} } }
namespace glitch { namespace collada { namespace CDeflectorForceSceneNode {
  void DestroyDeleting(glitch::collada::CDeflectorForceSceneNode::Self *self);
} } }
namespace glitch { namespace collada { namespace CDynamicAnimationSet {
  void DestroyDeleting(glitch::collada::CDynamicAnimationSet::Self *self);
} } }
namespace glitch { namespace collada { namespace CForceSceneNode {
  void DestroyDeleting(glitch::collada::CForceSceneNode::Self *self);
} } }
namespace glitch { namespace collada { namespace CGravityForceSceneNode {
  void DestroyDeleting(glitch::collada::CGravityForceSceneNode::Self *self);
} } }
namespace glitch { namespace collada { namespace CLODMeshSceneNode {
  void DestroyDeleting(glitch::collada::CLODMeshSceneNode::Self *self);
} } }
namespace glitch { namespace collada { namespace CLightSceneNode {
  void DestroyDeleting(glitch::collada::CLightSceneNode::Self *self);
} } }
namespace glitch { namespace collada { namespace CMeshSceneNode {
  void DestroyDeleting(glitch::collada::CMeshSceneNode::Self *self);
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  void DestroyDeleting(glitch::collada::CModularSkinnedMesh::Self *self);
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMeshSceneNode {
  void DestroyDeleting(glitch::collada::CModularSkinnedMeshSceneNode::Self *self);
} } }
namespace glitch { namespace collada { namespace CMorphingMesh {
  void DestroyDeleting(glitch::collada::CRootSceneNode::Self **self);
} } }
namespace glitch { namespace collada { namespace CNoTimelineController {
  void DestroyDeleting(glitch::collada::CNoTimelineController::Self *self);
} } }
namespace glitch { namespace collada { namespace COnDemandReader {
  void DestroyDeleting(volatile int32_t **self);
} } }
namespace glitch { namespace collada { namespace CParametricController1DBase {
  void DestroyDeleting(glitch::collada::CParametricController1DBase::Self *self);
} } }
namespace glitch { namespace collada { namespace CParametricController3d {
  void DestroyDeleting(glitch::collada::CParametricController3d::Self *self);
} } }
namespace glitch { namespace collada { namespace CParametricControllerBlender {
  void DestroyDeleting(glitch::collada::CParametricControllerBlender::Self *self);
} } }
namespace glitch { namespace collada { namespace CParticleSystemEmitterSceneNode {
  void DestroyDeleting(glitch::collada::CParticleSystemEmitterSceneNode::Self *self);
} } }
namespace glitch { namespace collada { namespace CPlanarParametricController2d {
  void DestroyDeleting(glitch::collada::CPlanarParametricController2d::Self *self);
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorTrackBlender {
  void DestroyDeleting(glitch::collada::CSceneNodeAnimatorTrackBlender::Self *self);
} } }
namespace glitch { namespace collada { namespace CSphericalParametricController2d {
  void DestroyDeleting(glitch::collada::CSphericalParametricController2d::Self *self);
} } }
namespace glitch { namespace collada { namespace CTimelineController {
  void DestroyDeleting(glitch::collada::CTimelineController::Self *self);
} } }
namespace glitch { namespace collada { namespace CVortexForceSceneNode {
  void DestroyDeleting(glitch::collada::CVortexForceSceneNode::Self *self);
} } }
namespace glitch { namespace collada { namespace CWindForceSceneNode {
  void DestroyDeleting(glitch::collada::CWindForceSceneNode::Self *self);
} } }
namespace glitch { namespace collada { namespace IAnimationSetTemplate {
  void DestroyDeleting(glitch::collada::IAnimationSetTemplate::Self *self);
} } }
namespace glitch { namespace collada { namespace IMesh {
  void DestroyDeleting(glitch::collada::IMesh::Self *self);
} } }
namespace glitch { namespace collada { namespace IParametricController {
  void DestroyDeleting(glitch::collada::IParametricController::Self *self);
} } }
namespace glitch { namespace collada { namespace ISceneNodeAnimator {
  void DestroyDeleting(glitch::collada::ISceneNodeAnimator::Self *self);
} } }
namespace glitch { namespace collada { namespace ISkinnedMesh {
  void DestroyDeleting(glitch::collada::ISkinnedMesh::Self *self);
} } }
namespace g4_dtor_deleting {
  void dd_CBillboardSceneNode_c3924a(glitch::collada::CBillboardSceneNode *self);
  void dd_CCameraSceneNode_a592af(glitch::collada::CCameraSceneNode *self);
} // namespace g4_dtor_deleting
namespace glitch { namespace collada { namespace CColladaFactoryCommonSkinned {
  extern uintptr_t Factory;
} } }
namespace glitch { namespace collada { namespace CCoronasSceneNode {
  glitch::video::CMaterial::Self *setMaterial(int a1, char **a2, int a3);
} } }
namespace glitch { namespace collada { namespace CNoTimelineController {
  void Destroy( Self *self);
  int update(Self *self, float a2);
  // deduped DestroyDeleting
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
} } }
namespace glitch { namespace collada { namespace CTimelineController {
  // [Step 2: glitch::collada::CTimelineController::setAnimationClips wired at end of header]
} } }
namespace glitch { namespace collada { namespace IParametricController {
  template <typename... Args> inline int setAnimatorMode(Args... a) { return g4_recovered_call<int, 3>(&g4r_d66090, a...); }
  extern float EPSILON_NEAR_ZERO;
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  // [Step 2: glitch::collada::CColladaDatabase::getKinematicsModel wired at end of header]
} } }
namespace glitch { namespace collada { namespace CColladaFactory {
  int *createIKSolver( int *a1, int a2, glitch::collada::CColladaDatabase::Self *a3, int a4);
  volatile int32_t **createAnimationSet( volatile int32_t **a1, int a2, int *a3, int a4, int a5, int a6, int *a7, int a8, int a9, int a10, int a11);
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int getDummy(A1 a1, A2 a2, A3 a3) { return glitch::collada::CColladaDatabase::getDummy(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<uint32_t *>(a3)); }
} } }
namespace glitch { namespace collada { namespace CColladaFactory {
  int *createIKSolver( int *a1, int a2, glitch::collada::CColladaDatabase::Self *a3, int a4);
} } }
namespace glitch { namespace collada { namespace CDeflectorForceSceneNode {
  // [Step 2: glitch::collada::CDeflectorForceSceneNode::Destroy wired at end of header]
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
} } }
namespace glitch { namespace collada {
  glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **createMaterial( glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **a1, int a2, glf::Thread::Self *a3, glitch::video::CMaterialRenderer::Self **a4, int a5, glitch::collada::CRootSceneNode::Self *a6);
} }
namespace glitch { namespace collada { namespace CColladaDatabase {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int linkInstanceMaterial(A1 a1, A2 a2) { return glitch::collada::CColladaDatabase::linkInstanceMaterial(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace collada { namespace CColladaFactory {
  glitch::video::CMaterial::Self **createMaterial( glitch::collada::CRootSceneNode::Self *a1, int a2, int a3, glf::Thread::Self *a4, int a5, glitch::collada::CRootSceneNode::Self *a6);
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
} } }
namespace glitch { namespace collada {
  glitch::video::CMaterialRenderer::Self **createMaterialRenderer( glitch::video::CMaterialRenderer::Self **self, const glitch::collada::CColladaDatabase::Self *a2, glitch::video::IVideoDriver::Self *a3, const char *a4, const ::SEffectList *a5, glitch::collada::CRootSceneNode::Self *a6, glitch::collada::CColladaFactory::Self *a7);
} }
namespace glitch { namespace collada { namespace CColladaDatabase {
  // [Step 2: glitch::collada::CColladaDatabase::getGeometry wired at end of header]
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getJointDOF(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::CColladaDatabase::getJointDOF(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
} } }
namespace glitch { namespace collada { namespace CColladaFactory {
  uint32_t *getExternalLightSceneNode( uint32_t *a1, int a2, int a3, int a4, int a5, int a6, const char *a7);
  uint32_t *createCoronas( uint32_t *a1, int a2, int a3, int a4, int a5, uint32_t *a6);
  uint32_t *createCommandNode( uint32_t *a1, int a2, glitch::collada::CColladaDatabase::Self *a3, int a4, int a5);
  glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **createMaterial( glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **a1, int a2, int a3, glf::Thread::Self *a4, glitch::video::CMaterialRenderer::Self **a5, int a6, glitch::collada::CRootSceneNode::Self *a7);
} } }
namespace glitch { namespace collada { namespace CGravityForceSceneNode {
  // [Step 2: glitch::collada::CGravityForceSceneNode::Destroy wired at end of header]
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
  template <typename A1, typename A2> inline Self * hasMaterial(A1 a1, A2 a2) { return glitch::collada::CRootSceneNode::hasMaterial(g4_arg_cast<Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<char *>(0)); }
} } }
namespace glitch { namespace collada {
  glitch::video::CMaterialRenderer::Self **createMaterialRenderer( glitch::video::CMaterialRenderer::Self **self, const glitch::collada::CColladaDatabase::Self *a2, glitch::video::IVideoDriver::Self *a3, const char *a4, const ::SEffectList *a5, glitch::collada::CRootSceneNode::Self *a6, glitch::collada::CColladaFactory::Self *a7);
} }
namespace glitch { namespace collada { namespace CRootSceneNode {
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
} } }
namespace glitch { namespace collada {
  glitch::video::CMaterialRenderer::Self **createMaterialRenderer( glitch::video::CMaterialRenderer::Self **self, const glitch::collada::CColladaDatabase::Self *a2, glitch::video::IVideoDriver::Self *a3, const char *a4, const glitch::collada::SEffectList *a5, glitch::collada::CRootSceneNode::Self *a6, glitch::collada::CColladaFactory::Self *a7);
} }
namespace glitch { namespace collada { namespace CRootSceneNode {
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
} } }
namespace glitch { namespace collada {
  glitch::video::CMaterialRenderer::Self **createMaterialRenderer( glitch::video::CMaterialRenderer::Self **self, const glitch::collada::CColladaDatabase::Self *a2, glitch::video::IVideoDriver::Self *a3, const char *a4, const glitch::collada::SEffectList *a5, glitch::collada::CRootSceneNode::Self *a6, glitch::collada::CColladaFactory::Self *a7);
} }
namespace glitch { namespace collada { namespace CMesh {
  uint32_t *Construct( glitch::collada::IMesh::Self *a1, const glitch::collada::CColladaDatabase::Self *a2, int a3, uint32_t *a4, int a5, int a6, char a7, int a8);
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  // [Step 2: glitch::collada::CModularSkinnedMesh::Destroy wired at end of header]
} } }
namespace glitch { namespace collada { namespace CMorphingMesh {
  void Destroy(glitch::collada::CRootSceneNode::Self **self);
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
} } }
namespace glitch { namespace collada { namespace CSkinnedMesh {
  volatile int32_t *skin( Self *self, unsigned int a2);
  volatile int32_t *skin(int a1, int a2, volatile int32_t **a3);
} } }
namespace glitch { namespace collada { namespace ISkinnedMesh {
  // [Step 2: glitch::collada::ISkinnedMesh::releaseProcessBuffer wired at end of header]
} } }
namespace glitch { namespace collada {
  glitch::video::CMaterialRenderer::Self **createMaterialRenderer( glitch::video::CMaterialRenderer::Self **self, const glitch::collada::CColladaDatabase::Self *a2, glitch::video::IVideoDriver::Self *a3, const char *a4, const glitch::collada::SEffectList *a5, glitch::collada::CRootSceneNode::Self *a6, glitch::collada::CColladaFactory::Self *a7);
} }
namespace glitch { namespace collada { namespace CColladaFactory {
  glitch::video::CMaterialVertexAttributeMap::Self **createMaterialVertexAttributeMap(glitch::video::CMaterialVertexAttributeMap::Self **a1, int a2, glitch::video::CMaterialVertexAttributeMap::Self *a3, int a4, uint32_t *a5, int a6, int a7, char a8);
  volatile int32_t **createGeometry( volatile int32_t **a1, int a2, const glitch::collada::CColladaDatabase::Self *a3, int a4, uint32_t *a5);
} } }
namespace glitch { namespace collada { namespace CDeflectorForceSceneNode {
  void Destroy( Self *self);
} } }
namespace glitch { namespace collada { namespace CMesh {
  uint32_t *Construct( glitch::collada::IMesh::Self *a1, const glitch::collada::CColladaDatabase::Self *a2, int a3, uint32_t *a4, int a5, int a6, char a7, int a8);
  template <typename A1> inline uint32_t * Construct(A1 a1) { return glitch::collada::CMesh::Construct(g4_arg_cast<glitch::collada::IMesh::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  void Destroy(Self *self);
} } }
namespace glitch { namespace collada { namespace CMorphingMesh {
  int releaseProcessBuffer( Self *self, glitch::video::IVideoDriver::Self *a2, unsigned int a3);
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
} } }
namespace glitch { namespace collada { namespace CSkinnedMesh {
  int16_t releaseProcessBuffer( Self *self, glitch::video::IVideoDriver::Self *a2, unsigned int a3);
} } }
namespace glitch { namespace collada { namespace IMesh {
  // [Step 2: glitch::collada::IMesh::Construct wired at end of header]
} } }
namespace glitch { namespace collada { namespace ISkinnedMesh {
  int releaseProcessBuffer( Self *self, glitch::video::IVideoDriver::Self *a2, char a3, int a4);
  // [Step 2: glitch::collada::ISkinnedMesh::getTransform wired at end of header]
} } }
namespace glitch { namespace collada {
  glitch::video::CMaterialRenderer::Self **createMaterialRenderer( glitch::video::CMaterialRenderer::Self **self, const glitch::collada::CColladaDatabase::Self *a2, glitch::video::IVideoDriver::Self *a3, const char *a4, const glitch::collada::SEffectList *a5, glitch::collada::CRootSceneNode::Self *a6, glitch::collada::CColladaFactory::Self *a7);
} }
namespace glitch { namespace collada { namespace CColladaFactory {
  volatile int32_t **createGeometry( volatile int32_t **a1, int a2, const glitch::collada::CColladaDatabase::Self *a3, int a4, uint32_t *a5);
} } }
namespace glitch { namespace collada { namespace CMesh {
  uint32_t *Construct( glitch::collada::IMesh::Self *a1, const glitch::collada::CColladaDatabase::Self *a2, int a3, uint32_t *a4, int a5, int a6, char a7, int a8);
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::IMesh::Self *>::value && g4_can_pass<A2, const glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return glitch::collada::CMesh::Construct(g4_arg_cast<glitch::collada::IMesh::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMeshBatchManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, const glitch::collada::modularSkinnedMesh::SKey *>::value)), int>::type = 0> inline int release(A1 a1, A2 a2) { return glitch::collada::CModularSkinnedMeshBatchManager::release(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<const glitch::collada::modularSkinnedMesh::SKey *>(a2)); }
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2);
  Self *Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
} } }
namespace glitch { namespace collada { namespace ISkinnedMesh {
  glitch::collada::ISkinnedMesh::Self *getTransform( Self *self, const glitch::core::CMatrix4<float> *a2, int a3);
} } }
namespace glitch { namespace collada { namespace CCircularParametricController1d {
  float *Construct( float *a1, int a2, int a3, int a4);
} } }
namespace glitch { namespace collada { namespace CColladaFactory {
  glitch::collada::ISceneNodeAnimator::Self **createAnimator( glitch::collada::ISceneNodeAnimator::Self **a1, int a2, int a3, int a4, int a5);
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMeshSceneNode {
  template <typename A1, typename A2> inline int serializeAttributes(A1 a1, A2 a2) { return glitch::collada::CModularSkinnedMeshSceneNode::serializeAttributes(g4_arg_cast<glitch::collada::CModularSkinnedMeshSceneNode::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0)); }
} } }
namespace glitch { namespace collada { namespace CSkinnedMesh {
  template <typename A1, typename A2> inline int CSkinnedMesh(A1 a1, A2 a2) { return glitch::collada::CSkinnedMesh::CSkinnedMesh(g4_arg_cast<glitch::collada::IMesh::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<glitch::video::IVideoDriver::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(0), g4_arg_cast<char>(0)); }
} } }
namespace glitch { namespace collada { namespace CAnimationTrackHandlers {
  template <typename A1> inline void setTrack_ead58310(A1) { glitch::collada::CAnimationTrackHandlers::setTrack_ead58310(); }
  template <typename A1, typename A2, typename A3> inline void setType_ead582e0(A1, A2, A3) { glitch::collada::CAnimationTrackHandlers::setType_ead582e0(); }
} } }
namespace glitch { namespace collada { namespace CCircularParametricController1d {
  float *Construct( float *a1, int a2, int a3, int a4);
} } }
namespace glitch { namespace collada { namespace CColladaFactory {
  volatile int32_t **createModularSkin( __m128d a1, volatile int32_t **a2, int a3, const glitch::collada::CColladaDatabase::Self *a4, int a5, int a6, int a7);
  glitch::collada::SEffectTechniqueMap::Self *getEffectPlatformTechniqueMap( int a1, glitch::collada::SEffectTechniqueMap::Self *a2, int a3, uint8_t *a4, glitch::collada::SEffectTechniqueMap::Self *a5);
  volatile int32_t *initParticleSystem( int a1, glitch::video::IVideoDriver::Self *a2, const char *a3, int a4, uint32_t *a5);
  glitch::IObject::Self **createGlitchNewParticleSystem( glitch::IObject::Self **a1, int a2, glitch::video::IVideoDriver::Self *a3, const char *a4, int a5, int a6, int a7);
} } }
namespace glitch { namespace collada { namespace CColladaFactoryCommonSkinned {
  void Destroy( Self *self);
} } }
namespace glitch { namespace collada { namespace CColladaFactoryWrapperBase {
  Self *Construct( Self *self, glitch::collada::CColladaFactory::Self *a2);
} } }
namespace glitch { namespace collada { namespace CCylindricalParametricController3D {
  void Destroy( Self *self);
  float *Construct( float *a1, int a2, int a3, int a4);
  int getClipWeights(int a1, int a2, float *a3, float *a4);
} } }
namespace glitch { namespace collada { namespace CGravityForceSceneNode {
  void Destroy( Self *self);
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  // [Step 2: glitch::collada::CModularSkinnedMesh::skin wired at end of header]
  // [Step 2: glitch::collada::CModularSkinnedMesh::computeBoundingBox wired at end of header]
  void skin();
  Self *getProcessBufferConfig( Self *self, uint32_t *a2);
  int getCategoryId(Self *self, char *s2);
  int getCategoryName(Self *self, int a2);
  int getModuleId(Self *self, char *s2);
  int getModuleId( Self *self, int a2, char *s2);
  int getModuleName( Self *self, int a2, int a3);
  int getCategoryCount(Self *self);
  int getCategoryModuleCount( Self *self, int a2);
  int getCurrentModuleId( Self *self, int a2);
  int getCurrentModuleName( Self *self, int a2);
  int computeBoundingBox(Self *self);
  char *getBoundingBox(Self *self);
  uint32_t *getCategoryMaterialBinding( uint32_t *a1, int a2, int a3, unsigned int *a4);
  int forceUpdateBuffer(Self *self);
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value)), int>::type = 0> inline int updateTechnique(A1 a1) { return glitch::collada::CModularSkinnedMesh::updateTechnique(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMeshBatchManager {
  struct Self { uint8_t opaque[256]; };
  // [Step 2: glitch::collada::CModularSkinnedMeshBatchManager::findAndIncrement wired at end of header]
  void Destroy(pthread_mutex_t **self);
  Self *findAndIncrement(Self *self, pthread_mutex_t **a2, int *a3);
} } }
namespace glitch { namespace collada { namespace CParametricController1DBase {
  void Destroy( Self *self);
} } }
namespace glitch { namespace collada { namespace CParametricController3d {
  void Destroy( Self *self);
  float *getVolume(int a1, float *a2, float *a3);
} } }
namespace glitch { namespace collada { namespace CPlanarParametricController2d {
  void Destroy( Self *self);
} } }
namespace glitch { namespace collada { namespace CSkinnedMesh {
  Self *getProcessBufferConfig( Self *self, uint32_t *a2);
} } }
namespace glitch { namespace collada { namespace CSphericalParametricController2d {
  void Destroy( Self *self);
} } }
namespace glitch { namespace collada { namespace CVortexForceSceneNode {
  // [Step 2: glitch::collada::CVortexForceSceneNode::Destroy wired at end of header]
  void Destroy( Self *self);
} } }
namespace glitch { namespace collada { namespace IMesh {
  void Destroy(Self *self);
} } }
namespace glitch { namespace collada { namespace ISkinnedMesh {
  // [Step 2: glitch::collada::ISkinnedMesh::initIsSkinningDirty wired at end of header]
  void Destroy(Self *self);
} } }
namespace glitch { namespace collada { namespace animation_track { namespace CFloatEx {
  uint32_t *getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
  float *getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
} } } }
namespace glitch { namespace collada { namespace animation_track { namespace CMaterialApplicatorInfo {
  template <typename A1, typename A2> inline uint32_t * clone(A1 a1, A2) { return glitch::collada::animation_track::CMaterialApplicatorInfo::clone(g4_arg_cast<glitch::collada::animation_track::CMaterialApplicatorInfo::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace animation_track { namespace CVector3dEx {
  int getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
  float *getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
} } } }
namespace glitch { namespace collada { namespace animation_track { namespace CVisibilityEx {
  int applyKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
  int applyKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
  uint32_t *getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
  uint32_t *getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, uint32_t *a6);
} } } }
namespace glitch { namespace collada { namespace animation_track { namespace CWeightEx {
  uint32_t *applyKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
  uint32_t *getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
  float *getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
  float *applyKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
} } } }
namespace glitch { namespace collada { namespace detail { namespace CHardwareMatrixSkinTechnique {
} } } }
namespace glitch { namespace collada { namespace modularSkinnedMesh {
  namespace SCategory { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
} } }
namespace glitch { namespace collada { namespace CAnimationStreamingManager {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline Self * Construct(A1 a1, A2, A3, A4, A5) { return glitch::collada::CAnimationStreamingManager::Construct(g4_arg_cast<Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CAnimationTrackWeights {
  template <typename A1> inline int setWeight(A1 a1) { return glitch::collada::CAnimationTrackWeights::setWeight(g4_arg_cast<glitch::collada::CAnimationTrackWeights::Self *>(a1), g4_arg_cast<float>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CAnimationTrackWeights::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, float>::value) || (g4_can_pass<A1, glitch::collada::CAnimationTrackWeights::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float>::value) || (g4_can_pass<A1, glitch::collada::CAnimationTrackWeights::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, float>::value)), int>::type = 0> inline uint32_t * setWeight(A1 a1, A2 a2, A3 a3) { return glitch::collada::CAnimationTrackWeights::setWeight(g4_arg_cast<glitch::collada::CAnimationTrackWeights::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<float>(a3)); }
} } }
namespace glitch { namespace collada { namespace CCircularParametricController1d {
  float *Construct( float *a1, int a2, int a3, int a4);
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int fillLodSceneNode(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::collada::CColladaDatabase::fillLodSceneNode(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
} } }
namespace glitch { namespace collada { namespace CColladaFactory {
  volatile int32_t **createMorph( volatile int32_t **a1, int a2, const glitch::collada::CColladaDatabase::Self *a3, glitch::video::IVideoDriver::Self *a4, uint32_t *a5, uint32_t *a6);
  volatile int32_t **createSkin( volatile int32_t **a1, int a2, const glitch::collada::CColladaDatabase::Self *a3, glitch::video::IVideoDriver::Self *a4, int a5, glitch::collada::CRootSceneNode::Self *a6);
} } }
namespace glitch { namespace collada { namespace CColladaFactoryCommonSkinned {
  void (**Construct( Self *self))(Self *__hidden self);
} } }
namespace glitch { namespace collada { namespace CCommandSceneNode {
  int getType();
} } }
namespace glitch { namespace collada { namespace CCylindricalParametricController3D {
  float *Construct( float *a1, int a2, int a3, int a4);
} } }
namespace glitch { namespace collada { namespace CMesh {
  Self *Construct(Self *self, char **a2);
  Self *clone(Self *self, char **a2);
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  int onAnimate(Self *self, float a2);
  unsigned int setCategoryModule( Self *self, int a2, int a3, bool a4);
  unsigned int setCategoryModule( Self *self, char *a2, char *a3, bool a4);
  int skin( glitch::collada::ISkinnedMesh::Self *a1, int a2, int a3, int a4, char a5);
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMeshSceneNode {
  void (**Construct( glitch::IObject::Self *a1, int *a2, int a3, int a4, int a5, int a6, int a7))(Self *__hidden self);
} } }
namespace glitch { namespace collada { namespace CMorphingMesh {
  int instanciateMesh( volatile int32_t ***self, glitch::video::IVideoDriver::Self *a2, glitch::collada::CRootSceneNode::Self *a3);
  int onPrepareBufferForRendering( Self *a1, int a2, int a3, int a4);
  template <typename... Args> inline int morph(Args... a) { return g4_recovered_call<int, 2>(&g4r_d0b380, a...); }
  volatile int32_t *Construct( glitch::collada::IMesh::Self *a1, const glitch::collada::CColladaDatabase::Self *a2, glitch::video::IVideoDriver::Self *a3, uint32_t *a4, int *a5);
} } }
namespace glitch { namespace collada { namespace CMotionListener_intrusive_ptr_scene_ISce_60822a {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CMotionListener<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, void> *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::collada::CMotionListener_intrusive_ptr_scene_ISce_60822a::Destroy(g4_arg_cast<glitch::collada::CMotionListener<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, void> *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CPlanarParametricController2d {
  void (**Construct( uint32_t *a1, int a2, int a3, int a4))(Self *__hidden self);
} } }
namespace glitch { namespace collada { namespace CSkinnedMesh {
  unsigned int instanciateMesh( Self *self, glitch::video::IVideoDriver::Self *a2, glitch::collada::CRootSceneNode::Self *a3);
  int attach(Self *self, glitch::scene::ISceneNode::Self *a2);
  int needOutputBuffer(Self *self);
  unsigned int setIsSkinningEnabled(Self *self, int a2);
  int updateTechnique(Self *self, unsigned int a2);
  int16_t computeBoundingBox(glitch::collada::detail::ISkinTechnique **self);
  glitch::collada::detail::ISkinTechnique **getBoundingBox( glitch::collada::detail::ISkinTechnique **self);
  int init(glitch::collada::ISkinnedMesh::Self *a1, int a2, char a3, int a4, int a5);
  int onAnimate(Self *self, float a2);
  int onPrepareBufferForRendering( glitch::collada::ISkinnedMesh::Self *a1, int a2, int a3, int a4);
} } }
namespace glitch { namespace collada { namespace CSphericalParametricController2d {
  void (**Construct( uint32_t *a1, int a2, int a3, int a4))(Self *__hidden self);
} } }
namespace glitch { namespace collada { namespace IMesh {
  void (**Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2))(Self *__hidden self);
} } }
namespace glitch { namespace collada { namespace ISkinnedMesh {
  int initIsSkinningDirty(Self *self, bool a2);
  unsigned int updateIsSkinningDirty(Self *self, bool a2);
  unsigned int forceIsSkinningDirty(Self *self, bool a2);
  Self *onSkinningBufferUpdated( Self *self);
} } }
namespace glitch { namespace collada { namespace detail { namespace CHardwareMatrixSkinTechnique {
  Self *attach( Self *self, glitch::scene::ISceneNode::Self *a2);
} } } }
namespace glitch { namespace collada { namespace modularSkinnedMesh { namespace SCategory {
  Self *SCategory( Self *self, const Self *a2);
} } } }
namespace glitch { namespace collada { namespace CCircularParametricController1d {
  float *Construct( float *a1, int a2, int a3, int a4);
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CCircularParametricController1d::Self *>::value)), int>::type = 0> inline void Destroy_eacfec80(A1 a1) { glitch::collada::CCircularParametricController1d::Destroy_eacfec80(g4_arg_cast<glitch::collada::CCircularParametricController1d::Self *>(a1)); }
  template <typename A1, typename A2, typename A3> inline void Destroy_eacfec80(A1 a1, A2, A3) { glitch::collada::CCircularParametricController1d::Destroy_eacfec80(g4_arg_cast<glitch::collada::CCircularParametricController1d::Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  template <typename A1> inline glitch::collada::CColladaDatabase::Self * constructAnimator(A1 a1) { return glitch::collada::CColladaDatabase::constructAnimator(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(0), g4_arg_cast<glitch::collada::CColladaFactory::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, volatile int32_t **>::value) || (g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A3, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, glitch::collada::CRootSceneNode::Self **>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, const boost::intrusive_ptr<glitch::io::IReadFile> *>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, volatile int32_t **>::value)), int>::type = 0> inline glitch::collada::CColladaDatabase::Self * constructNode(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::collada::CColladaDatabase::constructNode(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<volatile int32_t **>(a5)); }
} } }
namespace glitch { namespace collada { namespace CColladaFactory {
  uint32_t *getExternalLightSceneNode( uint32_t *a1, int a2, void *a3, int a4, int a5, int a6, const char *a7);
} } }
namespace glitch { namespace collada { namespace CCommandSceneNode {
  void Destroy(Self *self);
} } }
namespace glitch { namespace collada { namespace CCylindricalParametricController3D {
  float *Construct( float *a1, int a2, int a3, int a4);
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  void skin(unsigned int);
} } }
namespace glitch { namespace collada { namespace CMotionListener_intrusive_ptr_scene_ISce_60822a {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CMotionListener<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, void> *>::value)), int>::type = 0> inline void Destroy_ead7e3e0(A1 a1) { glitch::collada::CMotionListener_intrusive_ptr_scene_ISce_60822a::Destroy_ead7e3e0(g4_arg_cast<glitch::collada::CMotionListener<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, void> *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CParametricController3d {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline uint32_t * toWorldCoord(A1 a1, A2 a2, A3 a3) { return glitch::collada::CParametricController3d::toWorldCoord(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
} } }
namespace glitch { namespace collada { namespace CParticleSystemEmitterSceneNode {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline glitch::collada::CRootSceneNode::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::collada::CParticleSystemEmitterSceneNode::Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
} } }
namespace glitch { namespace collada { namespace CSkinnedMesh {
  template <typename A1> inline int reverifySkinTechnique(A1 a1) { return glitch::collada::CSkinnedMesh::reverifySkinTechnique(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0)); }
} } }
namespace glitch { namespace collada { namespace CTimelineControllerClone {
  void update();
  int willReachClipEnd( Self *self, float a2);
  int jumpTo( Self *self, float a2);
  int setLoop( Self *self, bool a2);
  int getLoop(Self *self);
  int getScale(Self *self);
  int setScale( Self *self, float a2);
  int setRange( Self *self, float a2, float a3, bool a4);
  int setClip(Self *self, int a2);
  int setClip( Self *self, const char *a2);
  int getClipIndex( Self *self, const char *a2);
  int getClipCount(Self *self);
  int getClipStart( Self *self, int a2);
  int getClipEnd( Self *self, int a2);
  int getClipLength( Self *self, int a2);
  int getCurrentClipStart( Self *self);
  int getCurrentClipEnd( Self *self);
  int getCurrentClipLength( Self *self);
  int getCurrentClipIndex( Self *self);
  int getCurrentClipReferenceTime( Self *self);
  int getClipName( Self *self, int a2);
} } }
namespace glitch { namespace collada { namespace ISkinnedMesh {
  template <typename A1> inline unsigned int updateIsSkinningDirty(A1 a1) { return glitch::collada::ISkinnedMesh::updateIsSkinningDirty(g4_arg_cast<Self *>(a1), g4_arg_cast<bool>(0)); }
} } }
namespace glitch { namespace collada { namespace detail { namespace CHardwareMatrixSkinTechnique {
  struct Self { uint8_t opaque[256]; };
  int needOutputBuffer(unsigned int);
  Self *attach( Self *self, glitch::scene::ISceneNode::Self *a2);
} } } }
namespace glitch { namespace collada { namespace detail { namespace CSoftwareSkinTechnique {
  struct Self { uint8_t opaque[256]; };
  Self *attach( Self *self, glitch::scene::ISceneNode::Self *a2);
} } } }
namespace glitch { namespace collada { namespace modularSkinnedMesh { namespace SCategory {
  // [Step 2: glitch::collada::modularSkinnedMesh::SCategory::reset wired at end of header]
  Self *Construct( Self *self);
  volatile int32_t *reset( Self *self);
} } } }
namespace glitch { namespace collada { namespace CCommandSceneNode { void Destroy_ead35c80(glitch::collada::CCommandSceneNode::Self *self); } } }
namespace glitch { namespace collada { namespace detail { namespace CSoftwareSkinTechnique { int needOutputBuffer(unsigned int); } } } }
namespace glitch { namespace collada { namespace CAnimationSet { void remAnimationLibrary(int); } } }
namespace glitch { namespace collada { namespace animation_track { namespace CTextureTransformEx { void getKeyBasedValue(int); } } } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  template <typename A1> inline glitch::collada::CColladaDatabase::Self * Construct(A1 a1) { return glitch::collada::CColladaDatabase::Construct(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(0), g4_arg_cast<glitch::collada::CColladaFactory::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, const boost::intrusive_ptr<glitch::io::IReadFile> *>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, volatile int32_t **>::value) || (g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A3, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, glitch::collada::CRootSceneNode::Self **>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, volatile int32_t **>::value)), int>::type = 0> inline glitch::collada::CColladaDatabase::Self * constructNode(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::collada::CColladaDatabase::constructNode(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<const boost::intrusive_ptr<glitch::io::IReadFile> *>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<volatile int32_t **>(a5)); }
} } }
namespace glitch { namespace collada { namespace CDynamicAnimationSet {
  unsigned int getChannel( Self *self, unsigned int a2);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int remAnimation(A1 a1, A2 a2) { return glitch::collada::CDynamicAnimationSet::remAnimation(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace collada { namespace CForceSceneNode {
  int getUID(Self *self);
  Self *setAbsolute( Self *self, bool a2);
} } }
namespace glitch { namespace collada { namespace CParametricController1DBase {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getClipWeights(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::CParametricController1DBase::getClipWeights(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4)); }
} } }
namespace glitch { namespace collada { namespace CParametricControllerBlender {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CParametricControllerBlender::Self *>::value)), int>::type = 0> inline glitch::collada::CParametricControllerBlender::Self * getId(A1 a1) { return glitch::collada::CParametricControllerBlender::getId(g4_arg_cast<glitch::collada::CParametricControllerBlender::Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CParticleSystemEmitterSceneNode {
  int getUID( Self *self);
  int renderCompileInternal( Self *self, void *a2);
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorBlender {
  int getAnimationSet( Self *self);
  int getLength(Self *self);
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorSynchronizedBlender {
  char *getAnimationSet( Self *self);
  long double getLength( Self *self);
} } }
namespace glitch { namespace collada { namespace ISceneNodeAnimator {
  int onUnbind( Self *self, glitch::scene::ISceneNode::Self *a2);
  int animateNode( Self *self, glitch::scene::ISceneNode::Self *a2, float a3);
  int updateTime(Self *self, float a2);
  long double getLength(Self *self);
} } }
namespace glitch { namespace collada { namespace animation_track { namespace CTextureTransformEx {
  uint32_t *getIdentityValue( Self *self, uint32_t *a2);
  void getBlendedValue( Self *self, float *a2, const float *a3, int a4, float *a5);
} } } }
namespace glitch { namespace collada { namespace CCameraFreeSceneNode { int getType(); } } }
namespace glitch { namespace collada { namespace CCoronasSceneNode { int setSize(int a1, uint32_t *a2); int getType(); char *getBoundingBox(Self *self); int getCullingData(Self *self, glitch::scene::ICullingDataConsumer *a2); int serializeAttributes(uint32_t *a1, int a2); int deserializeAttributes(int a1, int a2); } } }
namespace glitch { namespace collada { namespace CShadowSceneNode { int getType(); } } }
namespace glitch { namespace collada { namespace CLightSceneNode { int getUID(Self *self); } } }
namespace glitch { namespace collada { namespace CMeshSceneNode { Self *getMaterial(Self *self, unsigned int a2); } } }
namespace glitch { namespace collada { namespace CParticleSystemEmitterSceneNode { int getCullingData(Self *self, glitch::scene::ICullingDataConsumer *a2); int getTransformedBoundingBox(Self *self); int onRegisterSceneNodeCompileInternal(Self *self, const void *a2); } } }
namespace glitch { namespace collada { namespace CCameraFreeSceneNode {
  int getType();
} } }
namespace glitch { namespace collada { namespace CCircularParametricController1d {
  float *Construct( float *a1, int a2, int a3, int a4);
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  template <typename A1> inline glitch::collada::CColladaDatabase::Self * constructGeometry(A1 a1) { return glitch::collada::CColladaDatabase::constructGeometry(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(0), g4_arg_cast<char *>(0), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(0), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename A3> inline glitch::collada::CColladaDatabase::Self * constructGeometry(A1 a1, A2 a2, A3 a3) { return glitch::collada::CColladaDatabase::constructGeometry(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(0), g4_arg_cast<char *>(0)); }
} } }
namespace glitch { namespace collada { namespace CCoronasSceneNode {
  int setSize(int a1, uint32_t *a2);
  int getType();
  char *getBoundingBox(Self *self);
  int getCullingData( Self *self, glitch::scene::ICullingDataConsumer *a2);
  // [Step 2: glitch::collada::CCoronasSceneNode::serializeAttributes wired at end of header]
  int serializeAttributes(uint32_t *a1, int a2);
  // [Step 2: glitch::collada::CCoronasSceneNode::deserializeAttributes wired at end of header]
  int deserializeAttributes(int a1, int a2);
} } }
namespace glitch { namespace collada { namespace CCylindricalParametricController3D {
  float *Construct( float *a1, int a2, int a3, int a4);
} } }
namespace glitch { namespace collada { namespace CLightSceneNode {
  int getUID(Self *self);
} } }
namespace glitch { namespace collada { namespace CMeshSceneNode {
  Self *getMaterial( Self *self, unsigned int a2);
} } }
namespace glitch { namespace collada { namespace CParticleSystemEmitterSceneNode {
  int getCullingData( Self *self, glitch::scene::ICullingDataConsumer *a2);
  int getTransformedBoundingBox( Self *self);
  int onRegisterSceneNodeCompileInternal( Self *self, const void *a2);
} } }
namespace glitch { namespace collada { namespace CAnimationTrackWeights {
  template <typename A1> inline char * getApplyFilter(A1 a1) { return glitch::collada::CAnimationTrackWeights::getApplyFilter(g4_arg_cast<glitch::collada::CAnimationTrackWeights::Self *>(a1), g4_arg_cast<int>(0)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, const glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A3, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A4, glitch::collada::CColladaFactory::Self *>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::io::IReadFile> *>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, glitch::collada::CColladaFactory::Self *>::value)), int>::type = 0> inline glitch::collada::CColladaDatabase::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::CColladaDatabase::Construct(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a3), g4_arg_cast<glitch::collada::CColladaFactory::Self *>(a4)); }
} } }
namespace glitch { namespace collada { namespace CMorphingMesh {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CMorphingMesh::Self *>::value)), int>::type = 0> inline int getBoundingBox(A1 a1) { return glitch::collada::CMorphingMesh::getBoundingBox(g4_arg_cast<glitch::collada::CMorphingMesh::Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CParametricControllerBlender {
  int setWeight(glitch::collada::CParametricControllerBlender::Self *self, int a2, float a3);
  int getWidth(glitch::collada::CParametricControllerBlender::Self *self);
} } }
namespace glitch { namespace collada { namespace IParametricController {
  int getWidth(glitch::collada::IParametricController::Self *self);
} } }
namespace g4_std {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CParametricControllerBlender::SControllerSlot *>::value && g4_can_pass<A2, glitch::collada::CParametricControllerBlender::SControllerSlot *>::value && g4_can_pass<A3, const glitch::collada::CParametricControllerBlender::SControllerSlot *>::value)), int>::type = 0> inline void fill_collada_CParametricContr_19761f(A1 a1, A2 a2, A3 a3) { g4_std::fill_collada_CParametricContr_19761f(g4_arg_cast<glitch::collada::CParametricControllerBlender::SControllerSlot *>(a1), g4_arg_cast<glitch::collada::CParametricControllerBlender::SControllerSlot *>(a2), g4_arg_cast<const glitch::collada::CParametricControllerBlender::SControllerSlot *>(a3)); }
} // namespace g4_std
namespace glitch { namespace collada {
  template <typename A1> inline void createTable(A1 a1) { glitch::collada::createTable(g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(a1), g4_arg_cast<int *>(0)); }
} }
namespace glitch { namespace collada { namespace CColladaDatabase {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CRootSceneNode::Self **>::value && g4_can_pass<A2, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::collada::CRootSceneNode::Self **>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, const char *>::value && g4_can_pass<A4, char *>::value)), int>::type = 0> inline glitch::collada::CRootSceneNode::Self ** constructNode(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::CColladaDatabase::constructNode(g4_arg_cast<glitch::collada::CRootSceneNode::Self **>(a1), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
} } }
namespace boost { namespace unordered { namespace detail { namespace table_unordered_map_SAllocator_98fa86 {
  template <typename A1, typename A2> inline int create_buckets(A1 a1, A2 a2) { return boost::unordered::detail::table_unordered_map_SAllocator_98fa86::create_buckets(g4_arg_cast<__m128d>(a1), g4_arg_cast<boost::unordered::detail::table<boost::unordered::detail::map<glitch::core::SAllocator<std::pair<glitch::collada::modularSkinnedMesh::SKey const, std::pair<int, std::vector<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, glitch::core::SAllocator<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, (int)0>> const*>>, (int)0>, glitch::collada::modularSkinnedMesh::SKey, std::pair<int, std::vector<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, glitch::core::SAllocator<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, (int)0>> const*>, glitch::collada::CModularSkinnedMeshBatchManager::SHash, glitch::collada::CModularSkinnedMeshBatchManager::SEqualTo>> *>(a2), g4_arg_cast<unsigned int>(0)); }
} } } }
namespace glitch { namespace collada { namespace CAnimationDictionary {
  int getAnimationClipID( glitch::collada::CAnimationDictionary::Self *self, int a2);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, glitch::collada::CAnimationDictionary::Self *>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline int getAnimationClipID(A1 a1, A2 a2) { return getAnimationClipID(g4_arg_cast<glitch::collada::CAnimationDictionary::Self *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace collada { namespace CCircularParametricController1d {
  template <typename A1, typename A2, typename A3> inline float * Construct(A1 a1, A2 a2, A3 a3) { return glitch::collada::CCircularParametricController1d::Construct(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(0)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  template <typename A1> inline glitch::collada::CMorphingMesh::Self ** constructController(A1 a1) { return glitch::collada::CColladaDatabase::constructController(g4_arg_cast<glitch::collada::CMorphingMesh::Self **>(a1), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<glitch::collada::CRootSceneNode::Self **>(0)); }
} } }
namespace glitch { namespace collada { namespace CColladaFactory {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaFactory::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::collada::CColladaFactory::Destroy(g4_arg_cast<glitch::collada::CColladaFactory::Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CForceSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int deserializeAttributes(A1 a1, A2 a2) { return glitch::collada::CForceSceneNode::deserializeAttributes(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int serializeAttributes(A1 a1, A2 a2) { return glitch::collada::CForceSceneNode::serializeAttributes(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace collada { namespace CParametricController2DBase {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CParametricController2DBase::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::collada::CParametricController2DBase::Destroy(g4_arg_cast<glitch::collada::CParametricController2DBase::Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CParticleSystemEmitterSceneNode {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, g4_cxa_guard_t **>::value)), int>::type = 0> inline int initParticleSystem(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::CParticleSystemEmitterSceneNode::initParticleSystem(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<g4_cxa_guard_t **>(a4)); }
} } }
namespace glitch { namespace collada { namespace IAnimationDictionary {
  void Destroy(glitch::collada::IAnimationDictionary::Self *self);
  void Destroy(glitch::collada::IAnimationDictionary::Self *self, int *vtt);
  template <typename A1, typename std::enable_if<!g4_can_pass<A1, glitch::collada::IAnimationDictionary::Self *>::value, int>::type = 0> inline void Destroy(A1 a1) { Destroy(g4_arg_cast<glitch::collada::IAnimationDictionary::Self *>(a1)); }
} } }
namespace glitch { namespace collada {
  namespace CAnimationDictionary {
    int getAnimationClipID(Self *self, const char *a2);
    Self *getAnimationSet(Self *self, int a2);
  }
  namespace IAnimationDictionary {
    void DestroyDeleting(Self *self);
  }
  namespace IAnimationSetTemplate { void Destroy(Self *self); }
  namespace CAnimationSetTransformationTemplate { void Destroy(Self *self); }
  namespace CWindForceSceneNode {
    int bind(Self *self, glitch::collada::CParticleSystemEmitterSceneNode::Self *a2);
    glitch::scene::ISceneNode::Self *setAbsolute(glitch::scene::ISceneNode::Self **self, bool a2);
  }
  namespace CVortexForceSceneNode {
    int bind(Self *self, glitch::collada::CParticleSystemEmitterSceneNode::Self *a2);
    glitch::scene::ISceneNode::Self *setAbsolute(glitch::scene::ISceneNode::Self **self, bool a2);
  }
  namespace CGravityForceSceneNode {
    int bind(Self *self, glitch::collada::CParticleSystemEmitterSceneNode::Self *a2);
    glitch::scene::ISceneNode::Self *setAbsolute(glitch::scene::ISceneNode::Self **self, bool a2);
  }
  namespace CDeflectorForceSceneNode {
    int bind(Self *self, glitch::collada::CParticleSystemEmitterSceneNode::Self *a2);
    glitch::scene::ISceneNode::Self *setAbsolute(glitch::scene::ISceneNode::Self **self, bool a2);
  }
  namespace CParticleSystemEmitterSceneNode {
    int *getBoundingBox(Self *self);
    uint8_t *preRender(Self *self, bool a2);
    int onRegisterSceneNodeInternal(Self *self, const void *a2);
    Self *getMaterial(Self *self, unsigned int a2);
    Self *clone(Self *self);
  }
  namespace CRootSceneNode {
    Self *getCullingData(Self *self, glitch::scene::ICullingDataConsumer *a2);
    Self *getMaterial(Self *self, unsigned int a2, int a3);
  }
  namespace CSceneNodeAnimatorSet {
    int getAnimationClipIndex(Self *self, char *a2);
    int setAnimationClip(Self *self, char *a2);
    int setAnimationClip(Self *self, int a2);
  }
  namespace CForceSceneNode {
    int *getBoundingBox();
    Self *clone(Self *self);
  }
  namespace CLODMeshSceneNode {
    void *getUID(Self *self);
    char *getBoundingBox(Self *self);
    int onRegisterSceneNodeCompileInternal(Self *self);
  }
  namespace CCameraFreeSceneNode {
    int recalculateMatrices(Self *self);
  }
  namespace CCoronasSceneNode {
    void Destroy(Self *self);
    Self *clone(Self *self);
  }
  namespace CMeshSceneNode {
    Self *getMesh(Self *self, int a2);
  }
  namespace ISceneNodeAnimator {
    Self *clone(Self *self);
  }
  namespace CAnimationTrackEx {
    int getValue(Self *self, const glitch::collada::SAnimationAccessor *a2, float a3, void *a4, int *a5, bool a6);
    int applyValue(Self *self, const glitch::collada::SAnimationAccessor *a2, float a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5, int *a6, bool a7);
  }
  namespace animation_track { namespace CTextureTransformEx {
    void getAddedValue(Self *self, float *a2, const float *a3, int a4, float *a5);
    int applyValue(Self *self, float *a2, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
    int applyKeyBasedValue(Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
    int applyKeyBasedValue(Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
    float *getKeyBasedValue(Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
    uint32_t *getKeyBasedValue(Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
    uint32_t *getValue(Self *self, const glitch::collada::SAnimationAccessor *a2, float a3, float *a4, int *a5, char a6);
    int applyValue(Self *self, const glitch::collada::SAnimationAccessor *a2, float a3, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5, int *a6, char a7);
  } }
  namespace detail {
    namespace CSoftwareSkinTechnique {
      int skin(int a1, int a2, int a3, int a4, int a5, int a6, int a7, glitch::video::CMaterial::Self *a8);
    }
    namespace CHardwareMatrixSkinTechnique {
      int skin(int a1, int a2, int a3, int a4, int a5, int a6, int a7, glitch::video::CMaterial::Self *a8);
    }
  }
} }
namespace glitch {
  namespace collada {
    namespace CAnimationFilterBase {
      void Destroy(volatile int32_t **self);
      template <typename A1, typename std::enable_if<!std::is_convertible<A1, volatile int32_t **>::value, int>::type = 0>
      inline void Destroy(A1 self) { Destroy(reinterpret_cast<volatile int32_t **>(uintptr_t(self))); }
    }
    namespace CRootSceneNode { uint32_t *onAnimate(Self *self, float a2); }
    namespace CParticleSystemEmitterSceneNode {
      void renderInternal(Self *self, void *a2);
      void Destroy(Self *self);
      int onAnimate(glitch::collada::ps::CParticleSystem::Self **self, float a2);
    }
    namespace CAnimationSet { int addAnimationLibrary(Self *self, const char *a2); }
    namespace CResFileManager {
      template <typename A1> inline Self *load(A1) { return nullptr; }
    }
    namespace CLODMeshSceneNode {
      char *getTransformedBoundingBox(Self *self);
      int onRegisterSceneNodeInternal(Self *self, const void *a2);
      int onVisibilityChange(Self *self, bool a2);
    }
    namespace CMeshSceneNode {
      void Destroy(Self *self);
      volatile int32_t *onVisibilityChange(Self *self, bool a2);
      char *getTransformedBoundingBox(Self *self);
      volatile int32_t *renderTask(Self *self, unsigned int a2);
    }
    namespace CSceneNodeAnimatorSnapShot {
      volatile int32_t *onUnbindEx(int a1);
      uint32_t *setInput(Self *self, const boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self> *a2);
    }
    namespace ISceneNodeAnimator { void Destroy(Self *self); }
    namespace CAnimationGraph {
      int updateControlledSyncBlenderNodeWeights(int a1, int a2, int a3);
      void Destroy(Self *self);
    }
    namespace CSceneNodeAnimatorSet {
      volatile int32_t *onBindEx(int a1, int a2, int *a3);
      uint32_t *setAnimationDictionary(glitch::scene::ISceneNodeAnimator::Self *a1, int *a2);
    }
    namespace CSceneNodeAnimatorTrackBlender {
      volatile int32_t *onUnbindEx(uint32_t *a1, int a2, int a3);
    }
    namespace CAnimationTreeCookie { void Destroy(Self *self); }
    namespace IParametricController { void Destroy(Self *self); }
    namespace CParametricControllerBlender { void Destroy(Self *self); }
    namespace CTimelineControllerClone {
      volatile int32_t *CTimelineControllerClone(glitch::scene::ITimelineController::Self *a1, int *a2, volatile int32_t **a3);
      volatile int32_t *CTimelineControllerClone(glitch::scene::ITimelineController::Self *a1, volatile int32_t **a2);
      void Destroy(Self *self);
      void DestroyDeleting(Self *self);
      void Destroy(Self *self, int *a2);
    }
    namespace animation_track { namespace CTextureTransformEx {
      int applyAddedValue(Self *self, Self *a2, const float *a3, float *a4, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a5);
      int applyBlendedValue(Self *self, Self *a2, const float *a3, float *a4, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
      template <typename... A> inline int applyBlendedValueEx(A... a) { return g4_recovered_call<int, 5>(&g4r_d821e0, a...); }
    } }
    namespace detail { namespace CHardwareMatrixSkinTechnique {
      int isHardwareTechnique(Self *self);
    } }
  }
} // namespace glitch
namespace glitch {
  namespace collada {
    namespace detail { namespace CHardwareMatrixSkinTechnique {
      int checkAvailabilityStatic(glitch::collada::detail::CHardwareMatrixSkinTechnique::Self *self, const glitch::video::STechnique::Self *a2);
      int checkAvailability(glitch::collada::detail::CHardwareMatrixSkinTechnique::Self *self, const glitch::video::STechnique::Self *a2, glitch::video::STechnique::Self *a3);
      uint32_t *Construct(uint32_t *a1, int a2, int a3);
    } }
    namespace CCameraFreeSceneNode {
      void (**Construct(glitch::scene::CCameraSceneNode::Self *a1, float **a2, float *a3))(Self *__hidden self);
      void (**Construct(float **a1, int a2, float **a3, float *a4))(Self *__hidden self);
      void Destroy(Self *self);
      void Destroy(Self *self, int *a2);
    }
    namespace CCoronasSceneNode {
      volatile int32_t *CCoronasSceneNode(glitch::IObject::Self *a1, int *a2, int *a3, int a4, int a5, int a6, uint32_t *a7, int a8);
      volatile int32_t *CCoronasSceneNode(int a1, int *a2, int a3, int a4, int a5, int *a6, int a7);
      volatile int32_t *CCoronasSceneNode(glitch::IObject::Self *a1, volatile int32_t *a2, int a3, int *a4, int a5, uint32_t *a6);
      volatile int32_t *CCoronasSceneNode(int a1, int a2, int *a3, int a4, volatile int32_t *a5);
      void Destroy(Self *self, int *a2);
      int isBlocked(Self *self);
      int onRegisterSceneNodeInternal(Self *self, const void *a2);
    }
    namespace CLightSceneNode {
      float *CLightSceneNode(float **a1, float **a2, uint32_t *a3, int a4);
    }
  }
} // namespace glitch
namespace glitch { namespace collada { namespace CColladaDatabase {
  volatile int32_t ** constructAnimationPackage(volatile int32_t ** a1, char * a2, char * a3);
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> inline auto constructAnimationPackage(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CColladaDatabase::constructAnimationPackage(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
  template <typename A1> inline auto constructAnimationPackage(A1 a1) { return ::glitch::collada::CColladaDatabase::constructAnimationPackage(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<char *>(0), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2> inline auto constructAnimationPackage(A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::constructAnimationPackage(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto constructAnimationPackage(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::constructAnimationPackage(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  volatile int32_t ** constructAnimationSet(volatile int32_t ** a1, int a2, int a3);
  volatile int32_t ** constructAnimationSet(volatile int32_t ** a1, glitch::collada::CColladaDatabase::Self * a2, char * a3);
  struct glitch_collada_CColladaDatabase_constructAnimationSet_ovl3 {
    template <typename A1, typename A2, typename A3> static inline auto call(std::true_type, A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CColladaDatabase::constructAnimationSet(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3> static inline auto call(std::false_type, A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CColladaDatabase::constructAnimationSet(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<char *>(a3)); }
  };
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value) || (g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> inline auto constructAnimationSet(A1 a1, A2 a2, A3 a3) { return glitch_collada_CColladaDatabase_constructAnimationSet_ovl3::call(std::integral_constant<bool, (!std::is_pointer<typename std::decay<A2>::type>::value)>{}, a1, a2, a3); }
  template <typename A1> inline auto constructAnimationSet(A1 a1) { return ::glitch::collada::CColladaDatabase::constructAnimationSet(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto constructAnimationSet(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::constructAnimationSet(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  uint32_t * constructImage(uint32_t * a1, int a2, int a3, int a4);
  glitch::collada::CColladaDatabase::Self * constructImage(glitch::collada::CColladaDatabase::Self * a1, glitch::video::IVideoDriver::Self * a2, int a3, int a4);
  glitch::collada::CColladaDatabase::Self * constructImage(glitch::collada::CColladaDatabase::Self * a1, glitch::video::IVideoDriver::Self * a2, const char * a3, char * a4);
  struct glitch_collada_CColladaDatabase_constructImage_ovl4 {
    template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::integral_constant<int, 0>, A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CColladaDatabase::constructImage(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<const char *>(a3), g4_arg_cast<char *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::integral_constant<int, 1>, A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CColladaDatabase::constructImage(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::integral_constant<int, 2>, A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CColladaDatabase::constructImage(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  };
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, const char *>::value && g4_can_pass<A4, char *>::value)), int>::type = 0> inline auto constructImage(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch_collada_CColladaDatabase_constructImage_ovl4::call(std::integral_constant<int, ((std::is_pointer<typename std::decay<A4>::type>::value) ? 0 : ((g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value) ? 1 : 2))>{}, a1, a2, a3, a4); }
  template <typename A1> inline auto constructImage(A1 a1) { return ::glitch::collada::CColladaDatabase::constructImage(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2> inline auto constructImage(A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::constructImage(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> inline auto constructImage(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::constructImage(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  glitch::video::Self ** constructMaterial(glitch::video::Self ** a1, uint32_t ** a2, int a3, int a4);
  glitch::video::Self ** constructMaterial_eada9c80(glitch::video::Self **a1, uint32_t **a2, int a3, int a4, int a5);
  glitch::video::Self ** constructMaterial(glitch::video::Self ** a1, glitch::collada::CColladaDatabase::Self * a2, int a3, char * a4);
  glitch::video::Self ** constructMaterial(glitch::video::Self ** a1, glitch::collada::CColladaDatabase::Self * a2, int a3, int a4);
  struct glitch_collada_CColladaDatabase_constructMaterial_ovl4 {
    template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::integral_constant<int, 0>, A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CColladaDatabase::constructMaterial(g4_arg_cast<glitch::video::Self **>(a1), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::integral_constant<int, 1>, A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CColladaDatabase::constructMaterial(g4_arg_cast<glitch::video::Self **>(a1), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::integral_constant<int, 2>, A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CColladaDatabase::constructMaterial(g4_arg_cast<glitch::video::Self **>(a1), g4_arg_cast<uint32_t **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  };
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::Self **>::value && g4_can_pass<A2, uint32_t **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::Self **>::value && g4_can_pass<A2, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char *>::value) || (g4_can_pass<A1, glitch::video::Self **>::value && g4_can_pass<A2, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline auto constructMaterial(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch_collada_CColladaDatabase_constructMaterial_ovl4::call(std::integral_constant<int, ((std::is_pointer<typename std::decay<A4>::type>::value) ? 0 : ((g4_can_pass<A2, glitch::collada::CColladaDatabase::Self *>::value) ? 1 : 2))>{}, a1, a2, a3, a4); }
  template <typename A1> inline auto constructMaterial(A1 a1) { return ::glitch::collada::CColladaDatabase::constructMaterial(g4_arg_cast<glitch::video::Self **>(a1), g4_arg_cast<uint32_t **>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3> inline auto constructMaterial(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CColladaDatabase::constructMaterial(g4_arg_cast<glitch::video::Self **>(a1), g4_arg_cast<uint32_t **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> inline auto constructMaterial(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::constructMaterial(g4_arg_cast<glitch::video::Self **>(a1), g4_arg_cast<uint32_t **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  const char ** find(glitch::collada::CColladaDatabase::Self * a1, char * a2, unsigned int * a3);
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, unsigned int *>::value)), int>::type = 0> inline auto find(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CColladaDatabase::find(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int *>(a3)); }
  template <typename A1, typename A2> inline auto find(A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::find(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int *>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto find(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::find(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int *>(a3)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  const char ** getAnimation(glitch::collada::CColladaDatabase::Self * a1, char * a2);
  int getAnimation(glitch::collada::CColladaDatabase::Self * a1, int a2);
  int getAnimation(glitch::collada::CColladaDatabase::Self * a1, char * a2, unsigned int a3, const char ** a4);
  int getAnimation(glitch::collada::CColladaDatabase::Self * a1, char * a2, int a3, char * a4);
  struct glitch_collada_CColladaDatabase_getAnimation_ovl2 {
    template <typename A1, typename A2> static inline auto call(std::true_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getAnimation(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2> static inline auto call(std::false_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getAnimation(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(a2)); }
  };
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getAnimation(A1 a1, A2 a2) { return glitch_collada_CColladaDatabase_getAnimation_ovl2::call(std::integral_constant<bool, (std::is_pointer<typename std::decay<A2>::type>::value)>{}, a1, a2); }
  struct glitch_collada_CColladaDatabase_getAnimation_ovl4 {
    template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::true_type, A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CColladaDatabase::getAnimation(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<const char **>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::false_type, A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CColladaDatabase::getAnimation(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char *>(a4)); }
  };
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, const char **>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char *>::value)), int>::type = 0> inline auto getAnimation(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch_collada_CColladaDatabase_getAnimation_ovl4::call(std::integral_constant<bool, ((std::is_pointer<typename std::decay<A4>::type>::value && std::is_pointer<typename std::remove_pointer<typename std::decay<A4>::type>::type>::value))>{}, a1, a2, a3, a4); }
  template <typename A1> inline auto getAnimation(A1 a1) { return ::glitch::collada::CColladaDatabase::getAnimation(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename A3> inline auto getAnimation(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CColladaDatabase::getAnimation(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<const char **>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> inline auto getAnimation(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::getAnimation(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<const char **>(a4)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  const char ** getAnimationClip(glitch::collada::CColladaDatabase::Self * a1, char * a2);
  int getAnimationClip(glitch::collada::CColladaDatabase::Self * a1, int a2);
  struct glitch_collada_CColladaDatabase_getAnimationClip_ovl2 {
    template <typename A1, typename A2> static inline auto call(std::true_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getAnimationClip(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2> static inline auto call(std::false_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getAnimationClip(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(a2)); }
  };
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getAnimationClip(A1 a1, A2 a2) { return glitch_collada_CColladaDatabase_getAnimationClip_ovl2::call(std::integral_constant<bool, (std::is_pointer<typename std::decay<A2>::type>::value)>{}, a1, a2); }
  template <typename A1> inline auto getAnimationClip(A1 a1) { return ::glitch::collada::CColladaDatabase::getAnimationClip(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getAnimationClip(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::getAnimationClip(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  int getAnimationClipLibrary(glitch::collada::CColladaDatabase::Self * a1);
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value)), int>::type = 0> inline auto getAnimationClipLibrary(A1 a1) { return ::glitch::collada::CColladaDatabase::getAnimationClipLibrary(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto getAnimationClipLibrary(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::getAnimationClipLibrary(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  const char ** getAnimationPackage(glitch::collada::CColladaDatabase::Self * a1, char * a2);
  int getAnimationPackage(glitch::collada::CColladaDatabase::Self * a1, int a2);
  struct glitch_collada_CColladaDatabase_getAnimationPackage_ovl2 {
    template <typename A1, typename A2> static inline auto call(std::true_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getAnimationPackage(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2> static inline auto call(std::false_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getAnimationPackage(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(a2)); }
  };
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getAnimationPackage(A1 a1, A2 a2) { return glitch_collada_CColladaDatabase_getAnimationPackage_ovl2::call(std::integral_constant<bool, (std::is_pointer<typename std::decay<A2>::type>::value)>{}, a1, a2); }
  template <typename A1> inline auto getAnimationPackage(A1 a1) { return ::glitch::collada::CColladaDatabase::getAnimationPackage(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getAnimationPackage(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::getAnimationPackage(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  int getAnimationSegment(glitch::collada::CColladaDatabase::Self * a1, int a2);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getAnimationSegment(A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getAnimationSegment(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline auto getAnimationSegment(A1 a1) { return ::glitch::collada::CColladaDatabase::getAnimationSegment(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getAnimationSegment(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::getAnimationSegment(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  int getBlendableAnimation(glitch::collada::CColladaDatabase::Self * a1, int a2);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getBlendableAnimation(A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getBlendableAnimation(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline auto getBlendableAnimation(A1 a1) { return ::glitch::collada::CColladaDatabase::getBlendableAnimation(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getBlendableAnimation(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::getBlendableAnimation(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  int getDefaultValue(glitch::collada::CColladaDatabase::Self * a1, char * a2, int a3, int * a4, char ** a5);
  int getDefaultValue(glitch::collada::CColladaDatabase::Self * a1, int a2, int * a3);
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline auto getDefaultValue(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CColladaDatabase::getDefaultValue(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, char **>::value)), int>::type = 0> inline auto getDefaultValue(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::collada::CColladaDatabase::getDefaultValue(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<char **>(a5)); }
  template <typename A1, typename A2> inline auto getDefaultValue(A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getDefaultValue(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4> inline auto getDefaultValue(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CColladaDatabase::getDefaultValue(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<char **>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> inline auto getDefaultValue(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::getDefaultValue(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<char **>(a5)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  const char ** getEffect(glitch::collada::CColladaDatabase::Self * a1, char * a2);
  int getEffect(glitch::collada::CColladaDatabase::Self * a1, int a2);
  struct glitch_collada_CColladaDatabase_getEffect_ovl2 {
    template <typename A1, typename A2> static inline auto call(std::true_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getEffect(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2> static inline auto call(std::false_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getEffect(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(a2)); }
  };
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getEffect(A1 a1, A2 a2) { return glitch_collada_CColladaDatabase_getEffect_ovl2::call(std::integral_constant<bool, (std::is_pointer<typename std::decay<A2>::type>::value)>{}, a1, a2); }
  template <typename A1> inline auto getEffect(A1 a1) { return ::glitch::collada::CColladaDatabase::getEffect(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getEffect(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::getEffect(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  const char ** getGeometry(glitch::collada::CColladaDatabase::Self * a1, char * a2);
  int getGeometry(glitch::collada::CColladaDatabase::Self * a1, int a2);
  struct glitch_collada_CColladaDatabase_getGeometry_ovl2 {
    template <typename A1, typename A2> static inline auto call(std::true_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getGeometry(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2> static inline auto call(std::false_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getGeometry(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(a2)); }
  };
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getGeometry(A1 a1, A2 a2) { return glitch_collada_CColladaDatabase_getGeometry_ovl2::call(std::integral_constant<bool, (std::is_pointer<typename std::decay<A2>::type>::value)>{}, a1, a2); }
  template <typename A1> inline auto getGeometry(A1 a1) { return ::glitch::collada::CColladaDatabase::getGeometry(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getGeometry(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::getGeometry(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  const char ** getKinematicsModel(glitch::collada::CColladaDatabase::Self * a1, char * a2);
  int getKinematicsModel(glitch::collada::CColladaDatabase::Self * a1, int a2);
  struct glitch_collada_CColladaDatabase_getKinematicsModel_ovl2 {
    template <typename A1, typename A2> static inline auto call(std::true_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getKinematicsModel(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2> static inline auto call(std::false_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getKinematicsModel(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(a2)); }
  };
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getKinematicsModel(A1 a1, A2 a2) { return glitch_collada_CColladaDatabase_getKinematicsModel_ovl2::call(std::integral_constant<bool, (std::is_pointer<typename std::decay<A2>::type>::value)>{}, a1, a2); }
  template <typename A1> inline auto getKinematicsModel(A1 a1) { return ::glitch::collada::CColladaDatabase::getKinematicsModel(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getKinematicsModel(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::getKinematicsModel(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2)); }
} } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  const char ** getVisualScene(glitch::collada::CColladaDatabase::Self * a1, char * a2);
  int getVisualScene(glitch::collada::CColladaDatabase::Self * a1, int a2);
  struct glitch_collada_CColladaDatabase_getVisualScene_ovl2 {
    template <typename A1, typename A2> static inline auto call(std::true_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getVisualScene(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2> static inline auto call(std::false_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getVisualScene(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(a2)); }
  };
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getVisualScene(A1 a1, A2 a2) { return glitch_collada_CColladaDatabase_getVisualScene_ovl2::call(std::integral_constant<bool, (std::is_pointer<typename std::decay<A2>::type>::value)>{}, a1, a2); }
  template <typename A1> inline auto getVisualScene(A1 a1) { return ::glitch::collada::CColladaDatabase::getVisualScene(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getVisualScene(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CColladaDatabase::getVisualScene(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2)); }
} } }
namespace glitch { namespace collada { namespace CColladaFactory {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value)), int>::type = 0> inline auto createGeometry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::collada::CColladaFactory::createGeometry(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5)); }
  template <typename A1> inline auto createGeometry(A1 a1) { return ::glitch::collada::CColladaFactory::createGeometry(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(0), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0)); }
  template <typename A1, typename A2, typename A3> inline auto createGeometry(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CColladaFactory::createGeometry(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a3), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> inline auto createGeometry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::glitch::collada::CColladaFactory::createGeometry(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5)); }
} } }
namespace glitch { namespace collada { namespace CCoronasSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto deserializeAttributes(A1 a1, A2 a2) { return ::glitch::collada::CCoronasSceneNode::deserializeAttributes(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto deserializeAttributes(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CCoronasSceneNode::deserializeAttributes(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace collada { namespace CCoronasSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto serializeAttributes(A1 a1, A2 a2) { return ::glitch::collada::CCoronasSceneNode::serializeAttributes(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto serializeAttributes(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CCoronasSceneNode::serializeAttributes(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace collada { namespace CDeflectorForceSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CDeflectorForceSceneNode::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::collada::CDeflectorForceSceneNode::Destroy(g4_arg_cast<glitch::collada::CDeflectorForceSceneNode::Self *>(a1)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::collada::CDeflectorForceSceneNode::Destroy(g4_arg_cast<glitch::collada::CDeflectorForceSceneNode::Self *>(0)); return 0; }
  template <typename A1, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, Extra1, ExtraRest...) { ::glitch::collada::CDeflectorForceSceneNode::Destroy(g4_arg_cast<glitch::collada::CDeflectorForceSceneNode::Self *>(a1)); return 0; }
} } }
namespace glitch { namespace collada { namespace CForceSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CForceSceneNode::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::collada::CForceSceneNode::Destroy(g4_arg_cast<glitch::collada::CForceSceneNode::Self *>(a1)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::collada::CForceSceneNode::Destroy(g4_arg_cast<glitch::collada::CForceSceneNode::Self *>(0)); return 0; }
  template <typename A1, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, Extra1, ExtraRest...) { ::glitch::collada::CForceSceneNode::Destroy(g4_arg_cast<glitch::collada::CForceSceneNode::Self *>(a1)); return 0; }
} } }
namespace glitch { namespace collada { namespace CGravityForceSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CGravityForceSceneNode::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::collada::CGravityForceSceneNode::Destroy(g4_arg_cast<glitch::collada::CGravityForceSceneNode::Self *>(a1)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::collada::CGravityForceSceneNode::Destroy(g4_arg_cast<glitch::collada::CGravityForceSceneNode::Self *>(0)); return 0; }
  template <typename A1, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, Extra1, ExtraRest...) { ::glitch::collada::CGravityForceSceneNode::Destroy(g4_arg_cast<glitch::collada::CGravityForceSceneNode::Self *>(a1)); return 0; }
} } }
namespace glitch { namespace collada { namespace CLightSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CLightSceneNode::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::collada::CLightSceneNode::Destroy(g4_arg_cast<glitch::collada::CLightSceneNode::Self *>(a1)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::collada::CLightSceneNode::Destroy(g4_arg_cast<glitch::collada::CLightSceneNode::Self *>(0)); return 0; }
  template <typename A1, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, Extra1, ExtraRest...) { ::glitch::collada::CLightSceneNode::Destroy(g4_arg_cast<glitch::collada::CLightSceneNode::Self *>(a1)); return 0; }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::collada::CModularSkinnedMesh::Destroy(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::collada::CModularSkinnedMesh::Destroy(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(0)); return 0; }
  template <typename A1, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, Extra1, ExtraRest...) { ::glitch::collada::CModularSkinnedMesh::Destroy(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); return 0; }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value)), int>::type = 0> inline auto computeBoundingBox(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::computeBoundingBox(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto computeBoundingBox(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::computeBoundingBox(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value)), int>::type = 0> inline auto forceUpdateBuffer(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::forceUpdateBuffer(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto forceUpdateBuffer(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::forceUpdateBuffer(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value)), int>::type = 0> inline auto getCategoryCount(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::getCategoryCount(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto getCategoryCount(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getCategoryCount(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline auto getCategoryId(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::getCategoryId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1> inline auto getCategoryId(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::getCategoryId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getCategoryId(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getCategoryId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<char *>(a2)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getCategoryModuleCount(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::getCategoryModuleCount(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline auto getCategoryModuleCount(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::getCategoryModuleCount(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getCategoryModuleCount(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getCategoryModuleCount(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getCategoryName(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::getCategoryName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline auto getCategoryName(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::getCategoryName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getCategoryName(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getCategoryName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getCurrentModuleId(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::getCurrentModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline auto getCurrentModuleId(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::getCurrentModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getCurrentModuleId(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getCurrentModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getCurrentModuleName(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::getCurrentModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline auto getCurrentModuleName(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::getCurrentModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getCurrentModuleName(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getCurrentModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline auto getModuleId(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::getModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> inline auto getModuleId(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CModularSkinnedMesh::getModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char *>(a3)); }
  template <typename A1> inline auto getModuleId(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::getModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto getModuleId(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char *>(a3)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline auto getModuleName(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CModularSkinnedMesh::getModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2> inline auto getModuleName(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::getModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto getModuleName(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  struct glitch_collada_CModularSkinnedMesh_setCategoryModule_ovl4 {
    template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::true_type, A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CModularSkinnedMesh::setCategoryModule(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<bool>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::false_type, A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CModularSkinnedMesh::setCategoryModule(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<bool>(a4)); }
  };
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, bool>::value) || (g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, bool>::value)), int>::type = 0> inline auto setCategoryModule(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch_collada_CModularSkinnedMesh_setCategoryModule_ovl4::call(std::integral_constant<bool, (!std::is_pointer<typename std::decay<A2>::type>::value)>{}, a1, a2, a3, a4); }
  template <typename A1, typename A2, typename A3> inline auto setCategoryModule(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CModularSkinnedMesh::setCategoryModule(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<bool>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> inline auto setCategoryModule(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::setCategoryModule(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<bool>(a4)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMesh {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, unsigned int>::value)), int>::type = 0> inline int skin(A1 a1) { ::glitch::collada::CModularSkinnedMesh::skin(g4_arg_cast<unsigned int>(a1)); return 0; }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value)), int>::type = 0> inline auto skin(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::collada::CModularSkinnedMesh::skin(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5)); }
  template <typename A1, typename A2> inline auto skin(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::skin(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0)); }
  template <typename A1, typename A2, typename A3, typename A4> inline auto skin(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CModularSkinnedMesh::skin(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> inline auto skin(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::skin(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMeshBatchManager {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMeshBatchManager::Self *>::value && g4_can_pass<A2, pthread_mutex_t **>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline auto findAndIncrement(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CModularSkinnedMeshBatchManager::findAndIncrement(g4_arg_cast<glitch::collada::CModularSkinnedMeshBatchManager::Self *>(a1), g4_arg_cast<pthread_mutex_t **>(a2), g4_arg_cast<int *>(a3)); }
  template <typename A1> inline auto findAndIncrement(A1 a1) { return ::glitch::collada::CModularSkinnedMeshBatchManager::findAndIncrement(g4_arg_cast<glitch::collada::CModularSkinnedMeshBatchManager::Self *>(a1), g4_arg_cast<pthread_mutex_t **>(0), g4_arg_cast<int *>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto findAndIncrement(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMeshBatchManager::findAndIncrement(g4_arg_cast<glitch::collada::CModularSkinnedMeshBatchManager::Self *>(a1), g4_arg_cast<pthread_mutex_t **>(a2), g4_arg_cast<int *>(a3)); }
} } }
namespace glitch { namespace collada { namespace CModularSkinnedMeshSceneNode {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline auto deserializeAttributes(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CModularSkinnedMeshSceneNode::deserializeAttributes(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2> inline auto deserializeAttributes(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMeshSceneNode::deserializeAttributes(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto deserializeAttributes(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMeshSceneNode::deserializeAttributes(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace collada { namespace CMorphingMesh {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::IMesh::Self *>::value && g4_can_pass<A2, const glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A3, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int *>::value)), int>::type = 0> inline auto Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::collada::CMorphingMesh::Construct(g4_arg_cast<glitch::collada::IMesh::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> inline auto Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::glitch::collada::CMorphingMesh::Construct(g4_arg_cast<glitch::collada::IMesh::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int *>(a5)); }
} } }
namespace glitch { namespace collada { namespace CMorphingMesh {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CRootSceneNode::Self **>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::collada::CMorphingMesh::Destroy(g4_arg_cast<glitch::collada::CRootSceneNode::Self **>(a1)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::collada::CMorphingMesh::Destroy(g4_arg_cast<glitch::collada::CRootSceneNode::Self **>(0)); return 0; }
  template <typename A1, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, Extra1, ExtraRest...) { ::glitch::collada::CMorphingMesh::Destroy(g4_arg_cast<glitch::collada::CRootSceneNode::Self **>(a1)); return 0; }
} } }
namespace glitch { namespace collada { namespace CResFileManager {
  glitch::collada::CResFileManager::Self * CResFileManager(glitch::collada::CResFileManager::Self * a1, glitch::IDevice::Self * a2);
  template <typename A1> inline auto Construct(A1 a1) { return ::glitch::collada::CResFileManager::CResFileManager(g4_arg_cast<glitch::collada::CResFileManager::Self *>(a1), 0); }
  template <typename A1, typename A2, typename... ExtraRest> inline auto Construct(A1 a1, A2 a2, ExtraRest...) { return ::glitch::collada::CResFileManager::CResFileManager(g4_arg_cast<glitch::collada::CResFileManager::Self *>(a1), g4_arg_cast<glitch::IDevice::Self *>(a2)); }
} } }
namespace glitch { namespace collada { namespace CResFileManager {
  int unloadAll(glitch::collada::CResFileManager::Self * a1);
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CResFileManager::Self *>::value)), int>::type = 0> inline auto unloadAll(A1 a1) { return ::glitch::collada::CResFileManager::unloadAll(g4_arg_cast<glitch::collada::CResFileManager::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto unloadAll(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::CResFileManager::unloadAll(g4_arg_cast<glitch::collada::CResFileManager::Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CRootSceneNode::Self *>::value && g4_can_pass<A2, const glitch::collada::CColladaDatabase::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1, A2 a2) { return ::glitch::collada::CRootSceneNode::Construct(g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CRootSceneNode::Self *>::value && g4_can_pass<A2, const glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline auto Construct(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CRootSceneNode::Construct(g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<uint32_t *>(a3)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto Construct(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::CRootSceneNode::Construct(g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<uint32_t *>(a3)); }
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CRootSceneNode::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline auto getMaterial(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CRootSceneNode::getMaterial(g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<int>(a3)); }
  struct glitch_collada_CRootSceneNode_getMaterial_ovl4 {
    template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::true_type, A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CRootSceneNode::getMaterial(g4_arg_cast<glitch::video::CMaterial::Self **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::false_type, A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CRootSceneNode::getMaterial(g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4)); }
  };
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterial::Self **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::collada::CRootSceneNode::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline auto getMaterial(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch_collada_CRootSceneNode_getMaterial_ovl4::call(std::integral_constant<bool, ((std::is_pointer<typename std::decay<A1>::type>::value && std::is_pointer<typename std::remove_pointer<typename std::decay<A1>::type>::type>::value))>{}, a1, a2, a3, a4); }
  template <typename A1> inline auto getMaterial(A1 a1) { return ::glitch::collada::CRootSceneNode::getMaterial(g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(a1), g4_arg_cast<unsigned int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2> inline auto getMaterial(A1 a1, A2 a2) { return ::glitch::collada::CRootSceneNode::getMaterial(g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> inline auto getMaterial(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::collada::CRootSceneNode::getMaterial(g4_arg_cast<glitch::video::CMaterial::Self **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a3), g4_arg_cast<int>(a4)); }
} } }
namespace glitch { namespace collada { namespace CRootSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CRootSceneNode::Self *>::value && g4_can_pass<A2, const glitch::video::CMaterial::Self *>::value)), int>::type = 0> inline auto removeMaterial(A1 a1, A2 a2) { return ::glitch::collada::CRootSceneNode::removeMaterial(g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(a1), g4_arg_cast<const glitch::video::CMaterial::Self *>(a2)); }
  template <typename A1> inline auto removeMaterial(A1 a1) { return ::glitch::collada::CRootSceneNode::removeMaterial(g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(a1), g4_arg_cast<const glitch::video::CMaterial::Self *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto removeMaterial(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CRootSceneNode::removeMaterial(g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(a1), g4_arg_cast<const glitch::video::CMaterial::Self *>(a2)); }
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorBlender {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CSceneNodeAnimatorBlender::Self *>::value) || (g4_can_pass<A1, ::glitch::collada::CSceneNodeAnimatorBlender::Self *>::value)), int>::type = 0> inline auto CSceneNodeAnimatorBlender(A1 a1) { return ::glitch::collada::CSceneNodeAnimatorBlender::CSceneNodeAnimatorBlender(g4_arg_cast<glitch::collada::CSceneNodeAnimatorBlender::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CSceneNodeAnimatorBlender::Self *>::value && g4_can_pass<A2, int *>::value) || (g4_can_pass<A1, ::glitch::collada::CSceneNodeAnimatorBlender::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline auto CSceneNodeAnimatorBlender(A1 a1, A2 a2) { return ::glitch::collada::CSceneNodeAnimatorBlender::CSceneNodeAnimatorBlender(g4_arg_cast<glitch::collada::CSceneNodeAnimatorBlender::Self *>(a1), g4_arg_cast<int *>(a2)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto CSceneNodeAnimatorBlender(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CSceneNodeAnimatorBlender::CSceneNodeAnimatorBlender(g4_arg_cast<glitch::collada::CSceneNodeAnimatorBlender::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorSet {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline auto onBindEx(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CSceneNodeAnimatorSet::onBindEx(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
  template <typename A1, typename A2> inline auto onBindEx(A1 a1, A2 a2) { return ::glitch::collada::CSceneNodeAnimatorSet::onBindEx(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto onBindEx(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::CSceneNodeAnimatorSet::onBindEx(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
} } }
namespace glitch { namespace collada { namespace CSceneNodeAnimatorTrackBlender {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CSceneNodeAnimatorTrackBlender::Self *>::value) || (g4_can_pass<A1, ::glitch::collada::CSceneNodeAnimatorTrackBlender::Self *>::value)), int>::type = 0> inline auto CSceneNodeAnimatorTrackBlender(A1 a1) { return ::glitch::collada::CSceneNodeAnimatorTrackBlender::CSceneNodeAnimatorTrackBlender(g4_arg_cast<glitch::collada::CSceneNodeAnimatorTrackBlender::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CSceneNodeAnimatorTrackBlender::Self *>::value && g4_can_pass<A2, int *>::value) || (g4_can_pass<A1, ::glitch::collada::CSceneNodeAnimatorTrackBlender::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline auto CSceneNodeAnimatorTrackBlender(A1 a1, A2 a2) { return ::glitch::collada::CSceneNodeAnimatorTrackBlender::CSceneNodeAnimatorTrackBlender(g4_arg_cast<glitch::collada::CSceneNodeAnimatorTrackBlender::Self *>(a1), g4_arg_cast<int *>(a2)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto CSceneNodeAnimatorTrackBlender(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CSceneNodeAnimatorTrackBlender::CSceneNodeAnimatorTrackBlender(g4_arg_cast<glitch::collada::CSceneNodeAnimatorTrackBlender::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } }
namespace glitch { namespace collada { namespace CSkinnedMesh {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CSkinnedMesh::Self *>::value && g4_can_pass<A2, glitch::scene::ISceneNode::Self *>::value)), int>::type = 0> inline auto attach(A1 a1, A2 a2) { return ::glitch::collada::CSkinnedMesh::attach(g4_arg_cast<glitch::collada::CSkinnedMesh::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2)); }
  template <typename A1> inline auto attach(A1 a1) { return ::glitch::collada::CSkinnedMesh::attach(g4_arg_cast<glitch::collada::CSkinnedMesh::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto attach(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CSkinnedMesh::attach(g4_arg_cast<glitch::collada::CSkinnedMesh::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2)); }
} } }
namespace glitch { namespace collada { namespace CTimelineController {
  int setAnimationClips(uint32_t * a1, uint32_t * a2);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline auto setAnimationClips(A1 a1, A2 a2) { return ::glitch::collada::CTimelineController::setAnimationClips(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
  template <typename A1> inline auto setAnimationClips(A1 a1) { return ::glitch::collada::CTimelineController::setAnimationClips(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto setAnimationClips(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CTimelineController::setAnimationClips(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
} } }
namespace glitch { namespace collada { namespace CVortexForceSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CVortexForceSceneNode::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::collada::CVortexForceSceneNode::Destroy(g4_arg_cast<glitch::collada::CVortexForceSceneNode::Self *>(a1)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::collada::CVortexForceSceneNode::Destroy(g4_arg_cast<glitch::collada::CVortexForceSceneNode::Self *>(0)); return 0; }
  template <typename A1, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, Extra1, ExtraRest...) { ::glitch::collada::CVortexForceSceneNode::Destroy(g4_arg_cast<glitch::collada::CVortexForceSceneNode::Self *>(a1)); return 0; }
} } }
namespace glitch { namespace collada { namespace CWindForceSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CWindForceSceneNode::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::collada::CWindForceSceneNode::Destroy(g4_arg_cast<glitch::collada::CWindForceSceneNode::Self *>(a1)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::collada::CWindForceSceneNode::Destroy(g4_arg_cast<glitch::collada::CWindForceSceneNode::Self *>(0)); return 0; }
  template <typename A1, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, Extra1, ExtraRest...) { ::glitch::collada::CWindForceSceneNode::Destroy(g4_arg_cast<glitch::collada::CWindForceSceneNode::Self *>(a1)); return 0; }
} } }
namespace glitch { namespace collada { namespace IMesh {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::IMesh::Self *>::value && g4_can_pass<A2, const glitch::collada::CColladaDatabase::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1, A2 a2) { return ::glitch::collada::IMesh::Construct(g4_arg_cast<glitch::collada::IMesh::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto Construct(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::IMesh::Construct(g4_arg_cast<glitch::collada::IMesh::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2)); }
} } }
namespace glitch { namespace collada { namespace ISceneNodeAnimator {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISceneNodeAnimator::Self *>::value) || (g4_can_pass<A1, ::glitch::collada::ISceneNodeAnimator::Self *>::value)), int>::type = 0> inline auto ISceneNodeAnimator(A1 a1) { return ::glitch::collada::ISceneNodeAnimator::ISceneNodeAnimator(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISceneNodeAnimator::Self *>::value && g4_can_pass<A2, int *>::value) || (g4_can_pass<A1, ::glitch::collada::ISceneNodeAnimator::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline auto ISceneNodeAnimator(A1 a1, A2 a2) { return ::glitch::collada::ISceneNodeAnimator::ISceneNodeAnimator(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1), g4_arg_cast<int *>(a2)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto ISceneNodeAnimator(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ISceneNodeAnimator::ISceneNodeAnimator(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } }
namespace glitch { namespace collada { namespace ISceneNodeAnimator {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISceneNodeAnimator::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> inline auto updateTime(A1 a1, A2 a2) { return ::glitch::collada::ISceneNodeAnimator::updateTime(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1), g4_arg_cast<float>(a2)); }
  template <typename Dummy = void> inline auto updateTime() { return ::glitch::collada::ISceneNodeAnimator::updateTime(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(0), g4_arg_cast<float>(0)); }
  template <typename A1> inline auto updateTime(A1 a1) { return ::glitch::collada::ISceneNodeAnimator::updateTime(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1), g4_arg_cast<float>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto updateTime(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ISceneNodeAnimator::updateTime(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1), g4_arg_cast<float>(a2)); }
} } }
namespace glitch { namespace collada { namespace ISkinnedMesh {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISkinnedMesh::Self *>::value && g4_can_pass<A2, const glitch::core::CMatrix4<float> *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline auto getTransform(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ISkinnedMesh::getTransform(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<const glitch::core::CMatrix4<float> *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1> inline auto getTransform(A1 a1) { return ::glitch::collada::ISkinnedMesh::getTransform(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<const glitch::core::CMatrix4<float> *>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto getTransform(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::ISkinnedMesh::getTransform(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<const glitch::core::CMatrix4<float> *>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace collada { namespace ISkinnedMesh {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISkinnedMesh::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> inline auto initIsSkinningDirty(A1 a1, A2 a2) { return ::glitch::collada::ISkinnedMesh::initIsSkinningDirty(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<bool>(a2)); }
  template <typename A1> inline auto initIsSkinningDirty(A1 a1) { return ::glitch::collada::ISkinnedMesh::initIsSkinningDirty(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<bool>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto initIsSkinningDirty(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ISkinnedMesh::initIsSkinningDirty(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<bool>(a2)); }
} } }
namespace glitch { namespace collada { namespace ISkinnedMesh {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISkinnedMesh::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline auto releaseProcessBuffer(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::ISkinnedMesh::releaseProcessBuffer(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2> inline auto releaseProcessBuffer(A1 a1, A2 a2) { return ::glitch::collada::ISkinnedMesh::releaseProcessBuffer(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<char>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> inline auto releaseProcessBuffer(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::collada::ISkinnedMesh::releaseProcessBuffer(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4)); }
} } }
namespace glitch { namespace collada { namespace animation_track { namespace CVector3dEx {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::animation_track::CVector3dEx::Self *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, float *>::value)), int>::type = 0> inline int getBlendedValue(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { ::glitch::collada::animation_track::CVector3dEx::getBlendedValue(g4_arg_cast<glitch::collada::animation_track::CVector3dEx::Self *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(a5)); return 0; }
  template <typename A1, typename A2, typename A3, typename A4> inline int getBlendedValue(A1 a1, A2 a2, A3 a3, A4 a4) { ::glitch::collada::animation_track::CVector3dEx::getBlendedValue(g4_arg_cast<glitch::collada::animation_track::CVector3dEx::Self *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(0)); return 0; }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> inline int getBlendedValue(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { ::glitch::collada::animation_track::CVector3dEx::getBlendedValue(g4_arg_cast<glitch::collada::animation_track::CVector3dEx::Self *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(a5)); return 0; }
} } } }
namespace glitch { namespace collada { namespace animation_track { namespace CVisibilityEx {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::animation_track::CVisibilityEx::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, const float *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, void *>::value)), int>::type = 0> inline auto applyAddedValue(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::collada::animation_track::CVisibilityEx::applyAddedValue(g4_arg_cast<glitch::collada::animation_track::CVisibilityEx::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<const float *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<void *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> inline auto applyAddedValue(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::glitch::collada::animation_track::CVisibilityEx::applyAddedValue(g4_arg_cast<glitch::collada::animation_track::CVisibilityEx::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<const float *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<void *>(a5)); }
} } } }
namespace glitch { namespace collada { namespace animation_track { namespace CVisibilityEx {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::animation_track::CVisibilityEx::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, const float *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, void *>::value)), int>::type = 0> inline auto applyBlendedValue(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::collada::animation_track::CVisibilityEx::applyBlendedValue(g4_arg_cast<glitch::collada::animation_track::CVisibilityEx::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<const float *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<void *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> inline auto applyBlendedValue(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::glitch::collada::animation_track::CVisibilityEx::applyBlendedValue(g4_arg_cast<glitch::collada::animation_track::CVisibilityEx::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<const float *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<void *>(a5)); }
} } } }
namespace glitch { namespace collada { namespace detail { namespace CHardwareMatrixSkinTechnique {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline auto Construct(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::detail::CHardwareMatrixSkinTechnique::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto Construct(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::detail::CHardwareMatrixSkinTechnique::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
} } } }
namespace glitch { namespace collada { namespace modularSkinnedMesh { namespace SCategory {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::modularSkinnedMesh::SCategory::Self *>::value)), int>::type = 0> inline auto reset(A1 a1) { return ::glitch::collada::modularSkinnedMesh::SCategory::reset(g4_arg_cast<glitch::collada::modularSkinnedMesh::SCategory::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto reset(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::modularSkinnedMesh::SCategory::reset(g4_arg_cast<glitch::collada::modularSkinnedMesh::SCategory::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace CColladaDatabase {
  const char **getMaterial(glitch::collada::CColladaDatabase::Self *self, char *s2);
  int getMaterial(glitch::collada::CColladaDatabase::Self *self, int a2);
  struct glitch_collada_CColladaDatabase_getMaterial_ovl2 {
    template <typename A1, typename A2> static inline int call(std::true_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getMaterial(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2> static inline const char ** call(std::false_type, A1 a1, A2 a2) { return ::glitch::collada::CColladaDatabase::getMaterial(g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a1), g4_arg_cast<char *>(a2)); }
  };
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getMaterial(A1 a1, A2 a2) { return glitch_collada_CColladaDatabase_getMaterial_ovl2::call(std::integral_constant<bool, std::is_integral<typename std::decay<A2>::type>::value>{}, a1, a2); }
} } }
namespace glitch { namespace collada { namespace CMeshSceneNode {
  void Destroy(glitch::collada::CMeshSceneNode::Self *self);
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CMeshSceneNode::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { ::glitch::collada::CMeshSceneNode::Destroy(g4_arg_cast<glitch::collada::CMeshSceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace collada { namespace ISceneNodeAnimator {
  void Destroy(glitch::collada::ISceneNodeAnimator::Self *self);
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISceneNodeAnimator::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { ::glitch::collada::ISceneNodeAnimator::Destroy(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1)); }
} } }
