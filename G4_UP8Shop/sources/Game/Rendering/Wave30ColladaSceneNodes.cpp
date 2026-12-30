// Phase 2 Wave 30B-4 (Final 3 Collada SceneNode Subclasses — completes 100% of Wave 30B):
//   1. CGameColladaMeshSceneNodeA  (x86 0x20604f0, 376 B _ZTV, 56 B _ZTT, nv=280, sizeof=292)
//   2. CGameColladaMeshSceneNodeB  (x86 0x2060b70, 376 B _ZTV, 56 B _ZTT, nv=280, sizeof=292)
//   3. CustomRootSceneNode         (x86 0x2061390, 372 B _ZTV, 68 B _ZTT, nv=440, sizeof=452)
// 100% Zero-PCH; verified against v1.8.2f x86 libGangstar4.so and ARM32 Clang.

#include "Game/Rendering/Wave30ColladaSceneNodes.h"

#include "Core/Utils/DecompTypes.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"

#include <cstddef>
#include <cstdint>

extern "C" {
// Active G4R_ACTIVE vtable slot binding (recovered_bulk.c:320787, x86 0x8689a0)
int32_t *g4r_8689a0(uint32_t *g4p_a1, char *g4p_a2);
}

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

template <typename Base>
struct NvTailProbe : Base {
    uint8_t tail;
};

} // namespace

// ============================================================================
// Compile-time ABI layout, sizeof, alignof, field-offset & nv_dsize checks
// ============================================================================

static_assert(sizeof(CGameColladaMeshSceneNodeA) == 292 && alignof(CGameColladaMeshSceneNodeA) == 4,
              "CGameColladaMeshSceneNodeA ABI");
static_assert(offsetof(NvTailProbe<CGameColladaMeshSceneNodeA>, tail) == 280,
              "CGameColladaMeshSceneNodeA nv_dsize == 280");
static_assert(offsetof(CGameColladaMeshSceneNodeA, m_cachedBoundingDiameter) == 276,
              "CGameColladaMeshSceneNodeA::m_cachedBoundingDiameter @ +276");

static_assert(sizeof(CGameColladaMeshSceneNodeB) == 292 && alignof(CGameColladaMeshSceneNodeB) == 4,
              "CGameColladaMeshSceneNodeB ABI");
static_assert(offsetof(NvTailProbe<CGameColladaMeshSceneNodeB>, tail) == 280,
              "CGameColladaMeshSceneNodeB nv_dsize == 280");
static_assert(offsetof(CGameColladaMeshSceneNodeB, m_renderMode) == 276,
              "CGameColladaMeshSceneNodeB::m_renderMode @ +276");

static_assert(sizeof(CustomRootSceneNode) == 452 && alignof(CustomRootSceneNode) == 4,
              "CustomRootSceneNode ABI");
static_assert(offsetof(NvTailProbe<CustomRootSceneNode>, tail) == 440,
              "CustomRootSceneNode nv_dsize == 440");
static_assert(offsetof(CustomRootSceneNode, m_cachedBoundingDiameter) == 436,
              "CustomRootSceneNode::m_cachedBoundingDiameter @ +436");

// ============================================================================
// 1. CGameColladaMeshSceneNodeA (x86 0x20604f0)
//    x86 D1 (0x8aef70) / D0 (0x8afe80): empty derived cleanup + CMeshSceneNodeD2Ev (+ _ZdlPv)
// ============================================================================

CGameColladaMeshSceneNodeA::~CGameColladaMeshSceneNodeA() = default;

void CGameColladaMeshSceneNodeA::onRegisterSceneNodeInternal(const void *ctx) {
    sub_868820(reinterpret_cast<glitch::collada::CMeshSceneNode::Self *>(this), const_cast<void *>(ctx));
}

void CGameColladaMeshSceneNodeA::getCullingData(glitch::scene::ICullingDataConsumer &consumer) {
    sub_85BBA0(g4_ptr32(this), g4_ptr32(&consumer));
}

// ============================================================================
// 2. CGameColladaMeshSceneNodeB (x86 0x2060b70)
//    x86 D1 (0x8aeed0) / D0 (0x8aff20): empty derived cleanup + CMeshSceneNodeD2Ev (+ _ZdlPv)
// ============================================================================

CGameColladaMeshSceneNodeB::~CGameColladaMeshSceneNodeB() = default;

void CGameColladaMeshSceneNodeB::renderInternal(void *ctx) {
    g4r_8689a0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<char *>(ctx));
}

// ============================================================================
// 3. CustomRootSceneNode (x86 0x2061390)
//    x86 D1 (0x85c060) / D0 (0x85fcc0): empty derived cleanup + CRootSceneNodeD2Ev (+ _ZdlPv)
// ============================================================================

CustomRootSceneNode::~CustomRootSceneNode() = default;

void CustomRootSceneNode::renderInternal(void *ctx) {
    sub_85BD00(reinterpret_cast<glitch::scene::CEmptySceneNode::Self *>(this), ctx);
}

void CustomRootSceneNode::onRegisterSceneNodeInternal(const void *ctx) {
    sub_8686A0(reinterpret_cast<glitch::collada::CRootSceneNode::Self *>(this), const_cast<void *>(ctx));
}

void CustomRootSceneNode::onAnimate(float dt) {
    sub_85BD30(reinterpret_cast<glitch::collada::CRootSceneNode::Self *>(this), dt);
}

void CustomRootSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &consumer) {
    sub_85BBE0(g4_ptr32(this), g4_ptr32(&consumer));
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-11: Game Rendering & Glitch Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205FFEC, _ZTC26CGameColladaMeshSceneNodeA280_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_SUB_0] 0x205ffec
G4_BIND_VTABLE(off_206000C, _ZTC26CGameColladaMeshSceneNodeA280_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_SUB_1] 0x206000c
G4_BIND_VTABLE(off_20604A4, _ZTT26CGameColladaMeshSceneNodeA, 4); // [ZTT_SUB_1] 0x20604a4
G4_BIND_VTABLE(off_20604F0, _ZTV26CGameColladaMeshSceneNodeA, 16); // [ZTV_PRIMARY] 0x20604f0
G4_BIND_VTABLE(off_206062C, _ZTV26CGameColladaMeshSceneNodeA, 332); // [ZTV_MI_1] 0x206062c
G4_BIND_VTABLE(off_206064C, _ZTV26CGameColladaMeshSceneNodeA, 364); // [ZTV_MI_2] 0x206064c
G4_BIND_VTABLE(off_206066C, _ZTC26CGameColladaMeshSceneNodeB280_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_SUB_0] 0x206066c
G4_BIND_VTABLE(off_206068C, _ZTC26CGameColladaMeshSceneNodeB280_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_SUB_1] 0x206068c
G4_BIND_VTABLE(off_2060B24, _ZTT26CGameColladaMeshSceneNodeB, 4); // [ZTT_SUB_1] 0x2060b24
G4_BIND_VTABLE(off_2060B70, _ZTV26CGameColladaMeshSceneNodeB, 16); // [ZTV_PRIMARY] 0x2060b70
G4_BIND_VTABLE(off_2060CAC, _ZTV26CGameColladaMeshSceneNodeB, 332); // [ZTV_MI_1] 0x2060cac
G4_BIND_VTABLE(off_2060CCC, _ZTV26CGameColladaMeshSceneNodeB, 364); // [ZTV_MI_2] 0x2060ccc
G4_BIND_VTABLE(off_2060CEC, _ZTC19CustomRootSceneNode440_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_SUB_0] 0x2060cec
G4_BIND_VTABLE(off_2060D0C, _ZTC19CustomRootSceneNode440_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_SUB_1] 0x2060d0c
G4_BIND_VTABLE(off_2061324, _ZTT19CustomRootSceneNode, 4); // [ZTT_SUB_1] 0x2061324
G4_BIND_VTABLE(off_2061390, _ZTV19CustomRootSceneNode, 16); // [ZTV_PRIMARY] 0x2061390
G4_BIND_VTABLE(off_20614C8, _ZTV19CustomRootSceneNode, 328); // [ZTV_MI_1] 0x20614c8
G4_BIND_VTABLE(off_20614E8, _ZTV19CustomRootSceneNode, 360); // [ZTV_MI_2] 0x20614e8
// Bound 18 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
