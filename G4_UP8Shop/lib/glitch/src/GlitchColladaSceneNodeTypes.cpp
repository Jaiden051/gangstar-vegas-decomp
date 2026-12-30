// Phase 2 Wave 26 Collada Slice W26-S9D2: 18 VTT Collada SceneNodes
// (18 VTTs, 63 ZTCs, 1,490 primary slots).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// 100% Zero-PCH, ARM32/x86-verified.

#include "Core/Utils/DecompTypes.h"
#include "Core/Data/GlobalSymbols.h"
#include "GlitchColladaLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

int gll_operator_delete_arr(int ptr);
int sub_5459C0(volatile int32_t *ptr);

extern "C" {
// Shared dtor helpers (verified against live ARM32 libGangstar4.so)
void g4s_collada_db_destroy(void *) __asm__("_ZN6glitch7collada16CColladaDatabase7DestroyEPPPVi");
void g4s_isnode_removeAllBlocking(void *) __asm__("_ZN6glitch5scene10ISceneNode17removeAllBlockingEPNS1_4SelfE");
void g4s_root_removeIKSolvers(void *) __asm__("_ZN6glitch7collada14CRootSceneNode15removeIKSolversEPNS1_4SelfE");
void g4s_mat_setRootSceneNode(void *, void *) __asm__("_ZN6glitch5video9CMaterial16setRootSceneNodeEPNS1_4SelfEPNS_7collada14CRootSceneNode4SelfE");
void g4s_mat_removeFromRoot(void *) __asm__("_ZN6glitch5video9CMaterial23removeFromRootSceneNodeEPNS1_4SelfE");
void g4s_mat_destroy(void *) __asm__("_ZN6glitch5video9CMaterial7DestroyEPNS1_4SelfE");
void g4s_sdata_release(void *) __asm__("_ZN6glitch4core6detail22SSharedStringHeapEntry5SData7releaseEPPKc");
void g4s_rbtree_lod_erase(int32_t, void *) __asm__("_ZN6g4_std39Rb_tree_char_const_pair_char_con_38ba9c7M_eraseEiPv");
void g4s_scoped_meshvec_destroy(void *) __asm__("_ZN5boost44scoped_array_vector_intrusive_ptr_col_98b3467DestroyEPNS_12scoped_arrayINSt6__ndk16vectorINS_13intrusive_ptrIN6glitch7collada5IMesh4SelfEEENS5_4core10SAllocatorIS9_Ly0EEEEEEE");
void g4s_vstreams_destroy(void *) __asm__("_ZN6glitch5video14CVertexStreams7DestroyEPNS1_4SelfE");
void g4s_psmgr_construct(void *) __asm__("_ZN6glitch7collada2ps22CParticleSystemManager9ConstructEPNS2_4SelfE");
void g4s_psmgr_destroy(void *) __asm__("_ZN6glitch7collada2ps22CParticleSystemManager7DestroyEPNS2_4SelfE");
void g4s_psmgr_deletePS(void *, void *) __asm__("_ZN6glitch7collada2ps22CParticleSystemManager20deleteParticleSystemEPP15pthread_mutex_tPNS1_15CParticleSystem4SelfE");

// Recovered (g4r_*) slot targets
int32_t *g4s_d73170(uint32_t *g4p_this, char *g4p_a2) __asm__("g4r_d73170");
int32_t g4r_d692d0(void *g4p_this);
void g4r_d3fa70(uint32_t *g4p_a1, int32_t g4p_a2, uint32_t *g4p_a3);
int32_t g4r_d46f10(uint32_t *g4p_this, int32_t g4p_a2);
int32_t g4r_d47af0(uint32_t *g4p_this, void *g4p_a2);
int32_t *g4r_d473e0(uint32_t *g4p_this, int32_t g4p_a2);
int32_t g4r_d73650(int32_t g4p_arg0, uint32_t g4p_a2);
int32_t *g4r_d735b0(int32_t g4p_a1, uint32_t g4p_a2);
int32_t g4r_d47140(uint32_t *g4p_this, int32_t g4p_a2);
int32_t g4r_d43f60(uint32_t *g4p_this, int32_t g4p_a2);
int32_t g4r_d81d30(int32_t *g4p_this, int32_t *g4p_thisa);
char *g4r_d46a80(uint32_t *g4p_this);
int32_t *g4r_d69530(uint32_t *g4p_this, uint32_t *g4p_a2);
uint32_t *g4r_d66700(uint32_t *g4p_this);
int32_t g4r_d4fc50(uint32_t *g4p_a1, int32_t g4p_a2, uint32_t *g4p_a3);
void g4r_d48720(uint32_t *g4p_this);
int32_t g4r_d43610(uint32_t *g4p_this);
int32_t g4r_d667d0(uint32_t *g4p_this, void *g4p_a2);
int32_t g4r_d3eda0(int32_t g4p_a1, int32_t g4p_a2);
void g4r_d463c0(uint32_t *g4p_this);
uint8_t *g4r_d40270(uint32_t *g4p_this, int32_t g4p_a2);

// Legacy RDI_KFN_DIRECT slot targets (100% verified in live ARM32 libGangstar4.so)
void *g4s_d3f020(void *) __asm__("_ZN6glitch7collada10CSceneNode6getUIDEPS1_");
void *g4s_d3f050(void *) __asm__("_ZN6glitch7collada10CSceneNode10getScopeIDEPS1_");
int32_t g4s_d3f080(void *) __asm__("_ZN6glitch7collada10CSceneNode15getUserPropertyEPS1_");
int32_t g4s_d3f0b0(void *) __asm__("_ZN6glitch7collada10CSceneNode18getUserPropertyStrEPS1_");
void g4s_d40b80(void *, bool) __asm__("_ZN6glitch7collada10CSceneNode14resetTransformEPS1_b");
void g4s_d42aa0(void *) __asm__("_ZN6glitch7collada10CSceneNode18computeBoundingBoxEPS1_");

void *g4s_d44b70(void *) __asm__("_ZN6glitch7collada19CBillboardSceneNode25getTransformedBoundingBoxEPS1_");
void g4s_d43230(void *) __asm__("_ZN6glitch7collada19CBillboardSceneNode18computeBoundingBoxEPS1_");

void g4s_d40570(void *) __asm__("_ZN6glitch7collada14CRootSceneNode27onRegisterSceneNodeInternalEPNS1_4SelfE");
void g4s_d46310(void *, float) __asm__("_ZN6glitch7collada14CRootSceneNode9onAnimateEPNS1_4SelfEf");
void g4s_d40540(void *, void *) __asm__("_ZN6glitch7collada14CRootSceneNode14getCullingDataEPNS1_4SelfEPNS_5scene20ICullingDataConsumerE");
int32_t g4s_d3ef80(void *) __asm__("_ZN6glitch7collada14CRootSceneNode6getUIDEPNS1_4SelfE");
void g4s_d45da0(void *, uintptr_t, int32_t) __asm__("_ZN6glitch7collada14CRootSceneNode11getMaterialEPNS1_4SelfEji");
int32_t g4s_d3efa0(void *) __asm__("_ZN6glitch7collada14CRootSceneNode16getMaterialCountEPNS1_4SelfE");
void g4s_d3eff0(uintptr_t, uintptr_t, int32_t) __asm__("_ZN6glitch7collada14CRootSceneNode19setAutomaticCullingEiii");
int32_t g4s_d3efe0(void *) __asm__("_ZN6glitch7collada14CRootSceneNode19getAutomaticCullingEPNS1_4SelfE");
void g4s_d3f9e0(void *, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada14CRootSceneNode19serializeAttributesEPNS_5scene10ISceneNode4SelfEii");

void g4s_d405c0(void *, float) __asm__("_ZN6glitch7collada14CMeshSceneNode9onAnimateEPNS1_4SelfEf");
uintptr_t g4s_d3eec0(void *) __asm__("_ZN6glitch7collada14CMeshSceneNode14getBoundingBoxEPNS1_4SelfE");
void *g4s_d476a0(void *) __asm__("_ZN6glitch7collada14CMeshSceneNode25getTransformedBoundingBoxEPNS1_4SelfE");
int32_t g4s_d3ee70(void *) __asm__("_ZN6glitch7collada14CMeshSceneNode6getUIDEPNS1_4SelfE");
void g4s_d3eee0(void *, uintptr_t, uint32_t) __asm__("_ZN6glitch7collada14CMeshSceneNode11getMaterialEPNS1_4SelfEjj");
int32_t g4s_d3ef20(void *) __asm__("_ZN6glitch7collada14CMeshSceneNode16getMaterialCountEPNS1_4SelfE");
void g4s_d3ef50(uintptr_t, uintptr_t, int32_t) __asm__("_ZN6glitch7collada14CMeshSceneNode19setAutomaticCullingEiii");
int32_t g4s_d3ef40(void *) __asm__("_ZN6glitch7collada14CMeshSceneNode19getAutomaticCullingEPNS1_4SelfE");
void g4s_d4f460(void *, uintptr_t) __asm__("_ZN6glitch7collada14CMeshSceneNode5cloneEPNS1_4SelfEi");
void g4s_d3f9a0(void *) __asm__("_ZN6glitch7collada14CMeshSceneNode21onChangedSceneManagerEPNS1_4SelfE");
void g4s_d3eeb0(void) __asm__("_ZN6glitch7collada14CMeshSceneNode7setMeshEv");
void g4s_d459b0(void *, uintptr_t) __asm__("_ZN6glitch7collada14CMeshSceneNode7getMeshEPNS1_4SelfEi");

void g4s_d4f210(void *, float) __asm__("_ZN6glitch7collada17CLODMeshSceneNode9onAnimateEPPVif");
void *g4s_d428e0(void *) __asm__("_ZN6glitch7collada17CLODMeshSceneNode14getBoundingBoxEPNS1_4SelfE");
void *g4s_d409b0(void *) __asm__("_ZN6glitch7collada17CLODMeshSceneNode6getUIDEPNS1_4SelfE");
void g4s_d47610(void *, bool) __asm__("_ZN6glitch7collada17CLODMeshSceneNode18onVisibilityChangeEPNS1_4SelfEb");

void g4s_d40620(void *, float) __asm__("_ZN6glitch7collada21CSkinnedMeshSceneNode9onAnimateEPS1_f");
void *g4s_d3f890(void *) __asm__("_ZN6glitch7collada21CSkinnedMeshSceneNode25getAbsoluteTransformationEPS1_");

void g4s_d4f7f0(void *, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada28CModularSkinnedMeshSceneNode19serializeAttributesEPNS1_4SelfEii");
void g4s_d45a10(void *, const void *) __asm__("_ZN6glitch7collada28CModularSkinnedMeshSceneNode26onRegisterSceneNodeCompileEPNS1_4SelfEPKv");

int32_t g4s_d3ec10(void *) __asm__("_ZN6glitch7collada16CCameraSceneNode6getUIDEPS1_");
int32_t g4s_d3ee50(void *) __asm__("_ZN6glitch7collada15CLightSceneNode6getUIDEPNS1_4SelfE");

void g4s_d4e820(void *, const void *) __asm__("_ZN6glitch7collada17CCoronasSceneNode27onRegisterSceneNodeInternalEPNS1_4SelfEPKv");
void *g4s_d3ec90(void *) __asm__("_ZN6glitch7collada17CCoronasSceneNode14getBoundingBoxEPNS1_4SelfE");
void g4s_d3eca0(void *, void *) __asm__("_ZN6glitch7collada17CCoronasSceneNode14getCullingDataEPNS1_4SelfEPNS_5scene20ICullingDataConsumerE");
void g4s_d3ece0(void *, uintptr_t) __asm__("_ZN6glitch7collada17CCoronasSceneNode19serializeAttributesEPji");
void g4s_d45e20(void *) __asm__("_ZN6glitch7collada17CCoronasSceneNode5cloneEPNS1_4SelfE");
void g4s_d3ec20(uintptr_t, const void *) __asm__("_ZN6glitch7collada17CCoronasSceneNode7setSizeEiPj");

void g4s_d3f1b0(void *, void *) __asm__("_ZN6glitch7collada31CParticleSystemEmitterSceneNode21renderCompileInternalEPNS1_4SelfEPv");
void g4s_d40690(void *, const void *) __asm__("_ZN6glitch7collada31CParticleSystemEmitterSceneNode27onRegisterSceneNodeInternalEPNS1_4SelfEPKv");
void g4s_d3f150(void *, const void *) __asm__("_ZN6glitch7collada31CParticleSystemEmitterSceneNode34onRegisterSceneNodeCompileInternalEPNS1_4SelfEPKv");
void g4s_d49020(void *, float) __asm__("_ZN6glitch7collada31CParticleSystemEmitterSceneNode9onAnimateEPPNS0_2ps15CParticleSystem4SelfEf");
void *g4s_d40040(void *) __asm__("_ZN6glitch7collada31CParticleSystemEmitterSceneNode14getBoundingBoxEPNS1_4SelfE");
uintptr_t g4s_d3f140(void *) __asm__("_ZN6glitch7collada31CParticleSystemEmitterSceneNode25getTransformedBoundingBoxEPNS1_4SelfE");
void g4s_d3f0f0(void *, void *) __asm__("_ZN6glitch7collada31CParticleSystemEmitterSceneNode14getCullingDataEPNS1_4SelfEPNS_5scene20ICullingDataConsumerE");
int32_t g4s_d3f0e0(void *) __asm__("_ZN6glitch7collada31CParticleSystemEmitterSceneNode6getUIDEPNS1_4SelfE");
void g4s_d45c80(void *, uintptr_t) __asm__("_ZN6glitch7collada31CParticleSystemEmitterSceneNode11getMaterialEPNS1_4SelfEj");
void g4s_d45e30(void *) __asm__("_ZN6glitch7collada31CParticleSystemEmitterSceneNode5cloneEPNS1_4SelfE");

void g4s_d3f200(void) __asm__("_ZN6glitch7collada15CForceSceneNode14renderInternalEv");
void *g4s_d40920(void) __asm__("_ZN6glitch7collada15CForceSceneNode14getBoundingBoxEv");
int32_t g4s_d3f1e0(void *) __asm__("_ZN6glitch7collada15CForceSceneNode6getUIDEPNS1_4SelfE");
void g4s_d3f220(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada15CForceSceneNode19serializeAttributesEii");
void g4s_d3f280(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada15CForceSceneNode21deserializeAttributesEii");
void g4s_d45e40(void *) __asm__("_ZN6glitch7collada15CForceSceneNode5cloneEPNS1_4SelfE");
int32_t g4s_d3f1d0(void) __asm__("_ZN6glitch7collada15CForceSceneNode4bindEv");
void g4s_d3f2c0(void *, bool) __asm__("_ZN6glitch7collada15CForceSceneNode11setAbsoluteEPNS1_4SelfEb");

int32_t g4s_d40170(void *, void *) __asm__("_ZN6glitch7collada24CDeflectorForceSceneNode4bindEPNS1_4SelfEPNS0_31CParticleSystemEmitterSceneNode4SelfE");
void g4s_d404b0(void *, bool) __asm__("_ZN6glitch7collada24CDeflectorForceSceneNode11setAbsoluteEPPNS_5scene10ISceneNode4SelfEb");
int32_t g4s_d3ff90(void *, void *) __asm__("_ZN6glitch7collada22CGravityForceSceneNode4bindEPNS1_4SelfEPNS0_31CParticleSystemEmitterSceneNode4SelfE");
void g4s_d40420(void *, bool) __asm__("_ZN6glitch7collada22CGravityForceSceneNode11setAbsoluteEPPNS_5scene10ISceneNode4SelfEb");
int32_t g4s_d3fee0(void *, void *) __asm__("_ZN6glitch7collada21CVortexForceSceneNode4bindEPNS1_4SelfEPNS0_31CParticleSystemEmitterSceneNode4SelfE");
void g4s_d40390(void *, bool) __asm__("_ZN6glitch7collada21CVortexForceSceneNode11setAbsoluteEPPNS_5scene10ISceneNode4SelfEb");
int32_t g4s_d3fe30(void *, void *) __asm__("_ZN6glitch7collada19CWindForceSceneNode4bindEPNS1_4SelfEPNS0_31CParticleSystemEmitterSceneNode4SelfE");
void g4s_d40300(void *, bool) __asm__("_ZN6glitch7collada19CWindForceSceneNode11setAbsoluteEPPNS_5scene10ISceneNode4SelfEb");
} // extern "C"

namespace {
template <typename Base>
struct NvTailProbe : public Base {
    uint8_t tail;
};

static inline void g4_free_list_nodes(uint32_t *sentinel) {
    uint32_t *cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*sentinel)); // G4_PTR32
    while (cur != sentinel) {
        uint32_t *next = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur[0])); // G4_PTR32
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(cur))); // G4_PTR32
        cur = next;
    }
}

static inline void g4_release_material(uint32_t *mat) {
    if (mat == nullptr) return;
    bool isTwo = (*mat == 2u);
    __sync_synchronize();
    if (isTwo) {
        g4s_mat_removeFromRoot(mat);
    }
    if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(mat), -1) == 1) {
        g4s_mat_destroy(mat);
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(mat))); // G4_PTR32
    }
}
} // namespace

namespace glitch {
namespace collada {

// ============================================================================
// 1. CSceneNode (0x2075a60) — derived-only cleanup (x86 0x8affc0)
// ============================================================================
CSceneNode::~CSceneNode() {
    g4s_collada_db_destroy(reinterpret_cast<uint8_t *>(this) + 288);
}
void *CSceneNode::getUID() { return g4s_d3f020(this); }
void *CSceneNode::getScopeID() { return g4s_d3f050(this); }
int CSceneNode::getUserProperty() { return g4s_d3f080(this); }
int CSceneNode::getUserPropertyStr() { return g4s_d3f0b0(this); }
void CSceneNode::resetTransform(bool flag) { g4s_d40b80(this, flag); }
void CSceneNode::computeBoundingBox() { g4s_d42aa0(this); }

// ============================================================================
// 2. CRootSceneNode (0x2075560) — derived-only cleanup (x86 0xd6dcf0, w[78..107])
//    C++ automatically chains ~CSceneNode() (CColladaDatabase) -> ~CEmptySceneNode() -> ~ISceneNode()
// ============================================================================
CRootSceneNode::~CRootSceneNode() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    g4s_isnode_removeAllBlocking(this);
    g4s_root_removeIKSolvers(this);

    // Clear root back-pointer on every material in list w+86
    uint32_t *matSentinel = w + 86;
    for (uint32_t *cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*matSentinel)); // G4_PTR32
         cur != matSentinel;
         cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur[0]))) { // G4_PTR32
        g4s_mat_setRootSceneNode(reinterpret_cast<void *>(static_cast<uintptr_t>(cur[3])), nullptr); // G4_PTR32
    }

    // Alias list at w+107 (node[3] = ISceneNode* vbase -16, node[2] = SSharedString SData*)
    uint32_t *aliasSentinel = w + 107;
    uint32_t *curAlias = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*aliasSentinel)); // G4_PTR32
    while (curAlias != aliasSentinel) {
        uint32_t *nextAlias = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(curAlias[0])); // G4_PTR32
        uint32_t *nodePtr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(curAlias[3])); // G4_PTR32
        if (nodePtr != nullptr) {
            int32_t vbaseOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*nodePtr) - 16u); // G4_PTR32
            sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(nodePtr) + vbaseOff));
        }
        volatile int32_t *strData = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(curAlias[2])); // G4_PTR32
        if (strData != nullptr && __sync_fetch_and_add(strData, -1) == 1) {
            g4s_sdata_release(const_cast<int32_t *>(strData));
        }
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(curAlias))); // G4_PTR32
        curAlias = nextAlias;
    }

    if (w[106] != 0u) {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[106]))); // G4_PTR32
    }

    // Vector of 8-byte pairs at w[103]..w[104]
    uint32_t *vecBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[103])); // G4_PTR32
    uint32_t *vecEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[104])); // G4_PTR32
    for (uint32_t *it = vecBegin; it != vecEnd; it += 2) {
        if (it[1] != 0u) {
            sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(it[1]))); // G4_PTR32
        }
        if (it[0] != 0u) {
            uint32_t *p0 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(it[0])); // G4_PTR32
            int32_t vbaseOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*p0) - 12u); // G4_PTR32
            sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(p0) + vbaseOff));
        }
    }
    if (vecBegin != nullptr) {
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(vecBegin))); // G4_PTR32
    }

    g4_free_list_nodes(w + 101);
    g4s_rbtree_lod_erase(static_cast<int32_t>(reinterpret_cast<uintptr_t>(w + 91)), // G4_PTR32
                         reinterpret_cast<void *>(static_cast<uintptr_t>(w[93]))); // G4_PTR32

    if (w[90] != 0u) {
        uint32_t *p90 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[90])); // G4_PTR32
        int32_t vbaseOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*p90) - 12u); // G4_PTR32
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(p90) + vbaseOff));
    }

    g4_free_list_nodes(w + 88);

    // Material list at w+86
    uint32_t *curMat = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*matSentinel)); // G4_PTR32
    while (curMat != matSentinel) {
        uint32_t *nextMat = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(curMat[0])); // G4_PTR32
        g4_release_material(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(curMat[3]))); // G4_PTR32
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(curMat))); // G4_PTR32
        curMat = nextMat;
    }

    g4_free_list_nodes(w + 84);
    g4_free_list_nodes(w + 82);
    g4_free_list_nodes(w + 80);
    g4_free_list_nodes(w + 78);
}

void CRootSceneNode::onRegisterSceneNodeInternal(const void *) { g4s_d40570(this); }
void CRootSceneNode::onAnimate(float dt) { g4s_d46310(this, dt); }
void CRootSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &consumer) { g4s_d40540(this, &consumer); }
void *CRootSceneNode::getUID() { return reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4s_d3ef80(this)))); } // G4_PTR32
G4GlitchIntrusivePtrSret CRootSceneNode::getMaterial(uint32_t num) const {
    G4GlitchIntrusivePtrSret ret{};
    g4s_d45da0(&ret, reinterpret_cast<uintptr_t>(this), static_cast<int32_t>(num));
    return ret;
}
int CRootSceneNode::getMaterialCount() { return g4s_d3efa0(this); }
void CRootSceneNode::setAutomaticCulling(const void *ctx, int32_t state) {
    g4s_d3eff0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(ctx), state);
}
int32_t CRootSceneNode::getAutomaticCulling(const void *) const { return g4s_d3efe0(const_cast<CRootSceneNode *>(this)); }
void CRootSceneNode::serializeAttributes(void *out, glitch::io::SAttributeReadWriteOptions *options) const {
    g4s_d3f9e0(const_cast<CRootSceneNode *>(this), reinterpret_cast<uintptr_t>(out), reinterpret_cast<uintptr_t>(options));
}
void CRootSceneNode::deserializeAttributes(void *in, glitch::io::SAttributeReadWriteOptions *options) {
    g4r_d3fa70(reinterpret_cast<uint32_t *>(this), static_cast<int32_t>(reinterpret_cast<uintptr_t>(in)), reinterpret_cast<uint32_t *>(options)); // G4_PTR32
}

// ============================================================================
// 3. CMeshSceneNode (0x20746c0) — derived-only cleanup (x86 0xd46e00)
// ============================================================================
CMeshSceneNode::~CMeshSceneNode() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[66] != 0u) {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[66]))); // G4_PTR32
    }
}
void CMeshSceneNode::renderInternal(void *ctx) { g4s_d73170(reinterpret_cast<uint32_t *>(this), reinterpret_cast<char *>(ctx)); }
void CMeshSceneNode::onRegisterSceneNodeInternal(const void *ctx) { g4r_d46f10(reinterpret_cast<uint32_t *>(this), static_cast<int32_t>(reinterpret_cast<uintptr_t>(ctx))); } // G4_PTR32
void CMeshSceneNode::onAnimate(float dt) { g4s_d405c0(this, dt); }
uint32_t CMeshSceneNode::getRenderVertexCount(void *ctx) const { return static_cast<uint32_t>(g4r_d47af0(reinterpret_cast<uint32_t *>(const_cast<CMeshSceneNode *>(this)), ctx)); }
const glitch::core::aabbox3d<float> &CMeshSceneNode::getBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(g4s_d3eec0(const_cast<CMeshSceneNode *>(this)));
}
const glitch::core::aabbox3d<float> &CMeshSceneNode::getTransformedBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(g4s_d476a0(const_cast<CMeshSceneNode *>(this)));
}
void *CMeshSceneNode::getUID() { return reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4s_d3ee70(this)))); } // G4_PTR32
G4GlitchIntrusivePtrSret CMeshSceneNode::getMaterial(uint32_t num) const {
    G4GlitchIntrusivePtrSret ret{};
    g4s_d3eee0(&ret, reinterpret_cast<uintptr_t>(this), num);
    return ret;
}
int CMeshSceneNode::getMaterialCount() { return g4s_d3ef20(this); }
void CMeshSceneNode::setAutomaticCulling(const void *ctx, int32_t state) {
    g4s_d3ef50(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(ctx), state);
}
int32_t CMeshSceneNode::getAutomaticCulling(const void *) const { return g4s_d3ef40(const_cast<CMeshSceneNode *>(this)); }
G4GlitchIntrusivePtrSret CMeshSceneNode::clone() const {
    G4GlitchIntrusivePtrSret ret{};
    g4s_d4f460(&ret, reinterpret_cast<uintptr_t>(this));
    return ret;
}
void CMeshSceneNode::onVisibilityChange(bool visible) { g4r_d473e0(reinterpret_cast<uint32_t *>(this), visible ? 1 : 0); }
void CMeshSceneNode::onChangedSceneManager() { g4s_d3f9a0(this); }
void CMeshSceneNode::setMesh(const void *) { g4s_d3eeb0(); }
G4GlitchIntrusivePtrSret CMeshSceneNode::getMesh() const {
    G4GlitchIntrusivePtrSret ret{};
    g4s_d459b0(&ret, reinterpret_cast<uintptr_t>(this));
    return ret;
}
// ============================================================================
// 4. CBillboardSceneNode (0x2071d80) — empty derived (= default)
// ============================================================================
CBillboardSceneNode::~CBillboardSceneNode() = default;
const glitch::core::aabbox3d<float> &CBillboardSceneNode::getTransformedBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(g4s_d44b70(const_cast<CBillboardSceneNode *>(this)));
}
void CBillboardSceneNode::updateAbsolutePositionInternal() { g4r_d692d0(this); }
void CBillboardSceneNode::computeBoundingBox() { g4s_d43230(this); }

// ============================================================================
// 5. CCommandSceneNode (0x2070a20) — derived-only cleanup (x86 0xd35b90)
// ============================================================================
CCommandSceneNode::~CCommandSceneNode() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    volatile int32_t *s1 = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[70])); // G4_PTR32
    if (s1 != nullptr && __sync_fetch_and_add(s1, -1) == 1) {
        g4s_sdata_release(const_cast<int32_t *>(s1));
    }
    volatile int32_t *s0 = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[69])); // G4_PTR32
    if (s0 != nullptr && __sync_fetch_and_add(s0, -1) == 1) {
        g4s_sdata_release(const_cast<int32_t *>(s0));
    }
}

// ============================================================================
// 6. CLODMeshSceneNode (0x20741c0) — derived-only cleanup (x86 0xd838b0)
// ============================================================================
CLODMeshSceneNode::~CLODMeshSceneNode() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    g4s_scoped_meshvec_destroy(w + 79);
    if (w[69] != 0u) {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[69]))); // G4_PTR32
    }
}
void CLODMeshSceneNode::renderInternal(void *ctx) {
    g4r_d73650(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); // G4_PTR32
}
void CLODMeshSceneNode::renderCompileInternal(void *ctx) {
    g4r_d735b0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); // G4_PTR32
}
void CLODMeshSceneNode::onRegisterSceneNodeInternal(const void *ctx) {
    g4r_d47140(reinterpret_cast<uint32_t *>(this), static_cast<int32_t>(reinterpret_cast<uintptr_t>(ctx))); // G4_PTR32
}
void CLODMeshSceneNode::onRegisterSceneNodeCompileInternal(const void *ctx) {
    g4r_d43f60(reinterpret_cast<uint32_t *>(this), static_cast<int32_t>(reinterpret_cast<uintptr_t>(ctx))); // G4_PTR32
}
void CLODMeshSceneNode::onAnimate(float dt) { g4s_d4f210(this, dt); }
uint32_t CLODMeshSceneNode::getRenderVertexCount(void *ctx) const {
    return static_cast<uint32_t>(g4r_d81d30(reinterpret_cast<int32_t *>(const_cast<CLODMeshSceneNode *>(this)), reinterpret_cast<int32_t *>(ctx)));
}
const glitch::core::aabbox3d<float> &CLODMeshSceneNode::getBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(g4s_d428e0(const_cast<CLODMeshSceneNode *>(this)));
}
const glitch::core::aabbox3d<float> &CLODMeshSceneNode::getTransformedBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(g4r_d46a80(reinterpret_cast<uint32_t *>(const_cast<CLODMeshSceneNode *>(this))));
}
void *CLODMeshSceneNode::getUID() { return g4s_d409b0(this); }
G4GlitchIntrusivePtrSret CLODMeshSceneNode::clone() const {
    G4GlitchIntrusivePtrSret ret{};
    g4r_d69530(reinterpret_cast<uint32_t *>(&ret), reinterpret_cast<uint32_t *>(const_cast<CLODMeshSceneNode *>(this)));
    return ret;
}
void CLODMeshSceneNode::onVisibilityChange(bool visible) { g4s_d47610(this, visible); }

// ============================================================================
// 7. CSkinnedMeshSceneNode (0x20760e0) — empty derived (= default)
// ============================================================================
CSkinnedMeshSceneNode::~CSkinnedMeshSceneNode() = default;
void CSkinnedMeshSceneNode::onAnimate(float dt) { g4s_d40620(this, dt); }
const glitch::core::aabbox3d<float> &CSkinnedMeshSceneNode::getTransformedBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(g4r_d66700(reinterpret_cast<uint32_t *>(const_cast<CSkinnedMeshSceneNode *>(this))));
}
const glitch::core::CMatrix4<float> &CSkinnedMeshSceneNode::getAbsoluteTransformation() const {
    return *reinterpret_cast<const glitch::core::CMatrix4<float> *>(g4s_d3f890(const_cast<CSkinnedMeshSceneNode *>(this)));
}

// ============================================================================
// 8. CModularSkinnedMeshSceneNode (0x2074ee0) — empty derived (= default)
// ============================================================================
CModularSkinnedMeshSceneNode::~CModularSkinnedMeshSceneNode() = default;
void CModularSkinnedMeshSceneNode::serializeAttributes(void *out, glitch::io::SAttributeReadWriteOptions *options) const {
    g4s_d4f7f0(const_cast<CModularSkinnedMeshSceneNode *>(this), reinterpret_cast<uintptr_t>(out), reinterpret_cast<uintptr_t>(options));
}
void CModularSkinnedMeshSceneNode::deserializeAttributes(void *in, glitch::io::SAttributeReadWriteOptions *options) {
    g4r_d4fc50(reinterpret_cast<uint32_t *>(this), static_cast<int32_t>(reinterpret_cast<uintptr_t>(in)), reinterpret_cast<uint32_t *>(options)); // G4_PTR32
}
void CModularSkinnedMeshSceneNode::onRegisterSceneNodeCompile(const void *ctx) { g4s_d45a10(this, ctx); }
void CModularSkinnedMeshSceneNode::renderCompile(void *) { g4r_d48720(reinterpret_cast<uint32_t *>(this)); }

// ============================================================================
// 9. CCameraSceneNode (0x2073260) — derived-only cleanup (x86 0xd47bb0)
// ============================================================================
CCameraSceneNode::~CCameraSceneNode() {
    g4s_collada_db_destroy(reinterpret_cast<uint8_t *>(this) + 844);
}
void *CCameraSceneNode::getUID() {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4s_d3ec10(this)))); // G4_PTR32
}

// ============================================================================
// 10. CCameraFreeSceneNode (0x20728a0) — empty derived (= default)
// ============================================================================
CCameraFreeSceneNode::~CCameraFreeSceneNode() = default;
void CCameraFreeSceneNode::recalculateMatrices() { g4r_d43610(reinterpret_cast<uint32_t *>(this)); }

// ============================================================================
// 11. CLightSceneNode (0x2073b40) — derived-only cleanup (x86 0xd7eae0)
// ============================================================================
CLightSceneNode::~CLightSceneNode() {
    g4s_collada_db_destroy(reinterpret_cast<uint8_t *>(this) + 304);
}
void *CLightSceneNode::getUID() {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4s_d3ee50(this)))); // G4_PTR32
}

// ============================================================================
// 12. CCoronasSceneNode (0x2073640) — derived-only cleanup (x86 0xd44160)
// ============================================================================
CCoronasSceneNode::~CCoronasSceneNode() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    uint32_t *v1 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[114])); // G4_PTR32
    if (v1 != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v1), -1) == 1) {
        g4s_vstreams_destroy(v1);
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(v1))); // G4_PTR32
    }
    g4_release_material(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[77]))); // G4_PTR32
}
void CCoronasSceneNode::renderInternal(void *ctx) { g4r_d667d0(reinterpret_cast<uint32_t *>(this), ctx); }
void CCoronasSceneNode::onRegisterSceneNodeInternal(const void *ctx) { g4s_d4e820(this, ctx); }
const glitch::core::aabbox3d<float> &CCoronasSceneNode::getBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(g4s_d3ec90(const_cast<CCoronasSceneNode *>(this)));
}
void CCoronasSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &consumer) { g4s_d3eca0(this, &consumer); }
void CCoronasSceneNode::serializeAttributes(void *out, glitch::io::SAttributeReadWriteOptions *) const {
    g4s_d3ece0(const_cast<CCoronasSceneNode *>(this), reinterpret_cast<uintptr_t>(out));
}
void CCoronasSceneNode::deserializeAttributes(void *in, glitch::io::SAttributeReadWriteOptions *) {
    g4r_d3eda0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(in))); // G4_PTR32
}
G4GlitchIntrusivePtrSret CCoronasSceneNode::clone() const {
    G4GlitchIntrusivePtrSret ret{};
    g4s_d45e20(&ret);
    return ret;
}
void CCoronasSceneNode::setSize(const G4GlitchDim2f &size) {
    g4s_d3ec20(reinterpret_cast<uintptr_t>(this), &size);
}

// ============================================================================
// 13. CParticleSystemEmitterSceneNode (0x2076940) — derived-only cleanup (x86 0xd466a0)
// ============================================================================
CParticleSystemEmitterSceneNode::~CParticleSystemEmitterSceneNode() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    void *ps = reinterpret_cast<void *>(static_cast<uintptr_t>(w[71])); // G4_PTR32
    if (ps != nullptr) {
        if ((g4_guard_2f7f3188ff[0] & 0xFF) == 0 && _cxa_guard_acquire(g4_guard_2f7f3188ff) != 0) {
            g4s_psmgr_construct(g4_fnstatic_aa14cdda2c);
            _cxa_guard_release(g4_guard_2f7f3188ff);
            __cxa_atexit(&g4s_psmgr_destroy, g4_fnstatic_aa14cdda2c, &unk_20D1280);
        }
        g4s_psmgr_deletePS(g4_fnstatic_aa14cdda2c, ps);
        uint32_t *ps2 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[71])); // G4_PTR32
        if (ps2 != nullptr) {
            (*(void (**)(void *))(*reinterpret_cast<const uintptr_t *>(ps2) + 4u))(ps2);
        }
    }
    if (w[84] != 0u) {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[84]))); // G4_PTR32
    }
    if (w[76] != 0u) {
        gll_operator_delete_arr(static_cast<int>(w[76])); // G4_PTR32
    }
    g4_release_material(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[74]))); // G4_PTR32
    g4s_collada_db_destroy(reinterpret_cast<uint8_t *>(this) + 264);
}
void CParticleSystemEmitterSceneNode::renderInternal(void *) { g4r_d463c0(reinterpret_cast<uint32_t *>(this)); }
void CParticleSystemEmitterSceneNode::renderCompileInternal(void *ctx) { g4s_d3f1b0(this, ctx); }
void CParticleSystemEmitterSceneNode::onRegisterSceneNodeInternal(const void *ctx) { g4s_d40690(this, ctx); }
void CParticleSystemEmitterSceneNode::onRegisterSceneNodeCompileInternal(const void *ctx) { g4s_d3f150(this, ctx); }
void CParticleSystemEmitterSceneNode::onAnimate(float dt) { g4s_d49020(this, dt); }
const glitch::core::aabbox3d<float> &CParticleSystemEmitterSceneNode::getBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(g4s_d40040(const_cast<CParticleSystemEmitterSceneNode *>(this)));
}
const glitch::core::aabbox3d<float> &CParticleSystemEmitterSceneNode::getTransformedBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(g4s_d3f140(const_cast<CParticleSystemEmitterSceneNode *>(this)));
}
void CParticleSystemEmitterSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &consumer) { g4s_d3f0f0(this, &consumer); }
void *CParticleSystemEmitterSceneNode::getUID() {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4s_d3f0e0(this)))); // G4_PTR32
}
G4GlitchIntrusivePtrSret CParticleSystemEmitterSceneNode::getMaterial(uint32_t) const {
    G4GlitchIntrusivePtrSret ret{};
    g4s_d45c80(&ret, reinterpret_cast<uintptr_t>(this));
    return ret;
}
G4GlitchIntrusivePtrSret CParticleSystemEmitterSceneNode::clone() const {
    G4GlitchIntrusivePtrSret ret{};
    g4s_d45e30(&ret);
    return ret;
}
void CParticleSystemEmitterSceneNode::preRender(bool flag) { g4r_d40270(reinterpret_cast<uint32_t *>(this), flag ? 1 : 0); }

// ============================================================================
// 14. CForceSceneNode (0x2076ca0) — derived-only cleanup (x86 0xd7ea40)
// ============================================================================
CForceSceneNode::~CForceSceneNode() {
    g4s_collada_db_destroy(reinterpret_cast<uint8_t *>(this) + 264);
}
void CForceSceneNode::renderInternal(void *) { g4s_d3f200(); }
const glitch::core::aabbox3d<float> &CForceSceneNode::getBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(g4s_d40920());
}
void *CForceSceneNode::getUID() {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4s_d3f1e0(this)))); // G4_PTR32
}
void CForceSceneNode::serializeAttributes(void *out, glitch::io::SAttributeReadWriteOptions *) const {
    g4s_d3f220(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(out));
}
void CForceSceneNode::deserializeAttributes(void *in, glitch::io::SAttributeReadWriteOptions *) {
    g4s_d3f280(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(in));
}
G4GlitchIntrusivePtrSret CForceSceneNode::clone() const {
    G4GlitchIntrusivePtrSret ret{};
    g4s_d45e40(&ret);
    return ret;
}
int32_t CForceSceneNode::bind(CParticleSystemEmitterSceneNode *) { return g4s_d3f1d0(); }
void CForceSceneNode::setAbsolute(bool abs) { g4s_d3f2c0(this, abs); }

// ============================================================================
// 15. CDeflectorForceSceneNode (0x20765e0) — empty derived (= default)
// ============================================================================
CDeflectorForceSceneNode::~CDeflectorForceSceneNode() = default;
int32_t CDeflectorForceSceneNode::bind(CParticleSystemEmitterSceneNode *emitter) { return g4s_d40170(this, emitter); }
void CDeflectorForceSceneNode::setAbsolute(bool abs) { g4s_d404b0(this, abs); }

// ============================================================================
// 16. CGravityForceSceneNode (0x20771a0) — empty derived (= default)
// ============================================================================
CGravityForceSceneNode::~CGravityForceSceneNode() = default;
int32_t CGravityForceSceneNode::bind(CParticleSystemEmitterSceneNode *emitter) { return g4s_d3ff90(this, emitter); }
void CGravityForceSceneNode::setAbsolute(bool abs) { g4s_d40420(this, abs); }

// ============================================================================
// 17. CVortexForceSceneNode (0x20776a0) — empty derived (= default)
// ============================================================================
CVortexForceSceneNode::~CVortexForceSceneNode() = default;
int32_t CVortexForceSceneNode::bind(CParticleSystemEmitterSceneNode *emitter) { return g4s_d3fee0(this, emitter); }
void CVortexForceSceneNode::setAbsolute(bool abs) { g4s_d40390(this, abs); }

// ============================================================================
// 18. CWindForceSceneNode (0x2077ba0) — empty derived (= default)
// ============================================================================
CWindForceSceneNode::~CWindForceSceneNode() = default;
int32_t CWindForceSceneNode::bind(CParticleSystemEmitterSceneNode *emitter) { return g4s_d3fe30(this, emitter); }
void CWindForceSceneNode::setAbsolute(bool abs) { g4s_d40300(this, abs); }

// ============================================================================
// Compile-time layout parity (x86 / ARM32 Itanium ABI ground truth)
// ============================================================================
static_assert(sizeof(IObject) == 24 && alignof(IObject) == 4, "IObject layout");

static_assert(sizeof(CSceneNode) == 324 && alignof(CSceneNode) == 4, "CSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CSceneNode>, tail) == 312, "CSceneNode nv_dsize");

static_assert(sizeof(CBillboardSceneNode) == 324 && alignof(CBillboardSceneNode) == 4, "CBillboardSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CBillboardSceneNode>, tail) == 312, "CBillboardSceneNode nv_dsize");

static_assert(sizeof(CRootSceneNode) == 448 && alignof(CRootSceneNode) == 4, "CRootSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CRootSceneNode>, tail) == 436, "CRootSceneNode nv_dsize");

static_assert(sizeof(CMeshSceneNode) == 288 && alignof(CMeshSceneNode) == 4, "CMeshSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CMeshSceneNode>, tail) == 276, "CMeshSceneNode nv_dsize");

static_assert(sizeof(CCommandSceneNode) == 296 && alignof(CCommandSceneNode) == 4, "CCommandSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CCommandSceneNode>, tail) == 284, "CCommandSceneNode nv_dsize");

static_assert(sizeof(CLODMeshSceneNode) == 332 && alignof(CLODMeshSceneNode) == 4, "CLODMeshSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CLODMeshSceneNode>, tail) == 320, "CLODMeshSceneNode nv_dsize");

static_assert(sizeof(CSkinnedMeshSceneNode) == 376 && alignof(CSkinnedMeshSceneNode) == 4, "CSkinnedMeshSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CSkinnedMeshSceneNode>, tail) == 364, "CSkinnedMeshSceneNode nv_dsize");

static_assert(sizeof(CModularSkinnedMeshSceneNode) == 376 && alignof(CModularSkinnedMeshSceneNode) == 4, "CModularSkinnedMeshSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CModularSkinnedMeshSceneNode>, tail) == 364, "CModularSkinnedMeshSceneNode nv_dsize");

static_assert(sizeof(CCameraSceneNode) == 880 && alignof(CCameraSceneNode) == 4, "CCameraSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CCameraSceneNode>, tail) == 868, "CCameraSceneNode nv_dsize");

static_assert(sizeof(CCameraFreeSceneNode) == 880 && alignof(CCameraFreeSceneNode) == 4, "CCameraFreeSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CCameraFreeSceneNode>, tail) == 868, "CCameraFreeSceneNode nv_dsize");

static_assert(sizeof(CLightSceneNode) == 340 && alignof(CLightSceneNode) == 4, "CLightSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CLightSceneNode>, tail) == 328, "CLightSceneNode nv_dsize");

static_assert(sizeof(CCoronasSceneNode) == 476 && alignof(CCoronasSceneNode) == 4, "CCoronasSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CCoronasSceneNode>, tail) == 464, "CCoronasSceneNode nv_dsize");

static_assert(sizeof(CParticleSystemEmitterSceneNode) == 352 && alignof(CParticleSystemEmitterSceneNode) == 4, "CParticleSystemEmitterSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CParticleSystemEmitterSceneNode>, tail) == 340, "CParticleSystemEmitterSceneNode nv_dsize");

static_assert(sizeof(CForceSceneNode) == 304 && alignof(CForceSceneNode) == 4, "CForceSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CForceSceneNode>, tail) == 289, "CForceSceneNode nv_dsize TAILPAD!");

static_assert(sizeof(CDeflectorForceSceneNode) == 336 && alignof(CDeflectorForceSceneNode) == 4, "CDeflectorForceSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CDeflectorForceSceneNode>, tail) == 324, "CDeflectorForceSceneNode nv_dsize");

static_assert(sizeof(CGravityForceSceneNode) == 320 && alignof(CGravityForceSceneNode) == 4, "CGravityForceSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CGravityForceSceneNode>, tail) == 308, "CGravityForceSceneNode nv_dsize");

static_assert(sizeof(CVortexForceSceneNode) == 364 && alignof(CVortexForceSceneNode) == 4, "CVortexForceSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CVortexForceSceneNode>, tail) == 352, "CVortexForceSceneNode nv_dsize");

static_assert(sizeof(CWindForceSceneNode) == 332 && alignof(CWindForceSceneNode) == 4, "CWindForceSceneNode sizeof");
static_assert(offsetof(NvTailProbe<CWindForceSceneNode>, tail) == 320, "CWindForceSceneNode nv_dsize");

} // namespace collada
} // namespace glitch

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-10: Glitch Engine) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20709AC, _ZTCN6glitch7collada17CCommandSceneNodeE284_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x20709ac
G4_BIND_VTABLE(off_20709CC, _ZTCN6glitch7collada17CCommandSceneNodeE284_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x20709cc
G4_BIND_VTABLE(off_20709E4, _ZTTN6glitch7collada17CCommandSceneNodeE, 4); // [ZTT_SUB_VTT] 0x20709e4
G4_BIND_VTABLE(off_2070A30, _ZTVN6glitch7collada17CCommandSceneNodeE, 16); // [ZTV] 0x2070a30
G4_BIND_VTABLE(off_2070B6C, _ZTVN6glitch7collada17CCommandSceneNodeE, 332); // [ZTV] 0x2070b6c
G4_BIND_VTABLE(off_2070B8C, _ZTVN6glitch7collada17CCommandSceneNodeE, 364); // [ZTV] 0x2070b8c
G4_BIND_VTABLE(off_207188C, _ZTCN6glitch7collada19CBillboardSceneNodeE312_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x207188c
G4_BIND_VTABLE(off_20718AC, _ZTCN6glitch7collada19CBillboardSceneNodeE312_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x20718ac
G4_BIND_VTABLE(off_2071A50, _ZTCN6glitch7collada19CBillboardSceneNodeE0_NS_5scene15CEmptySceneNodeE, 16); // [ZTC] 0x2071a50
G4_BIND_VTABLE(off_2071B84, _ZTCN6glitch7collada19CBillboardSceneNodeE0_NS_5scene15CEmptySceneNodeE, 324); // [ZTC] 0x2071b84
G4_BIND_VTABLE(off_2071BA4, _ZTCN6glitch7collada19CBillboardSceneNodeE0_NS_5scene15CEmptySceneNodeE, 356); // [ZTC] 0x2071ba4
G4_BIND_VTABLE(off_2071BD0, _ZTCN6glitch7collada19CBillboardSceneNodeE0_NS0_10CSceneNodeE, 16); // [ZTC] 0x2071bd0
G4_BIND_VTABLE(off_2071D08, _ZTCN6glitch7collada19CBillboardSceneNodeE0_NS0_10CSceneNodeE, 328); // [ZTC] 0x2071d08
G4_BIND_VTABLE(off_2071D28, _ZTCN6glitch7collada19CBillboardSceneNodeE0_NS0_10CSceneNodeE, 360); // [ZTC] 0x2071d28
G4_BIND_VTABLE(off_2071D44, _ZTTN6glitch7collada19CBillboardSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2071d44
G4_BIND_VTABLE(off_2071D90, _ZTVN6glitch7collada19CBillboardSceneNodeE, 16); // [ZTV] 0x2071d90
G4_BIND_VTABLE(off_2071EC8, _ZTVN6glitch7collada19CBillboardSceneNodeE, 328); // [ZTV] 0x2071ec8
G4_BIND_VTABLE(off_2071EE8, _ZTVN6glitch7collada19CBillboardSceneNodeE, 360); // [ZTV] 0x2071ee8
G4_BIND_VTABLE(off_2071F0C, _ZTCN6glitch7collada20CCameraFreeSceneNodeE868_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x2071f0c
G4_BIND_VTABLE(off_2071F2C, _ZTCN6glitch7collada20CCameraFreeSceneNodeE868_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x2071f2c
G4_BIND_VTABLE(off_2072844, _ZTTN6glitch7collada20CCameraFreeSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2072844
G4_BIND_VTABLE(off_20728B0, _ZTVN6glitch7collada20CCameraFreeSceneNodeE, 16); // [ZTV] 0x20728b0
G4_BIND_VTABLE(off_2072A40, _ZTVN6glitch7collada20CCameraFreeSceneNodeE, 416); // [ZTV] 0x2072a40
G4_BIND_VTABLE(off_2072A64, _ZTVN6glitch7collada20CCameraFreeSceneNodeE, 452); // [ZTV] 0x2072a64
G4_BIND_VTABLE(off_2072A84, _ZTVN6glitch7collada20CCameraFreeSceneNodeE, 484); // [ZTV] 0x2072a84
G4_BIND_VTABLE(off_2072AAC, _ZTCN6glitch7collada16CCameraSceneNodeE868_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x2072aac
G4_BIND_VTABLE(off_2072ACC, _ZTCN6glitch7collada16CCameraSceneNodeE868_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x2072acc
G4_BIND_VTABLE(off_2072C70, _ZTCN6glitch7collada16CCameraSceneNodeE0_NS_5scene16ICameraSceneNodeE, 16); // [ZTC] 0x2072c70
G4_BIND_VTABLE(off_2072DFC, _ZTCN6glitch7collada16CCameraSceneNodeE0_NS_5scene16ICameraSceneNodeE, 412); // [ZTC] 0x2072dfc
G4_BIND_VTABLE(off_2072E1C, _ZTCN6glitch7collada16CCameraSceneNodeE0_NS_5scene16ICameraSceneNodeE, 444); // [ZTC] 0x2072e1c
G4_BIND_VTABLE(off_2073030, _ZTCN6glitch7collada16CCameraSceneNodeE0_NS_5scene29CCameraTargetTrackerSceneNodeE, 16); // [ZTC] 0x2073030
G4_BIND_VTABLE(off_20731D0, _ZTCN6glitch7collada16CCameraSceneNodeE0_NS_5scene29CCameraTargetTrackerSceneNodeE, 432); // [ZTC] 0x20731d0
G4_BIND_VTABLE(off_20731F0, _ZTCN6glitch7collada16CCameraSceneNodeE0_NS_5scene29CCameraTargetTrackerSceneNodeE, 464); // [ZTC] 0x20731f0
G4_BIND_VTABLE(off_2073208, _ZTTN6glitch7collada16CCameraSceneNodeE, 8); // [ZTT_SUB_VTT] 0x2073208
G4_BIND_VTABLE(off_2073270, _ZTVN6glitch7collada16CCameraSceneNodeE, 16); // [ZTV] 0x2073270
G4_BIND_VTABLE(off_2073400, _ZTVN6glitch7collada16CCameraSceneNodeE, 416); // [ZTV] 0x2073400
G4_BIND_VTABLE(off_2073424, _ZTVN6glitch7collada16CCameraSceneNodeE, 452); // [ZTV] 0x2073424
G4_BIND_VTABLE(off_2073444, _ZTVN6glitch7collada16CCameraSceneNodeE, 484); // [ZTV] 0x2073444
G4_BIND_VTABLE(off_207346C, _ZTCN6glitch7collada17CCoronasSceneNodeE464_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x207346c
G4_BIND_VTABLE(off_207348C, _ZTCN6glitch7collada17CCoronasSceneNodeE464_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x207348c
G4_BIND_VTABLE(off_2073624, _ZTTN6glitch7collada17CCoronasSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2073624
G4_BIND_VTABLE(off_2073650, _ZTVN6glitch7collada17CCoronasSceneNodeE, 16); // [ZTV] 0x2073650
G4_BIND_VTABLE(off_2073788, _ZTVN6glitch7collada17CCoronasSceneNodeE, 328); // [ZTV] 0x2073788
G4_BIND_VTABLE(off_20737A8, _ZTVN6glitch7collada17CCoronasSceneNodeE, 360); // [ZTV] 0x20737a8
G4_BIND_VTABLE(off_20737CC, _ZTCN6glitch7collada15CLightSceneNodeE328_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x20737cc
G4_BIND_VTABLE(off_20737EC, _ZTCN6glitch7collada15CLightSceneNodeE328_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x20737ec
G4_BIND_VTABLE(off_2073B04, _ZTTN6glitch7collada15CLightSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2073b04
G4_BIND_VTABLE(off_2073B50, _ZTVN6glitch7collada15CLightSceneNodeE, 16); // [ZTV] 0x2073b50
G4_BIND_VTABLE(off_2073C84, _ZTVN6glitch7collada15CLightSceneNodeE, 324); // [ZTV] 0x2073c84
G4_BIND_VTABLE(off_2073CA4, _ZTVN6glitch7collada15CLightSceneNodeE, 356); // [ZTV] 0x2073ca4
G4_BIND_VTABLE(off_2073CCC, _ZTCN6glitch7collada17CLODMeshSceneNodeE320_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x2073ccc
G4_BIND_VTABLE(off_2073CEC, _ZTCN6glitch7collada17CLODMeshSceneNodeE320_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x2073cec
G4_BIND_VTABLE(off_2074184, _ZTTN6glitch7collada17CLODMeshSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2074184
G4_BIND_VTABLE(off_20741D0, _ZTVN6glitch7collada17CLODMeshSceneNodeE, 16); // [ZTV] 0x20741d0
G4_BIND_VTABLE(off_207430C, _ZTVN6glitch7collada17CLODMeshSceneNodeE, 332); // [ZTV] 0x207430c
G4_BIND_VTABLE(off_207432C, _ZTVN6glitch7collada17CLODMeshSceneNodeE, 364); // [ZTV] 0x207432c
G4_BIND_VTABLE(off_207434C, _ZTCN6glitch7collada14CMeshSceneNodeE276_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x207434c
G4_BIND_VTABLE(off_207436C, _ZTCN6glitch7collada14CMeshSceneNodeE276_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x207436c
G4_BIND_VTABLE(off_2074510, _ZTCN6glitch7collada14CMeshSceneNodeE0_NS_5scene14IMeshSceneNodeE, 16); // [ZTC] 0x2074510
G4_BIND_VTABLE(off_207464C, _ZTCN6glitch7collada14CMeshSceneNodeE0_NS_5scene14IMeshSceneNodeE, 332); // [ZTC] 0x207464c
G4_BIND_VTABLE(off_207466C, _ZTCN6glitch7collada14CMeshSceneNodeE0_NS_5scene14IMeshSceneNodeE, 364); // [ZTC] 0x207466c
G4_BIND_VTABLE(off_2074684, _ZTTN6glitch7collada14CMeshSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2074684
G4_BIND_VTABLE(off_20746D0, _ZTVN6glitch7collada14CMeshSceneNodeE, 16); // [ZTV] 0x20746d0
G4_BIND_VTABLE(off_207480C, _ZTVN6glitch7collada14CMeshSceneNodeE, 332); // [ZTV] 0x207480c
G4_BIND_VTABLE(off_207482C, _ZTVN6glitch7collada14CMeshSceneNodeE, 364); // [ZTV] 0x207482c
G4_BIND_VTABLE(off_207484C, _ZTCN6glitch7collada28CModularSkinnedMeshSceneNodeE364_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x207484c
G4_BIND_VTABLE(off_207486C, _ZTCN6glitch7collada28CModularSkinnedMeshSceneNodeE364_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x207486c
G4_BIND_VTABLE(off_2074D10, _ZTCN6glitch7collada28CModularSkinnedMeshSceneNodeE0_NS0_21CSkinnedMeshSceneNodeE, 16); // [ZTC] 0x2074d10
G4_BIND_VTABLE(off_2074E4C, _ZTCN6glitch7collada28CModularSkinnedMeshSceneNodeE0_NS0_21CSkinnedMeshSceneNodeE, 332); // [ZTC] 0x2074e4c
G4_BIND_VTABLE(off_2074E6C, _ZTCN6glitch7collada28CModularSkinnedMeshSceneNodeE0_NS0_21CSkinnedMeshSceneNodeE, 364); // [ZTC] 0x2074e6c
G4_BIND_VTABLE(off_2074E84, _ZTTN6glitch7collada28CModularSkinnedMeshSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2074e84
G4_BIND_VTABLE(off_2074E88, _ZTTN6glitch7collada28CModularSkinnedMeshSceneNodeE, 8); // [ZTT_SUB_VTT] 0x2074e88
G4_BIND_VTABLE(off_2074EF0, _ZTVN6glitch7collada28CModularSkinnedMeshSceneNodeE, 16); // [ZTV] 0x2074ef0
G4_BIND_VTABLE(off_2075034, _ZTVN6glitch7collada28CModularSkinnedMeshSceneNodeE, 340); // [ZTV] 0x2075034
G4_BIND_VTABLE(off_2075054, _ZTVN6glitch7collada28CModularSkinnedMeshSceneNodeE, 372); // [ZTV] 0x2075054
G4_BIND_VTABLE(off_207506C, _ZTCN6glitch7collada14CRootSceneNodeE436_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x207506c
G4_BIND_VTABLE(off_207508C, _ZTCN6glitch7collada14CRootSceneNodeE436_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x207508c
G4_BIND_VTABLE(off_2075230, _ZTCN6glitch7collada14CRootSceneNodeE0_NS_5scene15CEmptySceneNodeE, 16); // [ZTC] 0x2075230
G4_BIND_VTABLE(off_2075364, _ZTCN6glitch7collada14CRootSceneNodeE0_NS_5scene15CEmptySceneNodeE, 324); // [ZTC] 0x2075364
G4_BIND_VTABLE(off_2075384, _ZTCN6glitch7collada14CRootSceneNodeE0_NS_5scene15CEmptySceneNodeE, 356); // [ZTC] 0x2075384
G4_BIND_VTABLE(off_20753B0, _ZTCN6glitch7collada14CRootSceneNodeE0_NS0_10CSceneNodeE, 16); // [ZTC] 0x20753b0
G4_BIND_VTABLE(off_20754E8, _ZTCN6glitch7collada14CRootSceneNodeE0_NS0_10CSceneNodeE, 328); // [ZTC] 0x20754e8
G4_BIND_VTABLE(off_2075508, _ZTCN6glitch7collada14CRootSceneNodeE0_NS0_10CSceneNodeE, 360); // [ZTC] 0x2075508
G4_BIND_VTABLE(off_2075524, _ZTTN6glitch7collada14CRootSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2075524
G4_BIND_VTABLE(off_2075570, _ZTVN6glitch7collada14CRootSceneNodeE, 16); // [ZTV] 0x2075570
G4_BIND_VTABLE(off_20756A8, _ZTVN6glitch7collada14CRootSceneNodeE, 328); // [ZTV] 0x20756a8
G4_BIND_VTABLE(off_20756C8, _ZTVN6glitch7collada14CRootSceneNodeE, 360); // [ZTV] 0x20756c8
G4_BIND_VTABLE(off_20756EC, _ZTCN6glitch7collada10CSceneNodeE312_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x20756ec
G4_BIND_VTABLE(off_207570C, _ZTCN6glitch7collada10CSceneNodeE312_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x207570c
G4_BIND_VTABLE(off_20758B0, _ZTCN6glitch7collada10CSceneNodeE0_NS_5scene15CEmptySceneNodeE, 16); // [ZTC] 0x20758b0
G4_BIND_VTABLE(off_20759E4, _ZTCN6glitch7collada10CSceneNodeE0_NS_5scene15CEmptySceneNodeE, 324); // [ZTC] 0x20759e4
G4_BIND_VTABLE(off_2075A04, _ZTCN6glitch7collada10CSceneNodeE0_NS_5scene15CEmptySceneNodeE, 356); // [ZTC] 0x2075a04
G4_BIND_VTABLE(off_2075A24, _ZTTN6glitch7collada10CSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2075a24
G4_BIND_VTABLE(off_2075A70, _ZTVN6glitch7collada10CSceneNodeE, 16); // [ZTV] 0x2075a70
G4_BIND_VTABLE(off_2075BA8, _ZTVN6glitch7collada10CSceneNodeE, 328); // [ZTV] 0x2075ba8
G4_BIND_VTABLE(off_2075BC8, _ZTVN6glitch7collada10CSceneNodeE, 360); // [ZTV] 0x2075bc8
G4_BIND_VTABLE(off_2075BEC, _ZTCN6glitch7collada21CSkinnedMeshSceneNodeE364_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x2075bec
G4_BIND_VTABLE(off_2075C0C, _ZTCN6glitch7collada21CSkinnedMeshSceneNodeE364_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x2075c0c
G4_BIND_VTABLE(off_20760A4, _ZTTN6glitch7collada21CSkinnedMeshSceneNodeE, 4); // [ZTT_SUB_VTT] 0x20760a4
G4_BIND_VTABLE(off_20760F0, _ZTVN6glitch7collada21CSkinnedMeshSceneNodeE, 16); // [ZTV] 0x20760f0
G4_BIND_VTABLE(off_207622C, _ZTVN6glitch7collada21CSkinnedMeshSceneNodeE, 332); // [ZTV] 0x207622c
G4_BIND_VTABLE(off_207624C, _ZTVN6glitch7collada21CSkinnedMeshSceneNodeE, 364); // [ZTV] 0x207624c
G4_BIND_VTABLE(off_207626C, _ZTCN6glitch7collada24CDeflectorForceSceneNodeE324_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x207626c
G4_BIND_VTABLE(off_207628C, _ZTCN6glitch7collada24CDeflectorForceSceneNodeE324_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x207628c
G4_BIND_VTABLE(off_2076430, _ZTCN6glitch7collada24CDeflectorForceSceneNodeE0_NS0_15CForceSceneNodeE, 16); // [ZTC] 0x2076430
G4_BIND_VTABLE(off_207656C, _ZTCN6glitch7collada24CDeflectorForceSceneNodeE0_NS0_15CForceSceneNodeE, 332); // [ZTC] 0x207656c
G4_BIND_VTABLE(off_207658C, _ZTCN6glitch7collada24CDeflectorForceSceneNodeE0_NS0_15CForceSceneNodeE, 364); // [ZTC] 0x207658c
G4_BIND_VTABLE(off_20765A4, _ZTTN6glitch7collada24CDeflectorForceSceneNodeE, 4); // [ZTT_SUB_VTT] 0x20765a4
G4_BIND_VTABLE(off_20765F0, _ZTVN6glitch7collada24CDeflectorForceSceneNodeE, 16); // [ZTV] 0x20765f0
G4_BIND_VTABLE(off_207672C, _ZTVN6glitch7collada24CDeflectorForceSceneNodeE, 332); // [ZTV] 0x207672c
G4_BIND_VTABLE(off_207674C, _ZTVN6glitch7collada24CDeflectorForceSceneNodeE, 364); // [ZTV] 0x207674c
G4_BIND_VTABLE(off_207676C, _ZTCN6glitch7collada31CParticleSystemEmitterSceneNodeE340_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x207676c
G4_BIND_VTABLE(off_207678C, _ZTCN6glitch7collada31CParticleSystemEmitterSceneNodeE340_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x207678c
G4_BIND_VTABLE(off_2076924, _ZTTN6glitch7collada31CParticleSystemEmitterSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2076924
G4_BIND_VTABLE(off_2076950, _ZTVN6glitch7collada31CParticleSystemEmitterSceneNodeE, 16); // [ZTV] 0x2076950
G4_BIND_VTABLE(off_2076A84, _ZTVN6glitch7collada31CParticleSystemEmitterSceneNodeE, 324); // [ZTV] 0x2076a84
G4_BIND_VTABLE(off_2076AA4, _ZTVN6glitch7collada31CParticleSystemEmitterSceneNodeE, 356); // [ZTV] 0x2076aa4
G4_BIND_VTABLE(off_2076ACC, _ZTCN6glitch7collada15CForceSceneNodeE292_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x2076acc
G4_BIND_VTABLE(off_2076AEC, _ZTCN6glitch7collada15CForceSceneNodeE292_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x2076aec
G4_BIND_VTABLE(off_2076C84, _ZTTN6glitch7collada15CForceSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2076c84
G4_BIND_VTABLE(off_2076CB0, _ZTVN6glitch7collada15CForceSceneNodeE, 16); // [ZTV] 0x2076cb0
G4_BIND_VTABLE(off_2076DEC, _ZTVN6glitch7collada15CForceSceneNodeE, 332); // [ZTV] 0x2076dec
G4_BIND_VTABLE(off_2076E0C, _ZTVN6glitch7collada15CForceSceneNodeE, 364); // [ZTV] 0x2076e0c
G4_BIND_VTABLE(off_2076E2C, _ZTCN6glitch7collada22CGravityForceSceneNodeE308_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x2076e2c
G4_BIND_VTABLE(off_2076E4C, _ZTCN6glitch7collada22CGravityForceSceneNodeE308_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x2076e4c
G4_BIND_VTABLE(off_2076FF0, _ZTCN6glitch7collada22CGravityForceSceneNodeE0_NS0_15CForceSceneNodeE, 16); // [ZTC] 0x2076ff0
G4_BIND_VTABLE(off_207712C, _ZTCN6glitch7collada22CGravityForceSceneNodeE0_NS0_15CForceSceneNodeE, 332); // [ZTC] 0x207712c
G4_BIND_VTABLE(off_207714C, _ZTCN6glitch7collada22CGravityForceSceneNodeE0_NS0_15CForceSceneNodeE, 364); // [ZTC] 0x207714c
G4_BIND_VTABLE(off_2077164, _ZTTN6glitch7collada22CGravityForceSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2077164
G4_BIND_VTABLE(off_20771B0, _ZTVN6glitch7collada22CGravityForceSceneNodeE, 16); // [ZTV] 0x20771b0
G4_BIND_VTABLE(off_20772EC, _ZTVN6glitch7collada22CGravityForceSceneNodeE, 332); // [ZTV] 0x20772ec
G4_BIND_VTABLE(off_207730C, _ZTVN6glitch7collada22CGravityForceSceneNodeE, 364); // [ZTV] 0x207730c
G4_BIND_VTABLE(off_207732C, _ZTCN6glitch7collada21CVortexForceSceneNodeE352_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x207732c
G4_BIND_VTABLE(off_207734C, _ZTCN6glitch7collada21CVortexForceSceneNodeE352_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x207734c
G4_BIND_VTABLE(off_20774F0, _ZTCN6glitch7collada21CVortexForceSceneNodeE0_NS0_15CForceSceneNodeE, 16); // [ZTC] 0x20774f0
G4_BIND_VTABLE(off_207762C, _ZTCN6glitch7collada21CVortexForceSceneNodeE0_NS0_15CForceSceneNodeE, 332); // [ZTC] 0x207762c
G4_BIND_VTABLE(off_207764C, _ZTCN6glitch7collada21CVortexForceSceneNodeE0_NS0_15CForceSceneNodeE, 364); // [ZTC] 0x207764c
G4_BIND_VTABLE(off_2077664, _ZTTN6glitch7collada21CVortexForceSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2077664
G4_BIND_VTABLE(off_20776B0, _ZTVN6glitch7collada21CVortexForceSceneNodeE, 16); // [ZTV] 0x20776b0
G4_BIND_VTABLE(off_20777EC, _ZTVN6glitch7collada21CVortexForceSceneNodeE, 332); // [ZTV] 0x20777ec
G4_BIND_VTABLE(off_207780C, _ZTVN6glitch7collada21CVortexForceSceneNodeE, 364); // [ZTV] 0x207780c
G4_BIND_VTABLE(off_207782C, _ZTCN6glitch7collada19CWindForceSceneNodeE320_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x207782c
G4_BIND_VTABLE(off_207784C, _ZTCN6glitch7collada19CWindForceSceneNodeE320_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x207784c
G4_BIND_VTABLE(off_20779F0, _ZTCN6glitch7collada19CWindForceSceneNodeE0_NS0_15CForceSceneNodeE, 16); // [ZTC] 0x20779f0
G4_BIND_VTABLE(off_2077B2C, _ZTCN6glitch7collada19CWindForceSceneNodeE0_NS0_15CForceSceneNodeE, 332); // [ZTC] 0x2077b2c
G4_BIND_VTABLE(off_2077B4C, _ZTCN6glitch7collada19CWindForceSceneNodeE0_NS0_15CForceSceneNodeE, 364); // [ZTC] 0x2077b4c
G4_BIND_VTABLE(off_2077B64, _ZTTN6glitch7collada19CWindForceSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2077b64
G4_BIND_VTABLE(off_2077BB0, _ZTVN6glitch7collada19CWindForceSceneNodeE, 16); // [ZTV] 0x2077bb0
G4_BIND_VTABLE(off_2077CEC, _ZTVN6glitch7collada19CWindForceSceneNodeE, 332); // [ZTV] 0x2077cec
G4_BIND_VTABLE(off_2077D0C, _ZTVN6glitch7collada19CWindForceSceneNodeE, 364); // [ZTV] 0x2077d0c
// Bound 150 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
