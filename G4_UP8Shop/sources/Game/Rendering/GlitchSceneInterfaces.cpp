#include "Core/Utils/DecompTypes.h"
#include "GlitchVideoLegacyDecls.h"
#include "Game/Rendering/GlitchSceneInterfaces.h"

#include <cstddef>
#include <cstdint>

extern "C" {
void      g4r_eba370(int32_t g4p_a1);
int32_t   g4r_e9d330(void);
int32_t   g4r_e9d340(uint32_t *g4p_this);
int32_t  *g4r_ea58d0(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t  *g4r_ea56b0(uint32_t *g4p_this, uint32_t *g4p_a2);
uint32_t *g4r_ef8860(uint32_t *g4p_this, float g4p_a2);

int32_t   g4r_e9d2f0(void);
int32_t   g4r_ec26f0(uint32_t *g4p_this, uint32_t g4p_a2);
int32_t   g4r_eca6e0(uint32_t *g4p_this);
int32_t  *g4r_ea5a40(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t  *g4r_ea57b0(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t   g4r_ef88f0(void);

int32_t   g4r_e9d310(void);
int32_t   g4r_e9f6c0(uint32_t *g4p_this, uint32_t g4p_a2);
int32_t   g4r_e9f260(uint32_t *g4p_this, uint32_t *g4p_a2);
uint32_t *g4r_ea59b0(uint32_t *g4p_this, uint32_t *g4p_a2);
uint32_t *g4r_ea5760(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t   g4r_ef8870(void);

int32_t   g4r_e9d320(void);
int32_t   g4r_e9f3e0(uint32_t *g4p_this, uint32_t g4p_a2);
int32_t   g4r_e9f300(uint32_t *g4p_this, uint32_t *g4p_a2);
uint32_t *g4r_ea5950(uint32_t *g4p_this, uint32_t *g4p_a2);
uint32_t *g4r_ea5710(uint32_t *g4p_this, uint32_t *g4p_a2);

uint32_t *g4r_e9d610(uint32_t *g4p_sret, uint32_t *g4p_this, float *g4p_mat);
}

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t tail;
};

} // namespace

namespace glitch {
namespace scene {

// ============================================================================
// 1. IMesh (_ZTVN6glitch5scene5IMeshE: 14 slots, 64 B)
// ============================================================================

// [0..1] D1: 0xef8200, D0: 0xefb200
IMesh::~IMesh() = default;

// [10] 0xe9d610 (sret 24 B)
glitch::core::aabbox3d<float> IMesh::getTransformedBoundingBox(const glitch::core::CMatrix4<float> &m) const
{
    glitch::core::aabbox3d<float> out{};
    g4r_e9d610(
        reinterpret_cast<uint32_t *>(&out),
        reinterpret_cast<uint32_t *>(const_cast<IMesh *>(this)),
        reinterpret_cast<float *>(const_cast<glitch::core::CMatrix4<float> *>(&m)));
    return out;
}

// [12] 0xe9d600 (xor %eax, %eax; retl)
void *IMesh::getUserProperty() const
{
    return nullptr;
}

// [13] 0x541800 (nop)
void IMesh::onReservedSlot13()
{
}

// ============================================================================
// 2. ITriangleSelector (_ZTVN6glitch5scene17ITriangleSelectorE: 7 slots, 36 B)
// ============================================================================

// [0..1] D1: 0xf765b0, D0: 0xf769e0
ITriangleSelector::~ITriangleSelector() = default;

// ============================================================================
// 3. ISceneNodeFactory (_ZTVN6glitch5scene17ISceneNodeFactoryE: 9 slots, 44 B)
// ============================================================================

// [0..1] D1: 0xf76630, D0: 0xf76920
ISceneNodeFactory::~ISceneNodeFactory() = default;

// ============================================================================
// 4. IShadowReceiverTarget (_ZTVN6glitch5scene21IShadowReceiverTargetE: 10 slots, 48 B)
// ============================================================================

// [0..1] D1: 0xeba370, D0: 0xeba450
IShadowReceiverTarget::~IShadowReceiverTarget()
{
    g4r_eba370(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [3] 0xe9d330
uint32_t IShadowReceiverTarget::getShadowMapCount() const
{
    return static_cast<uint32_t>(g4r_e9d330());
}

// [4] 0xe9d340
void IShadowReceiverTarget::setCurrentShadowMap(uint32_t index)
{
    (void)index;
    g4r_e9d340(reinterpret_cast<uint32_t *>(this));
}

// [6] 0xea58d0
void IShadowReceiverTarget::bind(glitch::video::IVideoDriver::Self *driver)
{
    g4r_ea58d0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(driver));
}

// [7] 0xea56b0
void IShadowReceiverTarget::unbind(glitch::video::IVideoDriver::Self *driver)
{
    g4r_ea56b0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(driver));
}

// [8] 0xef8860
void IShadowReceiverTarget::setShadowOpacity(float opacity)
{
    g4r_ef8860(reinterpret_cast<uint32_t *>(this), opacity);
}

// ============================================================================
// 5. CCascadedShadowReceiverTarget (_ZTV: 10 slots, 48 B)
// ============================================================================

// [0..1] D1: 0xeba520, D0: 0xeba550 — EMPTY derived body (base ~IShadowReceiverTarget cleans up)
CCascadedShadowReceiverTarget::~CCascadedShadowReceiverTarget()
{
}

// [3] 0xe9d2f0
uint32_t CCascadedShadowReceiverTarget::getShadowMapCount() const
{
    return static_cast<uint32_t>(g4r_e9d2f0());
}

// [4] 0xec26f0
void CCascadedShadowReceiverTarget::setCurrentShadowMap(uint32_t index)
{
    g4r_ec26f0(reinterpret_cast<uint32_t *>(this), index);
}

// [5] 0xeca6e0
void CCascadedShadowReceiverTarget::initFrame(glitch::video::IVideoDriver::Self *driver)
{
    (void)driver;
    g4r_eca6e0(reinterpret_cast<uint32_t *>(this));
}

// [6] 0xea5a40
void CCascadedShadowReceiverTarget::bind(glitch::video::IVideoDriver::Self *driver)
{
    g4r_ea5a40(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(driver));
}

// [7] 0xea57b0
void CCascadedShadowReceiverTarget::unbind(glitch::video::IVideoDriver::Self *driver)
{
    g4r_ea57b0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(driver));
}

// [9] 0xef88f0
int32_t CCascadedShadowReceiverTarget::getShadowingAlgorithm() const
{
    return g4r_ef88f0();
}

// ============================================================================
// 6. CShadowReceiverTargetCubeProjection (_ZTV: 10 slots, 48 B)
// ============================================================================

// [0..1] D1: 0xf05f80, D0: 0xf06030 — EMPTY derived body (base ~IShadowReceiverTarget cleans up)
CShadowReceiverTargetCubeProjection::~CShadowReceiverTargetCubeProjection()
{
}

// [3] 0xe9d310
uint32_t CShadowReceiverTargetCubeProjection::getShadowMapCount() const
{
    return static_cast<uint32_t>(g4r_e9d310());
}

// [4] 0xe9f6c0
void CShadowReceiverTargetCubeProjection::setCurrentShadowMap(uint32_t index)
{
    g4r_e9f6c0(reinterpret_cast<uint32_t *>(this), index);
}

// [5] 0xe9f260
void CShadowReceiverTargetCubeProjection::initFrame(glitch::video::IVideoDriver::Self *driver)
{
    g4r_e9f260(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(driver));
}

// [6] 0xea59b0
void CShadowReceiverTargetCubeProjection::bind(glitch::video::IVideoDriver::Self *driver)
{
    g4r_ea59b0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(driver));
}

// [7] 0xea5760
void CShadowReceiverTargetCubeProjection::unbind(glitch::video::IVideoDriver::Self *driver)
{
    g4r_ea5760(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(driver));
}

// [9] 0xef8870
int32_t CShadowReceiverTargetCubeProjection::getShadowingAlgorithm() const
{
    return g4r_ef8870();
}

// ============================================================================
// 7. CShadowReceiverTargetCubeShadowMap (_ZTV: 10 slots, 48 B)
// ============================================================================

// [0..1] D1: 0xf05fb0, D0: 0xf05fe0 — EMPTY derived body (base ~IShadowReceiverTarget cleans up)
CShadowReceiverTargetCubeShadowMap::~CShadowReceiverTargetCubeShadowMap()
{
}

// [3] 0xe9d320
uint32_t CShadowReceiverTargetCubeShadowMap::getShadowMapCount() const
{
    return static_cast<uint32_t>(g4r_e9d320());
}

// [4] 0xe9f3e0
void CShadowReceiverTargetCubeShadowMap::setCurrentShadowMap(uint32_t index)
{
    g4r_e9f3e0(reinterpret_cast<uint32_t *>(this), index);
}

// [5] 0xe9f300
void CShadowReceiverTargetCubeShadowMap::initFrame(glitch::video::IVideoDriver::Self *driver)
{
    g4r_e9f300(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(driver));
}

// [6] 0xea5950
void CShadowReceiverTargetCubeShadowMap::bind(glitch::video::IVideoDriver::Self *driver)
{
    g4r_ea5950(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(driver));
}

// [7] 0xea5710
void CShadowReceiverTargetCubeShadowMap::unbind(glitch::video::IVideoDriver::Self *driver)
{
    g4r_ea5710(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(driver));
}

// [9] 0xef8880 (xor %eax, %eax; retl)
int32_t CShadowReceiverTargetCubeShadowMap::getShadowingAlgorithm() const
{
    return 0;
}

// ============================================================================
// Compile-time layout, offset, alignment & Itanium dsize proofs
// ============================================================================

void IMesh::VerifyLayout()
{
    static_assert(sizeof(IMesh) == 8 && alignof(IMesh) == 4, "IMesh layout mismatch");
    static_assert(offsetof(TailProbe<IMesh>, tail) == 8, "IMesh dsize mismatch");

    static_assert(sizeof(ITriangleSelector) == 8 && alignof(ITriangleSelector) == 4, "ITriangleSelector layout mismatch");
    static_assert(offsetof(TailProbe<ITriangleSelector>, tail) == 8, "ITriangleSelector dsize mismatch");

    static_assert(sizeof(ISceneNodeFactory) == 8 && alignof(ISceneNodeFactory) == 4, "ISceneNodeFactory layout mismatch");
    static_assert(offsetof(TailProbe<ISceneNodeFactory>, tail) == 8, "ISceneNodeFactory dsize mismatch");

    static_assert(sizeof(IShadowReceiverTarget) == 36 && alignof(IShadowReceiverTarget) == 4, "IShadowReceiverTarget size mismatch");
    static_assert(offsetof(IShadowReceiverTarget, m_light) == 0x08, "m_light mismatch");
    static_assert(offsetof(IShadowReceiverTarget, m_shadowTexture) == 0x0c, "m_shadowTexture mismatch");
    static_assert(offsetof(IShadowReceiverTarget, m_renderTarget) == 0x10, "m_renderTarget mismatch");
    static_assert(offsetof(IShadowReceiverTarget, m_camera) == 0x14, "m_camera mismatch");
    static_assert(offsetof(IShadowReceiverTarget, m_shadowOpacity) == 0x18, "m_shadowOpacity mismatch");
    static_assert(offsetof(IShadowReceiverTarget, m_shadowColor) == 0x1c, "m_shadowColor mismatch");
    static_assert(offsetof(IShadowReceiverTarget, m_isBound) == 0x20, "m_isBound mismatch");
    static_assert(offsetof(TailProbe<IShadowReceiverTarget>, tail) == 33, "IShadowReceiverTarget dsize must be 33");

    static_assert(sizeof(CCascadedShadowReceiverTarget) == 208 && alignof(CCascadedShadowReceiverTarget) == 4, "CCascadedShadowReceiverTarget size mismatch");
    static_assert(offsetof(CCascadedShadowReceiverTarget, m_driver) == 0x24, "m_driver mismatch");
    static_assert(offsetof(CCascadedShadowReceiverTarget, m_sceneManager) == 0x28, "m_sceneManager mismatch");
    static_assert(offsetof(CCascadedShadowReceiverTarget, m_frustumBBoxes) == 0x4c, "m_frustumBBoxes mismatch");
    static_assert(offsetof(CCascadedShadowReceiverTarget, m_techIds) == 0xac, "m_techIds mismatch");
    static_assert(offsetof(CCascadedShadowReceiverTarget, m_paramIdsC) == 0xc8, "m_paramIdsC mismatch");
    static_assert(offsetof(TailProbe<CCascadedShadowReceiverTarget>, tail) == 208, "CCascadedShadowReceiverTarget dsize mismatch");

    static_assert(sizeof(CShadowReceiverTargetCubeProjection) == 52 && alignof(CShadowReceiverTargetCubeProjection) == 4, "CubeProjection size mismatch");
    static_assert(offsetof(CShadowReceiverTargetCubeProjection, m_techId0) == 0x24, "CubeProjection m_techId0 mismatch");
    static_assert(offsetof(CShadowReceiverTargetCubeProjection, m_paramId2) == 0x30, "CubeProjection m_paramId2 mismatch");
    static_assert(offsetof(TailProbe<CShadowReceiverTargetCubeProjection>, tail) == 50, "CubeProjection dsize must be 50");

    static_assert(sizeof(CShadowReceiverTargetCubeShadowMap) == 60 && alignof(CShadowReceiverTargetCubeShadowMap) == 4, "CubeShadowMap size mismatch");
    static_assert(offsetof(CShadowReceiverTargetCubeShadowMap, m_currentFace) == 0x24, "CubeShadowMap m_currentFace mismatch");
    static_assert(offsetof(CShadowReceiverTargetCubeShadowMap, m_flag30) == 0x30, "CubeShadowMap m_flag30 mismatch");
    static_assert(offsetof(CShadowReceiverTargetCubeShadowMap, m_paramId3) == 0x38, "CubeShadowMap m_paramId3 mismatch");
    static_assert(offsetof(TailProbe<CShadowReceiverTargetCubeShadowMap>, tail) == 58, "CubeShadowMap dsize must be 58");
}

} // namespace scene
} // namespace glitch

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-11: Game Rendering & Glitch Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2081748, _ZTVN6glitch5scene29CCascadedShadowReceiverTargetE, 8); // [ZTV_PRIMARY] 0x2081748
G4_BIND_VTABLE(off_20817C8, _ZTVN6glitch5scene35CShadowReceiverTargetCubeProjectionE, 8); // [ZTV_PRIMARY] 0x20817c8
G4_BIND_VTABLE(off_2081808, _ZTVN6glitch5scene34CShadowReceiverTargetCubeShadowMapE, 8); // [ZTV_PRIMARY] 0x2081808
G4_BIND_VTABLE(off_2081848, _ZTVN6glitch5scene21IShadowReceiverTargetE, 8); // [ZTV_PRIMARY] 0x2081848
G4_BIND_VTABLE(off_2081EA8, _ZTVN6glitch5scene5IMeshE, 8); // [ZTV_PRIMARY] 0x2081ea8
// Bound 5 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
