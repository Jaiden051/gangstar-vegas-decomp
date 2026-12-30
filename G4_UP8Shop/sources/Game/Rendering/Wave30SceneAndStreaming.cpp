// Phase 2 Wave 30B-1 / 30B-3 / 30B-4: 31 Unblocked Game Glitch Scene & Streaming
// Subclasses (4 30B-1 + 14 30B-3 + 13 30B-4; 13 VTTs).
// 100% Zero-PCH; verified against v1.8.2f x86 libGangstar4.so and ARM32 Clang.

#include "Game/Rendering/Wave30SceneAndStreaming.h"

#include "Core/Data/GlobalSymbols.h"
#include "Core/Utils/DecompTypes.h"

#include <cstddef>
#include <cstdint>

extern "C" {
// Active G4R_ACTIVE vtable slot bindings (exact Recovered/*.c prototypes)
int32_t  g4r_4f7c00(int32_t g4p_a1, float *g4p_a2, float *g4p_a3, int32_t g4p_a4);
int32_t  g4r_5e8cb0(int32_t g4p_a1, int32_t g4p_a2, char g4p_a3);
void     g4r_5ea6e0(int32_t g4p_a1);
int32_t  g4r_614700(int32_t g4p_arg0, int32_t g4p_a2, int32_t g4p_a3);
int32_t  g4r_614ab0(uint32_t *g4p_arg0);
int32_t  g4r_6194a0(int32_t g4p_a1, int32_t *g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5, int32_t g4p_a6);
int32_t  g4r_61a310(int32_t g4p_arg0, int32_t g4p_a2);
int32_t  g4r_867280(int32_t g4p_a1);
char     g4r_869aa0(float *g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t *g4p_a4, int32_t g4p_a5, int32_t g4p_a6, float *g4p_a7, int32_t g4p_a8);
int32_t *g4r_879340(int16_t *g4p_arg0);
int32_t  g4r_8a8c40(int32_t g4p_a1, int32_t g4p_a2);
uint32_t *g4r_8aa060(int32_t g4p_a1, int32_t g4p_a2);
uint32_t *g4r_8abb40(uint32_t *g4p_a1, int32_t g4p_a2, uint32_t **g4p_a3);
int32_t  g4r_8b1300(uint32_t *g4p_a1);
void     g4r_8b1570(uint32_t *g4p_a1, int32_t g4p_a2);
int32_t  g4r_8b1d90(uint32_t *g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5, uint32_t *g4p_a6, uint32_t *g4p_a7, int32_t g4p_a8);
int32_t *g4r_8b2090(int32_t g4p_a1, int32_t g4p_a2, uint32_t *g4p_a3, int32_t g4p_a4, int32_t g4p_a5);
int32_t **g4r_8b2f50(int32_t **g4p_a1, int32_t g4p_a2);
void     g4r_8b5870(uint32_t *g4p__A4, uint32_t *g4p_arg4, uint32_t *g4p_a3);
int32_t  g4r_8b62d0(int32_t g4p_arg0, int32_t *g4p_a2);
int32_t  g4r_8ba900(int32_t g4p_a1);
uint32_t *g4r_8be200(uint32_t *g4p_a1, uint32_t *g4p_a2, int32_t g4p_a3, int32_t g4p_a4);
uint32_t *g4r_8c2d30(uint32_t *g4p_a1, int32_t g4p_arg4, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5);
int32_t  g4r_8c4360(int32_t g4p_a1, int32_t g4p_a2, uint32_t *g4p_a3, uint32_t *g4p_a4);
void    *g4r_8c44c0(int32_t g4p_a1, int32_t g4p_arg4, uint32_t *g4p_a3, int32_t g4p_a4);
int32_t  g4r_8c5b00(char *g4p_arg0, char *g4p_arg4, uint32_t *g4p_a3, char *g4p_a4, char *g4p_a5);
int32_t  g4r_8cae60(int32_t g4p_a1, int32_t g4p_a2);
int32_t  g4r_8cbc70(int32_t g4p_a1, int32_t g4p_a2);
void     g4r_8cc950(int32_t g4p_arg0, char *g4p_arg4, uint32_t *g4p_arg8, int32_t g4p_argC, char *g4p_a5);
int32_t  g4r_8d3fe0(int32_t *g4p_arg0, uint32_t **g4p_arg4, uint32_t g4p_a3, int32_t g4p_argC, int32_t g4p_a5);
void     g4r_8d62e0(uint32_t *g4p_a1);
int32_t  g4r_8d7d60(int32_t g4p_a1, int32_t *g4p_a2);
int32_t  g4r_8da3c0(uint32_t *g4p_a1, int32_t g4p_a2);

// Active G4R_ACTIVE helpers used by split destructors & custom pool delete
uint32_t  g4r_c80160(void *p);
uint32_t *g4r_5edfe0(uint32_t **p);
uint32_t *g4_w30_eeff50(uint32_t *g4p_this) __asm__("g4r_eeff50");
void      g4r_e4b900(char ****g4p_this);
void      g4r_e4c230(uint32_t *g4p_this);

// Exact live C++ helper symbols (bound by mangled name; zero PCH edits)
void g4_w30_sub_5ED4F0(void *p)
    __asm__("_Z10sub_5ED4F0PPN6glitch5video9CMaterial4SelfE");
void g4_w30_destroy_glitch_str(void *p)
    __asm__("_ZN6g4_std44basic_string_char_char_traits_char_SA_77cf597DestroyEPNSt6__ndk112basic_stringIcNS1_11char_traitsIcEEN6glitch4core10SAllocatorIcLy0EEEEE");
void g4_w30_g4std_string_Destroy(uint32_t *p)
    __asm__("_ZN6g4_std6string7DestroyEPj");
void g4_w30_ISceneNode_removeChild_ii(int a1, int a2)
    __asm__("_ZN6glitch5scene10ISceneNode11removeChildEii");
void g4_w30_CVertexStreams_Destroy(void *p)
    __asm__("_ZN6glitch5video14CVertexStreams7DestroyEPNS1_4SelfE");
void g4_w30_CMaterial_removeFromRootSceneNode(void *p)
    __asm__("_ZN6glitch5video9CMaterial23removeFromRootSceneNodeEPNS1_4SelfE");
void g4_w30_SpinLock_Construct(void *p)
    __asm__("_ZN3glf8SpinLock9ConstructEPNS0_4SelfE");
void g4_w30_SpinLock_Unlock(void *p)
    __asm__("_ZN3glf8SpinLock6UnlockEPNS0_4SelfE");
}

// Local exact re-declarations for variadic DFD sub_* destructors (never call variadic DFD decls!)
int (**sub_610240(int a1))(int);
int (**sub_8B2220(int a1))(int);
int (**sub_8C09B0(uint32_t *a1))(int);
int (**sub_8C1A60(int a1))(int);
int (**sub_8C26E0(int a1))(int);

// Local exact re-declarations for targets missing from DecompForwardDecls.h
unsigned int sub_8B73D0(int a1, unsigned int a2, glitch::video::CMaterial::Self **a3, volatile int32_t **a4);
int sub_8DA350(glitch::streaming::CBaseStreamingManager::Self *a1);
uint32_t *sub_87A2D0(uint32_t *a1, glitch::scene::ISceneNode::Self *a2);

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

inline void g4_drop_vbase_ref(uint32_t rawPtr, uint32_t vbaseMinus) {
    if (rawPtr == 0u) return;
    uint32_t *obj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(rawPtr)); // G4_PTR32
    int32_t off = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(obj[0]) - vbaseMinus);
    sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(obj) + off));
}

inline void g4_drop_material_ptr(uint32_t rawPtr) {
    if (rawPtr == 0u) return;
    volatile int32_t *mat = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(rawPtr)); // G4_PTR32
    bool wasTwo = (*mat == 2);
    __sync_synchronize();
    if (wasTwo) {
        g4_w30_CMaterial_removeFromRootSceneNode(const_cast<int32_t *>(mat));
    }
    if (__sync_fetch_and_add(mat, -1) == 1) {
        g4r_e4c230(reinterpret_cast<uint32_t *>(const_cast<int32_t *>(mat)));
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(mat))); // G4_PTR32
    }
}

inline void g4_drop_vertex_streams_ptr(uint32_t rawPtr) {
    if (rawPtr == 0u) return;
    volatile int32_t *vs = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(rawPtr)); // G4_PTR32
    if (__sync_fetch_and_add(vs, -1) == 1) {
        g4_w30_CVertexStreams_Destroy(const_cast<int32_t *>(vs));
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(vs))); // G4_PTR32
    }
}

inline void g4_drop_sp_counted_base(uint32_t rawPtr) {
    if (rawPtr == 0u) return;
    uint32_t *sp = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(rawPtr)); // G4_PTR32
    if (sp[1]-- == 1u) {
        (*(void (**)(int))(*reinterpret_cast<uint32_t *>(sp) + 8u))(g4_ptr32(sp));
        if (sp[2]-- == 1u) {
            (*(void (**)(int))(*reinterpret_cast<uint32_t *>(sp) + 12u))(g4_ptr32(sp));
        }
    }
}

template <typename Base>
struct TailProbe : Base {
    uint8_t tail;
};

struct SegMeshTailProbe : glitch::scene::ISegmentedMesh {
    G4GlitchIntrusivePtrSret clone() const override { return {}; }
    uint32_t getMeshBufferCount() const override { return 0; }
    G4GlitchIntrusivePtrSret getMeshBuffer(uint32_t) const override { return {}; }
    G4GlitchIntrusivePtrSret getMaterial(uint32_t) const override { return {}; }
    G4GlitchIntrusivePtrSret getMaterialVertexAttributeMap(uint32_t) const override { return {}; }
    void setMaterial(uint32_t, const void *, const void *) override {}
    const glitch::core::aabbox3d<float> &getBoundingBox() const override { return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(this); }
    void setBoundingBox(const glitch::core::aabbox3d<float> &) override {}
    int32_t getSegmentCount(int32_t) override { return 0; }
    int32_t getSegmentSlot15(int32_t, uint16_t *, uint16_t *) override { return 0; }
    int32_t getSegmentSlot16(int32_t, uint16_t *, uint16_t *) override { return 0; }
    int32_t getSegmentSlot17(int32_t, uint32_t *, uint32_t *) override { return 0; }
    int32_t getSegmentSlot18(int32_t, uint32_t *, uint32_t *) override { return 0; }
    int32_t getSegmentSlot19(int32_t, int32_t) override { return 0; }
    bool    getSegmentSlot20(int32_t) override { return false; }
    G4GlitchIntrusivePtrSret getSegmentMeshBuffer(int32_t) override { return {}; }
    G4GlitchIntrusivePtrSret getSegmentMaterial(int32_t) override { return {}; }
    int32_t setSegmentEnabled(int32_t, char) override { return 0; }
    int32_t getSegmentSlot24(int32_t) override { return 0; }
    int32_t getSegmentSlot25(int32_t) override { return 0; }
    int32_t getSegmentSlot26() override { return 0; }
    int32_t getSegmentSlot27() override { return 0; }
    int32_t getSegmentSlot28() override { return 0; }
    int32_t getSegmentSlot29() override { return 0; }
    int32_t getSegmentSlot30(int32_t, int32_t, int32_t, int32_t, uint32_t *, uint32_t *, int32_t) override { return 0; }
    int32_t getSegmentSlot31(uint32_t **, uint32_t, int32_t, int32_t) override { return 0; }
    int32_t getSegmentSlot32(int32_t) override { return 0; }
    uint8_t tail;
};

struct SegMeshV2TailProbe : glitch::scene::ISegmentedMeshV2 {
    G4GlitchIntrusivePtrSret clone() const override { return {}; }
    uint32_t getMeshBufferCount() const override { return 0; }
    G4GlitchIntrusivePtrSret getMeshBuffer(uint32_t) const override { return {}; }
    G4GlitchIntrusivePtrSret getMaterial(uint32_t) const override { return {}; }
    G4GlitchIntrusivePtrSret getMaterialVertexAttributeMap(uint32_t) const override { return {}; }
    void setMaterial(uint32_t, const void *, const void *) override {}
    const glitch::core::aabbox3d<float> &getBoundingBox() const override { return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(this); }
    void setBoundingBox(const glitch::core::aabbox3d<float> &) override {}
    int32_t  getSegmentV2Slot14(int32_t) override { return 0; }
    int32_t  getSegmentV2Slot15(int32_t, int32_t) override { return 0; }
    bool     getSegmentV2Slot16(int32_t) override { return false; }
    G4GlitchIntrusivePtrSret getSegmentV2MeshBuffer(int32_t) override { return {}; }
    G4GlitchIntrusivePtrSret getSegmentV2Material(int32_t) override { return {}; }
    int32_t  setSegmentV2Enabled(int32_t, char) override { return 0; }
    int32_t  getSegmentV2Slot20(int32_t) override { return 0; }
    int32_t  getSegmentV2Slot21(int32_t) override { return 0; }
    void     getSegmentV2Slot22() override {}
    void     getSegmentV2Slot23() override {}
    bool     getSegmentV2Slot24(int32_t) override { return false; }
    int32_t  addSegment(int32_t *) override { return 0; }
    int32_t  hasSegment(int32_t) override { return 0; }
    void     postProcessSegments() override {}
    int32_t  getSegmentV2Slot28() override { return 0; }
    int32_t *updateSegments() override { return nullptr; }
    int32_t  getSegmentV2Slot30(int32_t *) override { return 0; }
    int32_t  removeSegment(int32_t) override { return 0; }
    int32_t  getSegmentV2Slot32(int32_t) override { return 0; }
    int32_t  getSegmentV2Slot33(int32_t) override { return 0; }
    uint8_t tail;
};

} // namespace

// ============================================================================
// Compile-time ABI layout, sizeof, alignof, dsize & nvsize static_asserts
// (ALL 31 classes + SRET wrappers)
// ============================================================================

static_assert(sizeof(G4StreamingSret8) == 8 && alignof(G4StreamingSret8) == 4, "G4StreamingSret8 ABI");
static_assert(sizeof(G4StreamingSret24) == 24 && alignof(G4StreamingSret24) == 4, "G4StreamingSret24 ABI");

// 30B-1 (4 classes)
static_assert(sizeof(glitch::scene::ISegmentedMesh) == 8 && alignof(glitch::scene::ISegmentedMesh) == 4, "ISegmentedMesh ABI");
static_assert(offsetof(SegMeshTailProbe, tail) == 8, "ISegmentedMesh dsize == 8");
static_assert(sizeof(glitch::scene::ISegmentedMeshV2) == 8 && alignof(glitch::scene::ISegmentedMeshV2) == 4, "ISegmentedMeshV2 ABI");
static_assert(offsetof(SegMeshV2TailProbe, tail) == 8, "ISegmentedMeshV2 dsize == 8");
static_assert(sizeof(glitch::collada::detail::CAnimationFilter<glitch::core::SAllocator<unsigned int, 0>>) == 16 &&
              alignof(glitch::collada::detail::CAnimationFilter<glitch::core::SAllocator<unsigned int, 0>>) == 4,
              "CAnimationFilter<SAllocator<u32,0>> ABI");
using G4AnimFilterU32 = glitch::collada::detail::CAnimationFilter<glitch::core::SAllocator<unsigned int, 0>>;
static_assert(offsetof(TailProbe<G4AnimFilterU32>, tail) == 16,
              "CAnimationFilter<SAllocator<u32,0>> dsize == 16");
static_assert(sizeof(glitch::scene::CSceneGraphTraversalBasedCuller<glitch::scene::SSceneGraphCuller, glitch::scene::SCameraContext>) == 20 &&
              alignof(glitch::scene::CSceneGraphTraversalBasedCuller<glitch::scene::SSceneGraphCuller, glitch::scene::SCameraContext>) == 4,
              "CSceneGraphTraversalBasedCuller<SSceneGraphCuller,SCameraContext> ABI");

// 30B-3 (14 classes)
static_assert(sizeof(CGameStatic3DTree) == 84 && alignof(CGameStatic3DTree) == 4, "CGameStatic3DTree ABI");
static_assert(offsetof(TailProbe<CGameStatic3DTree>, tail) == 84, "CGameStatic3DTree dsize == 84");
static_assert(offsetof(CGameStatic3DTree, m_vec3c) == 60 && offsetof(CGameStatic3DTree, m_vec48) == 72, "CGameStatic3DTree fields");

static_assert(sizeof(CCarMorphingMesh) == 92 && alignof(CCarMorphingMesh) == 4, "CCarMorphingMesh ABI");
static_assert(offsetof(TailProbe<CCarMorphingMesh>, tail) == 92, "CCarMorphingMesh dsize == 92");

static_assert(sizeof(CHiResStreamingMesh) == 780 && alignof(CHiResStreamingMesh) == 4, "CHiResStreamingMesh ABI");
static_assert(offsetof(TailProbe<CHiResStreamingMesh>, tail) == 780, "CHiResStreamingMesh dsize == 780");

static_assert(sizeof(CCustomSceneCuller) == 116 && alignof(CCustomSceneCuller) == 4, "CCustomSceneCuller ABI");
static_assert(offsetof(TailProbe<CCustomSceneCuller>, tail) == 116, "CCustomSceneCuller dsize == 116");

static_assert(sizeof(CustomTexturePolicy) == 12 && alignof(CustomTexturePolicy) == 4, "CustomTexturePolicy ABI");
static_assert(offsetof(TailProbe<CustomTexturePolicy>, tail) == 12, "CustomTexturePolicy dsize == 12");

static_assert(sizeof(glitch::streaming::CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>) == 12 &&
              alignof(glitch::streaming::CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>) == 4,
              "CDefaultStreamingFactory ABI");
static_assert(offsetof(TailProbe<glitch::streaming::CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>>, tail) == 12,
              "CDefaultStreamingFactory dsize == 12");

static_assert(sizeof(CGameStreamingFactoryBase) == 24 && alignof(CGameStreamingFactoryBase) == 4, "CGameStreamingFactoryBase ABI");
static_assert(offsetof(TailProbe<CGameStreamingFactoryBase>, tail) == 24, "CGameStreamingFactoryBase dsize == 24");

static_assert(sizeof(CGameStreamingFactory) == 28 && alignof(CGameStreamingFactory) == 4, "CGameStreamingFactory ABI");
static_assert(offsetof(TailProbe<CGameStreamingFactory>, tail) == 28, "CGameStreamingFactory dsize == 28");
static_assert(offsetof(CGameStreamingFactory, m_ptr18) == 24, "CGameStreamingFactory::m_ptr18 @ +24");

static_assert(sizeof(CSegmentedMeshV2Impl) == 96 && alignof(CSegmentedMeshV2Impl) == 4, "CSegmentedMeshV2Impl ABI");
static_assert(offsetof(TailProbe<CSegmentedMeshV2Impl>, tail) == 96, "CSegmentedMeshV2Impl dsize == 96");

static_assert(sizeof(CCustomGridStreamingManager) == 236 && alignof(CCustomGridStreamingManager) == 4, "CCustomGridStreamingManager ABI");
static_assert(offsetof(TailProbe<CCustomGridStreamingManager>, tail) == 236, "CCustomGridStreamingManager dsize == 236");

static_assert(sizeof(CStreamingRegistererItem) == 16 && alignof(CStreamingRegistererItem) == 4, "CStreamingRegistererItem ABI");
static_assert(offsetof(TailProbe<CStreamingRegistererItem>, tail) == 16, "CStreamingRegistererItem dsize == 16");

static_assert(sizeof(glitch::streaming::CGridStreamingCuller<CustomNoStreamingFactoryConfig>) == 124 &&
              alignof(glitch::streaming::CGridStreamingCuller<CustomNoStreamingFactoryConfig>) == 4,
              "CGridStreamingCuller ABI");
static_assert(offsetof(TailProbe<glitch::streaming::CGridStreamingCuller<CustomNoStreamingFactoryConfig>>, tail) == 124,
              "CGridStreamingCuller dsize == 124");

static_assert(sizeof(CBatchStreamingSegmentedMesh) == 332 && alignof(CBatchStreamingSegmentedMesh) == 4, "CBatchStreamingSegmentedMesh ABI");
static_assert(offsetof(TailProbe<CBatchStreamingSegmentedMesh>, tail) == 332, "CBatchStreamingSegmentedMesh dsize == 332");

static_assert(sizeof(CGridStreamingManagerSimple) == 172 && alignof(CGridStreamingManagerSimple) == 4, "CGridStreamingManagerSimple ABI");
static_assert(offsetof(TailProbe<CGridStreamingManagerSimple>, tail) == 172, "CGridStreamingManagerSimple dsize == 172");

// 30B-4 (13 VTT classes: sizeof, alignof & nv_dsize via TailProbe!)
static_assert(sizeof(CHiResBatchMeshSceneNode) == 396 && alignof(CHiResBatchMeshSceneNode) == 4, "CHiResBatchMeshSceneNode ABI");
static_assert(offsetof(TailProbe<CHiResBatchMeshSceneNode>, tail) == 384, "CHiResBatchMeshSceneNode nvsize == 384");

static_assert(sizeof(CGameBillboardSceneNodeBase) == 496 && alignof(CGameBillboardSceneNodeBase) == 4, "CGameBillboardSceneNodeBase ABI");
static_assert(offsetof(TailProbe<CGameBillboardSceneNodeBase>, tail) == 484, "CGameBillboardSceneNodeBase nvsize == 484");

static_assert(sizeof(CGameBillboardSceneNodeSubA) == 500 && alignof(CGameBillboardSceneNodeSubA) == 4, "CGameBillboardSceneNodeSubA ABI");
static_assert(offsetof(TailProbe<CGameBillboardSceneNodeSubA>, tail) == 488, "CGameBillboardSceneNodeSubA nvsize == 488");
static_assert(offsetof(CGameBillboardSceneNodeSubA, m_extraMaterial) == 484, "CGameBillboardSceneNodeSubA::m_extraMaterial @ +484");

static_assert(sizeof(CGameBillboardSceneNodeSubB) == 516 && alignof(CGameBillboardSceneNodeSubB) == 4, "CGameBillboardSceneNodeSubB ABI");
static_assert(offsetof(TailProbe<CGameBillboardSceneNodeSubB>, tail) == 504, "CGameBillboardSceneNodeSubB nvsize == 504");

static_assert(sizeof(CGameSceneManagerMain) == 556 && alignof(CGameSceneManagerMain) == 4, "CGameSceneManagerMain ABI");
static_assert(offsetof(TailProbe<CGameSceneManagerMain>, tail) == 544, "CGameSceneManagerMain nvsize == 544");

static_assert(sizeof(CGameSceneManagerMini) == 356 && alignof(CGameSceneManagerMini) == 4, "CGameSceneManagerMini ABI");
static_assert(offsetof(TailProbe<CGameSceneManagerMini>, tail) == 344, "CGameSceneManagerMini nvsize == 344");

static_assert(sizeof(CGameNamedEmptySceneNode) == 300 && alignof(CGameNamedEmptySceneNode) == 4, "CGameNamedEmptySceneNode ABI");
static_assert(offsetof(TailProbe<CGameNamedEmptySceneNode>, tail) == 288, "CGameNamedEmptySceneNode nvsize == 288");
static_assert(offsetof(CGameNamedEmptySceneNode, m_uidString) == 284, "CGameNamedEmptySceneNode::m_uidString @ +284");

static_assert(sizeof(CSkySceneNode) == 452 && alignof(CSkySceneNode) == 4, "CSkySceneNode ABI");
static_assert(offsetof(TailProbe<CSkySceneNode>, tail) == 440, "CSkySceneNode nvsize == 440");

static_assert(sizeof(CGameSynchronizedBlenderAnimator) == 112 && alignof(CGameSynchronizedBlenderAnimator) == 4, "CGameSynchronizedBlenderAnimator ABI");
static_assert(offsetof(TailProbe<CGameSynchronizedBlenderAnimator>, tail) == 104, "CGameSynchronizedBlenderAnimator nvsize == 104");

static_assert(sizeof(CStreamingGridSceneNode) == 348 && alignof(CStreamingGridSceneNode) == 4, "CStreamingGridSceneNode ABI");
static_assert(offsetof(TailProbe<CStreamingGridSceneNode>, tail) == 336, "CStreamingGridSceneNode nvsize == 336");

static_assert(sizeof(CStreamingBatchMeshSceneNodeA) == 384 && alignof(CStreamingBatchMeshSceneNodeA) == 4, "CStreamingBatchMeshSceneNodeA ABI");
static_assert(offsetof(TailProbe<CStreamingBatchMeshSceneNodeA>, tail) == 372, "CStreamingBatchMeshSceneNodeA nvsize == 372");

static_assert(sizeof(CStreamingBatchMeshSceneNodeB) == 396 && alignof(CStreamingBatchMeshSceneNodeB) == 4, "CStreamingBatchMeshSceneNodeB ABI");
static_assert(offsetof(TailProbe<CStreamingBatchMeshSceneNodeB>, tail) == 384, "CStreamingBatchMeshSceneNodeB nvsize == 384");

static_assert(sizeof(CGameCustomSceneNodeTU17) == 300 && alignof(CGameCustomSceneNodeTU17) == 4, "CGameCustomSceneNodeTU17 ABI");
static_assert(offsetof(TailProbe<CGameCustomSceneNodeTU17>, tail) == 288, "CGameCustomSceneNodeTU17 nvsize == 288");

// Non-trivial SRET wrappers (empty dtors preserve NRVO raw words)
G4StreamingSret8::G4StreamingSret8() { m_words[0] = 0u; m_words[1] = 0u; }
G4StreamingSret8::~G4StreamingSret8() {}
G4StreamingSret8::G4StreamingSret8(const G4StreamingSret8 &other) { m_words[0] = other.m_words[0]; m_words[1] = other.m_words[1]; }

G4StreamingSret24::G4StreamingSret24() { for (int i = 0; i < 6; ++i) m_words[i] = 0u; }
G4StreamingSret24::~G4StreamingSret24() {}
G4StreamingSret24::G4StreamingSret24(const G4StreamingSret24 &other) { for (int i = 0; i < 6; ++i) m_words[i] = other.m_words[i]; }

// ============================================================================
// 1. Wave 30B-1 SDK Interfaces & Template Instantiations (4 classes)
// ============================================================================

namespace glitch {
namespace scene {

ISegmentedMesh::~ISegmentedMesh() = default;
ISegmentedMeshV2::~ISegmentedMeshV2() = default;

// Explicit instantiation emits missing WEAK _ZTV (64 B); specialized methods live in GlitchSceneTypes.cpp.
template class CSceneGraphTraversalBasedCuller<SSceneGraphCuller, SCameraContext>;

} // namespace scene

namespace collada {
namespace detail {

// Derived-only teardown (x86 0xa03fa0, omits CAnimationFilterBase::Destroy — C++ chains ~CAnimationFilterBase!).
template <>
CAnimationFilter<glitch::core::SAllocator<unsigned int, 0>>::~CAnimationFilter() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[2] != 0u) {
        gll_operator_delete_arr(static_cast<int>(w[2]));
    }
}
template struct CAnimationFilter<glitch::core::SAllocator<unsigned int, 0>>;

} // namespace detail
} // namespace collada

namespace streaming {

// 5. CDefaultStreamingFactory<CustomNoStreamingFactoryConfig> (0x2062268)
template <>
CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::~CDefaultStreamingFactory() {
    sub_8B2690(reinterpret_cast<uint32_t *>(this));
}
template <>
G4GlitchIntrusivePtrSret CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_createSlot02(int32_t a3, int32_t a4) {
    G4GlitchIntrusivePtrSret out;
    g4r_8be200(reinterpret_cast<uint32_t *>(&out), reinterpret_cast<uint32_t *>(this), a3, a4);
    return out;
}
template <>
void CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot03(uint32_t *a2, uint32_t *a3) {
    g4r_8b5870(reinterpret_cast<uint32_t *>(this), a2, a3);
}
template <>
int32_t CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot04(int32_t *a2) {
    return g4r_8b62d0(g4_ptr32(this), a2);
}
template <>
void CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot05() {}
template <>
void CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot06(char *a2, uint32_t *a3, char *a4, char *a5) {
    g4r_8c5b00(reinterpret_cast<char *>(this), a2, a3, a4, a5);
}
template <>
int32_t CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot07(int32_t a2, uint32_t *a3, int32_t a4) {
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_8c44c0(g4_ptr32(this), a2, a3, a4))); // G4_PTR32
}
template <>
int32_t CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot08(int32_t a2, int32_t a3, uint32_t *a4) {
    // Shields live unshielded phantom __m128d first parameter on sub_8C57E0 (TU15:50222)!
    return sub_8C57E0(__m128d{}, g4_ptr32(this), a2, a3, a4);
}
template <>
int32_t *CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot09(int32_t a2, uint32_t *a3, int32_t a4, int32_t a5) {
    return g4r_8b2090(g4_ptr32(this), a2, a3, a4, a5);
}
template <>
int32_t CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot10(int32_t a2, uint32_t *a3, int32_t a4) {
    return sub_8BF450(g4_ptr32(this), a2, a3, a4);
}
template <>
void CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot11() {}
template <>
G4StreamingSret24 CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_createSlot12() {
    G4StreamingSret24 out;
    g4r_8b2f50(reinterpret_cast<int32_t **>(&out), g4_ptr32(this));
    return out;
}
template <>
G4StreamingSret8 CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_createSlot13(int32_t a3, int32_t a4, int32_t a5) {
    G4StreamingSret8 out;
    g4r_8c2d30(reinterpret_cast<uint32_t *>(&out), g4_ptr32(this), a3, a4, a5);
    return out;
}
template <>
int32_t CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot14(int32_t a2) {
    return sub_8AD7C0(g4_ptr32(this), a2);
}
template <>
int32_t CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot15() {
    return sub_8AD790();
}
template class CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>;

// 6. CGridStreamingCuller<CustomNoStreamingFactoryConfig> (0x2062568)
template <>
CGridStreamingCuller<CustomNoStreamingFactoryConfig>::~CGridStreamingCuller() {
    sub_8C26E0(g4_ptr32(this));
}
template <>
void CGridStreamingCuller<CustomNoStreamingFactoryConfig>::start(glitch::scene::CSceneManager *smgr, const void *rootNode) {
    sub_8D01C0(g4_ptr32(this), g4_ptr32(smgr), const_cast<int *>(reinterpret_cast<const int *>(rootNode)));
}
template <>
void CGridStreamingCuller<CustomNoStreamingFactoryConfig>::start(glitch::scene::CSceneManager *smgr, const void *nodeList, int32_t) {
    (void)smgr;
    (void)nodeList;
    sub_8D0220(g4_ptr32(this));
}
template <>
void CGridStreamingCuller<CustomNoStreamingFactoryConfig>::swapFrame() {
    sub_8B07C0(reinterpret_cast<uint32_t *>(this));
}
template <>
void CGridStreamingCuller<CustomNoStreamingFactoryConfig>::setCamera(const void *camera) {
    sub_8ADA50(g4_ptr32(this), g4_ptr32(camera));
}
template <>
const void *CGridStreamingCuller<CustomNoStreamingFactoryConfig>::getCamera() const {
    return reinterpret_cast<const void *>(static_cast<uintptr_t>(sub_8ADA70(g4_ptr32(this))));
}
template <>
int32_t CGridStreamingCuller<CustomNoStreamingFactoryConfig>::addGridItem(
    uint32_t gridId, void *node, uint32_t id, int32_t **weakPtr, int32_t status, int32_t flags) {
    return sub_8B0C20(g4_ptr32(this), gridId, g4_ptr32(node), id, reinterpret_cast<int **>(weakPtr), status, flags);
}
template <>
int32_t CGridStreamingCuller<CustomNoStreamingFactoryConfig>::removeGridItem(
    void *node, uint32_t id, uint32_t gridId, int32_t flags) {
    return sub_8C24B0(g4_ptr32(this), g4_ptr32(node), id, gridId, flags);
}
template class CGridStreamingCuller<CustomNoStreamingFactoryConfig>;

} // namespace streaming
} // namespace glitch

// ============================================================================
// 2. Wave 30B-3 Remaining 12 Concrete Streaming/Culler/Mesh/Policy Subclasses
// ============================================================================

// 7. CGameStatic3DTree (0x2048948; SPLIT dtor omits IStatic3DTree::Destroy)
CGameStatic3DTree::~CGameStatic3DTree() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[18] != 0u) gll_operator_delete_arr(static_cast<int>(w[18]));
    if (w[15] != 0u) gll_operator_delete_arr(static_cast<int>(w[15]));
}
void CGameStatic3DTree::getClippedBounds(glitch::core::aabbox3d<float> &out,
                                         const glitch::core::aabbox3d<float> &clip, uint32_t idx) {
    g4r_4f7c00(g4_ptr32(this), reinterpret_cast<float *>(&out),
               const_cast<float *>(reinterpret_cast<const float *>(&clip)), static_cast<int32_t>(idx));
}
bool CGameStatic3DTree::intersectWithLeaf(uint32_t leafIdx, uint32_t count,
                                          const glitch::core::vector3d<float> &orig,
                                          const glitch::core::vector3d<float> &dir,
                                          float tMin, float tMax, void *info) const {
    return sub_4EE5A0(g4_ptr32(this), static_cast<int>(leafIdx), static_cast<int>(count),
                      const_cast<float *>(reinterpret_cast<const float *>(&orig)),
                      const_cast<float *>(reinterpret_cast<const float *>(&dir)),
                      tMin, tMax, g4_ptr32(info));
}
uint32_t CGameStatic3DTree::makeLeafData(const uint32_t *begin, const uint32_t *end) {
    return sub_53D1D0(g4_ptr32(this), const_cast<uint32_t *>(begin), g4_ptr32(end));
}

// 8. CCarMorphingMesh (0x2048de8; D1 identical to CMorphingMesh -> = default)
CCarMorphingMesh::~CCarMorphingMesh() = default;

// 9. CHiResStreamingMesh (0x204aa88)
CHiResStreamingMesh::~CHiResStreamingMesh() { sub_610240(g4_ptr32(this)); }
G4GlitchIntrusivePtrSret CHiResStreamingMesh::clone() const {
    G4GlitchIntrusivePtrSret out; sub_5EA6C0(reinterpret_cast<uint32_t *>(&out)); return out;
}
uint32_t CHiResStreamingMesh::getMeshBufferCount() const { return static_cast<uint32_t>(sub_5FCA50(g4_ptr32(this))); }
G4GlitchIntrusivePtrSret CHiResStreamingMesh::getMeshBuffer(uint32_t) const {
    G4GlitchIntrusivePtrSret out; sub_5EA690(reinterpret_cast<uint32_t *>(&out)); return out;
}
G4GlitchIntrusivePtrSret CHiResStreamingMesh::getMaterial(uint32_t) const {
    G4GlitchIntrusivePtrSret out; sub_5EAAC0(reinterpret_cast<uint32_t *>(&out)); return out;
}
G4GlitchIntrusivePtrSret CHiResStreamingMesh::getMaterialVertexAttributeMap(uint32_t) const {
    G4GlitchIntrusivePtrSret out; sub_5EAAB0(reinterpret_cast<uint32_t *>(&out)); return out;
}
void CHiResStreamingMesh::setMaterial(uint32_t, const void *, const void *) {}
const glitch::core::aabbox3d<float> &CHiResStreamingMesh::getBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(static_cast<uintptr_t>(sub_5E6DE0(g4_ptr32(this))));
}
void CHiResStreamingMesh::setBoundingBox(const glitch::core::aabbox3d<float> &) {}
int32_t CHiResStreamingMesh::getSegmentCount(int32_t a2) { return sub_615690(g4_ptr32(this), a2); }
int32_t CHiResStreamingMesh::getSegmentSlot15(int32_t, uint16_t *, uint16_t *) { return sub_5E7180(); }
int32_t CHiResStreamingMesh::getSegmentSlot16(int32_t, uint16_t *, uint16_t *) { return sub_5E7190(); }
int32_t CHiResStreamingMesh::getSegmentSlot17(int32_t, uint32_t *, uint32_t *) { return sub_5E71A0(); }
int32_t CHiResStreamingMesh::getSegmentSlot18(int32_t, uint32_t *, uint32_t *) { return sub_5E71B0(); }
int32_t CHiResStreamingMesh::getSegmentSlot19(int32_t a2, int32_t a3) { return sub_5EAAD0(g4_ptr32(this), a2, a3); }
bool    CHiResStreamingMesh::getSegmentSlot20(int32_t a2) { return sub_5E71C0(g4_ptr32(this), a2); }
G4GlitchIntrusivePtrSret CHiResStreamingMesh::getSegmentMeshBuffer(int32_t a2) {
    G4GlitchIntrusivePtrSret out; sub_5EAC50(reinterpret_cast<uint32_t *>(&out), g4_ptr32(this), a2); return out;
}
G4GlitchIntrusivePtrSret CHiResStreamingMesh::getSegmentMaterial(int32_t a2) {
    G4GlitchIntrusivePtrSret out; sub_5EABA0(reinterpret_cast<uint32_t *>(&out), g4_ptr32(this), a2); return out;
}
int32_t CHiResStreamingMesh::setSegmentEnabled(int32_t a2, char enable) { return sub_5E6D70(g4_ptr32(this), a2, enable); }
int32_t CHiResStreamingMesh::getSegmentSlot24(int32_t a2) { return sub_5E71E0(g4_ptr32(this), a2); }
int32_t CHiResStreamingMesh::getSegmentSlot25(int32_t a2) { return sub_5E7200(g4_ptr32(this), a2); }
int32_t CHiResStreamingMesh::getSegmentSlot26() { return sub_5E7220(); }
int32_t CHiResStreamingMesh::getSegmentSlot27() { return sub_5E7230(); }
int32_t CHiResStreamingMesh::getSegmentSlot28() { return sub_5E7240(); }
int32_t CHiResStreamingMesh::getSegmentSlot29() { return sub_5E7250(); }
int32_t CHiResStreamingMesh::getSegmentSlot30(int32_t, int32_t, int32_t, int32_t, uint32_t *, uint32_t *, int32_t) { return 0; }
int32_t CHiResStreamingMesh::getSegmentSlot31(uint32_t **, uint32_t, int32_t, int32_t) { return 0; }
int32_t CHiResStreamingMesh::getSegmentSlot32(int32_t a2) { return sub_5E7280(g4_ptr32(this), a2); }
int32_t CHiResStreamingMesh::v_hiresSlot33(int32_t a2, char a3) { return g4r_5e8cb0(g4_ptr32(this), a2, a3); }
int32_t CHiResStreamingMesh::v_extSlot02() { return sub_5EAD20(g4_ptr32(this)); }
void    CHiResStreamingMesh::v_extSlot03() { g4r_5ea6e0(g4_ptr32(this)); }
int32_t CHiResStreamingMesh::v_extSlot04(int32_t a2) { return g4r_61a310(g4_ptr32(this), a2); }
int32_t CHiResStreamingMesh::v_extSlot05() { return sub_5E72B0(); }
int32_t CHiResStreamingMesh::v_extSlot06(int32_t *a2, int32_t a3, int32_t a4, int32_t a5, int32_t a6) {
    return g4r_6194a0(g4_ptr32(this), a2, a3, a4, a5, a6);
}
int32_t CHiResStreamingMesh::v_extSlot07(int32_t a2, int16_t a3) { return sub_5E72D0(g4_ptr32(this), a2, a3); }
int32_t CHiResStreamingMesh::v_extSlot08(int32_t a2, int32_t a3) { return g4r_614700(g4_ptr32(this), a2, a3); }
int32_t CHiResStreamingMesh::v_extSlot09() { return g4r_614ab0(reinterpret_cast<uint32_t *>(this)); }
void    CHiResStreamingMesh::v_extSlot10() {}
int32_t CHiResStreamingMesh::v_extSlot11() { return sub_5E7330(g4_ptr32(this)); }
void    CHiResStreamingMesh::v_extSlot12(char a2) { sub_610220(g4_ptr32(this), a2); }

// 10. CCustomSceneCuller (0x205ec48)
CCustomSceneCuller::~CCustomSceneCuller() { sub_8B2220(g4_ptr32(this)); }
bool CCustomSceneCuller::update(glitch::scene::CSceneManager *smgr, bool) {
    return sub_87CE80(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(smgr)) != 0;
}
void CCustomSceneCuller::start(glitch::scene::CSceneManager *smgr, const void *rootNode) {
    g4r_8abb40(reinterpret_cast<uint32_t *>(this), g4_ptr32(smgr),
               const_cast<uint32_t **>(reinterpret_cast<uint32_t *const *>(rootNode)));
}
void CCustomSceneCuller::start(glitch::scene::CSceneManager *smgr, const void *nodeList, int32_t) {
    sub_85BAA0(g4_ptr32(this), g4_ptr32(smgr), g4_ptr32(nodeList));
}
void CCustomSceneCuller::notifyHierarchyChanged(glitch::scene::ISceneNode *node, glitch::scene::ISceneNode *parent) {
    sub_85BB10(g4_ptr32(this), g4_ptr32(node), g4_ptr32(parent));
}
void CCustomSceneCuller::notifyCameraChanged(glitch::scene::CSceneManager *smgr) {
    sub_85BB40(g4_ptr32(this), g4_ptr32(smgr));
}

// 11. CustomTexturePolicy (0x205ee28; D1 identical to CDefaultTexturePolicy -> = default)
CustomTexturePolicy::~CustomTexturePolicy() = default;
uint8_t CustomTexturePolicy::v_getMipmapCountToSkip(const void *tex) const {
    return static_cast<uint8_t>(sub_85C250(g4_ptr32(this), g4_ptr32(tex)));
}
bool CustomTexturePolicy::v_useOnlySmallSubstitute(const void *) const { return sub_85BB60() != 0; }
bool CustomTexturePolicy::v_useTextureStreaming(const void *tex) const {
    return sub_85C190(g4_ptr32(this), g4_ptr32(tex)) != 0;
}
uint8_t CustomTexturePolicy::v_getMipmapCountForSubstitute(const void *) const {
    return static_cast<uint8_t>(sub_85BB70());
}
G4GlitchIntrusivePtrSret CustomTexturePolicy::v_customSubstitute(const void *) const {
    G4GlitchIntrusivePtrSret out; sub_866FD0(reinterpret_cast<uint32_t *>(&out)); return out;
}

// 12. CGameStreamingFactoryBase (0x20622c8; D1 identical to CDefaultStreamingFactory -> = default)
CGameStreamingFactoryBase::~CGameStreamingFactoryBase() = default;
void CGameStreamingFactoryBase::v_slot06(char *a2, uint32_t *a3, char *a4, char *a5) {
    g4r_8cc950(g4_ptr32(this), a2, a3, g4_ptr32(a4), a5);
}
int32_t CGameStreamingFactoryBase::v_slot07(int32_t a2, uint32_t *a3, int32_t a4) {
    return g4r_8c4360(g4_ptr32(this), a2, a3, reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a4))); // G4_PTR32
}
int32_t CGameStreamingFactoryBase::v_slot15() { return sub_8ADFB0(); }
G4StreamingSret8 CGameStreamingFactoryBase::v_createSlot16() {
    G4StreamingSret8 out; sub_8B7540(g4_ptr32(&out), g4_ptr32(this)); return out;
}
int32_t CGameStreamingFactoryBase::v_slot17(int32_t a2) { return sub_8ADFC0(g4_ptr32(this), a2); }

// 13. CGameStreamingFactory (0x2062328; SPLIT dtor drops m_ptr18 ONLY; chains base!)
CGameStreamingFactory::~CGameStreamingFactory() {
    g4_drop_vbase_ref(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_ptr18)), 16u); // G4_PTR32
}
G4StreamingSret8 CGameStreamingFactory::v_createSlot16() {
    G4StreamingSret8 out; sub_8B7770(g4_ptr32(&out), g4_ptr32(this)); return out;
}

// 14. CSegmentedMeshV2Impl (0x2062388)
CSegmentedMeshV2Impl::~CSegmentedMeshV2Impl() { sub_8C09B0(reinterpret_cast<uint32_t *>(this)); }
G4GlitchIntrusivePtrSret CSegmentedMeshV2Impl::clone() const {
    G4GlitchIntrusivePtrSret out; sub_8AE1A0(reinterpret_cast<uint32_t *>(&out)); return out;
}
uint32_t CSegmentedMeshV2Impl::getMeshBufferCount() const { return static_cast<uint32_t>(sub_8AE1B0(g4_ptr32(this))); }
G4GlitchIntrusivePtrSret CSegmentedMeshV2Impl::getMeshBuffer(uint32_t nr) const {
    G4GlitchIntrusivePtrSret out; sub_8B1CE0(reinterpret_cast<int *>(&out), g4_ptr32(this), static_cast<int>(nr)); return out;
}
G4GlitchIntrusivePtrSret CSegmentedMeshV2Impl::getMaterial(uint32_t nr) const {
    G4GlitchIntrusivePtrSret out; sub_8B1D50(reinterpret_cast<volatile int32_t **>(&out), g4_ptr32(this), static_cast<int>(nr)); return out;
}
G4GlitchIntrusivePtrSret CSegmentedMeshV2Impl::getMaterialVertexAttributeMap(uint32_t nr) const {
    G4GlitchIntrusivePtrSret out; sub_8B1C90(reinterpret_cast<volatile int32_t **>(&out), g4_ptr32(this), static_cast<int>(nr)); return out;
}
void CSegmentedMeshV2Impl::setMaterial(uint32_t nr, const void *mat, const void *attrMap) {
    sub_8B73D0(g4_ptr32(this), nr,
               const_cast<glitch::video::CMaterial::Self **>(reinterpret_cast<glitch::video::CMaterial::Self *const *>(mat)),
               const_cast<volatile int32_t **>(reinterpret_cast<volatile int32_t *const *>(attrMap)));
}
const glitch::core::aabbox3d<float> &CSegmentedMeshV2Impl::getBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(static_cast<uintptr_t>(sub_8D1270(g4_ptr32(this))));
}
void CSegmentedMeshV2Impl::setBoundingBox(const glitch::core::aabbox3d<float> &box) {
    sub_8AE1C0(reinterpret_cast<uint32_t *>(this), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&box)));
}
int32_t CSegmentedMeshV2Impl::getSegmentCount(int32_t a2) { return sub_8AE210(g4_ptr32(this), a2); }
int32_t CSegmentedMeshV2Impl::getSegmentSlot15(int32_t a2, uint16_t *a3, uint16_t *a4) { return sub_8AE230(g4_ptr32(this), a2, a3, a4); }
int32_t CSegmentedMeshV2Impl::getSegmentSlot16(int32_t a2, uint16_t *a3, uint16_t *a4) { return sub_8AE270(g4_ptr32(this), a2, a3, a4); }
int32_t CSegmentedMeshV2Impl::getSegmentSlot17(int32_t a2, uint32_t *a3, uint32_t *a4) { return sub_8AE2B0(g4_ptr32(this), a2, a3, a4); }
int32_t CSegmentedMeshV2Impl::getSegmentSlot18(int32_t a2, uint32_t *a3, uint32_t *a4) { return sub_8AE2F0(g4_ptr32(this), a2, a3, a4); }
int32_t CSegmentedMeshV2Impl::getSegmentSlot19(int32_t a2, int32_t a3) { return sub_8AE330(g4_ptr32(this), a2, a3); }
bool    CSegmentedMeshV2Impl::getSegmentSlot20(int32_t) { return sub_8AE3B0() != 0; }
G4GlitchIntrusivePtrSret CSegmentedMeshV2Impl::getSegmentMeshBuffer(int32_t a2) {
    G4GlitchIntrusivePtrSret out; sub_8AE3C0(g4_ptr32(&out), g4_ptr32(this), a2); return out;
}
G4GlitchIntrusivePtrSret CSegmentedMeshV2Impl::getSegmentMaterial(int32_t a2) {
    G4GlitchIntrusivePtrSret out; sub_8B23A0(reinterpret_cast<uint32_t *>(&out), g4_ptr32(this), a2); return out;
}
int32_t CSegmentedMeshV2Impl::setSegmentEnabled(int32_t a2, char enable) { return sub_8AE410(g4_ptr32(this), a2, enable); }
int32_t CSegmentedMeshV2Impl::getSegmentSlot24(int32_t a2) { return sub_8AE460(g4_ptr32(this), a2); }
int32_t CSegmentedMeshV2Impl::getSegmentSlot25(int32_t a2) { return sub_8AE490(g4_ptr32(this), a2); }
int32_t CSegmentedMeshV2Impl::getSegmentSlot26() { return sub_8AE4C0(); }
int32_t CSegmentedMeshV2Impl::getSegmentSlot27() { return sub_8AE4D0(); }
int32_t CSegmentedMeshV2Impl::getSegmentSlot28() { return sub_8AE4E0(); }
int32_t CSegmentedMeshV2Impl::getSegmentSlot29() { return sub_8AE4F0(); }
int32_t CSegmentedMeshV2Impl::getSegmentSlot30(int32_t a2, int32_t a3, int32_t a4, int32_t a5,
                                               uint32_t *a6, uint32_t *a7, int32_t a8) {
    return g4r_8b1d90(reinterpret_cast<uint32_t *>(this), a2, a3, a4, a5, a6, a7, a8);
}
int32_t CSegmentedMeshV2Impl::getSegmentSlot31(uint32_t **a2, uint32_t a3, int32_t a4, int32_t a5) {
    return g4r_8d3fe0(reinterpret_cast<int32_t *>(this), a2, a3, a4, a5);
}
int32_t CSegmentedMeshV2Impl::getSegmentSlot32(int32_t a2) { return sub_8AE500(g4_ptr32(this), a2); }
int32_t CSegmentedMeshV2Impl::v_implSlot33() { return sub_8AE510(); }
int32_t CSegmentedMeshV2Impl::v_implSlot34() { return sub_8AE520(); }
void    CSegmentedMeshV2Impl::v_implSlot35() {}
int32_t CSegmentedMeshV2Impl::v_implSlot36() { return sub_8AE540(); }
int32_t CSegmentedMeshV2Impl::v_implSlot37() { return sub_8AE550(); }
void    CSegmentedMeshV2Impl::v_implSlot38() {}
int32_t CSegmentedMeshV2Impl::v_implSlot39(int32_t a2) { return sub_8AE570(g4_ptr32(this), a2); }
int32_t CSegmentedMeshV2Impl::v_implSlot40(int32_t a2) { return sub_8AE5A0(g4_ptr32(this), a2); }
int32_t CSegmentedMeshV2Impl::v_implSlot41(int32_t a2, int32_t a3) { return sub_8AE5D0(g4_ptr32(this), a2, a3); }
int32_t CSegmentedMeshV2Impl::v_implSlot42(int32_t a2, int32_t a3) { return sub_8AE5F0(g4_ptr32(this), a2, a3); }
G4GlitchIntrusivePtrSret CSegmentedMeshV2Impl::v_implSlot43(int32_t a2) {
    G4GlitchIntrusivePtrSret out; sub_8AE610(reinterpret_cast<uint32_t *>(&out), g4_ptr32(this), a2); return out;
}
G4GlitchIntrusivePtrSret CSegmentedMeshV2Impl::v_implSlot44(int32_t a2) {
    G4GlitchIntrusivePtrSret out; sub_8AE630(reinterpret_cast<uint32_t *>(&out), g4_ptr32(this), a2); return out;
}

// 15. CCustomGridStreamingManager (0x2062448; SPLIT dtor omits CBaseGridStreamingManager!)
CCustomGridStreamingManager::~CCustomGridStreamingManager() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[58] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[58]))); // G4_PTR32 (+232)
    if (w[56] != 0u) opDeleteArray(reinterpret_cast<void *>(static_cast<uintptr_t>(w[56])));           // G4_PTR32 (+224)
    if (w[52] != 0u) opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(w[52])));                // G4_PTR32 (+208)
}
void CCustomGridStreamingManager::slot02_pure() {}
void CCustomGridStreamingManager::slot03_pure() {
    sub_8DA350(reinterpret_cast<glitch::streaming::CBaseStreamingManager::Self *>(this));
}
void CCustomGridStreamingManager::slot04_pure() { sub_8C73B0(g4_ptr32(this)); }
void CCustomGridStreamingManager::slot09_pure(const void *cfg) {
    sub_8ADA90(reinterpret_cast<uint32_t *>(this), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(cfg)));
}

// 16. CStreamingRegistererItem (0x20624b0; custom SpinLock free-list pool operator delete matching x86 D0 0x8b0210!)
void CStreamingRegistererItem::operator delete(void *p) noexcept {
    if (p == nullptr) return;
    uint32_t *slot = reinterpret_cast<uint32_t *>(p);
    if (byte_20D6CFC == 0u) {
        byte_20D6CFC = 1u;
        g4_w30_SpinLock_Construct(&unk_20D6D00);
        dword_20D6D04 = 0u;
        dword_20D6D08 = 0u;
        dword_20D6D0C = 0u;
        dword_20D6D10 = 16u;
        dword_20D6D14 = 32u;
        dword_20D6D18 = 32u;
        dword_20D6D1C = 0u;
    }
    g4r_c80160(&unk_20D6D00);
    *slot = dword_20D6D04;
    dword_20D6D04 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(slot)); // G4_PTR32
    g4_w30_SpinLock_Unlock(&unk_20D6D00);
}
CStreamingRegistererItem::~CStreamingRegistererItem() = default;
void CStreamingRegistererItem::add(void *node, uint32_t id, void *weakPtr, uint32_t status, uint32_t flags) {
    sub_8AE680(g4_ptr32(this), g4_ptr32(node), static_cast<int>(id),
               g4_ptr32(weakPtr), static_cast<int>(status), static_cast<int>(flags));
}
void CStreamingRegistererItem::remove(void *node, uint32_t id, void *weakPtr, uint32_t flags) {
    sub_8AE6D0(g4_ptr32(this), g4_ptr32(node), static_cast<int>(id),
               g4_ptr32(weakPtr), static_cast<int>(flags));
}

// 17. CBatchStreamingSegmentedMesh (0x2062ee8)
CBatchStreamingSegmentedMesh::~CBatchStreamingSegmentedMesh() { sub_8C1A60(g4_ptr32(this)); }
G4GlitchIntrusivePtrSret CBatchStreamingSegmentedMesh::clone() const {
    G4GlitchIntrusivePtrSret out; sub_8B1BF0(reinterpret_cast<uint32_t *>(&out)); return out;
}
uint32_t CBatchStreamingSegmentedMesh::getMeshBufferCount() const { return static_cast<uint32_t>(sub_8ADC00()); }
G4GlitchIntrusivePtrSret CBatchStreamingSegmentedMesh::getMeshBuffer(uint32_t) const {
    G4GlitchIntrusivePtrSret out; sub_8B1C10(reinterpret_cast<uint32_t *>(&out)); return out;
}
G4GlitchIntrusivePtrSret CBatchStreamingSegmentedMesh::getMaterial(uint32_t) const {
    G4GlitchIntrusivePtrSret out; sub_8B1CD0(reinterpret_cast<uint32_t *>(&out)); return out;
}
G4GlitchIntrusivePtrSret CBatchStreamingSegmentedMesh::getMaterialVertexAttributeMap(uint32_t) const {
    G4GlitchIntrusivePtrSret out; sub_8B1C20(reinterpret_cast<uint32_t *>(&out)); return out;
}
void CBatchStreamingSegmentedMesh::setMaterial(uint32_t, const void *, const void *) {}
const glitch::core::aabbox3d<float> &CBatchStreamingSegmentedMesh::getBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(static_cast<uintptr_t>(sub_8ADC20(g4_ptr32(this))));
}
void CBatchStreamingSegmentedMesh::setBoundingBox(const glitch::core::aabbox3d<float> &box) {
    sub_8ADC30(reinterpret_cast<uint32_t *>(this), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&box)));
}
int32_t  CBatchStreamingSegmentedMesh::getSegmentV2Slot14(int32_t a2) { return sub_8C76F0(g4_ptr32(this), a2); }
int32_t  CBatchStreamingSegmentedMesh::getSegmentV2Slot15(int32_t a2, int32_t a3) { return sub_8B05B0(g4_ptr32(this), a2, a3); }
bool     CBatchStreamingSegmentedMesh::getSegmentV2Slot16(int32_t a2) { return sub_8B0560(g4_ptr32(this), a2); }
G4GlitchIntrusivePtrSret CBatchStreamingSegmentedMesh::getSegmentV2MeshBuffer(int32_t) {
    G4GlitchIntrusivePtrSret out; sub_8B1C00(reinterpret_cast<uint32_t *>(&out)); return out;
}
G4GlitchIntrusivePtrSret CBatchStreamingSegmentedMesh::getSegmentV2Material(int32_t) {
    G4GlitchIntrusivePtrSret out; sub_8B1B10(reinterpret_cast<uint32_t *>(&out)); return out;
}
int32_t  CBatchStreamingSegmentedMesh::setSegmentV2Enabled(int32_t a2, char enable) { return sub_8B0490(g4_ptr32(this), a2, enable); }
int32_t  CBatchStreamingSegmentedMesh::getSegmentV2Slot20(int32_t a2) { return sub_8B0440(g4_ptr32(this), a2); }
int32_t  CBatchStreamingSegmentedMesh::getSegmentV2Slot21(int32_t a2) { return sub_8B03F0(g4_ptr32(this), a2); }
void     CBatchStreamingSegmentedMesh::getSegmentV2Slot22() {}
void     CBatchStreamingSegmentedMesh::getSegmentV2Slot23() {}
bool     CBatchStreamingSegmentedMesh::getSegmentV2Slot24(int32_t a2) { return sub_8B02D0(g4_ptr32(this), a2); }
int32_t  CBatchStreamingSegmentedMesh::addSegment(int32_t *a2) { return sub_8D0270(g4_ptr32(this), reinterpret_cast<int *>(a2)); }
int32_t  CBatchStreamingSegmentedMesh::hasSegment(int32_t a2) { return g4r_8cae60(g4_ptr32(this), a2); }
void     CBatchStreamingSegmentedMesh::postProcessSegments() { sub_8B1020(g4_ptr32(this)); }
int32_t  CBatchStreamingSegmentedMesh::getSegmentV2Slot28() { return g4r_8b1300(reinterpret_cast<uint32_t *>(this)); }
int32_t *CBatchStreamingSegmentedMesh::updateSegments() { return reinterpret_cast<int32_t *>(sub_8D21A0(reinterpret_cast<uint32_t *>(this))); }
int32_t  CBatchStreamingSegmentedMesh::getSegmentV2Slot30(int32_t *a2) { return g4r_8d7d60(g4_ptr32(this), a2); }
int32_t  CBatchStreamingSegmentedMesh::removeSegment(int32_t a2) { return g4r_8cbc70(g4_ptr32(this), a2); }
int32_t  CBatchStreamingSegmentedMesh::getSegmentV2Slot32(int32_t a2) { return sub_8B0320(g4_ptr32(this), a2); }
int32_t  CBatchStreamingSegmentedMesh::getSegmentV2Slot33(int32_t a2) { return sub_8B0380(g4_ptr32(this), a2); }

// 18. CGridStreamingManagerSimple (0x2063488; D1 identical to CBaseGridStreamingManager -> = default)
CGridStreamingManagerSimple::~CGridStreamingManagerSimple() = default;
void CGridStreamingManagerSimple::slot02_pure() {}
void CGridStreamingManagerSimple::slot03_pure() {}
void CGridStreamingManagerSimple::slot04_pure() {}
void CGridStreamingManagerSimple::slot09_pure(const void *) {}
void CGridStreamingManagerSimple::setStreamingPackage(void *pkg) {
    g4r_8da3c0(reinterpret_cast<uint32_t *>(this), g4_ptr32(pkg));
}

// ============================================================================
// 3. Wave 30B-4: 13 Concrete VTT Game SceneNodes, SceneManagers & Animators
// ============================================================================

namespace {

// Shared derived-only teardown for CHiResBatchMeshSceneNode (0x5ebbc0) and
// CStreamingBatchMeshSceneNodeB (0x8b2d00): identical +260..+383 derived layout;
// fixes Boost unordered_map bucket-sentinel loop at w[71] and omits ISceneNode::Destroy!
inline void g4_batch_node_396_derived_dtor(uint32_t *w) {
    uint32_t v1 = w[94];
    w[94] = 0u;
    if (v1 != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(v1))); // G4_PTR32
    uint32_t v2 = w[93];
    w[93] = 0u;
    if (v2 != 0u) g4_w30_eeff50(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(v2))); // G4_PTR32
    if (w[86] != 0u) gll_operator_delete_arr(static_cast<int>(w[86]));
    if (w[82] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[82]))); // G4_PTR32
    if (w[75] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[75]))); // G4_PTR32
    if (w[74] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[74]))); // G4_PTR32
    g4_drop_vbase_ref(w[72], 12u);
    uint32_t *buckets = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[71])); // G4_PTR32
    if (buckets != nullptr) {
        if (w[68] != 0u) {
            uint32_t *sentinel = &buckets[w[67]];
            while (uint32_t cur = *sentinel) {
                uint8_t *node = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(cur - 40u)); // G4_PTR32
                *sentinel = *reinterpret_cast<uint32_t *>(node + 40u);
                uint32_t inner = *reinterpret_cast<uint32_t *>(node + 28u);
                if (inner != 0u) gll_operator_delete_arr(static_cast<int>(inner));
                gll_operator_delete_arr(g4_ptr32(node));
                --w[68];
            }
            buckets = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[71])); // G4_PTR32
        }
        gll_operator_delete_arr(g4_ptr32(buckets));
        w[71] = 0u;
        w[70] = 0u;
    }
    if (w[65] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[65]))); // G4_PTR32
}

} // namespace

// 19. CHiResBatchMeshSceneNode (0x204ac50; SPLIT VTT dtor)
CHiResBatchMeshSceneNode::~CHiResBatchMeshSceneNode() {
    g4_batch_node_396_derived_dtor(reinterpret_cast<uint32_t *>(this));
}
void CHiResBatchMeshSceneNode::renderInternal(void *ctx) { sub_61E7B0(g4_ptr32(this), g4_ptr32(ctx)); }
void CHiResBatchMeshSceneNode::onRegisterSceneNodeInternal(const void *ctx) {
    // Shields live unshielded phantom __m128d first parameter on sub_61D2E0 (TU03:53990)!
    sub_61D2E0(__m128d{}, g4_ptr32(this), g4_ptr32(ctx));
}
const glitch::core::aabbox3d<float> &CHiResBatchMeshSceneNode::getBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(static_cast<uintptr_t>(sub_5E6F30(g4_ptr32(this))));
}
const glitch::core::aabbox3d<float> &CHiResBatchMeshSceneNode::getTransformedBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(static_cast<uintptr_t>(sub_5E6F50(g4_ptr32(this))));
}
void CHiResBatchMeshSceneNode::getTransformedBoundingBox(const void *ctx, glitch::core::aabbox3d<float> &out) const {
    sub_5E8C30(g4_ptr32(this), g4_ptr32(ctx), reinterpret_cast<uint32_t *>(&out));
}
void CHiResBatchMeshSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &consumer) {
    sub_5E6F70(g4_ptr32(this), g4_ptr32(&consumer));
}
G4GlitchIntrusivePtrSret CHiResBatchMeshSceneNode::getMaterial(uint32_t num) const {
    G4GlitchIntrusivePtrSret out; sub_5E7070(g4_ptr32(&out), g4_ptr32(this), static_cast<int>(num)); return out;
}
int CHiResBatchMeshSceneNode::getMaterialCount() { return sub_5E70B0(g4_ptr32(this)); }
void CHiResBatchMeshSceneNode::setAutomaticCulling(const void *ctx, int32_t state) {
    sub_5E70D0(g4_ptr32(this), g4_ptr32(ctx), state);
}
int32_t CHiResBatchMeshSceneNode::getAutomaticCulling(const void *) const { return sub_5E70F0(g4_ptr32(this)); }
int CHiResBatchMeshSceneNode::getType() { return sub_5E7100(); }
void CHiResBatchMeshSceneNode::serializeAttributes(void *, glitch::io::SAttributeReadWriteOptions *) const {}
void CHiResBatchMeshSceneNode::deserializeAttributes(void *, glitch::io::SAttributeReadWriteOptions *) {}
G4GlitchIntrusivePtrSret CHiResBatchMeshSceneNode::clone() const {
    G4GlitchIntrusivePtrSret out; sub_5EAD00(reinterpret_cast<uint32_t *>(&out)); return out;
}
void CHiResBatchMeshSceneNode::setMesh(const void *) {}
G4GlitchIntrusivePtrSret CHiResBatchMeshSceneNode::getMesh() const {
    G4GlitchIntrusivePtrSret out; sub_5EA6A0(reinterpret_cast<uint32_t *>(&out), g4_ptr32(this)); return out;
}
void CHiResBatchMeshSceneNode::v_batchSlot73() {}

// 20. CGameBillboardSceneNodeBase (0x205f910; SPLIT VTT dtor drops w[115] ONLY!)
CGameBillboardSceneNodeBase::~CGameBillboardSceneNodeBase() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[115] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[115]))); // G4_PTR32 (+460)
}
void CGameBillboardSceneNodeBase::renderInternal(void *ctx) {
    sub_868F20(g4_ptr32(this), reinterpret_cast<volatile int32_t *>(ctx));
}

// 21. CGameBillboardSceneNodeSubA (0x205d4d0; SPLIT VTT dtor drops CMaterial w[121] ONLY!)
CGameBillboardSceneNodeSubA::~CGameBillboardSceneNodeSubA() {
    g4_drop_material_ptr(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_extraMaterial))); // G4_PTR32 (+484)
}
void CGameBillboardSceneNodeSubA::onRegisterSceneNodeInternal(const void *ctx) {
    sub_84C670(g4_ptr32(this), g4_ptr32(ctx));
}

// 22. CGameBillboardSceneNodeSubB (0x20636d0; D1 identical to CGameBillboardSceneNodeBase -> = default)
CGameBillboardSceneNodeSubB::~CGameBillboardSceneNodeSubB() = default;

// 23. CGameSceneManagerMain (0x205f030; SPLIT VTT dtor omits CSceneManager::Destroy!)
CGameSceneManagerMain::~CGameSceneManagerMain() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[135] != 0u) {
        volatile int32_t *v1 = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[135])); // G4_PTR32
        if (__sync_fetch_and_add(v1, -1) == 1) {
            g4r_e4b900(reinterpret_cast<char ****>(const_cast<int32_t *>(v1)));
            gll_operator_delete_arr(g4_ptr32(const_cast<int32_t *>(v1)));
        }
    }
    g4_w30_sub_5ED4F0(w + 134);
    g4_drop_vbase_ref(w[132], 16u);
    g4_drop_vbase_ref(w[131], 16u);
    g4_drop_vbase_ref(w[130], 16u);
    g4_drop_sp_counted_base(w[129]);
    g4_drop_sp_counted_base(w[127]);
    g4_drop_sp_counted_base(w[125]);
    g4_drop_sp_counted_base(w[123]);
    g4_drop_sp_counted_base(w[121]);
    for (int i = 117; i >= 90; i -= 3) {
        if (w[i] != 0u) gll_operator_delete_arr(static_cast<int>(w[i]));
    }
    g4_drop_vbase_ref(w[89], 16u);
    g4r_5edfe0(reinterpret_cast<uint32_t **>(w + 88));
    g4_drop_vbase_ref(w[87], 16u);
}
uint32_t CGameSceneManagerMain::registerNode(void *node, const void *geometry, const void *material,
                                             void *meshBuffer, int32_t pass, const void *pos, int32_t param) {
    return static_cast<uint32_t>(static_cast<uint8_t>(g4r_869aa0(
        reinterpret_cast<float *>(this), g4_ptr32(node), g4_ptr32(geometry),
        const_cast<int32_t *>(reinterpret_cast<const int32_t *>(material)),
        g4_ptr32(meshBuffer), pass,
        const_cast<float *>(reinterpret_cast<const float *>(pos)), param)));
}
void CGameSceneManagerMain::drawAll(const void *rootNode, bool, bool, int32_t) {
    g4r_8a8c40(g4_ptr32(this), g4_ptr32(rootNode));
}

// 24. CGameSceneManagerMini (0x205f290; SPLIT VTT dtor drops w[85] & w[84]; omits CSceneManager::Destroy!)
CGameSceneManagerMini::~CGameSceneManagerMini() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    g4_drop_vbase_ref(w[85], 16u);
    g4_drop_sp_counted_base(w[84]);
}
void CGameSceneManagerMini::drawAll(const void *rootNode, bool, bool, int32_t) {
    g4r_8aa060(g4_ptr32(this), g4_ptr32(rootNode));
}

// 25. CGameNamedEmptySceneNode (0x205fe70; SPLIT VTT dtor destroys string at w[71]; omits ISceneNode::Destroy!)
CGameNamedEmptySceneNode::~CGameNamedEmptySceneNode() {
    g4_w30_destroy_glitch_str(&m_uidString);
}
void *CGameNamedEmptySceneNode::getUID() {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(sub_85BB90(g4_ptr32(this))));
}

// 26. CSkySceneNode (0x2061810; SPLIT VTT dtor omits ISceneNode::Destroy!)
CSkySceneNode::~CSkySceneNode() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    g4_w30_ISceneNode_removeChild_ii(g4_ptr32(w), g4_ptr32(w + 98));
    uint32_t *v19 = nullptr;
    sub_866F00(reinterpret_cast<uint32_t *>(&v19), nullptr);
    uint32_t *old98 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[98])); // G4_PTR32
    w[98] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v19));               // G4_PTR32
    v19 = old98;
    g4r_5edfe0(&v19);
    for (int i = 67; i <= 74; ++i) {
        int *p = reinterpret_cast<int *>(static_cast<uintptr_t>(w[i])); // G4_PTR32
        if (p != nullptr) {
            if (*p != 0) sub_4EB870(*p);
            opDelete(p);
        }
        w[i] = 0u;
    }
    for (int i = 65; i <= 66; ++i) {
        uint32_t obj = w[i];
        if (obj != 0u) {
            uint32_t inner = obj + 4u;
            (*(void (**)(int))(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(inner)) + 132u))(static_cast<int>(inner));
            uint32_t cur = w[i];
            w[i] = 0u;
            g4_drop_vbase_ref(cur, 16u);
        }
    }
    w[92] = w[91];
    w[106] = w[105];
    uint32_t v20 = w[84];
    w[84] = 0u;
    g4_w30_sub_5ED4F0(&v20);
    uint32_t v21 = w[85];
    w[85] = 0u;
    g4_w30_sub_5ED4F0(&v21);
    if (w[105] != 0u) opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(w[105]))); // G4_PTR32
    g4_w30_g4std_string_Destroy(w + 103);
    g4r_5edfe0(reinterpret_cast<uint32_t **>(w + 98));
    if (w[94] != 0u) opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(w[94]))); // G4_PTR32
    if (w[91] != 0u) opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(w[91]))); // G4_PTR32
    if (w[88] != 0u) opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(w[88]))); // G4_PTR32
    g4_w30_sub_5ED4F0(w + 85);
    g4_w30_sub_5ED4F0(w + 84);
    if (w[75] != 0u) sub_4EB870(static_cast<int>(w[75]));
    g4_drop_vbase_ref(w[66], 16u);
    g4_drop_vbase_ref(w[65], 16u);
}
const glitch::core::aabbox3d<float> &CSkySceneNode::getBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(static_cast<uintptr_t>(sub_85BC90(g4_ptr32(this))));
}
void CSkySceneNode::getCullingData(glitch::scene::ICullingDataConsumer &consumer) {
    sub_85BCA0(g4_ptr32(this), g4_ptr32(&consumer));
}
int CSkySceneNode::getMaterialCount() { return sub_85BCF0(); }
int CSkySceneNode::getType() { return sub_8AD620(); }
G4GlitchIntrusivePtrSret CSkySceneNode::clone() const {
    G4GlitchIntrusivePtrSret out;
    sub_87A2D0(reinterpret_cast<uint32_t *>(&out),
               reinterpret_cast<glitch::scene::ISceneNode::Self *>(const_cast<CSkySceneNode *>(this)));
    return out;
}
int32_t *CSkySceneNode::v_skySlot71() { return g4r_879340(reinterpret_cast<int16_t *>(this)); }
int32_t  CSkySceneNode::v_skySlot72() { return g4r_867280(g4_ptr32(this)); }
int32_t  CSkySceneNode::v_skySlot73() { return sub_85BC80(); }
int32_t  CSkySceneNode::v_skySlot74(int32_t a2) { return sub_85BCD0(g4_ptr32(this), a2); }

// 27. CGameSynchronizedBlenderAnimator (0x2061c6c; D1 identical to base -> = default)
CGameSynchronizedBlenderAnimator::~CGameSynchronizedBlenderAnimator() = default;

// 28. CStreamingGridSceneNode (0x2062650; SPLIT VTT dtor omits ISceneNode::Destroy!)
CStreamingGridSceneNode::~CStreamingGridSceneNode() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[83] != 0u) opDeleteArray(reinterpret_cast<void *>(static_cast<uintptr_t>(w[83]))); // G4_PTR32
    if (w[75] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[75]))); // G4_PTR32
    if (w[74] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[74]))); // G4_PTR32
    if (w[68] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[68]))); // G4_PTR32
    g4_drop_vertex_streams_ptr(w[67]);
}
void CStreamingGridSceneNode::renderInternal(void *) { g4r_8ba900(g4_ptr32(this)); }
void CStreamingGridSceneNode::onRegisterSceneNodeInternal(const void *ctx) {
    sub_8B6C70(g4_ptr32(this), g4_ptr32(ctx));
}
const glitch::core::aabbox3d<float> &CStreamingGridSceneNode::getBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(static_cast<uintptr_t>(sub_8AD9F0(g4_ptr32(this))));
}
void CStreamingGridSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &consumer) {
    sub_8ADA00(g4_ptr32(this), g4_ptr32(&consumer));
}
int CStreamingGridSceneNode::getType() { return sub_8ADA30(); }
G4GlitchIntrusivePtrSret CStreamingGridSceneNode::clone() const {
    G4GlitchIntrusivePtrSret out; sub_8B1B20(reinterpret_cast<uint32_t *>(&out)); return out;
}

// 29. CStreamingBatchMeshSceneNodeA (0x20629d0; SPLIT VTT dtor omits ISceneNode::Destroy!)
CStreamingBatchMeshSceneNodeA::~CStreamingBatchMeshSceneNodeA() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    uint32_t v1 = w[91];
    w[91] = 0u;
    if (v1 != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(v1))); // G4_PTR32
    uint32_t v2 = w[90];
    w[90] = 0u;
    if (v2 != 0u) g4_w30_eeff50(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(v2))); // G4_PTR32
    if (w[83] != 0u) gll_operator_delete_arr(static_cast<int>(w[83]));
    if (w[79] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[79]))); // G4_PTR32
    if (w[72] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[72]))); // G4_PTR32
    if (w[71] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[71]))); // G4_PTR32
    g4_drop_vbase_ref(w[69], 12u);
    if (w[68] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[68]))); // G4_PTR32
    uint32_t endAddr = w[66];
    uint32_t curAddr = w[65];
    if (endAddr != curAddr) {
        for (uint32_t p = curAddr; p != endAddr; p += 36u) {
            uint32_t inner = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(p + 24u)); // G4_PTR32
            if (inner != 0u) gll_operator_delete_arr(static_cast<int>(inner));
        }
        curAddr = w[65];
    }
    if (curAddr != 0u) gll_operator_delete_arr(static_cast<int>(curAddr));
}
void CStreamingBatchMeshSceneNodeA::renderInternal(void *ctx) { sub_8CA440(g4_ptr32(this), g4_ptr32(ctx)); }
void CStreamingBatchMeshSceneNodeA::onRegisterSceneNodeInternal(const void *ctx) { sub_8B6E40(g4_ptr32(this), g4_ptr32(ctx)); }
const glitch::core::aabbox3d<float> &CStreamingBatchMeshSceneNodeA::getBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(static_cast<uintptr_t>(sub_8ADFE0(g4_ptr32(this))));
}
const glitch::core::aabbox3d<float> &CStreamingBatchMeshSceneNodeA::getTransformedBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(static_cast<uintptr_t>(sub_8AE000(g4_ptr32(this))));
}
void CStreamingBatchMeshSceneNodeA::getTransformedBoundingBox(const void *ctx, glitch::core::aabbox3d<float> &out) const {
    sub_8AF880(g4_ptr32(this), g4_ptr32(ctx), reinterpret_cast<uint32_t *>(&out));
}
void CStreamingBatchMeshSceneNodeA::getCullingData(glitch::scene::ICullingDataConsumer &consumer) {
    sub_8AE020(g4_ptr32(this), g4_ptr32(&consumer));
}
G4GlitchIntrusivePtrSret CStreamingBatchMeshSceneNodeA::getMaterial(uint32_t num) const {
    G4GlitchIntrusivePtrSret out; sub_8AE0B0(g4_ptr32(&out), g4_ptr32(this), static_cast<int>(num)); return out;
}
int CStreamingBatchMeshSceneNodeA::getMaterialCount() { return sub_8AE0F0(g4_ptr32(this)); }
void CStreamingBatchMeshSceneNodeA::setAutomaticCulling(const void *ctx, int32_t state) {
    sub_8AE110(g4_ptr32(this), g4_ptr32(ctx), state);
}
int32_t CStreamingBatchMeshSceneNodeA::getAutomaticCulling(const void *) const { return sub_8AE130(g4_ptr32(this)); }
int CStreamingBatchMeshSceneNodeA::getType() { return sub_8AE140(); }
void CStreamingBatchMeshSceneNodeA::serializeAttributes(void *, glitch::io::SAttributeReadWriteOptions *) const {}
void CStreamingBatchMeshSceneNodeA::deserializeAttributes(void *, glitch::io::SAttributeReadWriteOptions *) {}
G4GlitchIntrusivePtrSret CStreamingBatchMeshSceneNodeA::clone() const {
    G4GlitchIntrusivePtrSret out; sub_8B1B60(reinterpret_cast<uint32_t *>(&out)); return out;
}
void CStreamingBatchMeshSceneNodeA::setMesh(const void *) {}
G4GlitchIntrusivePtrSret CStreamingBatchMeshSceneNodeA::getMesh() const {
    G4GlitchIntrusivePtrSret out; sub_8B1C30(reinterpret_cast<uint32_t *>(&out), g4_ptr32(this)); return out;
}
void CStreamingBatchMeshSceneNodeA::v_batchSlot73() {
    g4r_8d62e0(reinterpret_cast<uint32_t *>(this));
}

// 30. CStreamingBatchMeshSceneNodeB (0x2063010; SPLIT VTT dtor omits ISceneNode::Destroy!)
CStreamingBatchMeshSceneNodeB::~CStreamingBatchMeshSceneNodeB() {
    g4_batch_node_396_derived_dtor(reinterpret_cast<uint32_t *>(this));
}
void CStreamingBatchMeshSceneNodeB::renderInternal(void *ctx) { sub_8D3950(g4_ptr32(this), g4_ptr32(ctx)); }
void CStreamingBatchMeshSceneNodeB::onRegisterSceneNodeInternal(const void *ctx) {
    // Shields live unshielded phantom __m128d first parameter on sub_8D2490 (TU15:56443)!
    sub_8D2490(__m128d{}, g4_ptr32(this), g4_ptr32(ctx));
}
const glitch::core::aabbox3d<float> &CStreamingBatchMeshSceneNodeB::getBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(static_cast<uintptr_t>(sub_8ADAD0(g4_ptr32(this))));
}
const glitch::core::aabbox3d<float> &CStreamingBatchMeshSceneNodeB::getTransformedBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(static_cast<uintptr_t>(sub_8ADAF0(g4_ptr32(this))));
}
void CStreamingBatchMeshSceneNodeB::getTransformedBoundingBox(const void *ctx, glitch::core::aabbox3d<float> &out) const {
    sub_8AF810(g4_ptr32(this), g4_ptr32(ctx), reinterpret_cast<uint32_t *>(&out));
}
void CStreamingBatchMeshSceneNodeB::getCullingData(glitch::scene::ICullingDataConsumer &consumer) {
    g4r_8b1570(reinterpret_cast<uint32_t *>(this), g4_ptr32(&consumer));
}
G4GlitchIntrusivePtrSret CStreamingBatchMeshSceneNodeB::getMaterial(uint32_t num) const {
    G4GlitchIntrusivePtrSret out; sub_8ADB10(g4_ptr32(&out), g4_ptr32(this), static_cast<int>(num)); return out;
}
int CStreamingBatchMeshSceneNodeB::getMaterialCount() { return sub_8ADB50(g4_ptr32(this)); }
void CStreamingBatchMeshSceneNodeB::setAutomaticCulling(const void *ctx, int32_t state) {
    sub_8ADB70(g4_ptr32(this), g4_ptr32(ctx), state);
}
int32_t CStreamingBatchMeshSceneNodeB::getAutomaticCulling(const void *) const { return sub_8ADB90(g4_ptr32(this)); }
int CStreamingBatchMeshSceneNodeB::getType() { return sub_8ADBA0(); }
void CStreamingBatchMeshSceneNodeB::serializeAttributes(void *, glitch::io::SAttributeReadWriteOptions *) const {}
void CStreamingBatchMeshSceneNodeB::deserializeAttributes(void *, glitch::io::SAttributeReadWriteOptions *) {}
G4GlitchIntrusivePtrSret CStreamingBatchMeshSceneNodeB::clone() const {
    G4GlitchIntrusivePtrSret out; sub_8B1B40(reinterpret_cast<uint32_t *>(&out)); return out;
}
void CStreamingBatchMeshSceneNodeB::setMesh(const void *) {}
G4GlitchIntrusivePtrSret CStreamingBatchMeshSceneNodeB::getMesh() const {
    G4GlitchIntrusivePtrSret out; sub_8B1C60(reinterpret_cast<uint32_t *>(&out), g4_ptr32(this)); return out;
}
void CStreamingBatchMeshSceneNodeB::v_batchSlot73() {}

// 31. CGameCustomSceneNodeTU17 (0x2067410; SPLIT VTT dtor omits ISceneNode::Destroy!)
CGameCustomSceneNodeTU17::~CGameCustomSceneNodeTU17() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[71] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[71]))); // G4_PTR32
    g4_drop_vertex_streams_ptr(w[70]);
    g4_drop_material_ptr(w[69]);
    if (w[65] != 0u) opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(w[65]))); // G4_PTR32
}
void CGameCustomSceneNodeTU17::onAnimate(float) { sub_9AF7A0(reinterpret_cast<uint32_t *>(this)); }
const glitch::core::aabbox3d<float> &CGameCustomSceneNodeTU17::getBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(sub_966120());
}
G4GlitchIntrusivePtrSret CGameCustomSceneNodeTU17::clone() const {
    G4GlitchIntrusivePtrSret out; sub_969F40(reinterpret_cast<uint32_t *>(&out)); return out;
}
int32_t CGameCustomSceneNodeTU17::v_tu17Slot71() { return sub_965D70(g4_ptr32(this)); }
int32_t CGameCustomSceneNodeTU17::v_tu17Slot72() { return sub_98A170(reinterpret_cast<uint32_t *>(this)); }

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-11: Game Rendering & Glitch Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2048948, _ZTV17CGameStatic3DTree, 8); // [ZTV_PRIMARY] 0x2048948
G4_BIND_VTABLE(off_2048968, _ZTV17CGameStatic3DTree, 40); // [ZTV_MI_1] 0x2048968
G4_BIND_VTABLE(off_2048DE8, _ZTV16CCarMorphingMesh, 8); // [ZTV_PRIMARY] 0x2048de8
G4_BIND_VTABLE(off_204AA88, _ZTV19CHiResStreamingMesh, 8); // [ZTV_PRIMARY] 0x204aa88
G4_BIND_VTABLE(off_204AB44, _ZTV19CHiResStreamingMesh, 196); // [ZTV_MI_1] 0x204ab44
G4_BIND_VTABLE(off_204ABCC, _ZTC24CHiResBatchMeshSceneNode384_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_SUB_0] 0x204abcc
G4_BIND_VTABLE(off_204ABEC, _ZTC24CHiResBatchMeshSceneNode384_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_SUB_1] 0x204abec
G4_BIND_VTABLE(off_204AC04, _ZTT24CHiResBatchMeshSceneNode, 4); // [ZTT_SUB_1] 0x204ac04
G4_BIND_VTABLE(off_204AC50, _ZTV24CHiResBatchMeshSceneNode, 16); // [ZTV_PRIMARY] 0x204ac50
G4_BIND_VTABLE(off_204AD90, _ZTV24CHiResBatchMeshSceneNode, 336); // [ZTV_MI_1] 0x204ad90
G4_BIND_VTABLE(off_204ADB0, _ZTV24CHiResBatchMeshSceneNode, 368); // [ZTV_MI_2] 0x204adb0
G4_BIND_VTABLE(off_204ADD0, _ZTC24CHiResBatchMeshSceneNode0_N6glitch5scene14IMeshSceneNodeE, 16); // [ZTC_SUB_0] 0x204add0
G4_BIND_VTABLE(off_204AF0C, _ZTC24CHiResBatchMeshSceneNode0_N6glitch5scene14IMeshSceneNodeE, 332); // [ZTC_SUB_1] 0x204af0c
G4_BIND_VTABLE(off_204AF2C, _ZTC24CHiResBatchMeshSceneNode0_N6glitch5scene14IMeshSceneNodeE, 364); // [ZTC_SUB_2] 0x204af2c
G4_BIND_VTABLE(off_205CD4C, _ZTC27CGameBillboardSceneNodeSubA488_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_SUB_0] 0x205cd4c
G4_BIND_VTABLE(off_205CD6C, _ZTC27CGameBillboardSceneNodeSubA488_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_SUB_1] 0x205cd6c
G4_BIND_VTABLE(off_205CF10, _ZTC27CGameBillboardSceneNodeSubA0_N6glitch5scene19IBillboardSceneNodeE, 16); // [ZTC_SUB_0] 0x205cf10
G4_BIND_VTABLE(off_205CF40, _ZTC27CGameBillboardSceneNodeSubA0_N6glitch5scene19IBillboardSceneNodeE, 64); // [ZTC_SUB_1] 0x205cf40
G4_BIND_VTABLE(off_205D074, _ZTC27CGameBillboardSceneNodeSubA0_N6glitch5scene19IBillboardSceneNodeE, 372); // [ZTC_SUB_2] 0x205d074
G4_BIND_VTABLE(off_205D094, _ZTC27CGameBillboardSceneNodeSubA0_N6glitch5scene19IBillboardSceneNodeE, 404); // [ZTC_SUB_3] 0x205d094
G4_BIND_VTABLE(off_205D0B0, _ZTC27CGameBillboardSceneNodeSubA0_N6glitch5scene19CBillboardSceneNodeE, 16); // [ZTC_SUB_0] 0x205d0b0
G4_BIND_VTABLE(off_205D10C, _ZTC27CGameBillboardSceneNodeSubA0_N6glitch5scene19CBillboardSceneNodeE, 108); // [ZTC_SUB_1] 0x205d10c
G4_BIND_VTABLE(off_205D240, _ZTC27CGameBillboardSceneNodeSubA0_N6glitch5scene19CBillboardSceneNodeE, 416); // [ZTC_SUB_2] 0x205d240
G4_BIND_VTABLE(off_205D260, _ZTC27CGameBillboardSceneNodeSubA0_N6glitch5scene19CBillboardSceneNodeE, 448); // [ZTC_SUB_3] 0x205d260
G4_BIND_VTABLE(off_205D290, _ZTC27CGameBillboardSceneNodeSubA0_27CGameBillboardSceneNodeBase, 16); // [ZTC_SUB_0] 0x205d290
G4_BIND_VTABLE(off_205D2EC, _ZTC27CGameBillboardSceneNodeSubA0_27CGameBillboardSceneNodeBase, 108); // [ZTC_SUB_1] 0x205d2ec
G4_BIND_VTABLE(off_205D420, _ZTC27CGameBillboardSceneNodeSubA0_27CGameBillboardSceneNodeBase, 416); // [ZTC_SUB_2] 0x205d420
G4_BIND_VTABLE(off_205D440, _ZTC27CGameBillboardSceneNodeSubA0_27CGameBillboardSceneNodeBase, 448); // [ZTC_SUB_3] 0x205d440
G4_BIND_VTABLE(off_205D464, _ZTT27CGameBillboardSceneNodeSubA, 4); // [ZTT_SUB_1] 0x205d464
G4_BIND_VTABLE(off_205D4D0, _ZTV27CGameBillboardSceneNodeSubA, 16); // [ZTV_PRIMARY] 0x205d4d0
G4_BIND_VTABLE(off_205D52C, _ZTV27CGameBillboardSceneNodeSubA, 108); // [ZTV_MI_1] 0x205d52c
G4_BIND_VTABLE(off_205D660, _ZTV27CGameBillboardSceneNodeSubA, 416); // [ZTV_MI_2] 0x205d660
G4_BIND_VTABLE(off_205D680, _ZTV27CGameBillboardSceneNodeSubA, 448); // [ZTV_MI_3] 0x205d680
G4_BIND_VTABLE(off_205EC48, _ZTV18CCustomSceneCuller, 8); // [ZTV_PRIMARY] 0x205ec48
G4_BIND_VTABLE(off_205EE28, _ZTV19CustomTexturePolicy, 8); // [ZTV_PRIMARY] 0x205ee28
G4_BIND_VTABLE(off_205EEEC, _ZTC21CGameSceneManagerMain544_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_SUB_0] 0x205eeec
G4_BIND_VTABLE(off_205EF0C, _ZTC21CGameSceneManagerMain544_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_SUB_1] 0x205ef0c
G4_BIND_VTABLE(off_205F004, _ZTT21CGameSceneManagerMain, 4); // [ZTT_SUB_1] 0x205f004
G4_BIND_VTABLE(off_205F030, _ZTV21CGameSceneManagerMain, 16); // [ZTV_PRIMARY] 0x205f030
G4_BIND_VTABLE(off_205F0BC, _ZTV21CGameSceneManagerMain, 156); // [ZTV_MI_1] 0x205f0bc
G4_BIND_VTABLE(off_205F0DC, _ZTV21CGameSceneManagerMain, 188); // [ZTV_MI_2] 0x205f0dc
G4_BIND_VTABLE(off_205F14C, _ZTC21CGameSceneManagerMini344_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_SUB_0] 0x205f14c
G4_BIND_VTABLE(off_205F16C, _ZTC21CGameSceneManagerMini344_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_SUB_1] 0x205f16c
G4_BIND_VTABLE(off_205F264, _ZTT21CGameSceneManagerMini, 4); // [ZTT_SUB_1] 0x205f264
G4_BIND_VTABLE(off_205F290, _ZTV21CGameSceneManagerMini, 16); // [ZTV_PRIMARY] 0x205f290
G4_BIND_VTABLE(off_205F31C, _ZTV21CGameSceneManagerMini, 156); // [ZTV_MI_1] 0x205f31c
G4_BIND_VTABLE(off_205F33C, _ZTV21CGameSceneManagerMini, 188); // [ZTV_MI_2] 0x205f33c
G4_BIND_VTABLE(off_205F36C, _ZTC27CGameBillboardSceneNodeBase484_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_SUB_0] 0x205f36c
G4_BIND_VTABLE(off_205F38C, _ZTC27CGameBillboardSceneNodeBase484_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_SUB_1] 0x205f38c
G4_BIND_VTABLE(off_205F530, _ZTC27CGameBillboardSceneNodeBase0_N6glitch5scene19IBillboardSceneNodeE, 16); // [ZTC_SUB_0] 0x205f530
G4_BIND_VTABLE(off_205F560, _ZTC27CGameBillboardSceneNodeBase0_N6glitch5scene19IBillboardSceneNodeE, 64); // [ZTC_SUB_1] 0x205f560
G4_BIND_VTABLE(off_205F694, _ZTC27CGameBillboardSceneNodeBase0_N6glitch5scene19IBillboardSceneNodeE, 372); // [ZTC_SUB_2] 0x205f694
G4_BIND_VTABLE(off_205F6B4, _ZTC27CGameBillboardSceneNodeBase0_N6glitch5scene19IBillboardSceneNodeE, 404); // [ZTC_SUB_3] 0x205f6b4
G4_BIND_VTABLE(off_205F6D0, _ZTC27CGameBillboardSceneNodeBase0_N6glitch5scene19CBillboardSceneNodeE, 16); // [ZTC_SUB_0] 0x205f6d0
G4_BIND_VTABLE(off_205F72C, _ZTC27CGameBillboardSceneNodeBase0_N6glitch5scene19CBillboardSceneNodeE, 108); // [ZTC_SUB_1] 0x205f72c
G4_BIND_VTABLE(off_205F860, _ZTC27CGameBillboardSceneNodeBase0_N6glitch5scene19CBillboardSceneNodeE, 416); // [ZTC_SUB_2] 0x205f860
G4_BIND_VTABLE(off_205F880, _ZTC27CGameBillboardSceneNodeBase0_N6glitch5scene19CBillboardSceneNodeE, 448); // [ZTC_SUB_3] 0x205f880
G4_BIND_VTABLE(off_205F910, _ZTV27CGameBillboardSceneNodeBase, 16); // [ZTV_PRIMARY] 0x205f910
G4_BIND_VTABLE(off_205F96C, _ZTV27CGameBillboardSceneNodeBase, 108); // [ZTV_MI_1] 0x205f96c
G4_BIND_VTABLE(off_205FAA0, _ZTV27CGameBillboardSceneNodeBase, 416); // [ZTV_MI_2] 0x205faa0
G4_BIND_VTABLE(off_205FAC0, _ZTV27CGameBillboardSceneNodeBase, 448); // [ZTV_MI_3] 0x205fac0
G4_BIND_VTABLE(off_205FAEC, _ZTC24CGameNamedEmptySceneNode288_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_SUB_0] 0x205faec
G4_BIND_VTABLE(off_205FB0C, _ZTC24CGameNamedEmptySceneNode288_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_SUB_1] 0x205fb0c
G4_BIND_VTABLE(off_205FCB0, _ZTC24CGameNamedEmptySceneNode0_N6glitch5scene15CEmptySceneNodeE, 16); // [ZTC_SUB_0] 0x205fcb0
G4_BIND_VTABLE(off_205FDE4, _ZTC24CGameNamedEmptySceneNode0_N6glitch5scene15CEmptySceneNodeE, 324); // [ZTC_SUB_1] 0x205fde4
G4_BIND_VTABLE(off_205FE04, _ZTC24CGameNamedEmptySceneNode0_N6glitch5scene15CEmptySceneNodeE, 356); // [ZTC_SUB_2] 0x205fe04
G4_BIND_VTABLE(off_205FE24, _ZTT24CGameNamedEmptySceneNode, 4); // [ZTT_SUB_1] 0x205fe24
G4_BIND_VTABLE(off_205FE70, _ZTV24CGameNamedEmptySceneNode, 16); // [ZTV_PRIMARY] 0x205fe70
G4_BIND_VTABLE(off_205FFA4, _ZTV24CGameNamedEmptySceneNode, 324); // [ZTV_MI_1] 0x205ffa4
G4_BIND_VTABLE(off_205FFC4, _ZTV24CGameNamedEmptySceneNode, 356); // [ZTV_MI_2] 0x205ffc4
G4_BIND_VTABLE(off_206162C, _ZTC13CSkySceneNode440_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_SUB_0] 0x206162c
G4_BIND_VTABLE(off_206164C, _ZTC13CSkySceneNode440_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_SUB_1] 0x206164c
G4_BIND_VTABLE(off_20617E4, _ZTT13CSkySceneNode, 4); // [ZTT_SUB_1] 0x20617e4
G4_BIND_VTABLE(off_2061810, _ZTV13CSkySceneNode, 16); // [ZTV_PRIMARY] 0x2061810
G4_BIND_VTABLE(off_2061954, _ZTV13CSkySceneNode, 340); // [ZTV_MI_1] 0x2061954
G4_BIND_VTABLE(off_2061974, _ZTV13CSkySceneNode, 372); // [ZTV_MI_2] 0x2061974
G4_BIND_VTABLE(off_2061C24, _ZTT32CGameSynchronizedBlenderAnimator, 4); // [ZTT_SUB_1] 0x2061c24
G4_BIND_VTABLE(off_2061C6C, _ZTV32CGameSynchronizedBlenderAnimator, 12); // [ZTV_PRIMARY] 0x2061c6c
G4_BIND_VTABLE(off_2061D18, _ZTV32CGameSynchronizedBlenderAnimator, 184); // [ZTV_MI_1] 0x2061d18
G4_BIND_VTABLE(off_2061D34, _ZTV32CGameSynchronizedBlenderAnimator, 212); // [ZTV_MI_2] 0x2061d34
G4_BIND_VTABLE(off_2061D4C, _ZTC32CGameSynchronizedBlenderAnimator0_N6glitch7collada37CSceneNodeAnimatorSynchronizedBlenderE, 12); // [ZTC_SUB_0] 0x2061d4c
G4_BIND_VTABLE(off_2061E00, _ZTC32CGameSynchronizedBlenderAnimator0_N6glitch7collada37CSceneNodeAnimatorSynchronizedBlenderE, 192); // [ZTC_SUB_1] 0x2061e00
G4_BIND_VTABLE(off_2062328, _ZTV21CGameStreamingFactory, 8); // [ZTV_PRIMARY] 0x2062328
G4_BIND_VTABLE(off_2062388, _ZTV20CSegmentedMeshV2Impl, 8); // [ZTV_PRIMARY] 0x2062388
G4_BIND_VTABLE(off_2062448, _ZTV27CCustomGridStreamingManager, 8); // [ZTV_PRIMARY] 0x2062448
G4_BIND_VTABLE(off_20624B0, _ZTV24CStreamingRegistererItem, 8); // [ZTV_PRIMARY] 0x20624b0
G4_BIND_VTABLE(off_20625EC, _ZTC23CStreamingGridSceneNode336_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_SUB_0] 0x20625ec
G4_BIND_VTABLE(off_206260C, _ZTC23CStreamingGridSceneNode336_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_SUB_1] 0x206260c
G4_BIND_VTABLE(off_2062624, _ZTT23CStreamingGridSceneNode, 4); // [ZTT_SUB_1] 0x2062624
G4_BIND_VTABLE(off_2062650, _ZTV23CStreamingGridSceneNode, 16); // [ZTV_PRIMARY] 0x2062650
G4_BIND_VTABLE(off_2062784, _ZTV23CStreamingGridSceneNode, 324); // [ZTV_MI_1] 0x2062784
G4_BIND_VTABLE(off_20627A4, _ZTV23CStreamingGridSceneNode, 356); // [ZTV_MI_2] 0x20627a4
G4_BIND_VTABLE(off_206294C, _ZTC29CStreamingBatchMeshSceneNodeA372_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_SUB_0] 0x206294c
G4_BIND_VTABLE(off_206296C, _ZTC29CStreamingBatchMeshSceneNodeA372_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_SUB_1] 0x206296c
G4_BIND_VTABLE(off_2062984, _ZTT29CStreamingBatchMeshSceneNodeA, 4); // [ZTT_SUB_1] 0x2062984
G4_BIND_VTABLE(off_20629D0, _ZTV29CStreamingBatchMeshSceneNodeA, 16); // [ZTV_PRIMARY] 0x20629d0
G4_BIND_VTABLE(off_2062B10, _ZTV29CStreamingBatchMeshSceneNodeA, 336); // [ZTV_MI_1] 0x2062b10
G4_BIND_VTABLE(off_2062B30, _ZTV29CStreamingBatchMeshSceneNodeA, 368); // [ZTV_MI_2] 0x2062b30
G4_BIND_VTABLE(off_2062B50, _ZTC29CStreamingBatchMeshSceneNodeA0_N6glitch5scene14IMeshSceneNodeE, 16); // [ZTC_SUB_0] 0x2062b50
G4_BIND_VTABLE(off_2062C8C, _ZTC29CStreamingBatchMeshSceneNodeA0_N6glitch5scene14IMeshSceneNodeE, 332); // [ZTC_SUB_1] 0x2062c8c
G4_BIND_VTABLE(off_2062CAC, _ZTC29CStreamingBatchMeshSceneNodeA0_N6glitch5scene14IMeshSceneNodeE, 364); // [ZTC_SUB_2] 0x2062cac
G4_BIND_VTABLE(off_2062EE8, _ZTV28CBatchStreamingSegmentedMesh, 8); // [ZTV_PRIMARY] 0x2062ee8
G4_BIND_VTABLE(off_2062F8C, _ZTC29CStreamingBatchMeshSceneNodeB384_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_SUB_0] 0x2062f8c
G4_BIND_VTABLE(off_2062FAC, _ZTC29CStreamingBatchMeshSceneNodeB384_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_SUB_1] 0x2062fac
G4_BIND_VTABLE(off_2062FC4, _ZTT29CStreamingBatchMeshSceneNodeB, 4); // [ZTT_SUB_1] 0x2062fc4
G4_BIND_VTABLE(off_2063010, _ZTV29CStreamingBatchMeshSceneNodeB, 16); // [ZTV_PRIMARY] 0x2063010
G4_BIND_VTABLE(off_2063150, _ZTV29CStreamingBatchMeshSceneNodeB, 336); // [ZTV_MI_1] 0x2063150
G4_BIND_VTABLE(off_2063170, _ZTV29CStreamingBatchMeshSceneNodeB, 368); // [ZTV_MI_2] 0x2063170
G4_BIND_VTABLE(off_2063190, _ZTC29CStreamingBatchMeshSceneNodeB0_N6glitch5scene14IMeshSceneNodeE, 16); // [ZTC_SUB_0] 0x2063190
G4_BIND_VTABLE(off_20632CC, _ZTC29CStreamingBatchMeshSceneNodeB0_N6glitch5scene14IMeshSceneNodeE, 332); // [ZTC_SUB_1] 0x20632cc
G4_BIND_VTABLE(off_20632EC, _ZTC29CStreamingBatchMeshSceneNodeB0_N6glitch5scene14IMeshSceneNodeE, 364); // [ZTC_SUB_2] 0x20632ec
G4_BIND_VTABLE(off_2063488, _ZTV27CGridStreamingManagerSimple, 8); // [ZTV_PRIMARY] 0x2063488
G4_BIND_VTABLE(off_206362C, _ZTC27CGameBillboardSceneNodeSubB504_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_SUB_0] 0x206362c
G4_BIND_VTABLE(off_206364C, _ZTC27CGameBillboardSceneNodeSubB504_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_SUB_1] 0x206364c
G4_BIND_VTABLE(off_2063668, _ZTT27CGameBillboardSceneNodeSubB, 8); // [ZTT_SUB_2] 0x2063668
G4_BIND_VTABLE(off_20636D0, _ZTV27CGameBillboardSceneNodeSubB, 16); // [ZTV_PRIMARY] 0x20636d0
G4_BIND_VTABLE(off_206372C, _ZTV27CGameBillboardSceneNodeSubB, 108); // [ZTV_MI_1] 0x206372c
G4_BIND_VTABLE(off_2063860, _ZTV27CGameBillboardSceneNodeSubB, 416); // [ZTV_MI_2] 0x2063860
G4_BIND_VTABLE(off_2063880, _ZTV27CGameBillboardSceneNodeSubB, 448); // [ZTV_MI_3] 0x2063880
G4_BIND_VTABLE(off_20638B0, _ZTC27CGameBillboardSceneNodeSubB0_27CGameBillboardSceneNodeBase, 16); // [ZTC_SUB_0] 0x20638b0
G4_BIND_VTABLE(off_206390C, _ZTC27CGameBillboardSceneNodeSubB0_27CGameBillboardSceneNodeBase, 108); // [ZTC_SUB_1] 0x206390c
G4_BIND_VTABLE(off_2063A40, _ZTC27CGameBillboardSceneNodeSubB0_27CGameBillboardSceneNodeBase, 416); // [ZTC_SUB_2] 0x2063a40
G4_BIND_VTABLE(off_2063A60, _ZTC27CGameBillboardSceneNodeSubB0_27CGameBillboardSceneNodeBase, 448); // [ZTC_SUB_3] 0x2063a60
G4_BIND_VTABLE(off_2063A90, _ZTC27CGameBillboardSceneNodeSubB0_N6glitch5scene19CBillboardSceneNodeE, 16); // [ZTC_SUB_0] 0x2063a90
G4_BIND_VTABLE(off_2063AEC, _ZTC27CGameBillboardSceneNodeSubB0_N6glitch5scene19CBillboardSceneNodeE, 108); // [ZTC_SUB_1] 0x2063aec
G4_BIND_VTABLE(off_2063C20, _ZTC27CGameBillboardSceneNodeSubB0_N6glitch5scene19CBillboardSceneNodeE, 416); // [ZTC_SUB_2] 0x2063c20
G4_BIND_VTABLE(off_2063C40, _ZTC27CGameBillboardSceneNodeSubB0_N6glitch5scene19CBillboardSceneNodeE, 448); // [ZTC_SUB_3] 0x2063c40
G4_BIND_VTABLE(off_2063C70, _ZTC27CGameBillboardSceneNodeSubB0_N6glitch5scene19IBillboardSceneNodeE, 16); // [ZTC_SUB_0] 0x2063c70
G4_BIND_VTABLE(off_2063CA0, _ZTC27CGameBillboardSceneNodeSubB0_N6glitch5scene19IBillboardSceneNodeE, 64); // [ZTC_SUB_1] 0x2063ca0
G4_BIND_VTABLE(off_2063DD4, _ZTC27CGameBillboardSceneNodeSubB0_N6glitch5scene19IBillboardSceneNodeE, 372); // [ZTC_SUB_2] 0x2063dd4
G4_BIND_VTABLE(off_2063DF4, _ZTC27CGameBillboardSceneNodeSubB0_N6glitch5scene19IBillboardSceneNodeE, 404); // [ZTC_SUB_3] 0x2063df4
G4_BIND_VTABLE(off_206722C, _ZTC24CGameCustomSceneNodeTU17288_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_SUB_0] 0x206722c
G4_BIND_VTABLE(off_206724C, _ZTC24CGameCustomSceneNodeTU17288_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_SUB_1] 0x206724c
G4_BIND_VTABLE(off_20673E4, _ZTT24CGameCustomSceneNodeTU17, 4); // [ZTT_SUB_1] 0x20673e4
G4_BIND_VTABLE(off_2067410, _ZTV24CGameCustomSceneNodeTU17, 16); // [ZTV_PRIMARY] 0x2067410
G4_BIND_VTABLE(off_206754C, _ZTV24CGameCustomSceneNodeTU17, 332); // [ZTV_MI_1] 0x206754c
G4_BIND_VTABLE(off_206756C, _ZTV24CGameCustomSceneNodeTU17, 364); // [ZTV_MI_2] 0x206756c
// Bound 137 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
