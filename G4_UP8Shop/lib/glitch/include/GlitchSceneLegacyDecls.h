#pragma once
// Unified PCH eviction legacy declarations (Wave26_28A:GlitchSceneLegacyDecls.h) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "GlitchLegacyFwd.h"

namespace glitch {
  namespace scene { namespace ISceneNode { struct Self; } }
  namespace scene {
    namespace CAppendMeshBuffer { struct Self { uint8_t opaque[256]; }; Self *ConstructImpl(void *self, uint32_t vertexBytes, uint32_t indexBytes, void *driver, uint32_t usage, uint32_t streamMask, uint32_t indexType); void configureStreamImpl(Self *self, uint8_t slot, int offset, int valueType, uint16_t components); unsigned int reset(Self *self); void adjustStride(Self *self, uint16_t stride); Self *clear(Self *self); void resize(Self *self, unsigned int vertexBytes, unsigned int indexBytes); template <typename P, typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline Self *Construct(P p, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ConstructImpl((void *)(uintptr_t)p, (uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (void *)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6); } template <typename P, typename A1, typename A2, typename A3, typename A4> inline void configureStream(P p, A1 a1, A2 a2, A3 a3, A4 a4) { configureStreamImpl((Self *)(uintptr_t)p, (uint8_t)(uintptr_t)a1, (int)(uintptr_t)a2, (int)(uintptr_t)a3, (uint16_t)(uintptr_t)a4); } template <typename... A> inline void Destroy(A...) {} }
    namespace CLightSceneNode { struct Self { uint8_t opaque[256]; }; }
    struct CMeshBuffer {
      uint8_t opaque[256];
      typedef CMeshBuffer Self;
      template <typename P, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7>
      static inline int Construct(P self, A2 driver, A3 mesh, A4 index, A5 cfg1, A6 cfg2, A7 flags) {
        g4r_ead6a0((int32_t *)(uintptr_t)self, (int32_t)(uintptr_t)driver, (uint32_t *)(uintptr_t)mesh, (int32_t)index,
                   (uint32_t *)(uintptr_t)cfg1, (int32_t *)(uintptr_t)cfg2, (int16_t)flags);
        return 0;
      }
      template <typename... A> static inline void clone(A... a) { g4_recovered_call<void, 2>(&g4r_eaf180, a...); }
      static uintptr_t ResFileSharedContentLock;
    };
    namespace SProactiveMemoryAllocator {
      extern uintptr_t NULL_BUFFER;
    }
    struct CPVSDatabase { uint8_t opaque[256]; template <typename... A> static inline void drop(A... a) { g4_recovered_call<void, 1>(&g4r_eeff50, a...); } template <typename... A> static inline int createDatabase(A... a) { return g4_recovered_call<int, 3>(&g4r_ec61c0, a...); } template <typename... A> static inline int createEvaluator(A... a) { return g4_recovered_call<int, 2>(&g4r_ee20f0, a...); } };
    namespace CSceneManager { struct Self { uint8_t opaque[256]; }; }
    struct CSceneNodeAnimatorIK {
      uint8_t opaque[256];
      typedef CSceneNodeAnimatorIK Self;
      template <typename... A> static inline void Construct(A... a) { g4_recovered_call<void, 2>(&g4r_ea8bc0, a...); }
      template <typename... A> static inline int addIKSolver(A... a) { return g4_recovered_call<int, 2>(&g4r_ea8c60, a...); }
      template <typename... A> static inline int removeIKSolver(A... a) { return g4_recovered_call<int, 2>(&g4r_ea8d20, a...); }
      template <typename... A> static inline int getIKSolverCount(A... a) { return g4_recovered_call<int, 1>(&g4r_ea8f00, a...); }
      template <typename... A> static inline int removeIKSolvers(A... a) { return g4_recovered_call<int, 1>(&g4r_ea8dd0, a...); }
    };
    namespace ICullerBase { struct Self { uint8_t opaque[256]; }; Self *Construct(Self *self); template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0> inline Self *Construct(A1 a1) { return Construct(g4_arg_cast<Self *>(a1)); } template <typename... A> inline void Destroy(A...) {} }
    namespace ISceneNode { struct Self { uint8_t opaque[256]; }; }
    namespace SAtlasArray {
      struct SItem;
    } // namespace SAtlasArray
    namespace detail {
      namespace SPVSEvaluationState {
        struct SArchive;
        struct Self;
      } // namespace SPVSEvaluationState
    } // namespace detail
  } // namespace scene
} // namespace glitch
namespace boost {
  namespace intrusive_ptr_scene_CMeshBuffer_7c3984 {
    struct Self { uint8_t opaque[256]; };
  } // namespace intrusive_ptr_scene_CMeshBuffer_7c3984
  namespace intrusive_ptr_scene_CPVSDatabase_019302 {
    struct Self { uint8_t opaque[256]; };
  } // namespace intrusive_ptr_scene_CPVSDatabase_019302
  namespace intrusive_ptr_scene_CSceneNodeAnimator_de607b {
    struct Self { uint8_t opaque[256]; };
  } // namespace intrusive_ptr_scene_CSceneNodeAnimator_de607b
  namespace scoped_array_scene_SPVSEvaluationStat_396b15 {
    struct Self { uint8_t opaque[256]; };
  } // namespace scoped_array_scene_SPVSEvaluationStat_396b15
  namespace scoped_ptr_scene_SPVSEvaluationStat_7a331e {
    struct Self { uint8_t opaque[256]; };
  } // namespace scoped_ptr_scene_SPVSEvaluationStat_7a331e
  namespace unordered {
    namespace detail {
      namespace table_unordered_map_allocator_8ad256 {
        struct Self { uint8_t opaque[256]; };
      } // namespace table_unordered_map_allocator_8ad256
    } // namespace detail
  } // namespace unordered
} // namespace boost
namespace g4_std {
  namespace Deque_base_scene_ISceneNode_1d113e {
    struct Self { uint8_t opaque[256]; };
  } // namespace Deque_base_scene_ISceneNode_1d113e
  namespace deque_scene_ISceneNode_fbdf1e {
    struct Self { uint8_t opaque[256]; };
  } // namespace deque_scene_ISceneNode_fbdf1e
  namespace stack_scene_ISceneNode_f21bf9 {
    struct Self { uint8_t opaque[256]; };
  } // namespace stack_scene_ISceneNode_f21bf9
  namespace vector_intrusive_ptr_scene_ISce_5cc57c {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_intrusive_ptr_scene_ISce_5cc57c
  namespace vector_scene_SAtlasArray_SAlloc_c91253 {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_scene_SAtlasArray_SAlloc_c91253
  namespace vector_scene_SAtlasArray_SItem_a60e17 {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_scene_SAtlasArray_SItem_a60e17
  namespace vector_scene_SDrawInfo_SAllocat_ddd42a {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_scene_SDrawInfo_SAllocat_ddd42a
} // namespace g4_std
namespace glitch {
  namespace core {
    namespace detail {
      namespace SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf {
        struct Self { uint8_t opaque[256]; };
        namespace CEntry {
          struct Self { uint8_t opaque[256]; };
        } // namespace CEntry
        namespace SEntrySet {
          struct Self { uint8_t opaque[256]; };
        } // namespace SEntrySet
      } // namespace SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf
    } // namespace detail
  } // namespace core
  namespace scene {
    struct Self { uint8_t opaque[256]; };
    namespace CBillboardSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CBillboardSceneNode
    namespace CCameraSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CCameraSceneNode
    namespace CCameraTargetTrackerSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CCameraTargetTrackerSceneNode
    namespace CDefaultSceneNodeFactory {
      struct Self { uint8_t opaque[256]; };
    } // namespace CDefaultSceneNodeFactory
    namespace CEmptySceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CEmptySceneNode
    namespace CLODSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CLODSceneNode
    namespace CNodeRegistrationCounter {
      struct Self { uint8_t opaque[256]; };
    } // namespace CNodeRegistrationCounter
    namespace CProjectionBasedLODSelector {
      struct Self { uint8_t opaque[256]; };
    } // namespace CProjectionBasedLODSelector
    namespace CRangedBasedLODSelector {
      struct Self { uint8_t opaque[256]; };
    } // namespace CRangedBasedLODSelector
    namespace CSkyCubeSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CSkyCubeSceneNode
    namespace CSkyDomeSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CSkyDomeSceneNode
    namespace CStereoCameraSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CStereoCameraSceneNode
    namespace CStreamingSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CStreamingSceneNode
    namespace CTerrainSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CTerrainSceneNode
    namespace CTerrainTriangleSelector {
      struct Self { uint8_t opaque[256]; };
      namespace SGeoMipMapTrianglePatch {
        struct Self { uint8_t opaque[256]; };
      } // namespace SGeoMipMapTrianglePatch
    } // namespace CTerrainTriangleSelector
    namespace CTextureAtlasCompilePass {
      struct Self { uint8_t opaque[256]; };
      namespace SArrayChoiceTreeItem {
        struct Self { uint8_t opaque[256]; };
      } // namespace SArrayChoiceTreeItem
      namespace SFactorChoiceTreeItem {
        struct Self { uint8_t opaque[256]; };
      } // namespace SFactorChoiceTreeItem
    } // namespace CTextureAtlasCompilePass
    namespace IBillboardSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace IBillboardSceneNode
    namespace ICameraSceneNode {
      struct Self { uint8_t opaque[256]; };
    } // namespace ICameraSceneNode
    namespace IEventsManager {
      struct Self { uint8_t opaque[256]; };
    } // namespace IEventsManager
    namespace ITimeController {
      struct Self { uint8_t opaque[256]; };
    } // namespace ITimeController
    namespace ITimelineController {
      struct Self { uint8_t opaque[256]; };
    } // namespace ITimelineController
    namespace SAtlasArray {
      struct Self { uint8_t opaque[256]; };
    } // namespace SAtlasArray
    namespace SDrawInfo {
      struct Self { uint8_t opaque[256]; };
    } // namespace SDrawInfo
    namespace STextureAtlasArray {
      struct Self { uint8_t opaque[256]; };
    } // namespace STextureAtlasArray
  } // namespace scene
} // namespace glitch
namespace toglitch {
  struct Self { uint8_t opaque[256]; };
  namespace scene {
    struct Self { uint8_t opaque[256]; };
    namespace SDrawCompiler {
      struct Self { uint8_t opaque[256]; };
      namespace op_boost_intrusive_ptr_15d7a9 {
        struct Self { uint8_t opaque[256]; };
        namespace scene {
          struct Self { uint8_t opaque[256]; };
          namespace SDrawCompiler {
            struct Self { uint8_t opaque[256]; };
            namespace postProcess_void_int_non_virtual_thunk_toglitch {
              struct Self { uint8_t opaque[256]; };
              namespace scene {
                struct Self { uint8_t opaque[256]; };
                namespace SDrawCompiler {
                  struct Self { uint8_t opaque[256]; };
                  namespace getBatchDriver_void_int_non_virtual_thunk_to_ZN6glitch5scene13CPVSEvaluatorD1Evglitch {
                    struct Self { uint8_t opaque[256]; };
                    namespace scene {
                      struct Self { uint8_t opaque[256]; };
                      namespace ISceneNodeAnimator {
                        struct Self { uint8_t opaque[256]; };
                        namespace ISceneNodeAnimator_void_virtual_thunk_toglitch {
                          struct Self { uint8_t opaque[256]; };
                          namespace scene {
                            struct Self { uint8_t opaque[256]; };
                            namespace ISceneNodeAnimator {
                              struct Self { uint8_t opaque[256]; };
                              namespace ISceneNodeAnimator_void_non_virtual_thunk_toglitch {
                                struct Self { uint8_t opaque[256]; };
                                namespace scene {
                                  struct Self { uint8_t opaque[256]; };
                                  namespace ISceneNodeAnimator {
                                    struct Self { uint8_t opaque[256]; };
                                    namespace ISceneNodeAnimator_void_virtual_thunk_toglitch {
                                      struct Self { uint8_t opaque[256]; };
                                      namespace scene {
                                        struct Self { uint8_t opaque[256]; };
                                        namespace ISceneNodeAnimator {
                                          struct Self { uint8_t opaque[256]; };
                                          namespace ISceneNodeAnimator_void_non_virtual_thunk_to_ZN6glitch5scene22CSceneCollisionManagerD1Ev_ZN6glitch5scene11CMeshBufferD1Ev_ZN6glitch5scene14CMeshCollisionC1ERKN5boost13intrusive_ptrIKNS0_5IMeshEEEPKNS0_10ISceneNodeE_ZN6glitch5scene14CMeshCollisionC1EPKNS0_10ISceneNodeE_ZN6glitch5scene22CSceneCollisionManagerC1EPNS0_13CSceneManagerERKN5boost13intrusive_ptrINS_5video12IVideoDriverEEE_ZN6glitch5scene11SIKAxisInfoC1Ev_ZN6glitch5scene8SIKJointC1Ev_ZN6glitch5scene10CIKContextC1ERKN5boost13intrusive_ptrINS0_10ISceneNodeEEE_ZN6glitch5scene15SJacobianMatrixC1Eiii_ZN6glitch5scene15SJacobianMatrixD1Ev_ZN6glitch5scene11CJacobianIKC1Ev_ZN6glitch5scene11CJacobianIKD1Evglitch {
                                            struct Self { uint8_t opaque[256]; };
                                            namespace scene {
                                              struct Self { uint8_t opaque[256]; };
                                              namespace CSceneNodeAnimatorIK {
                                                struct Self { uint8_t opaque[256]; };
                                                namespace CSceneNodeAnimatorIK_void_virtual_thunk_toglitch {
                                                  struct Self { uint8_t opaque[256]; };
                                                  namespace scene {
                                                    struct Self { uint8_t opaque[256]; };
                                                    namespace CSceneNodeAnimatorIK {
                                                      struct Self { uint8_t opaque[256]; };
                                                      namespace CSceneNodeAnimatorIK_void_non_virtual_thunk_toglitch {
                                                        struct Self { uint8_t opaque[256]; };
                                                        namespace scene {
                                                          struct Self { uint8_t opaque[256]; };
                                                          namespace CSceneNodeAnimatorIK {
                                                            struct Self { uint8_t opaque[256]; };
                                                            namespace CSceneNodeAnimatorIK_void_virtual_thunk_toglitch {
                                                              struct Self { uint8_t opaque[256]; };
                                                              namespace scene {
                                                                struct Self { uint8_t opaque[256]; };
                                                                namespace CSceneNodeAnimatorIK {
                                                                  struct Self { uint8_t opaque[256]; };
                                                                  namespace CSceneNodeAnimatorIK_void_non_virtual_thunk_to_ZN6glitch5scene21IShadowReceiverTargetC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEf_ZN6glitch5scene35CShadowReceiverTargetCubeProjectionC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEjjfPNS0_13CSceneManagerEPNS4_12IVideoDriverE_ZN6glitch5scene34CShadowReceiverTargetCubeShadowMapC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEjjfPNS0_13CSceneManagerEPNS4_12IVideoDriverE_ZN6glitch5scene17CAppendMeshBufferC2EjjPNS_5video12IVideoDriverENS2_14E_BUFFER_USAGEEjNS2_12E_INDEX_TYPEE_ZN6glitch5scene18CDefaultAtlasRulesC1Eb_ZN6glitch5scene19SParameterAtlasInfoC1Ev_ZN6glitch5scene24CTextureAtlasCompilePassC1EPNS_5video12IVideoDriverEPKNS0_11IAtlasRulesENS_4core11dimension2dIiEE_ZN6glitch5scene5CMeshC2Ev_ZN6glitch5scene11CMeshBufferC2EPNS_5video12IVideoDriverERNS_7collada5SMeshEjRKNS5_13SBufferConfigESA_j_ZN6glitch5scene17CMeshConnectivityC1ERKN5boost13intrusive_ptrIKNS0_11CMeshBufferEEE_ZN6glitch5scene17CMeshConnectivityD1Ev_ZN6glitch5scene11ICullerBaseC1Ev_ZN6glitch5scene23CCachedSceneGraphCullerC1Ev_ZN6glitch5scene27CProjectionBasedLODSelectorC2Ev_ZN6glitch5scene23CRangedBasedLODSelectorC2Ev_ZN6glitch5scene12CPVSDatabaseC1ERN5boost10scoped_ptrINS0_6detail8SPVSInfoEEERNS3_INS4_8SPVSDataEEEi_ZN6glitch5scene14CGroupDatabaseC1ERN5boost10scoped_ptrINS0_6detail10SGroupInfoEEERNS3_INS4_10SGroupDataEEEi_ZN6glitch5scene14CGroupDatabaseD1Ev_ZN6glitch5scene12CPVSDatabaseD1Ev_ZN6glitch5scene29CCascadedShadowReceiverTargetC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEjfPNS0_13CSceneManagerEPNS4_12IVideoDriverE_ZN6glitch5scene9SBoneNodeC1Ev_ZN6glitch5scene25CLiSPShadowReceiverTargetC2EPNS0_13CSceneManagerEPNS_5video12IVideoDriverE_ZN6glitch5scene21IShadowReceiverTargetD1Ev_ZN6glitch5scene25CLiSPShadowReceiverTargetD1Ev_ZN6glitch5scene29CCascadedShadowReceiverTargetD1Ev_ZN6glitch5scene5CMeshD1Ev_ZN6glitch5scene23CRangedBasedLODSelectorC2EPKfS3_j_ZN6glitch5scene27CProjectionBasedLODSelectorC2EPKfS3_j_ZN6glitch5scene27CProjectionBasedLODSelectorC2ERKSt6vectorIfNS_4core10SAllocatorIfLNS_6memory13E_MEMORY_HINTE0EEEESA_ZN6glitch5scene23CRangedBasedLODSelectorC2ERKSt6vectorIfNS_4core10SAllocatorIfLNS_6memory13E_MEMORY_HINTE0EEEESA_ZN6glitch5scene19CPVSDatabaseManagerC2EPNS_2io11IFileSystemE_ZN6glitch5scene9CIKSolverC2ERKSsNS0_16E_IK_SOLVER_TYPEE_ZN6glitch5scene12CGroupSorterD1Ev_ZN6glitch5scene13CPVSEvaluatorC1ERKNS0_6detail8SPVSDataE_ZN6glitch5scene12CGroupSorterC1ERKNS0_6detail10SGroupDataE_ZN6glitch5scene19CPVSDatabaseManagerD2Ev_ZN6glitch5scene5IMeshD1Ev_ZN6glitch5scene20ICullingDataConsumerD1Ev_ZN6glitch5scene22ISceneCollisionManagerD1Ev_ZN6glitch5scene23ISegmentCompileCallbackD1Ev_ZN6glitch5scene19IEndOfBatchCallbackD1Ev_ZN6glitch5scene21IStartOfBatchCallbackD1Ev_ZN6glitch5scene20IDrawCompilationPassD1Evglitch {
                                                                    struct Self { uint8_t opaque[256]; };
                                                                    namespace scene {
                                                                      struct Self { uint8_t opaque[256]; };
                                                                      namespace IBatchCompiler {
                                                                        struct Self { uint8_t opaque[256]; };
                                                                        namespace IBatchCompiler_void_non_virtual_thunk_toglitch {
                                                                          struct Self { uint8_t opaque[256]; };
                                                                          namespace scene {
                                                                            struct Self { uint8_t opaque[256]; };
                                                                            namespace IBatchCompiler {
                                                                              struct Self { uint8_t opaque[256]; };
                                                                              namespace IBatchCompiler_void_non_virtual_thunk_to_ZN6glitch5scene14IBatchCompilerD1Ev_ZN6glitch5scene11ICullerBaseD1Ev_ZN6glitch5scene12ILODSelectorD1Ev_ZN6glitch5scene33SSceneGraphCullingTraversalTraitsINS0_14SCameraContext7STraitsEE8SProcessINS0_17SSceneGraphCullerES2_ED1Ev_ZN6glitch5scene33SSceneGraphCullingTraversalTraitsINS0_14SCameraContext7STraitsEE8SProcessINS0_7SCullerIS4_NS0_21STrivialCullingOutputINS0_14SFlattenCullerEEEEES2_ED1Ev_ZN6glitch5scene33SSceneGraphCullingTraversalTraitsINS0_14SCameraContext7STraitsEE8SProcessINS0_7SCullerINS0_30SFlattenCullingTraversalTraitsIS4_EENS0_21STrivialCullingOutputINS0_20SSceneNodeRegistererINS0_10ISceneNode14SSceneNodeList13iterator_baseIN5boost9intrusive13list_iteratorINSF_8bhtraitsISB_NSF_16list_node_traitsIPvEELNSF_14link_mode_typeE1ESB_Lj1EEELb0EEESB_EEEEEEEES2_ED1Ev_ZN6glitch5scene19CSceneGraphCullerBWD1Ev_ZN6glitch5scene18CDefaultAtlasRulesD1Ev_ZN6glitch5scene31CSceneGraphTraversalBasedCullerINS0_14SFlattenCullerENS0_14SCameraContextEED1Evglitch {
                                                                                struct Self { uint8_t opaque[256]; };
                                                                                namespace scene {
                                                                                  struct Self { uint8_t opaque[256]; };
                                                                                  namespace IBatchCompiler {
                                                                                    struct Self { uint8_t opaque[256]; };
                                                                                    namespace IBatchCompiler_void_non_virtual_thunk_toglitch {
                                                                                      struct Self { uint8_t opaque[256]; };
                                                                                      namespace scene {
                                                                                        struct Self { uint8_t opaque[256]; };
                                                                                        namespace IBatchCompiler {
                                                                                          struct Self { uint8_t opaque[256]; };
                                                                                          namespace IBatchCompiler_void_non_virtual_thunk_to_ZN6glitch5scene9CIKSolverD1Ev_ZN6glitch5scene23CCachedSceneGraphCullerD1Ev_ZN6glitch5scene10CIKContextD1Ev_ZN6glitch5scene18STextureAtlasArrayC1ERKS1_ZN6glitch5scene24CTextureAtlasCompilePass20SArrayChoiceTreeItemD1Ev_ZN6glitch5scene24CTextureAtlasCompilePass21SFactorChoiceTreeItemD1Ev_ZN6glitch5scene27CProjectionBasedLODSelectorD1Ev_ZN6glitch5scene23CRangedBasedLODSelectorD1Ev_ZN6glitch5scene35CShadowReceiverTargetCubeProjectionD1Ev_ZN6glitch5scene34CShadowReceiverTargetCubeShadowMapD1Ev_ZN6glitch5scene18STextureAtlasArrayD1Evglitch {
                                                                                            struct Self { uint8_t opaque[256]; };
                                                                                            namespace scene {
                                                                                              struct Self { uint8_t opaque[256]; };
                                                                                              namespace SDrawCompiler {
                                                                                                struct Self { uint8_t opaque[256]; };
                                                                                                namespace SDrawCompiler_void_virtual_thunk_toglitch {
                                                                                                  struct Self { uint8_t opaque[256]; };
                                                                                                  namespace scene {
                                                                                                    struct Self { uint8_t opaque[256]; };
                                                                                                    namespace SDrawCompiler {
                                                                                                      struct Self { uint8_t opaque[256]; };
                                                                                                      namespace SDrawCompiler_void_non_virtual_thunk_toglitch {
                                                                                                        struct Self { uint8_t opaque[256]; };
                                                                                                        namespace scene {
                                                                                                          struct Self { uint8_t opaque[256]; };
                                                                                                          namespace SDrawCompiler {
                                                                                                            struct Self { uint8_t opaque[256]; };
                                                                                                            namespace SDrawCompiler_void_non_virtual_thunk_toglitch {
                                                                                                              struct Self { uint8_t opaque[256]; };
                                                                                                              namespace scene {
                                                                                                                struct Self { uint8_t opaque[256]; };
                                                                                                                namespace SDrawCompiler {
                                                                                                                  struct Self { uint8_t opaque[256]; };
                                                                                                                  namespace SDrawCompiler_void_non_virtual_thunk_toglitch {
                                                                                                                    struct Self { uint8_t opaque[256]; };
                                                                                                                    namespace scene {
                                                                                                                      struct Self { uint8_t opaque[256]; };
                                                                                                                      namespace SDrawCompiler {
                                                                                                                        struct Self { uint8_t opaque[256]; };
                                                                                                                        namespace SDrawCompiler_void_virtual_thunk_toglitch {
                                                                                                                          struct Self { uint8_t opaque[256]; };
                                                                                                                          namespace scene {
                                                                                                                            struct Self { uint8_t opaque[256]; };
                                                                                                                            namespace SDrawCompiler {
                                                                                                                              struct Self { uint8_t opaque[256]; };
                                                                                                                              namespace SDrawCompiler_void_non_virtual_thunk_toglitch {
                                                                                                                                struct Self { uint8_t opaque[256]; };
                                                                                                                                namespace scene {
                                                                                                                                  struct Self { uint8_t opaque[256]; };
                                                                                                                                  namespace SDrawCompiler {
                                                                                                                                    struct Self { uint8_t opaque[256]; };
                                                                                                                                    namespace SDrawCompiler_void_non_virtual_thunk_toglitch {
                                                                                                                                      struct Self { uint8_t opaque[256]; };
                                                                                                                                      namespace scene {
                                                                                                                                        struct Self { uint8_t opaque[256]; };
                                                                                                                                        namespace SDrawCompiler {
                                                                                                                                          struct Self { uint8_t opaque[256]; };
                                                                                                                                          namespace SDrawCompiler_void_non_virtual_thunk_to_ZN6glitch5scene8SIKJointC1ERKS1_ZN6glitch5scene19SParameterAtlasInfoC1ERKS1_ZN6glitch5scene24CTextureAtlasCompilePassD1Ev_void_glitch {
                                                                                                                                            struct Self { uint8_t opaque[256]; };
                                                                                                                                            namespace scene {
                                                                                                                                              struct Self { uint8_t opaque[256]; };
                                                                                                                                              namespace CTextureAtlasCompilePass {
                                                                                                                                                struct Self { uint8_t opaque[256]; };
                                                                                                                                              } // namespace CTextureAtlasCompilePass
                                                                                                                                            } // namespace scene
                                                                                                                                          } // namespace SDrawCompiler_void_non_virtual_thunk_to_ZN6glitch5scene8SIKJointC1ERKS1_ZN6glitch5scene19SParameterAtlasInfoC1ERKS1_ZN6glitch5scene24CTextureAtlasCompilePassD1Ev_void_glitch
                                                                                                                                        } // namespace SDrawCompiler
                                                                                                                                      } // namespace scene
                                                                                                                                    } // namespace SDrawCompiler_void_non_virtual_thunk_toglitch
                                                                                                                                  } // namespace SDrawCompiler
                                                                                                                                } // namespace scene
                                                                                                                              } // namespace SDrawCompiler_void_non_virtual_thunk_toglitch
                                                                                                                            } // namespace SDrawCompiler
                                                                                                                          } // namespace scene
                                                                                                                        } // namespace SDrawCompiler_void_virtual_thunk_toglitch
                                                                                                                      } // namespace SDrawCompiler
                                                                                                                    } // namespace scene
                                                                                                                  } // namespace SDrawCompiler_void_non_virtual_thunk_toglitch
                                                                                                                } // namespace SDrawCompiler
                                                                                                              } // namespace scene
                                                                                                            } // namespace SDrawCompiler_void_non_virtual_thunk_toglitch
                                                                                                          } // namespace SDrawCompiler
                                                                                                        } // namespace scene
                                                                                                      } // namespace SDrawCompiler_void_non_virtual_thunk_toglitch
                                                                                                    } // namespace SDrawCompiler
                                                                                                  } // namespace scene
                                                                                                } // namespace SDrawCompiler_void_virtual_thunk_toglitch
                                                                                              } // namespace SDrawCompiler
                                                                                            } // namespace scene
                                                                                          } // namespace IBatchCompiler_void_non_virtual_thunk_to_ZN6glitch5scene9CIKSolverD1Ev_ZN6glitch5scene23CCachedSceneGraphCullerD1Ev_ZN6glitch5scene10CIKContextD1Ev_ZN6glitch5scene18STextureAtlasArrayC1ERKS1_ZN6glitch5scene24CTextureAtlasCompilePass20SArrayChoiceTreeItemD1Ev_ZN6glitch5scene24CTextureAtlasCompilePass21SFactorChoiceTreeItemD1Ev_ZN6glitch5scene27CProjectionBasedLODSelectorD1Ev_ZN6glitch5scene23CRangedBasedLODSelectorD1Ev_ZN6glitch5scene35CShadowReceiverTargetCubeProjectionD1Ev_ZN6glitch5scene34CShadowReceiverTargetCubeShadowMapD1Ev_ZN6glitch5scene18STextureAtlasArrayD1Evglitch
                                                                                        } // namespace IBatchCompiler
                                                                                      } // namespace scene
                                                                                    } // namespace IBatchCompiler_void_non_virtual_thunk_toglitch
                                                                                  } // namespace IBatchCompiler
                                                                                } // namespace scene
                                                                              } // namespace IBatchCompiler_void_non_virtual_thunk_to_ZN6glitch5scene14IBatchCompilerD1Ev_ZN6glitch5scene11ICullerBaseD1Ev_ZN6glitch5scene12ILODSelectorD1Ev_ZN6glitch5scene33SSceneGraphCullingTraversalTraitsINS0_14SCameraContext7STraitsEE8SProcessINS0_17SSceneGraphCullerES2_ED1Ev_ZN6glitch5scene33SSceneGraphCullingTraversalTraitsINS0_14SCameraContext7STraitsEE8SProcessINS0_7SCullerIS4_NS0_21STrivialCullingOutputINS0_14SFlattenCullerEEEEES2_ED1Ev_ZN6glitch5scene33SSceneGraphCullingTraversalTraitsINS0_14SCameraContext7STraitsEE8SProcessINS0_7SCullerINS0_30SFlattenCullingTraversalTraitsIS4_EENS0_21STrivialCullingOutputINS0_20SSceneNodeRegistererINS0_10ISceneNode14SSceneNodeList13iterator_baseIN5boost9intrusive13list_iteratorINSF_8bhtraitsISB_NSF_16list_node_traitsIPvEELNSF_14link_mode_typeE1ESB_Lj1EEELb0EEESB_EEEEEEEES2_ED1Ev_ZN6glitch5scene19CSceneGraphCullerBWD1Ev_ZN6glitch5scene18CDefaultAtlasRulesD1Ev_ZN6glitch5scene31CSceneGraphTraversalBasedCullerINS0_14SFlattenCullerENS0_14SCameraContextEED1Evglitch
                                                                            } // namespace IBatchCompiler
                                                                          } // namespace scene
                                                                        } // namespace IBatchCompiler_void_non_virtual_thunk_toglitch
                                                                      } // namespace IBatchCompiler
                                                                    } // namespace scene
                                                                  } // namespace CSceneNodeAnimatorIK_void_non_virtual_thunk_to_ZN6glitch5scene21IShadowReceiverTargetC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEf_ZN6glitch5scene35CShadowReceiverTargetCubeProjectionC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEjjfPNS0_13CSceneManagerEPNS4_12IVideoDriverE_ZN6glitch5scene34CShadowReceiverTargetCubeShadowMapC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEjjfPNS0_13CSceneManagerEPNS4_12IVideoDriverE_ZN6glitch5scene17CAppendMeshBufferC2EjjPNS_5video12IVideoDriverENS2_14E_BUFFER_USAGEEjNS2_12E_INDEX_TYPEE_ZN6glitch5scene18CDefaultAtlasRulesC1Eb_ZN6glitch5scene19SParameterAtlasInfoC1Ev_ZN6glitch5scene24CTextureAtlasCompilePassC1EPNS_5video12IVideoDriverEPKNS0_11IAtlasRulesENS_4core11dimension2dIiEE_ZN6glitch5scene5CMeshC2Ev_ZN6glitch5scene11CMeshBufferC2EPNS_5video12IVideoDriverERNS_7collada5SMeshEjRKNS5_13SBufferConfigESA_j_ZN6glitch5scene17CMeshConnectivityC1ERKN5boost13intrusive_ptrIKNS0_11CMeshBufferEEE_ZN6glitch5scene17CMeshConnectivityD1Ev_ZN6glitch5scene11ICullerBaseC1Ev_ZN6glitch5scene23CCachedSceneGraphCullerC1Ev_ZN6glitch5scene27CProjectionBasedLODSelectorC2Ev_ZN6glitch5scene23CRangedBasedLODSelectorC2Ev_ZN6glitch5scene12CPVSDatabaseC1ERN5boost10scoped_ptrINS0_6detail8SPVSInfoEEERNS3_INS4_8SPVSDataEEEi_ZN6glitch5scene14CGroupDatabaseC1ERN5boost10scoped_ptrINS0_6detail10SGroupInfoEEERNS3_INS4_10SGroupDataEEEi_ZN6glitch5scene14CGroupDatabaseD1Ev_ZN6glitch5scene12CPVSDatabaseD1Ev_ZN6glitch5scene29CCascadedShadowReceiverTargetC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEjfPNS0_13CSceneManagerEPNS4_12IVideoDriverE_ZN6glitch5scene9SBoneNodeC1Ev_ZN6glitch5scene25CLiSPShadowReceiverTargetC2EPNS0_13CSceneManagerEPNS_5video12IVideoDriverE_ZN6glitch5scene21IShadowReceiverTargetD1Ev_ZN6glitch5scene25CLiSPShadowReceiverTargetD1Ev_ZN6glitch5scene29CCascadedShadowReceiverTargetD1Ev_ZN6glitch5scene5CMeshD1Ev_ZN6glitch5scene23CRangedBasedLODSelectorC2EPKfS3_j_ZN6glitch5scene27CProjectionBasedLODSelectorC2EPKfS3_j_ZN6glitch5scene27CProjectionBasedLODSelectorC2ERKSt6vectorIfNS_4core10SAllocatorIfLNS_6memory13E_MEMORY_HINTE0EEEESA_ZN6glitch5scene23CRangedBasedLODSelectorC2ERKSt6vectorIfNS_4core10SAllocatorIfLNS_6memory13E_MEMORY_HINTE0EEEESA_ZN6glitch5scene19CPVSDatabaseManagerC2EPNS_2io11IFileSystemE_ZN6glitch5scene9CIKSolverC2ERKSsNS0_16E_IK_SOLVER_TYPEE_ZN6glitch5scene12CGroupSorterD1Ev_ZN6glitch5scene13CPVSEvaluatorC1ERKNS0_6detail8SPVSDataE_ZN6glitch5scene12CGroupSorterC1ERKNS0_6detail10SGroupDataE_ZN6glitch5scene19CPVSDatabaseManagerD2Ev_ZN6glitch5scene5IMeshD1Ev_ZN6glitch5scene20ICullingDataConsumerD1Ev_ZN6glitch5scene22ISceneCollisionManagerD1Ev_ZN6glitch5scene23ISegmentCompileCallbackD1Ev_ZN6glitch5scene19IEndOfBatchCallbackD1Ev_ZN6glitch5scene21IStartOfBatchCallbackD1Ev_ZN6glitch5scene20IDrawCompilationPassD1Evglitch
                                                                } // namespace CSceneNodeAnimatorIK
                                                              } // namespace scene
                                                            } // namespace CSceneNodeAnimatorIK_void_virtual_thunk_toglitch
                                                          } // namespace CSceneNodeAnimatorIK
                                                        } // namespace scene
                                                      } // namespace CSceneNodeAnimatorIK_void_non_virtual_thunk_toglitch
                                                    } // namespace CSceneNodeAnimatorIK
                                                  } // namespace scene
                                                } // namespace CSceneNodeAnimatorIK_void_virtual_thunk_toglitch
                                              } // namespace CSceneNodeAnimatorIK
                                            } // namespace scene
                                          } // namespace ISceneNodeAnimator_void_non_virtual_thunk_to_ZN6glitch5scene22CSceneCollisionManagerD1Ev_ZN6glitch5scene11CMeshBufferD1Ev_ZN6glitch5scene14CMeshCollisionC1ERKN5boost13intrusive_ptrIKNS0_5IMeshEEEPKNS0_10ISceneNodeE_ZN6glitch5scene14CMeshCollisionC1EPKNS0_10ISceneNodeE_ZN6glitch5scene22CSceneCollisionManagerC1EPNS0_13CSceneManagerERKN5boost13intrusive_ptrINS_5video12IVideoDriverEEE_ZN6glitch5scene11SIKAxisInfoC1Ev_ZN6glitch5scene8SIKJointC1Ev_ZN6glitch5scene10CIKContextC1ERKN5boost13intrusive_ptrINS0_10ISceneNodeEEE_ZN6glitch5scene15SJacobianMatrixC1Eiii_ZN6glitch5scene15SJacobianMatrixD1Ev_ZN6glitch5scene11CJacobianIKC1Ev_ZN6glitch5scene11CJacobianIKD1Evglitch
                                        } // namespace ISceneNodeAnimator
                                      } // namespace scene
                                    } // namespace ISceneNodeAnimator_void_virtual_thunk_toglitch
                                  } // namespace ISceneNodeAnimator
                                } // namespace scene
                              } // namespace ISceneNodeAnimator_void_non_virtual_thunk_toglitch
                            } // namespace ISceneNodeAnimator
                          } // namespace scene
                        } // namespace ISceneNodeAnimator_void_virtual_thunk_toglitch
                      } // namespace ISceneNodeAnimator
                    } // namespace scene
                  } // namespace getBatchDriver_void_int_non_virtual_thunk_to_ZN6glitch5scene13CPVSEvaluatorD1Evglitch
                } // namespace SDrawCompiler
              } // namespace scene
            } // namespace postProcess_void_int_non_virtual_thunk_toglitch
          } // namespace SDrawCompiler
        } // namespace scene
      } // namespace op_boost_intrusive_ptr_15d7a9
    } // namespace SDrawCompiler
  } // namespace scene
} // namespace toglitch
namespace boost {
  namespace intrusive_ptr_scene_CMeshBuffer_7c3984 {
    volatile int32_t ** opAssign(volatile int32_t **self, glitch::scene::CMeshBuffer *a2);
  } // namespace intrusive_ptr_scene_CMeshBuffer_7c3984
  namespace intrusive_ptr_scene_CPVSDatabase_019302 {
    void Destroy(glitch::scene::CPVSDatabase **self);
  } // namespace intrusive_ptr_scene_CPVSDatabase_019302
  namespace intrusive_ptr_scene_CSceneNodeAnimator_de607b {
    uint32_t * Construct(boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *self, const boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *a2);
  } // namespace intrusive_ptr_scene_CSceneNodeAnimator_de607b
  namespace scoped_array_scene_SPVSEvaluationStat_396b15 {
    void Destroy(boost::scoped_array<glitch::scene::detail::SPVSEvaluationState::SArchive> *self);
  } // namespace scoped_array_scene_SPVSEvaluationStat_396b15
  namespace scoped_ptr_scene_SPVSEvaluationStat_7a331e {
    void Destroy(boost::scoped_ptr<glitch::scene::detail::SPVSEvaluationState::Self> *self);
  } // namespace scoped_ptr_scene_SPVSEvaluationStat_7a331e
  namespace unordered {
    namespace detail {
      namespace table_unordered_map_allocator_8ad256 {
        int create_buckets(int a1, __m128d a2, boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<unsigned int const, std::pair<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, unsigned int>>>, unsigned int, std::pair<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, unsigned int>, boost::hash<unsigned int>, std::equal_to<unsigned int>>> *self, unsigned int a4);
        uint32_t * reserve_for_insert(boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<unsigned int const, std::pair<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, unsigned int>>>, unsigned int, std::pair<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, unsigned int>, boost::hash<unsigned int>, std::equal_to<unsigned int>>> *self, uint32_t *a3);
      } // namespace table_unordered_map_allocator_8ad256
    } // namespace detail
  } // namespace unordered
} // namespace boost
namespace g4_std {
  namespace Deque_base_scene_ISceneNode_1d113e {
    int M_initialize_map(std::_Deque_base<glitch::scene::ISceneNode::Self *> *self, unsigned int a2);
  } // namespace Deque_base_scene_ISceneNode_1d113e
  namespace deque_scene_ISceneNode_fbdf1e {
    void Destroy(std::deque<glitch::scene::ISceneNode::Self *> *self);
    glitch::scene::ISceneNode::Self ** push_back(std::deque<glitch::scene::ISceneNode::Self *> *self, glitch::scene::ISceneNode::Self **a2);
  } // namespace deque_scene_ISceneNode_fbdf1e
  namespace stack_scene_ISceneNode_f21bf9 {
    uint32_t * Construct(std::stack<glitch::scene::ISceneNode::Self *> *self, const std::deque<glitch::scene::ISceneNode::Self *> *a2);
  } // namespace stack_scene_ISceneNode_f21bf9
  namespace vector_intrusive_ptr_scene_ISce_5cc57c {
    void Destroy(std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (int)0>> *self);
    uint32_t * M_insert_aux(int *a1, uint32_t **a2, uint32_t **a3);
  } // namespace vector_intrusive_ptr_scene_ISce_5cc57c
  namespace vector_scene_SAtlasArray_SAlloc_c91253 {
    void M_insert_aux(int a1, std::vector<glitch::scene::SAtlasArray::SItem> *a2, const glitch::scene::SAtlasArray::Self *a3);
  } // namespace vector_scene_SAtlasArray_SAlloc_c91253
  namespace vector_scene_SAtlasArray_SItem_a60e17 {
    int M_fill_insert(int *a1, int *a2, unsigned int a3, uint32_t *a4);
    std::vector<glitch::scene::SAtlasArray::SItem> * opAssign(std::vector<glitch::scene::SAtlasArray::SItem> *self, const std::vector<glitch::scene::SAtlasArray::SItem> *a2);
  } // namespace vector_scene_SAtlasArray_SItem_a60e17
  namespace vector_scene_SDrawInfo_SAllocat_ddd42a {
    void Destroy(std::vector<glitch::scene::SDrawInfo::Self, glitch::core::SAllocator<glitch::scene::SDrawInfo::Self, (int)0>> *self);
  } // namespace vector_scene_SDrawInfo_SAllocat_ddd42a
  glitch::scene::STextureAtlasArray::Self ** remove_if_gnu_cxx_normal_iterator_cb5a89(glitch::scene::STextureAtlasArray::Self **a1, glitch::scene::STextureAtlasArray::Self *a2, char *a3);
  void insertion_sort_gnu_cxx_normal_iterator_edbca1(glitch::scene::STextureAtlasArray::Self *a1, glitch::scene::STextureAtlasArray::Self *a2);
  void insertion_sort_gnu_cxx_normal_iterator_892901(glitch::scene::STextureAtlasArray::Self *a1, glitch::scene::STextureAtlasArray::Self *a2);
  void introsort_loop_gnu_cxx_normal_iterator_bd415a(glitch::scene::STextureAtlasArray::Self *a1, glitch::scene::STextureAtlasArray::Self *a2, int a3);
  void introsort_loop_gnu_cxx_normal_iterator_8c9132(glitch::scene::STextureAtlasArray::Self *a1, glitch::scene::STextureAtlasArray::Self *a2, int a3);
  boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> * copy_backward_intrusive_ptr_scene_CSce_ba6c2b(boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *a1, boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *a2, boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *a3);
} // namespace g4_std
namespace glitch {
  namespace core {
    namespace detail {
      namespace SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf {
        namespace CEntry {
          bool Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, const boost::intrusive_ptr<glitch::scene::CPVSDatabase> *a3, uint16_t a4, bool a5);
          int opNew(size_t self);
          unsigned int opNew(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, unsigned int a2);
          void opDelete(void *a1);
          char * getValue(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          int getName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          int getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          bool opEq(const char **self, const char **a2);
          bool setName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, bool a3);
          void Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
        } // namespace CEntry
        namespace SEntrySet {
          void resize(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2);
        } // namespace SEntrySet
        extern uintptr_t Invalid;
        int getNextId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, char *s);
        void * get(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2);
        int32_t getProperties(volatile int32_t **self, uint16_t a2);
        int32_t getProperties_eaf07770(volatile int32_t **self, uint16_t a2);
        int size(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * begin(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * end(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * begin_eaf07850(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * end_eaf078a0(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        int getMaxID(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int rename(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, char *a3, bool a4);
        glf::SpinLock::Self * Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, unsigned int a2);
        int insert(volatile int32_t **a1, char *a2, const boost::intrusive_ptr<glitch::scene::CPVSDatabase> *a3, char a4);
        int remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, bool a3);
        int removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, bool a2);
        int removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int removeUnused(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2);
        void Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
      } // namespace SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf
    } // namespace detail
  } // namespace core
  namespace scene {
    namespace CBillboardSceneNode {
      volatile int32_t * Construct(int a1, int *a2, int a3, float *a4, float *a5, int a6, int a7);
      volatile int32_t * Construct(int *a1, int *a2, uint32_t *a3, int a4, float *a5, float *a6, int a7, int a8);
    } // namespace CBillboardSceneNode
    namespace CCameraSceneNode {
      int Construct(glitch::IObject::Self *a1, int a2, float *a3, uint32_t *a4, char a5);
      int Construct(glitch::IObject::Self *a1, int *a2, int a3, float *a4, uint32_t *a5, char a6);
    } // namespace CCameraSceneNode
    namespace CCameraTargetTrackerSceneNode {
      int onRegisterSceneNodeInternal(glitch::scene::CCameraTargetTrackerSceneNode::Self *self, void *a2);
    } // namespace CCameraTargetTrackerSceneNode
    namespace CDefaultSceneNodeFactory {
      int getCreatableSceneNodeTypeCount(glitch::scene::CDefaultSceneNodeFactory::Self *self);
      int getCreateableSceneNodeType(glitch::scene::CDefaultSceneNodeFactory::Self *self, unsigned int a2);
      int getCreateableSceneNodeTypeName(glitch::scene::CDefaultSceneNodeFactory::Self *self, unsigned int a2);
      int getCreateableSceneNodeTypeName(int a1, int a2);
    } // namespace CDefaultSceneNodeFactory
    namespace CEmptySceneNode {
      int Construct(glitch::scene::CEmptySceneNode::Self *self, int a2);
      int Construct(glitch::scene::CEmptySceneNode::Self *self, int *a2, int a3);
    } // namespace CEmptySceneNode
    namespace CLODSceneNode {
      extern uintptr_t LodNodePool[64];
      int Construct(glitch::IObject::Self *a1, int *a2, int a3);
      int Construct(glitch::IObject::Self *a1, int *a2, int *a3, int a4);
    } // namespace CLODSceneNode
    namespace CNodeRegistrationCounter {
      int registerNode(int a1, int a2, int a3, int a4, int a5, unsigned int a6);
    } // namespace CNodeRegistrationCounter
    namespace CProjectionBasedLODSelector {
      const void ** setName(const void **self, char *a2);
    } // namespace CProjectionBasedLODSelector
    namespace CRangedBasedLODSelector {
      const void ** setName(const void **self, char *a2);
    } // namespace CRangedBasedLODSelector
    namespace CSkyCubeSceneNode {
      glitch::scene::CSkyCubeSceneNode::Self * Construct(glitch::scene::CSkyCubeSceneNode::Self *self, glitch::video::IVideoDriver::Self *a2, glitch::video::ITexture::Self **a3, int a4);
      glitch::scene::CSkyCubeSceneNode::Self * Construct(glitch::scene::CSkyCubeSceneNode::Self *self, glitch::video::IVideoDriver::Self *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, glitch::video::ITexture::Self **a4, int a5);
    } // namespace CSkyCubeSceneNode
    namespace CSkyDomeSceneNode {
      glitch::scene::CSkyDomeSceneNode::Self * Construct(glitch::scene::CSkyDomeSceneNode::Self *self, glitch::video::IVideoDriver::Self *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, unsigned int a4, unsigned int a5, double a6, double a7, double a8, int a9);
      glitch::scene::CSkyDomeSceneNode::Self * Construct(glitch::scene::CSkyDomeSceneNode::Self *self, glitch::video::IVideoDriver::Self *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, int *a4, unsigned int a5, unsigned int a6, double a7, double a8, double a9, int a10);
    } // namespace CSkyDomeSceneNode
    namespace CStereoCameraSceneNode {
      int Construct(glitch::IObject::Self *a1, int a2, float *a3, uint32_t *a4);
      int Construct(glitch::IObject::Self *a1, int *a2, int a3, float *a4, uint32_t *a5);
    } // namespace CStereoCameraSceneNode
    namespace CStreamingSceneNode {
      int Construct(glitch::scene::CEmptySceneNode::Self *a1, int a2, int *a3, int a4);
      int Construct(glitch::scene::CEmptySceneNode::Self *a1, int *a2, int a3, int *a4, int a5);
    } // namespace CStreamingSceneNode
    namespace CTerrainSceneNode {
      volatile int32_t * Construct(int a1, int *a2, int a3, unsigned int a4, int a5, int a6, float *a7, uint32_t *a8, int a9);
      volatile int32_t * Construct(glitch::IObject::Self *a1, int *a2, int *a3, int a4, unsigned int a5, int a6, int a7, float *a8, uint32_t *a9, float *a10);
    } // namespace CTerrainSceneNode
    namespace CTerrainTriangleSelector {
      namespace SGeoMipMapTrianglePatch {
        int Construct(glitch::scene::CTerrainTriangleSelector::SGeoMipMapTrianglePatch::Self *self, const glitch::scene::CTerrainTriangleSelector::SGeoMipMapTrianglePatch::Self *a2);
      } // namespace SGeoMipMapTrianglePatch
    } // namespace CTerrainTriangleSelector
    namespace CTextureAtlasCompilePass {
      namespace SArrayChoiceTreeItem {
        glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self * Construct(glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *self, const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *a2);
        glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self * opAssign(glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *self, const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *a2);
      } // namespace SArrayChoiceTreeItem
      namespace SFactorChoiceTreeItem {
        extern uintptr_t SFindPredicate;
        glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self * Construct(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *self, const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *a2);
        glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self * opAssign(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *self, const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *a2);
      } // namespace SFactorChoiceTreeItem
      extern uintptr_t SAtlasArrayRemoveFunc;
      void Destroy(glitch::scene::CTextureAtlasCompilePass::Self *self);
    } // namespace CTextureAtlasCompilePass
    namespace IBillboardSceneNode {
      int Construct(int *a1, int *a2, int a3, float *a4);
    } // namespace IBillboardSceneNode
    namespace ICameraSceneNode {
      int isOrthogonal(glitch::scene::ICameraSceneNode::Self *self);
    } // namespace ICameraSceneNode
    namespace IEventsManager {
      void Destroy(glitch::scene::IEventsManager::Self *self);
    } // namespace IEventsManager
    namespace ITimeController {
      int willReachClipEnd();
    } // namespace ITimeController
    namespace ITimelineController {
      void setEventsManager();
      void setEventsCallback();
    } // namespace ITimelineController
    namespace SAtlasArray {
      struct SItem;
      int Construct(glitch::scene::SAtlasArray::Self *self, const glitch::scene::SAtlasArray::Self *a2);
    } // namespace SAtlasArray
    namespace SDrawInfo {
      int Construct(glitch::scene::SDrawInfo::Self *self, const glitch::scene::SDrawInfo::Self *a2);
      glitch::scene::SDrawInfo::Self * opAssign(glitch::scene::SDrawInfo::Self *self, const glitch::scene::SDrawInfo::Self *a2);
    } // namespace SDrawInfo
    namespace STextureAtlasArray {
      extern uintptr_t SAtlasIdSort;
      extern uintptr_t SItem;
      extern uintptr_t SSortFunctor;
      extern uintptr_t STextureNameCompFunctor;
      extern uintptr_t STextureSizeSortCompFunctor;
      glitch::scene::STextureAtlasArray::Self * opAssign(glitch::scene::STextureAtlasArray::Self *self, const glitch::scene::STextureAtlasArray::Self *a2);
    } // namespace STextureAtlasArray
    namespace CAppendMeshBuffer { /* Self already defined */ }
    extern uintptr_t CDoubleBufferedDynamicBatchMesh;
    extern uintptr_t CDoubleBufferedLODStreaming;
    struct CIKSolver { typedef CIKSolver Self; uint8_t opaque[256]; template <typename... A> static inline int Construct(A... a) { return g4_recovered_call<int, 3>(&g4r_ec7800, a...); } template <typename... A> static inline void getHardJoints(A... a) { g4_recovered_call<void, 2>(&g4r_ec73b0, a...); } template <typename... A> static inline void setJointAxis(A... a) { g4_recovered_call<void, 7>(&g4r_eb7050, a...); } };
    namespace CLiSPShadowReceiverTarget { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self * Construct(A... a) { return g4_recovered_call<Self *, 3>(&g4r_eb9e10, a...); } template <typename... A> inline void Destroy(A...) {} }
    namespace CLightSceneNode { /* Self already defined */ }
    namespace CMesh { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self * Construct(A... a) { return g4_recovered_call<Self *, 1>(&g4r_ead420, a...); } template <typename... A> inline void Destroy(A...) {} template <typename... A> inline void addMeshBuffer(A... a) { g4_recovered_call<void, 4>(&g4r_ebad20, a...); } }
    struct CMeshBuffer;
    namespace CMeshConnectivity { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self * Construct(A... a) { return g4_recovered_call<Self *, 2>(&g4r_eaf340, a...); } template <typename... A> inline void Destroy(A... a) { g4_recovered_call<void, 1>(&g4r_eaf3a0, a...); } }
    namespace CMeshSceneNode { struct Self { uint8_t opaque[256]; }; int Construct(glitch::IObject::Self *a1, int *a2, int a3, float *a4, uint32_t *a5, float *a6); int Construct(glitch::IObject::Self *a1, int *a2, int *a3, int a4, float *a5, uint32_t *a6, float *a7); template <typename... A> inline void Destroy(A...) {} }
    namespace CMetaTriangleSelector { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
    namespace COctTreeTriangleSelector { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    struct CPVSDatabase;
    namespace CPVSDatabaseManager { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self * Construct(A... a) { return g4_recovered_call<Self *, 2>(&g4r_ec65d0, a...); } template <typename... A> inline void Destroy(A... a) { g4_recovered_call<void, 1>(&g4r_eeffb0, a...); } }
    namespace CPVSEvaluator { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace CRegisterProxySceneNode { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
    extern uintptr_t CRegularGridStreaming;
    namespace CRenderDataToCullingDataGatherer { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace CSceneCollisionManager {
      struct Self { uint8_t opaque[32]; };
      volatile int32_t *Construct(uint32_t *a1, int a2, volatile int32_t **a3);
    }
    namespace CSceneManager { /* Self already defined */ }
    namespace CSceneManagerRootNode {
      struct Self { uint8_t opaque[300]; };
      void Destroy(Self *self);
      void DestroyDeleting(Self *self);
      int getType(Self *self);
      int serializeAttributes(int a1, int a2, int a3);
      int deserializeAttributes(int a1, int a2, int a3);
    }
    struct CSceneNodeAnimatorIK;
    uint32_t *createArrowMesh(int a1, int a2, int *a3, unsigned int a4, unsigned int a5, float a6, float a7, float a8, float a9, int a10, int a11, int a12);
    namespace CShadowProjectionSceneNode { struct Self { uint8_t opaque[256]; }; void Construct(glitch::IObject::Self *a1, int a2, int *a3, uint32_t **a4, volatile int32_t **a5, int a6, int a7, int a8, int a9, int a10, float *a11, uint32_t *a12, float *a13); void Construct(glitch::IObject::Self *a1, int *a2, int a3, int *a4, uint32_t **a5, volatile int32_t **a6, int a7, int a8, int a9, int a10, int a11, float *a12, uint32_t *a13, float *a14); template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace CShadowVolumeSceneNode { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace CShadowVolumeStaticSceneNode { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace CSkyBoxSceneNode { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self * Construct(A... a) { return g4_recovered_call<Self *, 9>(&g4r_f54820, a...); } template <typename... A> inline void Destroy(A...) {} }
    namespace CTriangle3DTree { struct Self { uint8_t opaque[256]; }; struct SData { uint8_t opaque[64]; typedef SData Self; static int Construct( Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2); static void Destroy(Self *self);  template <typename... A> static inline void Destroy(A...) {} }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace CTriangleSelector { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
    extern uintptr_t E_CULLING_TYPE;
    extern uintptr_t E_SCENE_NODE_RENDER_PASS;
    extern uintptr_t E_SCENE_NODE_TYPE;
    extern uintptr_t IBatchCompiler;
    extern uintptr_t ICuller;
    namespace ICullerBase { /* Self already defined */ }
    struct ICullingDataConsumer;
    namespace IEndOfBatchCallback { struct Self { uint8_t opaque[256]; }; }
    struct ILODSelector;
    namespace IMeshSceneNode { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
    namespace IRenderable { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A... a) { g4_recovered_call<void, 1>(&g4r_f1bff0, a...); } }
    namespace ISceneNode { /* Self already defined */ }
    namespace ISceneNodeAnimator { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A... a) { g4_recovered_call<void, 2>(&g4r_ea8f20, a...); } }
    extern uintptr_t ISceneUserDataSerializer;
    namespace ISegmentCompileCallback { struct Self { uint8_t opaque[256]; }; }
    namespace IShadowVolumeSceneNode { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    extern uintptr_t ISplitSegmentChoiceCallback;
    namespace IStartOfBatchCallback { struct Self { uint8_t opaque[256]; }; }
    extern uintptr_t Range;
    struct SAddChildTask;
    namespace SAnimateAndUpdateAbsolutePositionTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    extern uintptr_t SBatchMeshSegmentInternal;
    extern uintptr_t SBatchMetaInfo;
    extern uintptr_t SCompileInfo;
    namespace SGetSceneNodeFromIDTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace SGetSceneNodeFromNameTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace SGetSceneNodeFromScopeIDTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace SGetSceneNodeFromTypeTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace SGetSceneNodeFromUIDTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace SGetSceneNodesFromIDTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace SGetSceneNodesFromNameTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace SGetSceneNodesFromScopeIDTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace SGetSceneNodesFromTypeTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace SGetSceneNodesFromUIDTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace SGetShadowCasterTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    struct SIKJoint;
    extern uintptr_t SJoint;
    extern uintptr_t SLodSegmentInfo;
    namespace SLogTreeTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    extern uintptr_t SMaterialInfo;
    extern uintptr_t SOffsetSize;
    struct SParameterAtlasInfo;
    struct SRemoveNodeTask;
    extern uintptr_t SRenderTree;
    struct SSegmentConstructInfo;
    namespace SSetAsAnimatedTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace SSetAsShadowCasterTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    extern uintptr_t STriggeredEvent;
    namespace SUpdateAbsolutePositionTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    namespace SUpdateTimeTraversal { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
  } // namespace scene
} // namespace glitch
namespace toglitch {
  namespace scene {
    namespace SDrawCompiler {
      namespace op_boost_intrusive_ptr_15d7a9 {
        namespace scene {
          namespace SDrawCompiler {
            namespace postProcess_void_int_non_virtual_thunk_toglitch {
              namespace scene {
                namespace SDrawCompiler {
                  namespace getBatchDriver_void_int_non_virtual_thunk_to_ZN6glitch5scene13CPVSEvaluatorD1Evglitch {
                    namespace scene {
                      namespace ISceneNodeAnimator {
                        namespace ISceneNodeAnimator_void_virtual_thunk_toglitch {
                          namespace scene {
                            namespace ISceneNodeAnimator {
                              namespace ISceneNodeAnimator_void_non_virtual_thunk_toglitch {
                                namespace scene {
                                  namespace ISceneNodeAnimator {
                                    namespace ISceneNodeAnimator_void_virtual_thunk_toglitch {
                                      namespace scene {
                                        namespace ISceneNodeAnimator {
                                          namespace ISceneNodeAnimator_void_non_virtual_thunk_to_ZN6glitch5scene22CSceneCollisionManagerD1Ev_ZN6glitch5scene11CMeshBufferD1Ev_ZN6glitch5scene14CMeshCollisionC1ERKN5boost13intrusive_ptrIKNS0_5IMeshEEEPKNS0_10ISceneNodeE_ZN6glitch5scene14CMeshCollisionC1EPKNS0_10ISceneNodeE_ZN6glitch5scene22CSceneCollisionManagerC1EPNS0_13CSceneManagerERKN5boost13intrusive_ptrINS_5video12IVideoDriverEEE_ZN6glitch5scene11SIKAxisInfoC1Ev_ZN6glitch5scene8SIKJointC1Ev_ZN6glitch5scene10CIKContextC1ERKN5boost13intrusive_ptrINS0_10ISceneNodeEEE_ZN6glitch5scene15SJacobianMatrixC1Eiii_ZN6glitch5scene15SJacobianMatrixD1Ev_ZN6glitch5scene11CJacobianIKC1Ev_ZN6glitch5scene11CJacobianIKD1Evglitch {
                                            namespace scene {
                                              namespace CSceneNodeAnimatorIK {
                                                namespace CSceneNodeAnimatorIK_void_virtual_thunk_toglitch {
                                                  namespace scene {
                                                    namespace CSceneNodeAnimatorIK {
                                                      namespace CSceneNodeAnimatorIK_void_non_virtual_thunk_toglitch {
                                                        namespace scene {
                                                          namespace CSceneNodeAnimatorIK {
                                                            namespace CSceneNodeAnimatorIK_void_virtual_thunk_toglitch {
                                                              namespace scene {
                                                                namespace CSceneNodeAnimatorIK {
                                                                  namespace CSceneNodeAnimatorIK_void_non_virtual_thunk_to_ZN6glitch5scene21IShadowReceiverTargetC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEf_ZN6glitch5scene35CShadowReceiverTargetCubeProjectionC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEjjfPNS0_13CSceneManagerEPNS4_12IVideoDriverE_ZN6glitch5scene34CShadowReceiverTargetCubeShadowMapC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEjjfPNS0_13CSceneManagerEPNS4_12IVideoDriverE_ZN6glitch5scene17CAppendMeshBufferC2EjjPNS_5video12IVideoDriverENS2_14E_BUFFER_USAGEEjNS2_12E_INDEX_TYPEE_ZN6glitch5scene18CDefaultAtlasRulesC1Eb_ZN6glitch5scene19SParameterAtlasInfoC1Ev_ZN6glitch5scene24CTextureAtlasCompilePassC1EPNS_5video12IVideoDriverEPKNS0_11IAtlasRulesENS_4core11dimension2dIiEE_ZN6glitch5scene5CMeshC2Ev_ZN6glitch5scene11CMeshBufferC2EPNS_5video12IVideoDriverERNS_7collada5SMeshEjRKNS5_13SBufferConfigESA_j_ZN6glitch5scene17CMeshConnectivityC1ERKN5boost13intrusive_ptrIKNS0_11CMeshBufferEEE_ZN6glitch5scene17CMeshConnectivityD1Ev_ZN6glitch5scene11ICullerBaseC1Ev_ZN6glitch5scene23CCachedSceneGraphCullerC1Ev_ZN6glitch5scene27CProjectionBasedLODSelectorC2Ev_ZN6glitch5scene23CRangedBasedLODSelectorC2Ev_ZN6glitch5scene12CPVSDatabaseC1ERN5boost10scoped_ptrINS0_6detail8SPVSInfoEEERNS3_INS4_8SPVSDataEEEi_ZN6glitch5scene14CGroupDatabaseC1ERN5boost10scoped_ptrINS0_6detail10SGroupInfoEEERNS3_INS4_10SGroupDataEEEi_ZN6glitch5scene14CGroupDatabaseD1Ev_ZN6glitch5scene12CPVSDatabaseD1Ev_ZN6glitch5scene29CCascadedShadowReceiverTargetC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEjfPNS0_13CSceneManagerEPNS4_12IVideoDriverE_ZN6glitch5scene9SBoneNodeC1Ev_ZN6glitch5scene25CLiSPShadowReceiverTargetC2EPNS0_13CSceneManagerEPNS_5video12IVideoDriverE_ZN6glitch5scene21IShadowReceiverTargetD1Ev_ZN6glitch5scene25CLiSPShadowReceiverTargetD1Ev_ZN6glitch5scene29CCascadedShadowReceiverTargetD1Ev_ZN6glitch5scene5CMeshD1Ev_ZN6glitch5scene23CRangedBasedLODSelectorC2EPKfS3_j_ZN6glitch5scene27CProjectionBasedLODSelectorC2EPKfS3_j_ZN6glitch5scene27CProjectionBasedLODSelectorC2ERKSt6vectorIfNS_4core10SAllocatorIfLNS_6memory13E_MEMORY_HINTE0EEEESA_ZN6glitch5scene23CRangedBasedLODSelectorC2ERKSt6vectorIfNS_4core10SAllocatorIfLNS_6memory13E_MEMORY_HINTE0EEEESA_ZN6glitch5scene19CPVSDatabaseManagerC2EPNS_2io11IFileSystemE_ZN6glitch5scene9CIKSolverC2ERKSsNS0_16E_IK_SOLVER_TYPEE_ZN6glitch5scene12CGroupSorterD1Ev_ZN6glitch5scene13CPVSEvaluatorC1ERKNS0_6detail8SPVSDataE_ZN6glitch5scene12CGroupSorterC1ERKNS0_6detail10SGroupDataE_ZN6glitch5scene19CPVSDatabaseManagerD2Ev_ZN6glitch5scene5IMeshD1Ev_ZN6glitch5scene20ICullingDataConsumerD1Ev_ZN6glitch5scene22ISceneCollisionManagerD1Ev_ZN6glitch5scene23ISegmentCompileCallbackD1Ev_ZN6glitch5scene19IEndOfBatchCallbackD1Ev_ZN6glitch5scene21IStartOfBatchCallbackD1Ev_ZN6glitch5scene20IDrawCompilationPassD1Evglitch {
                                                                    namespace scene {
                                                                      namespace IBatchCompiler {
                                                                        namespace IBatchCompiler_void_non_virtual_thunk_toglitch {
                                                                          namespace scene {
                                                                            namespace IBatchCompiler {
                                                                              namespace IBatchCompiler_void_non_virtual_thunk_to_ZN6glitch5scene14IBatchCompilerD1Ev_ZN6glitch5scene11ICullerBaseD1Ev_ZN6glitch5scene12ILODSelectorD1Ev_ZN6glitch5scene33SSceneGraphCullingTraversalTraitsINS0_14SCameraContext7STraitsEE8SProcessINS0_17SSceneGraphCullerES2_ED1Ev_ZN6glitch5scene33SSceneGraphCullingTraversalTraitsINS0_14SCameraContext7STraitsEE8SProcessINS0_7SCullerIS4_NS0_21STrivialCullingOutputINS0_14SFlattenCullerEEEEES2_ED1Ev_ZN6glitch5scene33SSceneGraphCullingTraversalTraitsINS0_14SCameraContext7STraitsEE8SProcessINS0_7SCullerINS0_30SFlattenCullingTraversalTraitsIS4_EENS0_21STrivialCullingOutputINS0_20SSceneNodeRegistererINS0_10ISceneNode14SSceneNodeList13iterator_baseIN5boost9intrusive13list_iteratorINSF_8bhtraitsISB_NSF_16list_node_traitsIPvEELNSF_14link_mode_typeE1ESB_Lj1EEELb0EEESB_EEEEEEEES2_ED1Ev_ZN6glitch5scene19CSceneGraphCullerBWD1Ev_ZN6glitch5scene18CDefaultAtlasRulesD1Ev_ZN6glitch5scene31CSceneGraphTraversalBasedCullerINS0_14SFlattenCullerENS0_14SCameraContextEED1Evglitch {
                                                                                namespace scene {
                                                                                  namespace IBatchCompiler {
                                                                                    namespace IBatchCompiler_void_non_virtual_thunk_toglitch {
                                                                                      namespace scene {
                                                                                        namespace IBatchCompiler {
                                                                                          namespace IBatchCompiler_void_non_virtual_thunk_to_ZN6glitch5scene9CIKSolverD1Ev_ZN6glitch5scene23CCachedSceneGraphCullerD1Ev_ZN6glitch5scene10CIKContextD1Ev_ZN6glitch5scene18STextureAtlasArrayC1ERKS1_ZN6glitch5scene24CTextureAtlasCompilePass20SArrayChoiceTreeItemD1Ev_ZN6glitch5scene24CTextureAtlasCompilePass21SFactorChoiceTreeItemD1Ev_ZN6glitch5scene27CProjectionBasedLODSelectorD1Ev_ZN6glitch5scene23CRangedBasedLODSelectorD1Ev_ZN6glitch5scene35CShadowReceiverTargetCubeProjectionD1Ev_ZN6glitch5scene34CShadowReceiverTargetCubeShadowMapD1Ev_ZN6glitch5scene18STextureAtlasArrayD1Evglitch {
                                                                                            namespace scene {
                                                                                              namespace SDrawCompiler {
                                                                                                namespace SDrawCompiler_void_virtual_thunk_toglitch {
                                                                                                  namespace scene {
                                                                                                    namespace SDrawCompiler {
                                                                                                      namespace SDrawCompiler_void_non_virtual_thunk_toglitch {
                                                                                                        namespace scene {
                                                                                                          namespace SDrawCompiler {
                                                                                                            namespace SDrawCompiler_void_non_virtual_thunk_toglitch {
                                                                                                              namespace scene {
                                                                                                                namespace SDrawCompiler {
                                                                                                                  namespace SDrawCompiler_void_non_virtual_thunk_toglitch {
                                                                                                                    namespace scene {
                                                                                                                      namespace SDrawCompiler {
                                                                                                                        namespace SDrawCompiler_void_virtual_thunk_toglitch {
                                                                                                                          namespace scene {
                                                                                                                            namespace SDrawCompiler {
                                                                                                                              namespace SDrawCompiler_void_non_virtual_thunk_toglitch {
                                                                                                                                namespace scene {
                                                                                                                                  namespace SDrawCompiler {
                                                                                                                                    namespace SDrawCompiler_void_non_virtual_thunk_toglitch {
                                                                                                                                      namespace scene {
                                                                                                                                        namespace SDrawCompiler {
                                                                                                                                          namespace SDrawCompiler_void_non_virtual_thunk_to_ZN6glitch5scene8SIKJointC1ERKS1_ZN6glitch5scene19SParameterAtlasInfoC1ERKS1_ZN6glitch5scene24CTextureAtlasCompilePassD1Ev_void_glitch {
                                                                                                                                            namespace scene {
                                                                                                                                              namespace CTextureAtlasCompilePass {
                                                                                                                                                void thunk_Destroy(glitch::scene::CTextureAtlasCompilePass::Self *self);
                                                                                                                                              } // namespace CTextureAtlasCompilePass
                                                                                                                                            } // namespace scene
                                                                                                                                          } // namespace SDrawCompiler_void_non_virtual_thunk_to_ZN6glitch5scene8SIKJointC1ERKS1_ZN6glitch5scene19SParameterAtlasInfoC1ERKS1_ZN6glitch5scene24CTextureAtlasCompilePassD1Ev_void_glitch
                                                                                                                                        } // namespace SDrawCompiler
                                                                                                                                      } // namespace scene
                                                                                                                                    } // namespace SDrawCompiler_void_non_virtual_thunk_toglitch
                                                                                                                                  } // namespace SDrawCompiler
                                                                                                                                } // namespace scene
                                                                                                                              } // namespace SDrawCompiler_void_non_virtual_thunk_toglitch
                                                                                                                            } // namespace SDrawCompiler
                                                                                                                          } // namespace scene
                                                                                                                        } // namespace SDrawCompiler_void_virtual_thunk_toglitch
                                                                                                                      } // namespace SDrawCompiler
                                                                                                                    } // namespace scene
                                                                                                                  } // namespace SDrawCompiler_void_non_virtual_thunk_toglitch
                                                                                                                } // namespace SDrawCompiler
                                                                                                              } // namespace scene
                                                                                                            } // namespace SDrawCompiler_void_non_virtual_thunk_toglitch
                                                                                                          } // namespace SDrawCompiler
                                                                                                        } // namespace scene
                                                                                                      } // namespace SDrawCompiler_void_non_virtual_thunk_toglitch
                                                                                                    } // namespace SDrawCompiler
                                                                                                  } // namespace scene
                                                                                                } // namespace SDrawCompiler_void_virtual_thunk_toglitch
                                                                                              } // namespace SDrawCompiler
                                                                                            } // namespace scene
                                                                                          } // namespace IBatchCompiler_void_non_virtual_thunk_to_ZN6glitch5scene9CIKSolverD1Ev_ZN6glitch5scene23CCachedSceneGraphCullerD1Ev_ZN6glitch5scene10CIKContextD1Ev_ZN6glitch5scene18STextureAtlasArrayC1ERKS1_ZN6glitch5scene24CTextureAtlasCompilePass20SArrayChoiceTreeItemD1Ev_ZN6glitch5scene24CTextureAtlasCompilePass21SFactorChoiceTreeItemD1Ev_ZN6glitch5scene27CProjectionBasedLODSelectorD1Ev_ZN6glitch5scene23CRangedBasedLODSelectorD1Ev_ZN6glitch5scene35CShadowReceiverTargetCubeProjectionD1Ev_ZN6glitch5scene34CShadowReceiverTargetCubeShadowMapD1Ev_ZN6glitch5scene18STextureAtlasArrayD1Evglitch
                                                                                        } // namespace IBatchCompiler
                                                                                      } // namespace scene
                                                                                    } // namespace IBatchCompiler_void_non_virtual_thunk_toglitch
                                                                                  } // namespace IBatchCompiler
                                                                                } // namespace scene
                                                                              } // namespace IBatchCompiler_void_non_virtual_thunk_to_ZN6glitch5scene14IBatchCompilerD1Ev_ZN6glitch5scene11ICullerBaseD1Ev_ZN6glitch5scene12ILODSelectorD1Ev_ZN6glitch5scene33SSceneGraphCullingTraversalTraitsINS0_14SCameraContext7STraitsEE8SProcessINS0_17SSceneGraphCullerES2_ED1Ev_ZN6glitch5scene33SSceneGraphCullingTraversalTraitsINS0_14SCameraContext7STraitsEE8SProcessINS0_7SCullerIS4_NS0_21STrivialCullingOutputINS0_14SFlattenCullerEEEEES2_ED1Ev_ZN6glitch5scene33SSceneGraphCullingTraversalTraitsINS0_14SCameraContext7STraitsEE8SProcessINS0_7SCullerINS0_30SFlattenCullingTraversalTraitsIS4_EENS0_21STrivialCullingOutputINS0_20SSceneNodeRegistererINS0_10ISceneNode14SSceneNodeList13iterator_baseIN5boost9intrusive13list_iteratorINSF_8bhtraitsISB_NSF_16list_node_traitsIPvEELNSF_14link_mode_typeE1ESB_Lj1EEELb0EEESB_EEEEEEEES2_ED1Ev_ZN6glitch5scene19CSceneGraphCullerBWD1Ev_ZN6glitch5scene18CDefaultAtlasRulesD1Ev_ZN6glitch5scene31CSceneGraphTraversalBasedCullerINS0_14SFlattenCullerENS0_14SCameraContextEED1Evglitch
                                                                            } // namespace IBatchCompiler
                                                                          } // namespace scene
                                                                        } // namespace IBatchCompiler_void_non_virtual_thunk_toglitch
                                                                      } // namespace IBatchCompiler
                                                                    } // namespace scene
                                                                  } // namespace CSceneNodeAnimatorIK_void_non_virtual_thunk_to_ZN6glitch5scene21IShadowReceiverTargetC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEf_ZN6glitch5scene35CShadowReceiverTargetCubeProjectionC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEjjfPNS0_13CSceneManagerEPNS4_12IVideoDriverE_ZN6glitch5scene34CShadowReceiverTargetCubeShadowMapC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEjjfPNS0_13CSceneManagerEPNS4_12IVideoDriverE_ZN6glitch5scene17CAppendMeshBufferC2EjjPNS_5video12IVideoDriverENS2_14E_BUFFER_USAGEEjNS2_12E_INDEX_TYPEE_ZN6glitch5scene18CDefaultAtlasRulesC1Eb_ZN6glitch5scene19SParameterAtlasInfoC1Ev_ZN6glitch5scene24CTextureAtlasCompilePassC1EPNS_5video12IVideoDriverEPKNS0_11IAtlasRulesENS_4core11dimension2dIiEE_ZN6glitch5scene5CMeshC2Ev_ZN6glitch5scene11CMeshBufferC2EPNS_5video12IVideoDriverERNS_7collada5SMeshEjRKNS5_13SBufferConfigESA_j_ZN6glitch5scene17CMeshConnectivityC1ERKN5boost13intrusive_ptrIKNS0_11CMeshBufferEEE_ZN6glitch5scene17CMeshConnectivityD1Ev_ZN6glitch5scene11ICullerBaseC1Ev_ZN6glitch5scene23CCachedSceneGraphCullerC1Ev_ZN6glitch5scene27CProjectionBasedLODSelectorC2Ev_ZN6glitch5scene23CRangedBasedLODSelectorC2Ev_ZN6glitch5scene12CPVSDatabaseC1ERN5boost10scoped_ptrINS0_6detail8SPVSInfoEEERNS3_INS4_8SPVSDataEEEi_ZN6glitch5scene14CGroupDatabaseC1ERN5boost10scoped_ptrINS0_6detail10SGroupInfoEEERNS3_INS4_10SGroupDataEEEi_ZN6glitch5scene14CGroupDatabaseD1Ev_ZN6glitch5scene12CPVSDatabaseD1Ev_ZN6glitch5scene29CCascadedShadowReceiverTargetC1ERKN5boost13intrusive_ptrINS_5video6CLightEEEjfPNS0_13CSceneManagerEPNS4_12IVideoDriverE_ZN6glitch5scene9SBoneNodeC1Ev_ZN6glitch5scene25CLiSPShadowReceiverTargetC2EPNS0_13CSceneManagerEPNS_5video12IVideoDriverE_ZN6glitch5scene21IShadowReceiverTargetD1Ev_ZN6glitch5scene25CLiSPShadowReceiverTargetD1Ev_ZN6glitch5scene29CCascadedShadowReceiverTargetD1Ev_ZN6glitch5scene5CMeshD1Ev_ZN6glitch5scene23CRangedBasedLODSelectorC2EPKfS3_j_ZN6glitch5scene27CProjectionBasedLODSelectorC2EPKfS3_j_ZN6glitch5scene27CProjectionBasedLODSelectorC2ERKSt6vectorIfNS_4core10SAllocatorIfLNS_6memory13E_MEMORY_HINTE0EEEESA_ZN6glitch5scene23CRangedBasedLODSelectorC2ERKSt6vectorIfNS_4core10SAllocatorIfLNS_6memory13E_MEMORY_HINTE0EEEESA_ZN6glitch5scene19CPVSDatabaseManagerC2EPNS_2io11IFileSystemE_ZN6glitch5scene9CIKSolverC2ERKSsNS0_16E_IK_SOLVER_TYPEE_ZN6glitch5scene12CGroupSorterD1Ev_ZN6glitch5scene13CPVSEvaluatorC1ERKNS0_6detail8SPVSDataE_ZN6glitch5scene12CGroupSorterC1ERKNS0_6detail10SGroupDataE_ZN6glitch5scene19CPVSDatabaseManagerD2Ev_ZN6glitch5scene5IMeshD1Ev_ZN6glitch5scene20ICullingDataConsumerD1Ev_ZN6glitch5scene22ISceneCollisionManagerD1Ev_ZN6glitch5scene23ISegmentCompileCallbackD1Ev_ZN6glitch5scene19IEndOfBatchCallbackD1Ev_ZN6glitch5scene21IStartOfBatchCallbackD1Ev_ZN6glitch5scene20IDrawCompilationPassD1Evglitch
                                                                } // namespace CSceneNodeAnimatorIK
                                                              } // namespace scene
                                                            } // namespace CSceneNodeAnimatorIK_void_virtual_thunk_toglitch
                                                          } // namespace CSceneNodeAnimatorIK
                                                        } // namespace scene
                                                      } // namespace CSceneNodeAnimatorIK_void_non_virtual_thunk_toglitch
                                                    } // namespace CSceneNodeAnimatorIK
                                                  } // namespace scene
                                                } // namespace CSceneNodeAnimatorIK_void_virtual_thunk_toglitch
                                              } // namespace CSceneNodeAnimatorIK
                                            } // namespace scene
                                          } // namespace ISceneNodeAnimator_void_non_virtual_thunk_to_ZN6glitch5scene22CSceneCollisionManagerD1Ev_ZN6glitch5scene11CMeshBufferD1Ev_ZN6glitch5scene14CMeshCollisionC1ERKN5boost13intrusive_ptrIKNS0_5IMeshEEEPKNS0_10ISceneNodeE_ZN6glitch5scene14CMeshCollisionC1EPKNS0_10ISceneNodeE_ZN6glitch5scene22CSceneCollisionManagerC1EPNS0_13CSceneManagerERKN5boost13intrusive_ptrINS_5video12IVideoDriverEEE_ZN6glitch5scene11SIKAxisInfoC1Ev_ZN6glitch5scene8SIKJointC1Ev_ZN6glitch5scene10CIKContextC1ERKN5boost13intrusive_ptrINS0_10ISceneNodeEEE_ZN6glitch5scene15SJacobianMatrixC1Eiii_ZN6glitch5scene15SJacobianMatrixD1Ev_ZN6glitch5scene11CJacobianIKC1Ev_ZN6glitch5scene11CJacobianIKD1Evglitch
                                        } // namespace ISceneNodeAnimator
                                      } // namespace scene
                                    } // namespace ISceneNodeAnimator_void_virtual_thunk_toglitch
                                  } // namespace ISceneNodeAnimator
                                } // namespace scene
                              } // namespace ISceneNodeAnimator_void_non_virtual_thunk_toglitch
                            } // namespace ISceneNodeAnimator
                          } // namespace scene
                        } // namespace ISceneNodeAnimator_void_virtual_thunk_toglitch
                      } // namespace ISceneNodeAnimator
                    } // namespace scene
                  } // namespace getBatchDriver_void_int_non_virtual_thunk_to_ZN6glitch5scene13CPVSEvaluatorD1Evglitch
                } // namespace SDrawCompiler
              } // namespace scene
            } // namespace postProcess_void_int_non_virtual_thunk_toglitch
          } // namespace SDrawCompiler
        } // namespace scene
      } // namespace op_boost_intrusive_ptr_15d7a9
    } // namespace SDrawCompiler
    extern uintptr_t CBillboardSceneNode;
    extern uintptr_t CCameraSceneNode;
    extern uintptr_t CCameraTargetTrackerSceneNode;
    extern uintptr_t CLODSceneNode;
    extern uintptr_t CLightSceneNode;
    extern uintptr_t CMeshSceneNode;
    extern uintptr_t CSceneManagerRootNode;
    extern uintptr_t CSceneNodeAnimatorIK;
    extern uintptr_t CShadowProjectionSceneNode;
    extern uintptr_t CShadowVolumeSceneNode;
    extern uintptr_t CShadowVolumeStaticSceneNode;
    extern uintptr_t CSkyBoxSceneNode;
    extern uintptr_t CSkyCubeSceneNode;
    extern uintptr_t CStreamingSceneNode;
    extern uintptr_t CTerrainSceneNode;
    extern uintptr_t IBatchCompiler;
    extern uintptr_t ICameraSceneNode;
    namespace ISceneNodeAnimator { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    extern uintptr_t ITimeController;
    extern uintptr_t ITimelineController;
  } // namespace scene
} // namespace toglitch
int sub_96C220(glitch::scene::ISceneNode::Self *a1);
int sub_96C230(glitch::scene::ISceneNode::Self *a1);
int sub_96C4C0(glitch::scene::ISceneNode::Self *a1);
int sub_96C4D0(glitch::scene::ISceneNode::Self *a1);
void sub_96C4E0(glitch::scene::ISceneNode::Self *a1);
int sub_974D70(int a1, glitch::scene::ISceneNode::Self *a2);
uint32_t * sub_976070(int a1, int a2, glitch::scene::ISceneNode::Self **a3, glitch::scene::ISceneNode::Self *a4);
void sub_97DDC0(glitch::scene::ISceneNode::Self *a1, int *a2);
glitch::scene::ISceneNode::Self * sub_988200(int a1);
glitch::scene::ISceneNode::Self * sub_993010(int a1, glitch::scene::ISceneNode::Self **a2, glitch::scene::ISceneNode::Self **a3);
glitch::scene::ISceneNode::Self * sub_993170(uint32_t *a1, glitch::scene::ISceneNode::Self *a2, char a3, char a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, glitch::scene::ISceneNode::Self *a13, float a14, float a15, float a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, float a24, float a25, float a26, float a27, float a28, float a29, float a30, float a31, float a32, float a33, float a34, float a35, float a36, float a37, float a38, float a39, float a40, float a41, float a42, float a43, float a44, float a45, float a46, float a47, float a48, float a49, float a50, float a51, float a52, float a53, float a54, float a55, float a56, float a57, float a58, float a59, float a60, float a61, float a62, float a63, float a64);
int sub_994340(int **a1, glitch::scene::ISceneNode::Self **a2);
glitch::scene::ISceneNode::Self * sub_998DC0(int a1);
void sub_9CD080(int a1, glitch::scene::ISceneNode::Self *a2);
glitch::scene::ISceneNode::Self * sub_8DD290(int a1, uint8_t a2);
int sub_8FBD90(int a1, float a2, glitch::scene::ISceneNode::Self *a3, glitch::scene::ISceneNode::Self *a4);
uint32_t * sub_905760(glitch::scene::ISceneNode::Self *a1, glitch::video::CVertexStreams::Self *a2);
uint32_t * sub_905A40(glitch::scene::ISceneNode::Self *a1, uint32_t *a2, int a3);
glitch::scene::ISceneNode::Self * sub_C184B0(float a1, float a2, float a3, __m128 a4, float a5, int32_t a6, float a7, float a8, float a9, float a10, float a11, float a12, float a13, float a14, float a15, int a16, float a17, float a18, float a19, int a20, float a21, float a22, float a23, int a24, float a25, float a26, float a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, float a41, float a42, float a43, int a44, float a45, float a46, float a47, int a48, float a49, float a50, float a51, int a52, float a53, float a54, float a55, int a56, float a57, float a58, float a59, int a60);
int sub_6FABE0(int a1, glitch::scene::ISceneNode::Self **a2);
int sub_85BD00(glitch::scene::CEmptySceneNode::Self *a1, void *a2);
int sub_874970(glitch::scene::ISceneNode::Self *a1);
int sub_874980(glitch::scene::ISceneNode::Self *a1);
void sub_874A30(glitch::scene::ISceneNode::Self *a1, int *a2);
int sub_875D80(glitch::scene::ISceneNode::Self *a1);
int sub_875D90(glitch::scene::ISceneNode::Self *a1);
void sub_875DA0(glitch::scene::ISceneNode::Self *a1);
uint32_t * sub_87A2D0(uint32_t *a1, glitch::scene::ISceneNode::Self *a2);
int sub_87D3C0(glitch::scene::CSceneManager::Self *a1);
int sub_87D3D0(glitch::scene::CSceneManager::Self *a1);
int sub_87D6E0(glitch::scene::CSceneManager::Self *a1);
int sub_87D6F0(glitch::scene::CSceneManager::Self *a1);
void sub_87D700(glitch::scene::CSceneManager::Self *a1);
void sub_87D740(glitch::scene::CSceneManager::Self *a1, int *a2);
int sub_87FE10(glitch::scene::ISceneNode::Self *a1);
int sub_87FE20(glitch::scene::ISceneNode::Self *a1);
int sub_8801C0(glitch::scene::ISceneNode::Self *a1);
int sub_8801D0(glitch::scene::ISceneNode::Self *a1);
void sub_8801E0(glitch::scene::ISceneNode::Self *a1);
void sub_880220(glitch::scene::ISceneNode::Self *a1, int *a2);
int sub_8A48F0(glitch::scene::CEmptySceneNode::Self *a1, int a2, char *s);
int sub_8A49C0(glitch::scene::CEmptySceneNode::Self *a1, int *a2, int a3, char *s);
int sub_8AED80(glitch::scene::ISceneNode::Self *a1);
int sub_8AED90(glitch::scene::ISceneNode::Self *a1);
int sub_8AFFA0(glitch::scene::ISceneNode::Self *a1);
int sub_8AFFB0(glitch::scene::ISceneNode::Self *a1);
int sub_8B0070(glitch::scene::ISceneNode::Self *a1);
int sub_8B0080(glitch::scene::ISceneNode::Self *a1);
void sub_8B0090(glitch::scene::ISceneNode::Self *a1);
int sub_8B0130(glitch::scene::ISceneNode::Self *a1);
int sub_8B0140(glitch::scene::ISceneNode::Self *a1);
void sub_8B0150(glitch::scene::ISceneNode::Self *a1);
int sub_8B2420(glitch::scene::CSceneManager::Self *a1);
int sub_8B2430(glitch::scene::CSceneManager::Self *a1);
int sub_8B2510(glitch::scene::CSceneManager::Self *a1);
int sub_8B2520(glitch::scene::CSceneManager::Self *a1);
void sub_8B2530(glitch::scene::CSceneManager::Self *a1);
int sub_8B2980(glitch::scene::ISceneNode::Self *a1);
int sub_8B2990(glitch::scene::ISceneNode::Self *a1);
int sub_8B2AA0(glitch::scene::ISceneNode::Self *a1);
int sub_8B2AB0(glitch::scene::ISceneNode::Self *a1);
int sub_8B2C80(glitch::scene::ISceneNode::Self *a1);
int sub_8B2C90(glitch::scene::ISceneNode::Self *a1);
void sub_8B2CA0(glitch::scene::ISceneNode::Self *a1);
int sub_8B2CE0(glitch::scene::ISceneNode::Self *a1);
int sub_8B2CF0(glitch::scene::ISceneNode::Self *a1);
int sub_8B2EF0(glitch::scene::ISceneNode::Self *a1);
int sub_8B2F00(glitch::scene::ISceneNode::Self *a1);
void sub_8B2F10(glitch::scene::ISceneNode::Self *a1);
int sub_8B3170(glitch::scene::ISceneNode::Self *a1);
int sub_8B3180(glitch::scene::ISceneNode::Self *a1);
void sub_8B3190(glitch::scene::ISceneNode::Self *a1);
void sub_8C3D90(glitch::scene::ICullerBase::Self *a1, uint32_t *a2, int *a3);
glitch::scene::ISceneNode::Self * sub_627840(glitch::scene::ISceneNode::Self *a1);
char * sub_628430(glitch::scene::ISceneNode::Self *a1);
int sub_62A2A0(glitch::scene::ISceneNode::Self *a1, char a2, int i, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, char a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40);
int sub_5E83F0(glitch::scene::ISceneNode::Self *a1);
int sub_5E8400(glitch::scene::ISceneNode::Self *a1);
int sub_5E9550(glitch::scene::ISceneNode::Self *a1);
int sub_5E9560(glitch::scene::ISceneNode::Self *a1);
void sub_5E9570(glitch::scene::ISceneNode::Self *a1);
int sub_5EBBA0(glitch::scene::ISceneNode::Self *a1);
int sub_5EBBB0(glitch::scene::ISceneNode::Self *a1);
int sub_5EBDB0(glitch::scene::ISceneNode::Self *a1);
int sub_5EBDC0(glitch::scene::ISceneNode::Self *a1);
void sub_5EBDD0(glitch::scene::ISceneNode::Self *a1);
void sub_4DE6B0(glitch::scene::CMeshBuffer *a1);
void sub_4DE8A0(glitch::scene::CMeshBuffer *a1);
int sub_CEA650(int a1, boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<unsigned int const, std::pair<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, unsigned int>>>, unsigned int, std::pair<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, unsigned int>, boost::hash<unsigned int>, std::equal_to<unsigned int>>> *a2, unsigned int *a3, uint32_t **a4);
void sub_EF02F0(int a1, int a2, int a3, const glitch::scene::STextureAtlasArray::Self *a4);
void sub_EF0560(int a1, int a2, int a3, const glitch::scene::STextureAtlasArray::Self *a4);
void sub_EF08B0(const glitch::scene::STextureAtlasArray::Self **a1, const glitch::scene::STextureAtlasArray::Self *a2, unsigned int a3, const glitch::scene::STextureAtlasArray::Self *a4);
int (**sub_8721F0(glitch::IObject::Self *a1, int a2, int a3))(glitch::scene::CSceneManager::Self *);
namespace glitch {
  namespace scene {
    namespace ICameraSceneNode {
      void (**ICameraSceneNode(glitch::IObject::Self *a1, int a2, float *a3, float *a4, float *a5))(::glitch::scene::ICameraSceneNode::Self *);
      void (**ICameraSceneNode(glitch::IObject::Self *a1, int *a2, int a3, float *a4, float *a5, float *a6))(::glitch::scene::ICameraSceneNode::Self *);
    } // namespace ICameraSceneNode
  } // namespace scene
} // namespace glitch
namespace g4_std {
  glitch::scene::STextureAtlasArray::Self ** remove_if_gnu_cxx_normal_iterator_cb5a89(glitch::scene::STextureAtlasArray::Self **a1, glitch::scene::STextureAtlasArray::Self *a2, char *a3);
  void insertion_sort_gnu_cxx_normal_iterator_edbca1(glitch::scene::STextureAtlasArray::Self *a1, glitch::scene::STextureAtlasArray::Self *a2);
  void insertion_sort_gnu_cxx_normal_iterator_892901(glitch::scene::STextureAtlasArray::Self *a1, glitch::scene::STextureAtlasArray::Self *a2);
  void introsort_loop_gnu_cxx_normal_iterator_bd415a(glitch::scene::STextureAtlasArray::Self *a1, glitch::scene::STextureAtlasArray::Self *a2, int a3);
  void introsort_loop_gnu_cxx_normal_iterator_8c9132(glitch::scene::STextureAtlasArray::Self *a1, glitch::scene::STextureAtlasArray::Self *a2, int a3);
  boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> * copy_backward_intrusive_ptr_scene_CSce_ba6c2b(boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *a1, boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *a2, boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *a3);
} // namespace g4_std
namespace g4_std { namespace vector_intrusive_ptr_scene_ISce_5cc57c {
  void Destroy(std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (glitch::memory::E_MEMORY_HINT)0>> *self);
  uint32_t * M_insert_aux(int *a1, uint32_t **a2, uint32_t **a3);
} }
namespace g4_std { namespace vector_scene_SAtlasArray_SAlloc_c91253 {
  void M_insert_aux(int a1, std::vector<glitch::scene::SAtlasArray::SItem> *a2, const glitch::scene::SAtlasArray::Self *a3);
} }
namespace g4_std { namespace vector_scene_SAtlasArray_SItem_a60e17 {
  int M_fill_insert(int *a1, int *a2, unsigned int a3, uint32_t *a4);
  std::vector<glitch::scene::SAtlasArray::SItem> * opAssign(std::vector<glitch::scene::SAtlasArray::SItem> *self, const std::vector<glitch::scene::SAtlasArray::SItem> *a2);
} }
namespace g4_std { namespace vector_scene_SDrawInfo_SAllocat_ddd42a {
  void Destroy(std::vector<glitch::scene::SDrawInfo::Self, glitch::core::SAllocator<glitch::scene::SDrawInfo::Self, (glitch::memory::E_MEMORY_HINT)0>> *self);
} }
namespace glitch { namespace scene { namespace CBillboardSceneNode {
  int setSize(int a1, float *a2);
  int getMaterialCount();
  int getType();
  int setAutomaticCulling(int a1, int a2, int a3);
  int serializeAttributes(uint32_t *a1, int *a2, uint32_t *a3);
} } }
namespace glitch { namespace scene { namespace CCameraSceneNode {
  int getType();
  int OnEvent(int a1, int a2);
  int serializeAttributes(glitch::scene::ISceneNode::Self *a1, int *a2, uint32_t *a3);
} } }
namespace glitch { namespace scene { namespace CCameraTargetTrackerSceneNode {
  int getType();
} } }
namespace glitch { namespace scene { namespace CEmptySceneNode {
  int getType();
  void renderInternal();
} } }
namespace glitch { namespace scene { namespace CLODSceneNode {
  int getType();
  void renderInternal();
  void getRenderTree();
  void getRenderTree(int a1, int a2);
} } }
namespace glitch { namespace scene { namespace CLightSceneNode {
  int getType();
  int getAutomaticCulling(glitch::scene::CLightSceneNode::Self *self);
  int setAutomaticCulling(int a1, int a2, int a3);
  int getCullingData(glitch::scene::CLightSceneNode::Self *self, glitch::scene::ICullingDataConsumer *a2);
  int renderInternal(glitch::scene::CLightSceneNode::Self *self);
  int onRegisterSceneNodeInternal(glitch::scene::CLightSceneNode::Self *self, const void *a2);
  unsigned int doLightRecalc(glitch::scene::CLightSceneNode::Self *self);
  int serializeAttributes(glitch::scene::ISceneNode::Self *a1, int *a2, uint32_t *a3);
} } }
namespace glitch { namespace scene { namespace CSceneManager {
  int serializeAttributes(int a1, int a2);
  int registerSceneNodes(uint32_t *a1, int a2);
  int registerSceneNodesCompile(int a1, int *a2);
  int drawAll(glitch::scene::CSceneManager::Self *self, const std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (glitch::memory::E_MEMORY_HINT)0>> *a2, bool a3, bool a4);
  int setupCamera(glitch::scene::CSceneManager::Self *self);
  int saveScene(uint32_t **a1, int a2, int a3);
  int loadScene(int a1, int a2, int a3);
  int preRenderTransparentList(int a1, int *a2);
  void Destroy(glitch::scene::CSceneManager::Self *self);
  void Destroy(glitch::scene::CSceneManager::Self *self, int *a2);
  int setSceneNodeRenderPass(int a1, int a2);
  int readMaterials(int a1, int *a2, int a3);
  int readUserData(int a1, int *a2, int a3, int a4);
  int getSceneNodeTypeName(int a1, int a2);
  int getCurrentRenderedNode(glitch::scene::CSceneManager::Self *self, void **a2, int *a3);
  int getNextRenderedNode(glitch::scene::CSceneManager::Self *self, void **a2, int *a3);
  int compile(glitch::scene::CSceneManager::Self *a1, int a2, int a3);
  unsigned int updateIKAnimators(glitch::scene::CSceneManager::Self *self, float a2);
  pthread_t setThreadAsOwner(glitch::scene::CSceneManager::Self *self);
  int updateTask(glitch::scene::CSceneManager::Self *self, glitch::scene::ISceneNode::Self *a2);
  int update(glitch::scene::CSceneManager::Self *self, float a2, bool a3);
  char writeSceneNode(int a1, int *a2, glitch::scene::ISceneNode::Self *a3, int a4);
  int getSceneNodesFromType(int a1, uint32_t *a2, int a3, glitch::scene::ISceneNode::Self **a4);
} } }
namespace glitch { namespace scene { namespace CSkyCubeSceneNode {
  int getType();
  int getMaterialCount();
} } }
namespace glitch { namespace scene { namespace CSkyDomeSceneNode {
  int getMaterialCount();
  int getType();
} } }
namespace glitch { namespace scene { namespace CStereoCameraSceneNode {
  int getType();
} } }
namespace glitch { namespace scene { namespace CStreamingSceneNode {
  int getType();
  int removeSwappableItem(int a1, int a2);
} } }
namespace glitch { namespace scene { namespace CTerrainSceneNode {
  int setRotationPivot(int a1, uint32_t *a2);
  int loadHeightMapRAW();
  int preRenderLODCalculations(int self);
  int serializeAttributes(glitch::scene::ISceneNode::Self *a1, int *a2, uint32_t *a3);
} } }
namespace glitch { namespace scene { namespace ICameraSceneNode {
  int getAutomaticCulling();
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  int onDelete(glitch::scene::ISceneNode::Self *self);
  int onRegisterSceneNodeInternal();
  int onRegisterSceneNodeCompileInternal(glitch::scene::ISceneNode::Self *self, const void *a2);
  void renderInternal();
  int renderCompileInternal(glitch::scene::ISceneNode::Self *self, void *a2);
  int getRenderVertexCount();
  int getName(glitch::scene::ISceneNode::Self *self);
  int getTransformedBoundingBox(int a1, int a2, uint32_t *a3);
  void onChangedSceneManager();
  bool isVisible(glitch::scene::ISceneNode::Self *self);
  void getCullingData();
  int getID(glitch::scene::ISceneNode::Self *self);
  int addChild(int a1, int a2);
  int addChildBlocking(int a1, int a2);
  int removeChild(int a1, int a2);
  void removeAllDeferred(glitch::scene::ISceneNode::Self *self);
  int getMaterialCount();
  int getAutomaticCulling(glitch::scene::ISceneNode::Self *self);
  int getUserProperty();
  int getUserPropertyStr();
  int setSceneManager(glitch::scene::ISceneNode::Self *self, glitch::scene::CSceneManager::Self *a2);
  int getType();
  long double getCameraOffset(glitch::scene::ISceneNode::Self *self);
  int getRenderingLayer(glitch::scene::ISceneNode::Self *self);
  void setAsShadowCaster();
  int isShadowCaster();
  void preRender();
  void resetTransform();
  void getRenderTree();
  void onVisibilityChange();
  int onAnimate(glitch::scene::ISceneNode::Self *self, float a2);
  int onUpdateTime(glitch::scene::ISceneNode::Self *self, float a2);
  char setVisible(glitch::scene::ISceneNode::Self *self, int a2);
  unsigned int setName(glitch::scene::ISceneNode::Self *self, char *s);
  int addAnimator(int a1, int *a2);
  int removeChildInternal(int a1, int **a2);
  void removeAnimator(int a1, uint32_t *a2);
  int setTriangleSelector(int a1, int *a2);
  void Destroy(glitch::scene::ISceneNode::Self *self);
  int addChildDeferred(uint32_t *a1, uint32_t **a2);
  void Destroy(volatile int32_t **self, volatile int32_t **a2);
  bool definitelyHaveAbsoluteTransformation(glitch::scene::ISceneNode::Self *self);
  bool definitelyHaveRelativeTransformation(glitch::scene::ISceneNode::Self *self);
  int setRelativeTransformation(glitch::scene::ISceneNode::Self *self, const glitch::core::CMatrix4<float> *a2);
  int setPosition(glitch::scene::ISceneNode::Self *self, float a2, float a3, float a4);
  unsigned int setAutomaticCulling(int a1, int a2);
  unsigned int setAutomaticCulling(int a1, int a2, int a3);
  bool isDebugObject(glitch::scene::ISceneNode::Self *self);
  void serializeAttributes(glitch::scene::ISceneNode::Self *a1, int *a2, uint32_t *a3);
  int getSceneNodesFromType(glitch::scene::ISceneNode::Self *a1, uint32_t *a2, int a3);
  int setParent(glitch::scene::ISceneNode::Self *self, glitch::scene::ISceneNode::Self *a2);
  char addChildInternal(glitch::scene::ISceneNode::Self *a1, glitch::scene::ISceneNode::Self **a2, char a3);
} } }
namespace glitch { namespace scene {
  namespace CEmptySceneNode { int renderInternal(void *self); }
  namespace ISceneNode {
    /* Self already defined */
    glitch::scene::ISceneNode::Self * updateAbsolutePosition(glitch::scene::ISceneNode::Self *self, bool a2);
    int getAnimators(void *self);
    int getSceneNodeFromName(void *self, const char *a2);
    int setRelativeTransformation(void *self, void *a2);
    int getChildren(void *self);
    void Destroy(void *self);
  }
} }
namespace g4_std { namespace vector_scene_SDrawInfo_SAllocat_ddd42a {
  inline void Destroy() { g4_std::vector_scene_SDrawInfo_SAllocat_ddd42a::Destroy(g4_arg_cast<std::vector<glitch::scene::SDrawInfo::Self, glitch::core::SAllocator<glitch::scene::SDrawInfo::Self, (glitch::memory::E_MEMORY_HINT)0>> *>(0)); }
} }
namespace g4_std {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::STextureAtlasArray::Self *>::value && g4_can_pass<A2, glitch::scene::STextureAtlasArray::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline void introsort_loop_gnu_cxx_normal_iterator_8c9132(A1 a1, A2 a2, A3 a3) { g4_std::introsort_loop_gnu_cxx_normal_iterator_8c9132(g4_arg_cast<glitch::scene::STextureAtlasArray::Self *>(a1), g4_arg_cast<glitch::scene::STextureAtlasArray::Self *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::STextureAtlasArray::Self *>::value && g4_can_pass<A2, glitch::scene::STextureAtlasArray::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline void introsort_loop_gnu_cxx_normal_iterator_bd415a(A1 a1, A2 a2, A3 a3) { g4_std::introsort_loop_gnu_cxx_normal_iterator_bd415a(g4_arg_cast<glitch::scene::STextureAtlasArray::Self *>(a1), g4_arg_cast<glitch::scene::STextureAtlasArray::Self *>(a2), g4_arg_cast<int>(a3)); }
} // namespace g4_std
namespace glitch { namespace scene { namespace ISceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value)), int>::type = 0> inline int getRenderingLayer(A1 a1) { return glitch::scene::ISceneNode::getRenderingLayer(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1)); }
} } }
namespace g4_std { namespace vector_scene_SDrawInfo_SAllocat_ddd42a {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, std::vector<glitch::scene::SDrawInfo::Self, glitch::core::SAllocator<glitch::scene::SDrawInfo::Self, (glitch::memory::E_MEMORY_HINT)0>> *>::value) || (g4_can_pass<A1, std::vector<glitch::scene::SDrawInfo::Self, glitch::core::SAllocator<glitch::scene::SDrawInfo::Self, (int)0>> *>::value)), int>::type = 0> inline void Destroy(A1 a1) { g4_std::vector_scene_SDrawInfo_SAllocat_ddd42a::Destroy(g4_arg_cast<std::vector<glitch::scene::SDrawInfo::Self, glitch::core::SAllocator<glitch::scene::SDrawInfo::Self, (glitch::memory::E_MEMORY_HINT)0>> *>(a1)); }
} }
namespace glitch { namespace scene { namespace CEmptySceneNode {
  template <typename A1, typename A2> inline void renderInternal(A1, A2) { glitch::scene::CEmptySceneNode::renderInternal(); }
} } }
namespace glitch { namespace scene { namespace CSceneManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int serializeAttributes(A1 a1, A2 a2) { return glitch::scene::CSceneManager::serializeAttributes(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value)), int>::type = 0> inline bool definitelyHaveRelativeTransformation(A1 a1) { return glitch::scene::ISceneNode::definitelyHaveRelativeTransformation(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1)); }
  template <typename A1> inline int getSceneNodeFromName(A1 a1) { return glitch::scene::ISceneNode::getSceneNodeFromName(g4_arg_cast<void *>(a1), g4_arg_cast<const char *>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline void serializeAttributes(A1 a1, A2 a2, A3 a3) { glitch::scene::ISceneNode::serializeAttributes(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(a3)); }
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  template <typename A1, typename A2, typename A3> inline int getSceneNodeFromName(A1 a1, A2 a2, A3) { return glitch::scene::ISceneNode::getSceneNodeFromName(g4_arg_cast<void *>(a1), g4_arg_cast<const char *>(a2)); }
} } }
namespace glitch { namespace scene { namespace CSceneManager {
  volatile int32_t *Construct(glitch::IObject::Self *a1, uint32_t *a2, int *a3, volatile int32_t **a4);
  volatile int32_t *Construct(glitch::IObject::Self *a1, int *a2, uint32_t *a3, int *a4, volatile int32_t **a5);
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, volatile int32_t **>::value)), int>::type = 0>
  inline volatile int32_t *Construct(A1 a1, A2 a2, A3 a3, A4 a4) {
    return glitch::scene::CSceneManager::Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<volatile int32_t **>(a4));
  }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, volatile int32_t **>::value)), int>::type = 0>
  inline volatile int32_t *Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) {
    return glitch::scene::CSceneManager::Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<volatile int32_t **>(a5));
  }
  volatile int32_t *init(glitch::scene::CSceneManager::Self *self);
  int registerSceneNodeFactory(int a1, int *a2);
  void registerSceneNodes( glitch::scene::CSceneManager::Self *self, const std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (glitch::memory::E_MEMORY_HINT)0>> *a2);
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  Self *Construct(glitch::IObject::Self *a1, int a2, float *a3, uint32_t *a4, float *a5);
  Self *Construct(glitch::IObject::Self *a1, int *a2, int a3, float *a4, uint32_t *a5, float *a6);
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, float *>::value)), int>::type = 0>
  inline Self *Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) {
    return glitch::scene::ISceneNode::Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<float *>(a5));
  }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, float *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, float *>::value)), int>::type = 0>
  inline Self *Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) {
    return glitch::scene::ISceneNode::Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<float *>(a6));
  }
  int updateAbsolutePositionInternal(Self *self);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value && g4_can_pass<A2, const glitch::core::CMatrix4<float> *>::value) || (g4_can_pass<A1, void *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> inline int setRelativeTransformation(A1 a1, A2 a2) { return glitch::scene::ISceneNode::setRelativeTransformation(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<const glitch::core::CMatrix4<float> *>(a2)); }
} } }
namespace glitch { namespace scene { namespace STextureAtlasArray {
  template <typename... Args> inline int Construct(Args... a) { return g4_recovered_call<int, 2>(&g4r_eff9b0, a...); }
} } }
namespace glitch { namespace scene { namespace CLightSceneNode {
  Self *Construct(Self *self, bool a2 = true);
  // x86 0xf540a0: base-object ctor (C2) taking the derived class's VTT sub-table
  Self *ConstructBase(Self *self, const uint32_t *vtt);
  inline Self *Construct(uint32_t *self) { return Construct((Self *)self, true); }
  template <typename... Args> inline int Construct(Args... a) { return g4_recovered_call<int, 1>(&g4r_f53f10, a...); }
} } }
namespace glitch { namespace scene { namespace CTextureAtlasCompilePass { namespace SArrayChoiceTreeItem {
  template <typename... Args> inline int Destroy(Args... a) { return g4_recovered_call<int, 1>(&g4r_effb30, a...); }
} } } }
namespace glitch { namespace scene { namespace CTextureAtlasCompilePass { namespace SFactorChoiceTreeItem {
  template <typename... Args> inline int Destroy(Args... a) { return g4_recovered_call<int, 1>(&g4r_effe60, a...); }
} } } }
namespace glitch { namespace scene { namespace ISceneNode {
  // [Step 2: glitch::scene::ISceneNode::getRelativeTransformation wired at end of header]
  template <typename... Args> inline int deserializeAttributes(Args...) { return 0; }
} } }
namespace glitch { namespace scene { namespace STextureAtlasArray {
  template <typename... Args> inline int Destroy(Args... a) { return g4_recovered_call<int, 1>(&g4r_f06150, a...); }
} } }
namespace glitch { namespace scene { namespace CCameraSceneNode {
  // [Step 2: glitch::scene::CCameraSceneNode::onRegisterSceneNodeInternal wired at end of header]
} } }
namespace glitch { namespace scene { namespace CSceneManager {
  int registerSceneNodesCompile( glitch::scene::CSceneManager::Self *self, const std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (glitch::memory::E_MEMORY_HINT)0>> *a2);
  glitch::scene::CSceneManager::Self *drawInit( glitch::scene::CSceneManager::Self *self, glitch::video::IVideoDriver::Self *a2);
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> inline glitch::scene::ISceneNode::Self * updateAbsolutePosition(A1 a1, A2 a2) { return glitch::scene::ISceneNode::updateAbsolutePosition(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<bool>(a2)); }
} } }
namespace boost { namespace unordered { namespace detail { namespace table_unordered_map_allocator_8ad256 {
} } } }
namespace glitch { namespace scene { namespace CSceneManager {
} } }
namespace glitch { namespace scene { namespace ISceneNode {
} } }
namespace glitch { namespace scene { namespace CSceneManager {
  Self *drawInit( Self *self, glitch::video::IVideoDriver::Self *a2);
  int drawAll(uint32_t *a1, int a2, char a3, uint8_t a4);
} } }
namespace glitch { namespace scene { namespace CLightSceneNode {
  template <typename... Args> inline int Destroy(Args... a) { return g4_recovered_call<int, 2>(&g4r_f5c920, a...); }
} } }
namespace glitch { namespace scene { namespace CSceneManager {
  Self *drawInit( Self *self, glitch::video::IVideoDriver::Self *a2);
} } }
namespace glitch { namespace scene { namespace CTerrainTriangleSelector {
  // [Step 2: glitch::scene::CTerrainTriangleSelector::getTriangleCount wired at end of header]
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  // [Step 2: glitch::scene::ISceneNode::getSceneNodeFromUID wired at end of header]
} } }
namespace glitch { namespace scene { namespace CBillboardSceneNode {
  // [Step 2: glitch::scene::CBillboardSceneNode::setMaterial wired at end of header]
} } }
namespace glitch { namespace scene { namespace CSceneManager {
  Self *drawInit( Self *self, glitch::video::IVideoDriver::Self *a2);
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  // [Step 2: glitch::scene::ISceneNode::setRenderingLayer wired at end of header]
} } }
namespace glitch { namespace scene { namespace CTerrainTriangleSelector {
  int getTriangleCount(Self *self);
} } }
template <typename A1, typename A2, typename A3> inline int sub_62A2A0(A1 a1, A2 a2, A3 a3) { return ::sub_62A2A0(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<char>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, glitch::scene::ISceneNode::Self *>::value && g4_can_pass<A4, glitch::scene::ISceneNode::Self *>::value)), int>::type = 0> inline int sub_8FBD90(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_8FBD90(g4_arg_cast<int>(a1), g4_arg_cast<float>(a2), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a3), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a4)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value && g4_can_pass<A2, glitch::video::CVertexStreams::Self *>::value)), int>::type = 0> inline uint32_t * sub_905760(A1 a1, A2 a2) { return ::sub_905760(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<glitch::video::CVertexStreams::Self *>(a2)); }
inline uint32_t * sub_905A40() { return ::sub_905A40(g4_arg_cast<glitch::scene::ISceneNode::Self *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, glitch::scene::ISceneNode::Self **>::value && g4_can_pass<A4, glitch::scene::ISceneNode::Self *>::value)), int>::type = 0> inline uint32_t * sub_976070(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_976070(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<glitch::scene::ISceneNode::Self **>(a3), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a4)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, glitch::scene::ISceneNode::Self **>::value && g4_can_pass<A3, glitch::scene::ISceneNode::Self **>::value)), int>::type = 0> inline glitch::scene::ISceneNode::Self * sub_993010(A1 a1, A2 a2, A3 a3) { return ::sub_993010(g4_arg_cast<int>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self **>(a2), g4_arg_cast<glitch::scene::ISceneNode::Self **>(a3)); }
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> inline glitch::scene::ISceneNode::Self * sub_998DC0(A1 a1) { return ::sub_998DC0(g4_arg_cast<int>(a1)); }
namespace glitch { namespace scene { namespace CBillboardSceneNode {
  // [Step 2: glitch::scene::CBillboardSceneNode::onRegisterSceneNodeInternal wired at end of header]
  int onRegisterSceneNodeInternal( Self *self, const void *a2);
  // [Step 2: glitch::scene::CBillboardSceneNode::getBoundingBox wired at end of header]
  char *getBoundingBox(Self *self);
  char *getSize(Self *self);
  uint32_t *setColor(uint32_t *a1, uint32_t *a2);
  uint32_t *setColor(uint32_t *a1, uint32_t *a2, uint32_t *a3);
  uint32_t *getColor(int a1, uint32_t *a2, uint32_t *a3);
  // [Step 2: glitch::scene::CBillboardSceneNode::getAutomaticCulling wired at end of header]
  int getAutomaticCulling(Self *self);
  // [Step 2: glitch::scene::CBillboardSceneNode::getCullingData wired at end of header]
  int getCullingData( Self *self, glitch::scene::ICullingDataConsumer *a2);
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, float *>::value && g4_can_pass<A6, float *>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline volatile int32_t * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return glitch::scene::CBillboardSceneNode::Construct(g4_arg_cast<int *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<float *>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1> inline int getMaterialCount(A1) { return glitch::scene::CBillboardSceneNode::getMaterialCount(); }
  template <typename A1> inline int getType(A1) { return glitch::scene::CBillboardSceneNode::getType(); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value)), int>::type = 0> inline int setSize(A1 a1, A2 a2) { return glitch::scene::CBillboardSceneNode::setSize(g4_arg_cast<int>(a1), g4_arg_cast<float *>(a2)); }
} } }
namespace glitch { namespace scene { namespace CCameraSceneNode {
  // [Step 2: glitch::scene::CCameraSceneNode::onChangedSceneManager wired at end of header]
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::scene::CCameraSceneNode::Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char>(a5)); }
} } }
namespace glitch { namespace scene { namespace CProjectionBasedLODSelector {
  template <typename... Args> inline int Construct(Args... a) { return g4_recovered_call<int, 4>(&g4r_ec5ec0, a...); }
} } }
namespace glitch { namespace scene { namespace CRangedBasedLODSelector {
  template <typename... Args> inline int Construct(Args... a) { return g4_recovered_call<int, 4>(&g4r_ec5db0, a...); }
} } }
namespace glitch { namespace scene { namespace CSceneManager {
  uint32_t *setActiveCamera(uint32_t *a1, uint32_t **a2);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t **>::value)), int>::type = 0>
  inline uint32_t *setActiveCamera(A1 a1, A2 a2) {
    return glitch::scene::CSceneManager::setActiveCamera(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t **>(a2));
  }
  template <typename... Args> inline int addShadowReceiverTarget(Args... a) { return g4_recovered_call<int, 2>(&g4r_f66ac0, a...); }
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  glitch::scene::ISceneNode::Self *setAbsoluteTransformation(glitch::scene::ISceneNode::Self *self, const glitch::core::CMatrix4<float> *a2);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value && g4_can_pass<A2, const glitch::core::CMatrix4<float> *>::value)), int>::type = 0> inline glitch::scene::ISceneNode::Self *setAbsoluteTransformation(A1 a1, A2 a2) { return setAbsoluteTransformation((glitch::scene::ISceneNode::Self *)(uintptr_t)(a1), (const glitch::core::CMatrix4<float> *)(uintptr_t)(a2)); }
  template <typename... Args> inline int cloneMembers(Args... a) { return g4_recovered_call<int, 2>(&g4r_f52890, a...); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int getSceneNodesFromType(A1 a1, A2 a2, A3 a3) { return glitch::scene::ISceneNode::getSceneNodesFromType(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int removeChild(A1 a1, A2 a2) { return glitch::scene::ISceneNode::removeChild(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline unsigned int setAutomaticCulling(A1 a1, A2 a2) { return glitch::scene::ISceneNode::setAutomaticCulling(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace scene { namespace STextureAtlasArray {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::STextureAtlasArray::Self *>::value && g4_can_pass<A2, const glitch::scene::STextureAtlasArray::Self *>::value)), int>::type = 0> inline glitch::scene::STextureAtlasArray::Self * opAssign(A1 a1, A2 a2) { return glitch::scene::STextureAtlasArray::opAssign(g4_arg_cast<glitch::scene::STextureAtlasArray::Self *>(a1), g4_arg_cast<const glitch::scene::STextureAtlasArray::Self *>(a2)); }
} } }
namespace glitch { namespace scene { namespace CCameraSceneNode {
  glitch::scene::CCameraSceneNode::Self *onChangedSceneManager( Self *self);
  // [Step 2: glitch::scene::CCameraSceneNode::setInputReceiverEnabled wired at end of header]
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  // [Step 2: glitch::scene::ISceneNode::setRotation wired at end of header]
  // [Step 2: glitch::scene::ISceneNode::setScale wired at end of header]
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline unsigned int setName(A1 a1, A2 a2) { return glitch::scene::ISceneNode::setName(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<char *>(a2)); }
  // [Step 3: glitch::scene::ISceneNode::setPosition wired at end of header]
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline char setVisible(A1 a1, A2 a2) { return glitch::scene::ISceneNode::setVisible(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace scene { namespace CCameraSceneNode {
  glitch::scene::CCameraSceneNode::Self *setInputReceiverEnabled( Self *self, bool a2);
  // [Step 2: glitch::scene::CCameraSceneNode::isInputReceiverEnabled wired at end of header]
} } }
namespace glitch { namespace scene { namespace CEmptySceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CEmptySceneNode::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return glitch::scene::CEmptySceneNode::Construct(g4_arg_cast<glitch::scene::CEmptySceneNode::Self *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace scene { namespace CCameraSceneNode {
  int isInputReceiverEnabled(Self *self);
  char *getProjectionMatrix(Self *self);
  char *getViewMatrix(Self *self);
  uint32_t *setTarget(uint32_t *a1, uint32_t *a2);
  char *getTarget(Self *self);
  uint32_t *setUpVector(uint32_t *a1, uint32_t *a2);
  char *getUpVector(Self *self);
  long double getNearValue(Self *self);
  long double getFarValue(Self *self);
  long double getAspectRatio(Self *self);
  long double getFOV(Self *self);
  long double getMAG(Self *self);
  int getFarToInifinity(Self *self);
  Self *setNearValue( Self *self, float a2);
  Self *setFarValue( Self *self, float a2);
  Self *setAspectRatio( Self *self, float a2);
  Self *setFOV( Self *self, float a2);
  Self *setMAG( Self *self, float a2);
  Self *setFarToInifinity( Self *self, bool a2);
  char *getBoundingBox(Self *self);
  char *getViewFrustum(Self *self);
} } }
namespace glitch { namespace scene { namespace CCameraTargetTrackerSceneNode {
  uint32_t *setTarget(uint32_t *a1, uint32_t *a2);
} } }
namespace glitch { namespace scene { namespace CEmptySceneNode {
  // [Step 2: glitch::scene::CEmptySceneNode::getBoundingBox wired at end of header]
} } }
namespace glitch {
  namespace core {
    namespace detail {
  namespace SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf {
    namespace CEntry { template <typename... A> inline int Construct(A...) { return 0; } }
    namespace SEntrySet { template <typename... A> inline void *Construct(A...) { return nullptr; } }
    namespace SEntryKeyComp { template <typename... A> inline bool opCall(A...) { return false; } }
    namespace SHasher { template <typename... A> inline unsigned int opCall(A...) { return 0; } }
    namespace SEntryDeleter { template <typename... A> inline void opCall(A...) {} }
    template <typename... A> inline void *ConstructInit(A...) { return nullptr; }
    template <typename... A> inline void Destroy2(A...) {}
  }
    } // namespace detail
  } // namespace core
} // namespace glitch
namespace glitch { namespace scene { namespace CEmptySceneNode {
  char *getBoundingBox(Self *self);
} } }
namespace glitch { namespace scene { namespace CLODSceneNode {
  // [Step 2: glitch::scene::CLODSceneNode::getBoundingBox wired at end of header]
} } }
namespace glitch {
  namespace core {
    namespace detail {
  namespace SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf {
    namespace SEntryKeyComp { struct Self { uint8_t opaque[256]; }; }
    namespace SHasher { struct Self { uint8_t opaque[256]; }; }
    namespace SEntryDeleter { struct Self { uint8_t opaque[256]; }; }
  }
    } // namespace detail
  } // namespace core
} // namespace glitch
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf { namespace SEntrySet {
  Self *Construct( glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2);
} } } } }
namespace glitch { namespace scene { namespace CLODSceneNode {
  char *getBoundingBox(Self *self);
  // [Step 2: glitch::scene::CLODSceneNode::onRegisterSceneNodeCompileInternal wired at end of header]
} } }
namespace glitch { namespace scene { namespace CLODSceneNode {
  int onRegisterSceneNodeCompileInternal(Self *self);
} } }
namespace glitch { namespace scene { namespace CSkyCubeSceneNode {
  // [Step 2: glitch::scene::CSkyCubeSceneNode::getBoundingBox wired at end of header]
} } }
namespace glitch { namespace scene { namespace CMeshSceneNode {
  void DestroyDeleting(glitch::scene::CMeshSceneNode::Self *self);
} } }
namespace glitch { namespace scene { namespace CMetaTriangleSelector {
  void DestroyDeleting(glitch::scene::CMetaTriangleSelector::Self *self);
} } }
namespace glitch { namespace scene { namespace CSceneManager {
  void DestroyDeleting(glitch::scene::CSceneManager::Self *self);
} } }
namespace glitch { namespace scene { namespace CSkyDomeSceneNode {
  void DestroyDeleting(glitch::scene::CSkyDomeSceneNode::Self *self);
} } }
namespace glitch { namespace scene { namespace CStereoCameraSceneNode {
  void DestroyDeleting(glitch::scene::CStereoCameraSceneNode::Self *self);
} } }
namespace glitch { namespace scene { namespace CTerrainSceneNode {
  void DestroyDeleting(glitch::scene::CTerrainSceneNode::Self *self);
} } }
namespace glitch { namespace scene { namespace CTerrainTriangleSelector {
  void DestroyDeleting(glitch::scene::CTerrainTriangleSelector::Self *self);
} } }
namespace glitch { namespace scene { namespace CTriangle3DTree {
  void DestroyDeleting(glitch::scene::CTriangle3DTree::Self *self);
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  void DestroyDeleting(glitch::scene::ISceneNode::Self *self);
} } }
namespace glitch { namespace scene { namespace IShadowVolumeSceneNode {
  void Destroy(glitch::scene::IShadowVolumeSceneNode::Self *self);
  void Destroy(glitch::scene::IShadowVolumeSceneNode::Self *self, int *vtt);
  void DestroyDeleting(glitch::scene::IShadowVolumeSceneNode::Self *self);
} } }
namespace glitch { namespace scene { namespace CMeshSceneNode {
  int getBoundingBox(Self *self);
  int getType();
  // [Step 2: glitch::scene::CMeshSceneNode::getAutomaticCulling wired at end of header]
} } }
namespace glitch { namespace scene { namespace CMetaTriangleSelector {
  int getTriangleCount(Self *self);
  int *getTriangles( Self *self, glitch::core::triangle3d<float> *a2, int a3, int *a4, const glitch::core::CMatrix4<float> *a5);
  uint32_t *getTriangles(int a1, int a2, int a3, uint32_t *a4, int a5, int a6);
} } }
namespace glitch { namespace scene { namespace CPVSDatabaseManager {
  template <typename... Args> inline int getPVSDatabase(Args... a) { return g4_recovered_call<int, 4>(&g4r_eefff0, a...); }
} } }
namespace glitch { namespace scene { namespace CPVSEvaluator {
  template <typename... Args> inline int update(Args... a) { return g4_recovered_call<int, 3>(&g4r_eb1b40, a...); }
  extern uintptr_t USE_INVERT_MOTION;
  template <typename... Args> inline int isEntityVisible(Args... a) { return g4_recovered_call<int, 3>(&g4r_eb16d0, a...); }
  extern uintptr_t USE_NEAREST_VIEWCELL;
} } }
namespace glitch { namespace scene { namespace CTriangle3DTree {
  int preCompileBuildStep();
  void preGatherTriangleBuildStep();
  void postCompileBuildStep();
  void cleanupBuildStep();
} } }
namespace glitch { namespace scene { namespace CTriangleSelector {
  int getTriangleCount(Self *self);
} } }
namespace glitch { namespace scene { namespace SAnimateAndUpdateAbsolutePositionTraversal {
  // [Step 2: glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::traverse wired at end of header]
} } }
namespace glitch { namespace scene { namespace SGetShadowCasterTraversal {
  // [Step 2: glitch::scene::SGetShadowCasterTraversal::traverse wired at end of header]
} } }
namespace glitch { namespace scene { namespace SSetAsShadowCasterTraversal {
  // [Step 2: glitch::scene::SSetAsShadowCasterTraversal::traverse wired at end of header]
} } }
namespace glitch { namespace scene { namespace SUpdateAbsolutePositionTraversal {
  // [Step 2: glitch::scene::SUpdateAbsolutePositionTraversal::traverse wired at end of header]
} } }
namespace glitch { namespace scene { namespace CMeshSceneNode {
  int getAutomaticCulling(Self *self);
  int setAutomaticCulling(int a1, int a2, int a3);
} } }
namespace glitch { namespace scene { namespace CRegisterProxySceneNode {
  void renderInternal();
  void renderCompileInternal();
  // [Step 2: glitch::scene::CRegisterProxySceneNode::onRegisterSceneNodeInternal wired at end of header]
} } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf { namespace SEntryDeleter {
  void opCall( int a1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf { namespace SEntryKeyComp {
  bool opCall( int a1, int a2, char *s2);
  bool opCall( int a1, char *s1, int a3);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf { namespace SHasher {
  unsigned int opCall( int a1, char *s);
  unsigned int opCall( int a1, int a2);
} } } } }
namespace glitch { namespace scene { namespace CRegisterProxySceneNode {
  int onRegisterSceneNodeInternal( Self *self);
  // [Step 2: glitch::scene::CRegisterProxySceneNode::onRegisterSceneNodeCompileInternal wired at end of header]
} } }
namespace glitch { namespace scene { namespace CRegisterProxySceneNode {
  int onRegisterSceneNodeCompileInternal( Self *self, const void *a2);
} } }
namespace glitch { namespace scene { namespace CShadowProjectionSceneNode {
  int getType();
  int getBoundingBox(Self *self);
  // [Step 2: glitch::scene::CShadowProjectionSceneNode::getTransformedBoundingBox wired at end of header]
} } }
namespace glitch { namespace scene { namespace ISceneNodeAnimator {
  // x86 0xea5c20: store the controller at +12, AddRef the new one, release the old one.
  template <typename T> inline uint32_t *setTimelineCtrl(T *self, uint32_t *ctrl)
  {
    uint32_t *slot = (uint32_t *)(uintptr_t)self + 3;
    uint32_t next = *ctrl;
    if ( next != 0 )
      sub_8B1B00((volatile int32_t *)(uintptr_t)(next + *(int32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)next - 12) + 4));
    uint32_t prev = *slot;
    *slot = next;
    if ( prev != 0 )
      sub_5459C0((volatile int32_t *)(uintptr_t)(prev + *(int32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)prev - 12)));
    return slot;
  }
} } }
namespace glitch { namespace scene { namespace CShadowProjectionSceneNode {
  int getTransformedBoundingBox( Self *self);
} } }
namespace glitch { namespace scene { namespace CShadowVolumeSceneNode {
  int load();
  // [Step 2: glitch::scene::CShadowVolumeSceneNode::getBoundingBox wired at end of header]
} } }
namespace glitch { namespace scene { namespace CShadowVolumeSceneNode {
  char *getBoundingBox(Self *self);
  int getType();
} } }
namespace glitch { namespace scene { namespace CShadowVolumeStaticSceneNode {
  void setShadowMesh();
  void updateShadowVolumes();
  // [Step 2: glitch::scene::CShadowVolumeStaticSceneNode::getBoundingBox wired at end of header]
} } }
namespace glitch { namespace scene { namespace CShadowVolumeStaticSceneNode {
  char *getBoundingBox( Self *self);
  int getType();
} } }
namespace glitch { namespace scene { namespace CSkyBoxSceneNode {
  int getType();
  // [Step 2: glitch::scene::CSkyBoxSceneNode::getBoundingBox wired at end of header]
} } }
namespace glitch { namespace scene { namespace CSkyBoxSceneNode {
  char *getBoundingBox(Self *self);
  int getMaterialCount();
  // [Step 2: glitch::scene::CSkyBoxSceneNode::getCullingData wired at end of header]
} } }
namespace glitch { namespace scene { namespace CSkyBoxSceneNode {
  int getCullingData( Self *self, glitch::scene::ICullingDataConsumer *a2);
} } }
namespace glitch { namespace scene { namespace CSkyCubeSceneNode {
  char *getBoundingBox(Self *self);
  // [Step 2: glitch::scene::CSkyCubeSceneNode::getCullingData wired at end of header]
} } }
namespace glitch { namespace scene { namespace CSkyCubeSceneNode {
  int getCullingData( Self *self, glitch::scene::ICullingDataConsumer *a2);
} } }
namespace glitch { namespace scene { namespace CSkyDomeSceneNode {
  char *getBoundingBox(glitch::scene::CSkyDomeSceneNode::Self *self);
} } }
namespace glitch { namespace scene {
  volatile int32_t **createHillPlaneMesh( volatile int32_t **a1, int a2, int *a3, float *a4, int *a5, glitch::video::CMaterial::Self **a6, glitch::video::CMaterialVertexAttributeMap::Self ***a7, float a8, unsigned int *a9, float *a10);
  volatile int32_t **createSphereMesh( volatile int32_t **a1, int a2, int *a3, float a4, unsigned int a5, unsigned int a6, int a7, float *a8, int *a9);
  volatile int32_t **createCubeMesh( volatile int32_t **a1, int a2, int *a3, float a4, int *a5, int a6);
  volatile int32_t **createCylinderMesh( volatile int32_t **a1, int a2, int *a3, float a4, float a5, unsigned int a6, uint32_t *a7, char a8, float a9, int a10);
  volatile int32_t **createConeMesh( volatile int32_t **a1, int a2, int *a3, float a4, int a5, unsigned int a6, uint32_t *a7, uint32_t *a8, int a9, int a10);
  volatile int32_t **createPlaneMesh( volatile int32_t **a1, int a2, int *a3, float a4, uint32_t *a5, int a6);
  volatile int32_t **createFrustrumMesh( volatile int32_t **a1, int a2, int *a3, int a4, int a5, int a6, int a7, float a8, float a9, uint32_t *a10, int a11);
  char **getStringsInternal();
} }
namespace glitch { namespace scene { namespace CBillboardSceneNode {
  // [Step 2: glitch::scene::CBillboardSceneNode::getMaterial wired at end of header]
  Self *getMaterial( Self *self, unsigned int a2);
  // [Step 2: glitch::scene::CBillboardSceneNode::renderInternal wired at end of header]
  volatile int32_t *renderInternal( Self *self, volatile int32_t *a2);
  int setMaterial(int a1, glitch::video::CMaterial::Self **a2);
} } }
namespace glitch { namespace scene { namespace CCameraSceneNode {
  uint32_t *renderInternal(Self *self);
  Self *getTargetNode( Self *self);
  Self *clone( Self *self);
  int onRegisterSceneNodeInternal( Self *self, const void *a2);
  glitch::scene::ISceneNode::Self *remove(Self *self);
  int recalculateViewArea(Self *self);
  Self *setProjectionMatrix(Self *self, const glitch::core::CMatrix4<float> *a2, bool a3);
  void recalculateProjectionMatrix(Self *self);
  int recalculateMatrices(Self *self);
} } }
namespace glitch { namespace scene { namespace CCameraTargetTrackerSceneNode {
  Self *getTargetNode( Self *self, int a2);
} } }
namespace glitch { namespace scene { namespace CDefaultSceneNodeFactory {
  char *Construct(uint32_t *a1, int a2, int *a3);
  int getTypeFromName( Self *self, char *s);
  Self *addSceneNode( Self *self, Self *a2, glitch::scene::ISceneNode::Self *a3);
} } }
namespace glitch { namespace scene { namespace CLODSceneNode {
  Self *clone(Self *self);
  int updateLODNodes( Self *self, glitch::scene::SLodNode *a2);
  int updateLODNodes(Self *self);
  float *updateLOD( Self *self, float *a2, float *a3, glitch::scene::SLodNode *a4);
  int getLOD( Self *self, int a2, int a3, int a4, int a5, int a6, int a7, uint32_t *a8);
  int updateLOD(Self **self);
  int onAnimate(Self **self, float a2);
} } }
namespace glitch { namespace scene { namespace CLightSceneNode {
  char *getBoundingBox(Self *self);
} } }
namespace glitch { namespace scene { namespace CMesh {
  template <typename... Args> inline int recalculateBoundingBox(Args... a) { return g4_recovered_call<int, 1>(&g4r_ead480, a...); }
} } }
namespace glitch { namespace scene { namespace CMeshSceneNode {
  int getMaterialCount(Self *self);
  int onRegisterSceneNodeInternal( Self *self, const void *a2);
  Self *getMesh( Self *self, int a2);
  Self *getMaterial( Self *self, unsigned int a2, unsigned int a3);
  int setMesh(int a1, int *a2);
  int renderInternal(Self *self, void *a2);
  void Destroy(Self *self);
  void Destroy(volatile int32_t **self, int a2);
  // [Step 2: glitch::scene::CMeshSceneNode::serializeAttributes wired at end of header]
  void serializeAttributes(glitch::scene::ISceneNode::Self *a1, int *a2, uint32_t *a3);
  int Construct( glitch::IObject::Self *a1, int *a2, int a3, float *a4, uint32_t *a5, float *a6);
  int Construct( glitch::IObject::Self *a1, int *a2, int *a3, int a4, float *a5, uint32_t *a6, float *a7);
} } }
namespace glitch { namespace scene { namespace CMetaTriangleSelector {
  void Destroy(Self *self);
  Self *Construct( Self *self);
  int removeTriangleSelector(int a1, uint32_t *a2);
  volatile int32_t **removeAllTriangleSelectors( Self *self);
} } }
namespace glitch { namespace scene { namespace CRegisterProxySceneNode {
  uint32_t *Construct(uint32_t *a1, uint32_t **a2);
} } }
namespace glitch { namespace scene { namespace CSceneManager {
  int registerNode( int a1, uint8_t *a2, int a3, glitch::video::CMaterial::Self **a4, int a5, int a6, float *a7, int a8);
  volatile int32_t **clear(Self *self);
  Self *addSceneNode( Self *self, const char *a2, glitch::scene::ISceneNode::Self *a3);
  uint32_t *setActiveCamera(uint32_t *a1, uint32_t **a2);
  Self *setMultithreading( Self *self, bool a2);
  uint32_t *setShadowColor(uint32_t *a1, int a2);
  Self *addToDeletionQueue( Self *self, glitch::scene::ISceneNode::Self *a2);
  Self *clearDeletionList(char **self);
  Self *getSceneNodeFactory( Self *self, unsigned int a2, unsigned int a3);
  Self *getDefaultSceneNodeFactory( Self *self, unsigned int a2);
  int *readSceneNode(int a1, int *a2, int a3, const wchar_t *a4);
  int loadScene(int a1, uint32_t *a2, int a3);
  uint32_t *setAmbientLight(uint32_t *a1, uint32_t *a2);
  Self *setRegisterTransparentPassAsSolid( Self *self, bool a2);
  volatile int32_t **removeShadowReceiverTarget( int a1, volatile int32_t **a2);
  uint32_t *getSceneNodeFromId( uint32_t *a1, int a2, int a3, glitch::scene::ISceneNode::Self **a4);
  int saveScene(int a1, uint32_t *a2, int a3);
  glitch::scene::ISceneNode::Self *getSceneNodeFromName( glitch::scene::ISceneNode::Self *a1, int a2, int a3, glitch::scene::ISceneNode::Self **a4);
  glitch::scene::ISceneNode::Self *getSceneNodeFromUID( glitch::scene::ISceneNode::Self *a1, int a2, int a3, glitch::scene::ISceneNode::Self **a4);
  uint32_t *getSceneNodeFromType( uint32_t *a1, int a2, int a3, glitch::scene::ISceneNode::Self **a4);
  // [Step 2: glitch::scene::CSceneManager::deserializeAttributes wired at end of header]
  glitch::scene::ISceneNode::Self *deserializeAttributes(int *a1, int a2);
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int readUserData(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::scene::CSceneManager::readUserData(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
} } }
namespace glitch { namespace scene { namespace CShadowProjectionSceneNode {
  void setAsShadowCaster();
  int onRegisterSceneNodeInternal( Self *self, const void *a2);
} } }
namespace glitch { namespace scene { namespace CShadowVolumeSceneNode {
  namespace CShadowVolume { struct Self { uint8_t opaque[128]; }; template <typename... A> inline void Destroy(A...) {} }
  namespace SSilhouette { struct Self { uint8_t opaque[128]; }; template <typename... A> inline void Destroy(A...) {} }
  Self *clone( Self *self);
  int onRegisterSceneNodeInternal( Self *self, const void *a2);
  int save( Self *self, glf::CrcChecker::Self *a2, bool a3, const glitch::core::CMatrix4<float> *a4);
  int setShadowMesh(int a1, int *a2);
  Self *renderInternal( Self *self, char *a2);
  int save(uint32_t *a1, uint32_t *a2, char a3, int a4, int a5);
  float *getProjectedVertex( float *a1, int a2, float *a3, float *a4, int a5, char a6);
  unsigned int createFacingTriangleVolume( int a1, int a2, int a3, float *a4, int a5, int a6, char a7);
  Self *setBiasFactor( Self *self, float a2);
} } }
namespace glitch { namespace scene { namespace CShadowVolumeStaticSceneNode {
  Self *clone( Self *self);
  int onRegisterSceneNodeInternal( Self *self, const void *a2);
  int save( Self *self, char *a2);
  int32_t renderInternal( Self *self, char *a2);
} } }
namespace glitch { namespace scene { namespace CSkyBoxSceneNode {
  Self *getMaterial( Self *self, unsigned int a2, int a3);
  int onRegisterSceneNodeInternal( Self *self, const void *a2);
} } }
namespace glitch { namespace scene { namespace CSkyCubeSceneNode {
  int onRegisterSceneNodeInternal( Self *self, const void *a2);
  Self *getMaterial( Self *self, unsigned int a2, int a3);
} } }
namespace glitch { namespace scene { namespace CSkyDomeSceneNode {
  int onRegisterSceneNodeInternal( Self *self, const void *a2);
  int getCullingData( Self *self, glitch::scene::ICullingDataConsumer *a2);
  Self *getMaterial( Self *self, unsigned int a2);
  Self *clone( Self *self);
  // [Step 2: glitch::scene::CSkyDomeSceneNode::Destroy wired at end of header]
  void Destroy(Self *self);
  void Destroy( Self *self, volatile int32_t **a2);
} } }
namespace glitch { namespace scene { namespace CStereoCameraSceneNode {
  Self *updateMatricesCache( Self *self);
  uint32_t *renderInternal(Self *self);
  char *getViewMatrix(Self *self);
  char *getProjectionMatrix(Self *self);
  void Destroy( Self *self, volatile int32_t **a2);
  void Destroy( Self *self);
} } }
namespace glitch { namespace scene { namespace CStreamingSceneNode {
  char *getBoundingBox(Self *self);
  Self *clone( Self *self);
  int onAnimate(Self *self);
} } }
namespace glitch { namespace scene { namespace CTerrainSceneNode {
  Self *getMaterial( Self *self, unsigned int a2, int a3);
  int getMaterialCount(Self *self);
  char *getScale(Self *self);
  char *getRotation(Self *self);
  char *getPosition(Self *self);
  char *getBoundingBox(Self *self);
  int getCullingData( Self *self, glitch::scene::ICullingDataConsumer *a2);
  int *renderInternal(Self *self, void *a2);
  int getBoundingBox(Self *self, int a2, int a3);
  int getCurrentLODOfPatches(Self *self, char **a2);
  uint32_t *setLODOfPatch( Self *self, int a2, int a3, int a4);
  int overrideLODDistance( Self *self, int a2, double a3);
  int scaleTexture(Self *self, float a2, float a3);
  unsigned int getIndex( Self *self, int a2, int a3, int a4, unsigned int a5, unsigned int a6);
  int smoothTerrain( Self *self, const boost::intrusive_ptr<glitch::scene::CMeshBuffer> *a2, int a3);
  int calculateNormals( Self *self, const boost::intrusive_ptr<glitch::scene::CMeshBuffer> *a2);
  uint32_t *createPatches(Self *self);
  int calculatePatchData(Self *self);
  void calculateDistanceThresholds(Self *self);
  int applyTransformation(Self *self);
  int setPosition(Self *a1, uint32_t *a2);
  int setRotation( Self *self, const glitch::core::quaternion::Self *a2);
  int setScale(Self *a1, uint32_t *a2);
  int loadHeightMap( Self *a1, uint32_t *a2, int a3, int a4);
  void setCurrentLODOfPatches(Self *self, int a2);
  int setCurrentLODOfPatches( Self *self, const std::vector<int, glitch::core::SAllocator<int, (glitch::memory::E_MEMORY_HINT)0>> *a2);
  long double getHeight( Self *self, float a2, float a3);
  // [Step 2: glitch::scene::CTerrainSceneNode::Destroy wired at end of header]
  void Destroy(Self *self);
  void Destroy( Self *self, volatile int32_t **a2);
} } }
namespace glitch { namespace scene { namespace CTerrainTriangleSelector {
  void Destroy( Self *self);
  int *getTriangles( Self *self, glitch::core::triangle3d<float> *a2, int a3, int *a4, const glitch::core::CMatrix4<float> *a5);
  uint32_t *getTriangles( uint32_t *a1, int a2, int a3, uint32_t *a4, float *a5, uint32_t *a6);
} } }
namespace glitch { namespace scene { namespace CTriangle3DTree {
  int allocDataInternal( Self *self, unsigned int a2, unsigned int *a3);
  int allocTriangles(Self *self, unsigned int a2);
  bool intersectWithLeaf( int a1, int a2, int a3, float *a4, float *a5, float a6, float a7, int a8);
  int getClippedBounds(int a1, float *a2, float *a3, int a4);
  SData *constructData( Self *self, SData *a2, const glitch::scene::SDrawInfo::Self *a3);
  int clear(Self *self, bool a2, bool a3);
  void Destroy(Self *self);
  int allocData( Self *self, unsigned int a2, unsigned int *a3);
} } }
namespace glitch { namespace scene { namespace CTriangleSelector {
  Self *Construct( Self *self, const glitch::scene::ISceneNode::Self *a2, bool a3);
  void createMeshBufferTriangles( Self *self, const glitch::scene::CMeshBuffer *a2, int a3, int a4);
  int Construct(int a1, int a2, int a3, char a4);
  int getTriangleBegin(Self *self);
  int getTriangleEnd(Self *self);
} } }
namespace glitch { namespace scene { namespace IBillboardSceneNode {
  // [Step 2: glitch::scene::IBillboardSceneNode::getCullingData wired at end of header]
  int getCullingData( Self *self, glitch::scene::ICullingDataConsumer *a2);
} } }
namespace glitch { namespace scene { namespace ICameraSceneNode {
  int getCullingData( Self *self, glitch::scene::ICullingDataConsumer *a2);
} } }
namespace glitch { namespace scene { namespace IMeshSceneNode {
  Self *setAsShadowCaster( Self *self, bool a2);
  bool isShadowCaster(Self *self);
  int getCullingData( Self *self, glitch::scene::ICullingDataConsumer *a2);
  int Construct( glitch::IObject::Self *a1, int *a2, int a3, float *a4, uint32_t *a5, float *a6);
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  char *getTransformedBoundingBox(Self *self);
  Self *setID(Self *self, int a2);
  void *getUID();
  void *getScopeID();
  Self *getMaterial( Self *self, unsigned int a2);
  char *getScale(Self *self);
  uint32_t *setScale(uint32_t *a1, float *a2);
  char *getRotation(Self *self);
  Self *setRotation( Self *self, const glitch::core::quaternion::Self *a2);
  char *getPosition(Self *self);
  uint32_t *setPosition(uint32_t *a1, float *a2);
  char *getAbsoluteTransformation(Self *self);
  Self *setCameraOffset( Self *self, float a2);
  Self *setRenderingLayer( Self *self, int a2);
  int *setName(Self *self, int **a2);
  char *removeAnimators(Self *self);
  char *removeAllBlocking(Self *self);
  char *removeAll(Self *self);
  uint32_t *removeDeferred(Self *self);
  Self *remove(int **self);
  Self *removeBlocking(int **self);
  char *getRelativeTransformation(Self *self);
  char *getAnimators(Self *self);
  Self *setIsDebugObject( Self *self, bool a2);
  char *getChildren(Self *self);
  Self *getSceneNodeFromName( Self *self, Self *a2, int a3);
  Self *getSceneNodeFromScopeID( Self *self, Self *a2, int a3);
  Self *getSceneNodeFromUID( Self *self, Self *a2, int a3);
  uint32_t *getSceneNodeFromType( uint32_t *a1, Self *a2, int a3);
  Self *Construct( glitch::IObject::Self *a1, int a2, float *a3, uint32_t *a4, float *a5);
  Self *Construct( glitch::IObject::Self *a1, int *a2, int a3, float *a4, uint32_t *a5, float *a6);
} } }
namespace glitch { namespace scene { namespace IShadowVolumeSceneNode {
  int getCullingData( Self *self, glitch::scene::ICullingDataConsumer *a2);
  extern uintptr_t TechniqueZFail;
  extern uintptr_t TechniqueZPass;
  extern uintptr_t Material;
  void Destroy( Self *self);
} } }
namespace glitch { namespace scene { namespace SAnimateAndUpdateAbsolutePositionTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2);
} } }
namespace glitch { namespace scene { namespace SGetShadowCasterTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2);
} } }
namespace glitch { namespace scene { namespace SSetAsShadowCasterTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2);
} } }
namespace glitch { namespace scene { namespace SUpdateAbsolutePositionTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2);
} } }
namespace glitch { namespace scene { namespace CDefaultSceneNodeFactory {
  char *Construct(uint32_t *a1, int a2, int *a3);
} } }
namespace glitch { namespace scene { namespace CLODSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, glitch::scene::SLodNode *>::value)), int>::type = 0> inline int updateLODNodes(A1 a1, A2 a2) { return glitch::scene::CLODSceneNode::updateLODNodes(g4_arg_cast<Self *>(a1), g4_arg_cast<glitch::scene::SLodNode *>(a2)); }
} } }
namespace glitch { namespace scene { namespace COctTreeTriangleSelector {
  void Destroy( Self *self);
  namespace SOctTreeNode { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A... a) { g4_recovered_call<void, 1>(&g4r_f773b0, a...); } }
} } }
namespace glitch { namespace scene { namespace CRegisterProxySceneNode {
  uint32_t *Construct(uint32_t *a1, uint32_t **a2);
} } }
namespace glitch { namespace scene { namespace CRenderDataToCullingDataGatherer {
  int registerNode( int a1, int a2, int a3, int a4, int a5, unsigned int a6);
} } }
namespace glitch { namespace scene { namespace CShadowVolumeSceneNode { namespace CShadowVolume {
  glitch::scene::CShadowVolumeSceneNode::CShadowVolume::Self *Construct( glitch::scene::CShadowVolumeSceneNode::CShadowVolume::Self *self);
} } } }
namespace glitch { namespace scene { namespace CTriangle3DTree {
  void deleteData( void **self, unsigned int a2, glitch::scene::CTriangle3DTree::SData *a3);
  void (**Construct( Self *self))(Self *__hidden self);
} } }
namespace glitch { namespace scene { namespace CTriangleSelector {
  template <typename... Args> inline int testWithBox(Args... a) { return g4_recovered_call<int, 2>(&g4r_f76ff0, a...); }
} } }
namespace glitch { namespace scene { namespace IRenderable {
  void Destroy(Self *self);
} } }
namespace glitch { namespace scene { namespace SGetSceneNodeFromIDTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2);
} } }
namespace glitch { namespace scene { namespace SGetSceneNodeFromNameTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2);
} } }
namespace glitch { namespace scene { namespace SGetSceneNodeFromScopeIDTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2);
} } }
namespace glitch { namespace scene { namespace SGetSceneNodeFromTypeTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2);
} } }
namespace glitch { namespace scene { namespace SGetSceneNodeFromUIDTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2);
} } }
namespace glitch { namespace scene { namespace SGetSceneNodesFromIDTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2, int a3, uint32_t *a4, int a5, int a6, int a7, uint32_t *a8);
} } }
namespace glitch { namespace scene { namespace SGetSceneNodesFromNameTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2, int a3, uint32_t *a4, int a5, int a6, int a7, uint32_t *a8);
} } }
namespace glitch { namespace scene { namespace SGetSceneNodesFromScopeIDTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2, int a3, uint32_t *a4, int a5, int a6, int a7, uint32_t *a8);
} } }
namespace glitch { namespace scene { namespace SGetSceneNodesFromTypeTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2, int a3, uint32_t *a4, int a5, int a6, int a7, uint32_t *a8);
} } }
namespace glitch { namespace scene { namespace SGetSceneNodesFromUIDTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2, int a3, uint32_t *a4, int a5, int a6, int a7, uint32_t *a8);
} } }
namespace glitch { namespace scene { namespace SLogTreeTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2);
} } }
namespace glitch { namespace scene { namespace SSetAsAnimatedTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2);
} } }
namespace glitch { namespace scene { namespace SUpdateTimeTraversal {
  int traverse( Self *self, glitch::scene::ISceneNode::Self *a2);
} } }
namespace glitch { namespace scene { namespace CBillboardSceneNode {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int setAutomaticCulling(A1 a1, A2 a2, A3 a3) { return glitch::scene::CBillboardSceneNode::setAutomaticCulling(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace scene { namespace CDefaultSceneNodeFactory {
  char *Construct(uint32_t *a1, int a2, int *a3);
} } }
namespace glitch { namespace scene { namespace CLODSceneNode {
  template <typename A1, typename A2, typename A3, typename A4> inline Self * clone(A1 a1, A2, A3, A4) { return glitch::scene::CLODSceneNode::clone(g4_arg_cast<Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CLightSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CLightSceneNode::Self *>::value)), int>::type = 0> inline int getAutomaticCulling(A1 a1) { return glitch::scene::CLightSceneNode::getAutomaticCulling(g4_arg_cast<glitch::scene::CLightSceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CMetaTriangleSelector {
  uint32_t *getTriangles(int a1, int a2, int a3, uint32_t *a4, long a5, int a6);
} } }
namespace glitch { namespace scene { namespace CRegisterProxySceneNode {
  uint32_t *Construct(uint32_t *a1, uint32_t **a2);
} } }
namespace glitch { namespace scene { namespace CSceneManager {
  int compile(Self *a1, void *a2, int a3);
  template <typename A1> inline char writeSceneNode(A1 a1) { return glitch::scene::CSceneManager::writeSceneNode(g4_arg_cast<int>(a1), g4_arg_cast<int *>(0), g4_arg_cast<glitch::scene::ISceneNode::Self *>(0), g4_arg_cast<int>(0)); }
} } }
namespace glitch { namespace scene { namespace CShadowVolumeSceneNode { namespace CShadowVolume {
  Self *Construct( Self *self);
  void Destroy( Self *self);
} } } }
namespace glitch { namespace scene { namespace CShadowVolumeSceneNode { namespace SSilhouette {
  volatile int32_t *Construct( uint32_t *a1, volatile int32_t **a2);
  void Destroy( Self *self);
} } } }
namespace glitch { namespace scene { namespace CStreamingSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int removeSwappableItem(A1 a1, A2 a2) { return glitch::scene::CStreamingSceneNode::removeSwappableItem(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace scene { namespace CTerrainTriangleSelector {
  uint32_t *getTriangles( uint32_t *a1, int a2, int a3, uint32_t *a4, float *a5, const uint32_t *a6);
} } }
namespace glitch { namespace scene { namespace IBillboardSceneNode {
  int (**Construct(uint32_t *a1, int a2, float *a3))(int);
} } }
namespace glitch { namespace scene { namespace IMeshSceneNode {
  int (**Construct( glitch::IObject::Self *a1, int a2, float *a3, uint32_t *a4, float *a5))(glitch::scene::ISceneNode::Self *);
} } }
namespace glitch { namespace scene { namespace IRenderable { void Destroy_eaf20d60(glitch::scene::IRenderable::Self *self); } } }
namespace glitch { namespace scene { namespace COctTreeTriangleSelector { void Destroy_eaf30fe0( glitch::scene::COctTreeTriangleSelector::Self *self); } } }
namespace glitch { namespace scene { namespace CBillboardSceneNode {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int serializeAttributes(A1 a1, A2 a2, A3 a3) { return glitch::scene::CBillboardSceneNode::serializeAttributes(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(a3)); }
} } }
namespace glitch { namespace scene { namespace CDefaultSceneNodeFactory {
  template <typename A1, typename A2, typename A3, typename A4> inline char * Construct(A1 a1, A2 a2, A3 a3, A4) { return glitch::scene::CDefaultSceneNodeFactory::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
} } }
namespace glitch { namespace scene { namespace CLightSceneNode {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int setAutomaticCulling(A1 a1, A2 a2, A3 a3) { return glitch::scene::CLightSceneNode::setAutomaticCulling(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace scene { namespace COctTreeTriangleSelector {
  int getTrianglesFromOctTreeBox( Self *self, glitch::scene::COctTreeTriangleSelector::SOctTreeNode::Self *a2);
} } }
namespace glitch { namespace scene { namespace CDefaultSceneNodeFactory {
  char *Construct(uint32_t *a1, int a2, int *a3);
} } }
namespace glitch { namespace scene { namespace CLightSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CLightSceneNode::Self *>::value && g4_can_pass<A2, glitch::scene::ICullingDataConsumer *>::value)), int>::type = 0> inline int getCullingData(A1 a1, A2 a2) { return glitch::scene::CLightSceneNode::getCullingData(g4_arg_cast<glitch::scene::CLightSceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ICullingDataConsumer *>(a2)); }
} } }
namespace glitch { namespace scene { namespace CRegisterProxySceneNode {
  uint32_t *Construct(uint32_t *a1, uint32_t **a2);
} } }
namespace glitch { namespace scene { namespace CTerrainSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline int setRotationPivot(A1 a1, A2 a2) { return glitch::scene::CTerrainSceneNode::setRotationPivot(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
} } }
namespace glitch { namespace scene {
  template <typename A1, typename A2, typename A3, typename A4> inline volatile int32_t ** createFrustrumMesh(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::scene::createFrustrumMesh(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0)); }
} }
namespace glitch { namespace scene { namespace CSceneManager {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, glitch::scene::ISceneNode::Self **>::value)), int>::type = 0> inline int getSceneNodesFromType(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::scene::CSceneManager::getSceneNodesFromType(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<glitch::scene::ISceneNode::Self **>(a4)); }
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0> inline char * getTransformedBoundingBox(A1 a1) { return glitch::scene::ISceneNode::getTransformedBoundingBox(g4_arg_cast<Self *>(a1)); }
  template <typename A1> inline void onChangedSceneManager(A1) { glitch::scene::ISceneNode::onChangedSceneManager(); }
} } }
namespace glitch { namespace scene { namespace CLODSceneNode {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, glitch::scene::SLodNode *>::value)), int>::type = 0> inline float * updateLOD(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::scene::CLODSceneNode::updateLOD(g4_arg_cast<Self *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<glitch::scene::SLodNode *>(a4)); }
} } }
namespace glitch { namespace scene {
  namespace ISceneNodeAnimator {
    template <typename... A> inline int getAnimationClipIndex(A... a) { return g4_recovered_call<int, 2>(&g4r_e9d260, a...); }
    template <typename... A> inline int setAnimationClip(A...) { return 0; }
  }
  namespace CCameraSceneNode {
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0> inline int recalculateMatrices(A1 a1) { return glitch::scene::CCameraSceneNode::recalculateMatrices(g4_arg_cast<Self *>(a1)); }
  }
} }
namespace glitch {
  namespace scene {
    namespace CSceneManager {
      template <typename... A> inline int registerIKAnimator(A... a) { return g4_recovered_call<int, 2>(&g4r_f6a910, a...); }
    }
    namespace ITimelineController {
      // x86 0xea9200/0xea9270: ITimeController sets +4; ITimelineController zeroes
      // +8 (loop-end callback), +0xC (its ctx), +0x10, +0x14. Vtables set by caller.
      template <typename T, typename... A> inline Self *ITimelineController(T s, A...)
      { uint32_t *p = (uint32_t *)(uintptr_t)s; p[1] = p[2] = p[3] = p[4] = p[5] = 0; return (Self *)p; }
    }
  }
} // namespace glitch
namespace glitch { namespace scene { namespace CBillboardSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CBillboardSceneNode::Self *>::value)), int>::type = 0> inline auto getAutomaticCulling(A1 a1) { return ::glitch::scene::CBillboardSceneNode::getAutomaticCulling(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto getAutomaticCulling(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::CBillboardSceneNode::getAutomaticCulling(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CBillboardSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CBillboardSceneNode::Self *>::value)), int>::type = 0> inline auto getBoundingBox(A1 a1) { return ::glitch::scene::CBillboardSceneNode::getBoundingBox(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto getBoundingBox(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::CBillboardSceneNode::getBoundingBox(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CBillboardSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CBillboardSceneNode::Self *>::value && g4_can_pass<A2, glitch::scene::ICullingDataConsumer *>::value)), int>::type = 0> inline auto getCullingData(A1 a1, A2 a2) { return ::glitch::scene::CBillboardSceneNode::getCullingData(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ICullingDataConsumer *>(a2)); }
  template <typename A1> inline auto getCullingData(A1 a1) { return ::glitch::scene::CBillboardSceneNode::getCullingData(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ICullingDataConsumer *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getCullingData(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::CBillboardSceneNode::getCullingData(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ICullingDataConsumer *>(a2)); }
} } }
namespace glitch { namespace scene { namespace CBillboardSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CBillboardSceneNode::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline auto getMaterial(A1 a1, A2 a2) { return ::glitch::scene::CBillboardSceneNode::getMaterial(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
  template <typename A1> inline auto getMaterial(A1 a1) { return ::glitch::scene::CBillboardSceneNode::getMaterial(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1), g4_arg_cast<unsigned int>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getMaterial(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::CBillboardSceneNode::getMaterial(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
} } }
namespace glitch { namespace scene { namespace CBillboardSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CBillboardSceneNode::Self *>::value && g4_can_pass<A2, const void *>::value)), int>::type = 0> inline auto onRegisterSceneNodeInternal(A1 a1, A2 a2) { return ::glitch::scene::CBillboardSceneNode::onRegisterSceneNodeInternal(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1), g4_arg_cast<const void *>(a2)); }
  template <typename A1> inline auto onRegisterSceneNodeInternal(A1 a1) { return ::glitch::scene::CBillboardSceneNode::onRegisterSceneNodeInternal(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1), g4_arg_cast<const void *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto onRegisterSceneNodeInternal(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::CBillboardSceneNode::onRegisterSceneNodeInternal(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1), g4_arg_cast<const void *>(a2)); }
} } }
namespace glitch { namespace scene { namespace CBillboardSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CBillboardSceneNode::Self *>::value && g4_can_pass<A2, volatile int32_t *>::value)), int>::type = 0> inline auto renderInternal(A1 a1, A2 a2) { return ::glitch::scene::CBillboardSceneNode::renderInternal(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1), g4_arg_cast<volatile int32_t *>(a2)); }
  template <typename A1> inline auto renderInternal(A1 a1) { return ::glitch::scene::CBillboardSceneNode::renderInternal(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1), g4_arg_cast<volatile int32_t *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto renderInternal(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::CBillboardSceneNode::renderInternal(g4_arg_cast<glitch::scene::CBillboardSceneNode::Self *>(a1), g4_arg_cast<volatile int32_t *>(a2)); }
} } }
namespace glitch { namespace scene { namespace CBillboardSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, glitch::video::CMaterial::Self **>::value)), int>::type = 0> inline auto setMaterial(A1 a1, A2 a2) { return ::glitch::scene::CBillboardSceneNode::setMaterial(g4_arg_cast<int>(a1), g4_arg_cast<glitch::video::CMaterial::Self **>(a2)); }
  template <typename A1> inline auto setMaterial(A1 a1) { return ::glitch::scene::CBillboardSceneNode::setMaterial(g4_arg_cast<int>(a1), g4_arg_cast<glitch::video::CMaterial::Self **>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto setMaterial(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::CBillboardSceneNode::setMaterial(g4_arg_cast<int>(a1), g4_arg_cast<glitch::video::CMaterial::Self **>(a2)); }
} } }
namespace glitch { namespace scene { namespace CCameraSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CCameraSceneNode::Self *>::value)), int>::type = 0> inline auto isInputReceiverEnabled(A1 a1) { return ::glitch::scene::CCameraSceneNode::isInputReceiverEnabled(g4_arg_cast<glitch::scene::CCameraSceneNode::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto isInputReceiverEnabled(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::CCameraSceneNode::isInputReceiverEnabled(g4_arg_cast<glitch::scene::CCameraSceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CCameraSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CCameraSceneNode::Self *>::value)), int>::type = 0> inline auto onChangedSceneManager(A1 a1) { return ::glitch::scene::CCameraSceneNode::onChangedSceneManager(g4_arg_cast<glitch::scene::CCameraSceneNode::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto onChangedSceneManager(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::CCameraSceneNode::onChangedSceneManager(g4_arg_cast<glitch::scene::CCameraSceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CCameraSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CCameraSceneNode::Self *>::value && g4_can_pass<A2, const void *>::value)), int>::type = 0> inline auto onRegisterSceneNodeInternal(A1 a1, A2 a2) { return ::glitch::scene::CCameraSceneNode::onRegisterSceneNodeInternal(g4_arg_cast<glitch::scene::CCameraSceneNode::Self *>(a1), g4_arg_cast<const void *>(a2)); }
  template <typename A1> inline auto onRegisterSceneNodeInternal(A1 a1) { return ::glitch::scene::CCameraSceneNode::onRegisterSceneNodeInternal(g4_arg_cast<glitch::scene::CCameraSceneNode::Self *>(a1), g4_arg_cast<const void *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto onRegisterSceneNodeInternal(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::CCameraSceneNode::onRegisterSceneNodeInternal(g4_arg_cast<glitch::scene::CCameraSceneNode::Self *>(a1), g4_arg_cast<const void *>(a2)); }
} } }
namespace glitch { namespace scene { namespace CCameraSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CCameraSceneNode::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> inline auto setInputReceiverEnabled(A1 a1, A2 a2) { return ::glitch::scene::CCameraSceneNode::setInputReceiverEnabled(g4_arg_cast<glitch::scene::CCameraSceneNode::Self *>(a1), g4_arg_cast<bool>(a2)); }
  template <typename A1> inline auto setInputReceiverEnabled(A1 a1) { return ::glitch::scene::CCameraSceneNode::setInputReceiverEnabled(g4_arg_cast<glitch::scene::CCameraSceneNode::Self *>(a1), g4_arg_cast<bool>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto setInputReceiverEnabled(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::CCameraSceneNode::setInputReceiverEnabled(g4_arg_cast<glitch::scene::CCameraSceneNode::Self *>(a1), g4_arg_cast<bool>(a2)); }
} } }
namespace glitch { namespace scene { namespace CEmptySceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CEmptySceneNode::Self *>::value)), int>::type = 0> inline auto getBoundingBox(A1 a1) { return ::glitch::scene::CEmptySceneNode::getBoundingBox(g4_arg_cast<glitch::scene::CEmptySceneNode::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto getBoundingBox(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::CEmptySceneNode::getBoundingBox(g4_arg_cast<glitch::scene::CEmptySceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CLODSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CLODSceneNode::Self *>::value)), int>::type = 0> inline auto getBoundingBox(A1 a1) { return ::glitch::scene::CLODSceneNode::getBoundingBox(g4_arg_cast<glitch::scene::CLODSceneNode::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto getBoundingBox(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::CLODSceneNode::getBoundingBox(g4_arg_cast<glitch::scene::CLODSceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CLODSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CLODSceneNode::Self *>::value)), int>::type = 0> inline auto onRegisterSceneNodeCompileInternal(A1 a1) { return ::glitch::scene::CLODSceneNode::onRegisterSceneNodeCompileInternal(g4_arg_cast<glitch::scene::CLODSceneNode::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto onRegisterSceneNodeCompileInternal(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::CLODSceneNode::onRegisterSceneNodeCompileInternal(g4_arg_cast<glitch::scene::CLODSceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CMeshSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CMeshSceneNode::Self *>::value)), int>::type = 0> inline auto getAutomaticCulling(A1 a1) { return ::glitch::scene::CMeshSceneNode::getAutomaticCulling(g4_arg_cast<glitch::scene::CMeshSceneNode::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto getAutomaticCulling(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::CMeshSceneNode::getAutomaticCulling(g4_arg_cast<glitch::scene::CMeshSceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CMeshSceneNode {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int serializeAttributes(A1 a1, A2 a2, A3 a3) { ::glitch::scene::CMeshSceneNode::serializeAttributes(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(a3)); return 0; }
  template <typename A1, typename A2> inline int serializeAttributes(A1 a1, A2 a2) { ::glitch::scene::CMeshSceneNode::serializeAttributes(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(0)); return 0; }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline int serializeAttributes(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { ::glitch::scene::CMeshSceneNode::serializeAttributes(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(a3)); return 0; }
} } }
namespace glitch { namespace scene { namespace CRegisterProxySceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CRegisterProxySceneNode::Self *>::value && g4_can_pass<A2, const void *>::value)), int>::type = 0> inline auto onRegisterSceneNodeCompileInternal(A1 a1, A2 a2) { return ::glitch::scene::CRegisterProxySceneNode::onRegisterSceneNodeCompileInternal(g4_arg_cast<glitch::scene::CRegisterProxySceneNode::Self *>(a1), g4_arg_cast<const void *>(a2)); }
  template <typename A1> inline auto onRegisterSceneNodeCompileInternal(A1 a1) { return ::glitch::scene::CRegisterProxySceneNode::onRegisterSceneNodeCompileInternal(g4_arg_cast<glitch::scene::CRegisterProxySceneNode::Self *>(a1), g4_arg_cast<const void *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto onRegisterSceneNodeCompileInternal(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::CRegisterProxySceneNode::onRegisterSceneNodeCompileInternal(g4_arg_cast<glitch::scene::CRegisterProxySceneNode::Self *>(a1), g4_arg_cast<const void *>(a2)); }
} } }
namespace glitch { namespace scene { namespace CRegisterProxySceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CRegisterProxySceneNode::Self *>::value)), int>::type = 0> inline auto onRegisterSceneNodeInternal(A1 a1) { return ::glitch::scene::CRegisterProxySceneNode::onRegisterSceneNodeInternal(g4_arg_cast<glitch::scene::CRegisterProxySceneNode::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto onRegisterSceneNodeInternal(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::CRegisterProxySceneNode::onRegisterSceneNodeInternal(g4_arg_cast<glitch::scene::CRegisterProxySceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CSceneManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto deserializeAttributes(A1 a1, A2 a2) { return ::glitch::scene::CSceneManager::deserializeAttributes(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline auto deserializeAttributes(A1 a1) { return ::glitch::scene::CSceneManager::deserializeAttributes(g4_arg_cast<int *>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto deserializeAttributes(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::CSceneManager::deserializeAttributes(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace scene { namespace CShadowProjectionSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CShadowProjectionSceneNode::Self *>::value)), int>::type = 0> inline auto getTransformedBoundingBox(A1 a1) { return ::glitch::scene::CShadowProjectionSceneNode::getTransformedBoundingBox(g4_arg_cast<glitch::scene::CShadowProjectionSceneNode::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto getTransformedBoundingBox(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::CShadowProjectionSceneNode::getTransformedBoundingBox(g4_arg_cast<glitch::scene::CShadowProjectionSceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CShadowVolumeSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CShadowVolumeSceneNode::Self *>::value)), int>::type = 0> inline auto getBoundingBox(A1 a1) { return ::glitch::scene::CShadowVolumeSceneNode::getBoundingBox(g4_arg_cast<glitch::scene::CShadowVolumeSceneNode::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto getBoundingBox(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::CShadowVolumeSceneNode::getBoundingBox(g4_arg_cast<glitch::scene::CShadowVolumeSceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CShadowVolumeStaticSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CShadowVolumeStaticSceneNode::Self *>::value)), int>::type = 0> inline auto getBoundingBox(A1 a1) { return ::glitch::scene::CShadowVolumeStaticSceneNode::getBoundingBox(g4_arg_cast<glitch::scene::CShadowVolumeStaticSceneNode::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto getBoundingBox(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::CShadowVolumeStaticSceneNode::getBoundingBox(g4_arg_cast<glitch::scene::CShadowVolumeStaticSceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CSkyBoxSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CSkyBoxSceneNode::Self *>::value)), int>::type = 0> inline auto getBoundingBox(A1 a1) { return ::glitch::scene::CSkyBoxSceneNode::getBoundingBox(g4_arg_cast<glitch::scene::CSkyBoxSceneNode::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto getBoundingBox(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::CSkyBoxSceneNode::getBoundingBox(g4_arg_cast<glitch::scene::CSkyBoxSceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CSkyBoxSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CSkyBoxSceneNode::Self *>::value && g4_can_pass<A2, glitch::scene::ICullingDataConsumer *>::value)), int>::type = 0> inline auto getCullingData(A1 a1, A2 a2) { return ::glitch::scene::CSkyBoxSceneNode::getCullingData(g4_arg_cast<glitch::scene::CSkyBoxSceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ICullingDataConsumer *>(a2)); }
  template <typename A1> inline auto getCullingData(A1 a1) { return ::glitch::scene::CSkyBoxSceneNode::getCullingData(g4_arg_cast<glitch::scene::CSkyBoxSceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ICullingDataConsumer *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getCullingData(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::CSkyBoxSceneNode::getCullingData(g4_arg_cast<glitch::scene::CSkyBoxSceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ICullingDataConsumer *>(a2)); }
} } }
namespace glitch { namespace scene { namespace CSkyCubeSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CSkyCubeSceneNode::Self *>::value)), int>::type = 0> inline auto getBoundingBox(A1 a1) { return ::glitch::scene::CSkyCubeSceneNode::getBoundingBox(g4_arg_cast<glitch::scene::CSkyCubeSceneNode::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto getBoundingBox(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::CSkyCubeSceneNode::getBoundingBox(g4_arg_cast<glitch::scene::CSkyCubeSceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace CSkyCubeSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CSkyCubeSceneNode::Self *>::value && g4_can_pass<A2, glitch::scene::ICullingDataConsumer *>::value)), int>::type = 0> inline auto getCullingData(A1 a1, A2 a2) { return ::glitch::scene::CSkyCubeSceneNode::getCullingData(g4_arg_cast<glitch::scene::CSkyCubeSceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ICullingDataConsumer *>(a2)); }
  template <typename A1> inline auto getCullingData(A1 a1) { return ::glitch::scene::CSkyCubeSceneNode::getCullingData(g4_arg_cast<glitch::scene::CSkyCubeSceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ICullingDataConsumer *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getCullingData(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::CSkyCubeSceneNode::getCullingData(g4_arg_cast<glitch::scene::CSkyCubeSceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ICullingDataConsumer *>(a2)); }
} } }
namespace glitch { namespace scene { namespace CSkyDomeSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CSkyDomeSceneNode::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::scene::CSkyDomeSceneNode::Destroy(g4_arg_cast<glitch::scene::CSkyDomeSceneNode::Self *>(a1)); return 0; }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CSkyDomeSceneNode::Self *>::value && g4_can_pass<A2, volatile int32_t **>::value)), int>::type = 0> inline int Destroy(A1 a1, A2 a2) { ::glitch::scene::CSkyDomeSceneNode::Destroy(g4_arg_cast<glitch::scene::CSkyDomeSceneNode::Self *>(a1), g4_arg_cast<volatile int32_t **>(a2)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::scene::CSkyDomeSceneNode::Destroy(g4_arg_cast<glitch::scene::CSkyDomeSceneNode::Self *>(0)); return 0; }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::scene::CSkyDomeSceneNode::Destroy(g4_arg_cast<glitch::scene::CSkyDomeSceneNode::Self *>(a1), g4_arg_cast<volatile int32_t **>(a2)); return 0; }
} } }
namespace glitch { namespace scene { namespace CTerrainSceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CTerrainSceneNode::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::scene::CTerrainSceneNode::Destroy(g4_arg_cast<glitch::scene::CTerrainSceneNode::Self *>(a1)); return 0; }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CTerrainSceneNode::Self *>::value && g4_can_pass<A2, volatile int32_t **>::value)), int>::type = 0> inline int Destroy(A1 a1, A2 a2) { ::glitch::scene::CTerrainSceneNode::Destroy(g4_arg_cast<glitch::scene::CTerrainSceneNode::Self *>(a1), g4_arg_cast<volatile int32_t **>(a2)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::scene::CTerrainSceneNode::Destroy(g4_arg_cast<glitch::scene::CTerrainSceneNode::Self *>(0)); return 0; }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::scene::CTerrainSceneNode::Destroy(g4_arg_cast<glitch::scene::CTerrainSceneNode::Self *>(a1), g4_arg_cast<volatile int32_t **>(a2)); return 0; }
} } }
namespace glitch { namespace scene { namespace CTerrainTriangleSelector {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CTerrainTriangleSelector::Self *>::value)), int>::type = 0> inline auto getTriangleCount(A1 a1) { return ::glitch::scene::CTerrainTriangleSelector::getTriangleCount(g4_arg_cast<glitch::scene::CTerrainTriangleSelector::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto getTriangleCount(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::CTerrainTriangleSelector::getTriangleCount(g4_arg_cast<glitch::scene::CTerrainTriangleSelector::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace IBillboardSceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::IBillboardSceneNode::Self *>::value && g4_can_pass<A2, glitch::scene::ICullingDataConsumer *>::value)), int>::type = 0> inline auto getCullingData(A1 a1, A2 a2) { return ::glitch::scene::IBillboardSceneNode::getCullingData(g4_arg_cast<glitch::scene::IBillboardSceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ICullingDataConsumer *>(a2)); }
  template <typename A1> inline auto getCullingData(A1 a1) { return ::glitch::scene::IBillboardSceneNode::getCullingData(g4_arg_cast<glitch::scene::IBillboardSceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ICullingDataConsumer *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getCullingData(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::IBillboardSceneNode::getCullingData(g4_arg_cast<glitch::scene::IBillboardSceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ICullingDataConsumer *>(a2)); }
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value)), int>::type = 0> inline auto getRelativeTransformation(A1 a1) { return ::glitch::scene::ISceneNode::getRelativeTransformation(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto getRelativeTransformation(A1 a1, Extra1, ExtraRest...) { return ::glitch::scene::ISceneNode::getRelativeTransformation(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1)); }
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value && g4_can_pass<A2, glitch::scene::ISceneNode::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline auto getSceneNodeFromUID(A1 a1, A2 a2, A3 a3) { return ::glitch::scene::ISceneNode::getSceneNodeFromUID(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1> inline auto getSceneNodeFromUID(A1 a1) { return ::glitch::scene::ISceneNode::getSceneNodeFromUID(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2> inline auto getSceneNodeFromUID(A1 a1, A2 a2) { return ::glitch::scene::ISceneNode::getSceneNodeFromUID(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto getSceneNodeFromUID(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::scene::ISceneNode::getSceneNodeFromUID(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto setRenderingLayer(A1 a1, A2 a2) { return ::glitch::scene::ISceneNode::setRenderingLayer(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline auto setRenderingLayer(A1 a1) { return ::glitch::scene::ISceneNode::setRenderingLayer(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto setRenderingLayer(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::ISceneNode::setRenderingLayer(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::ISceneNode::Self *>::value && g4_can_pass<A2, const glitch::core::quaternion::Self *>::value)), int>::type = 0> inline auto setRotation(A1 a1, A2 a2) { return ::glitch::scene::ISceneNode::setRotation(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<const glitch::core::quaternion::Self *>(a2)); }
  template <typename A1> inline auto setRotation(A1 a1) { return ::glitch::scene::ISceneNode::setRotation(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<const glitch::core::quaternion::Self *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto setRotation(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::ISceneNode::setRotation(g4_arg_cast<glitch::scene::ISceneNode::Self *>(a1), g4_arg_cast<const glitch::core::quaternion::Self *>(a2)); }
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, float *>::value)), int>::type = 0> inline auto setScale(A1 a1, A2 a2) { return ::glitch::scene::ISceneNode::setScale(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<float *>(a2)); }
  template <typename A1> inline auto setScale(A1 a1) { return ::glitch::scene::ISceneNode::setScale(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<float *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto setScale(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::ISceneNode::setScale(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<float *>(a2)); }
} } }
namespace glitch { namespace scene { namespace SAnimateAndUpdateAbsolutePositionTraversal {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::Self *>::value && g4_can_pass<A2, glitch::scene::ISceneNode::Self *>::value)), int>::type = 0> inline auto traverse(A1 a1, A2 a2) { return ::glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::traverse(g4_arg_cast<glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2)); }
  template <typename A1> inline auto traverse(A1 a1) { return ::glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::traverse(g4_arg_cast<glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto traverse(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::traverse(g4_arg_cast<glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2)); }
} } }
namespace glitch { namespace scene { namespace SGetShadowCasterTraversal {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::SGetShadowCasterTraversal::Self *>::value && g4_can_pass<A2, glitch::scene::ISceneNode::Self *>::value)), int>::type = 0> inline auto traverse(A1 a1, A2 a2) { return ::glitch::scene::SGetShadowCasterTraversal::traverse(g4_arg_cast<glitch::scene::SGetShadowCasterTraversal::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2)); }
  template <typename A1> inline auto traverse(A1 a1) { return ::glitch::scene::SGetShadowCasterTraversal::traverse(g4_arg_cast<glitch::scene::SGetShadowCasterTraversal::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto traverse(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::SGetShadowCasterTraversal::traverse(g4_arg_cast<glitch::scene::SGetShadowCasterTraversal::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2)); }
} } }
namespace glitch { namespace scene { namespace SSetAsShadowCasterTraversal {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::SSetAsShadowCasterTraversal::Self *>::value && g4_can_pass<A2, glitch::scene::ISceneNode::Self *>::value)), int>::type = 0> inline auto traverse(A1 a1, A2 a2) { return ::glitch::scene::SSetAsShadowCasterTraversal::traverse(g4_arg_cast<glitch::scene::SSetAsShadowCasterTraversal::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2)); }
  template <typename A1> inline auto traverse(A1 a1) { return ::glitch::scene::SSetAsShadowCasterTraversal::traverse(g4_arg_cast<glitch::scene::SSetAsShadowCasterTraversal::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto traverse(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::SSetAsShadowCasterTraversal::traverse(g4_arg_cast<glitch::scene::SSetAsShadowCasterTraversal::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2)); }
} } }
namespace glitch { namespace scene { namespace SUpdateAbsolutePositionTraversal {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::SUpdateAbsolutePositionTraversal::Self *>::value && g4_can_pass<A2, glitch::scene::ISceneNode::Self *>::value)), int>::type = 0> inline auto traverse(A1 a1, A2 a2) { return ::glitch::scene::SUpdateAbsolutePositionTraversal::traverse(g4_arg_cast<glitch::scene::SUpdateAbsolutePositionTraversal::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2)); }
  template <typename A1> inline auto traverse(A1 a1) { return ::glitch::scene::SUpdateAbsolutePositionTraversal::traverse(g4_arg_cast<glitch::scene::SUpdateAbsolutePositionTraversal::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto traverse(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::scene::SUpdateAbsolutePositionTraversal::traverse(g4_arg_cast<glitch::scene::SUpdateAbsolutePositionTraversal::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2)); }
} } }
namespace glitch { namespace scene { namespace ISceneNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, float *>::value)), int>::type = 0> inline auto setPosition(A1 a1, A2 a2) { return ::glitch::scene::ISceneNode::setPosition(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<float *>(a2)); }
} } }
