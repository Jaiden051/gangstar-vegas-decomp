// Phase 2 Wave 26 Collada Slice W26-S9D2: 18 VTT Collada SceneNode classes
// (18 VTTs, 63 ZTCs, 1,490 primary slots).
// 100% Zero-PCH; verified against v1.8.2f x86 libGangstar4.so and ARM32 Clang.
//
// Acyclic 2-part include structure (NO #pragma once!):
//   Part 1 (G4_GLITCH_COLLADA_SCENENODE_CORE_ONLY): collada::IObject +
//          CSceneNode, CRootSceneNode, CMeshSceneNode (needed by GlitchLegacyFwd.h
//          before GlitchColladaFactoryDecl.h, GlitchVideoLegacyDecls.h,
//          GlfLegacyDecls.h, and GlfTaskRunnables.h).
//   Part 2 (default): remaining 15 Collada SceneNode classes (included by
//          GlitchColladaLegacyDecls.h after GlitchColladaTypes.h and
//          GlitchColladaAnimTypes.h).

#ifndef G4_GLITCH_COLLADA_SCENENODE_TYPES_PART1_H
#define G4_GLITCH_COLLADA_SCENENODE_TYPES_PART1_H

#include <cstddef>
#include <cstdint>
#include <type_traits>

#include "Core/Utils/DecompTypes.h"
#ifndef G4_GLITCH_SCENE_TYPES_PART1_H
#define G4_GLITCH_SCENE_FWD_ONLY 1
#include "GlitchSceneTypes.h"
#undef G4_GLITCH_SCENE_FWD_ONLY
#endif

extern "C" {
int32_t g4r_d76b70(uint32_t *);
void g4r_d6a480(uint32_t *, uint32_t *, uint32_t);
void g4r_d73170(void);
}

namespace glitch {
namespace collada {

#ifndef G4_COLLADA_IOBJECT_DEFINED
#define G4_COLLADA_IOBJECT_DEFINED
// Non-polymorphic Collada base: sizeof=24, dsize=24 (4 B id + 20 B embedded CColladaDatabase).
struct IObject {
    uint32_t m_id;
    uint32_t m_database[5];
};
#endif

namespace CColladaDatabase { struct Self; }
struct CCameraSceneNode;

// ============================================================================
// PART 1: Core Collada SceneNodes (3 VTT classes: CSceneNode, CRootSceneNode, CMeshSceneNode)
// ============================================================================

// 1. glitch::collada::CSceneNode (x86 _ZTV 0x2075a60, 372 B, 3 subs, 72 pri slots, _ZTT 44 B, 3 ZTCs, sizeof=324, nvsize=312)
struct CSceneNode
    : public glitch::scene::CEmptySceneNode
    , public glitch::collada::IObject
{
    typedef CSceneNode Self;

    CSceneNode() = default;
    ~CSceneNode() override; // derived-only cleanup (CColladaDatabase @ +288)
    void *getUID() override;                                                     // [24]
    void *getScopeID() override;                                                 // [25]
    int getUserProperty() override;                                              // [49]
    int getUserPropertyStr() override;                                           // [50]
    int getType() override;                                                      // [53] (glitch_collada_part02.cpp)
    void resetTransform(bool flag) override;                                     // [61]
    virtual void computeBoundingBox();                                           // [71]

    uint32_t m_colladaNodeField; // +0x134 (4 B -> nvsize == 312, sizeof == 324)

    // Legacy static methods
    static int computeBoundingBox(glitch::scene::ISceneNode::Self *a1, float *a2);
    static int Construct(glitch::scene::ISceneNode::Self *a1, int *a2, uint32_t *a3, int a4);
    static int (**Construct_vf(glitch::scene::ISceneNode::Self *a1, int *a2, int a3))(glitch::scene::ISceneNode::Self *);
    template <typename P, typename A2, typename A3, typename A4>
    static inline int Construct(P p, A2 a2, A3 a3, A4 a4) {
        return Construct((glitch::scene::ISceneNode::Self *)(uintptr_t)p, (int *)(uintptr_t)a2, (uint32_t *)(uintptr_t)a3, (int)(uintptr_t)a4);
    }
    template <typename P, typename A2, typename A3>
    static inline int Construct(P p, A2 a2, A3 a3) {
        Construct_vf((glitch::scene::ISceneNode::Self *)(uintptr_t)p, (int *)(uintptr_t)a2, (int)(uintptr_t)a3);
        return 0;
    }
    template <typename P, typename A2, typename A3>
    static inline int (**Construct_vf(P p, A2 a2, A3 a3))(glitch::scene::ISceneNode::Self *) {
        return Construct_vf((glitch::scene::ISceneNode::Self *)(uintptr_t)p, (int *)(uintptr_t)a2, (int)(uintptr_t)a3);
    }
    static void *getUID(Self *self);
    static void *getScopeID(Self *self);
    static int getUserProperty(Self *self);
    static int getUserPropertyStr(Self *self);
    static uint32_t *resetTransform(Self *self, bool a2);
    static float *computeBoundingBox(Self *self);
    template <typename A1, typename std::enable_if<!std::is_convertible<A1, Self *>::value, int>::type = 0>
    static inline float *computeBoundingBox(A1 a1) { return computeBoundingBox(g4_arg_cast<Self *>(a1)); }
};

// 2. glitch::collada::CRootSceneNode (x86 _ZTV 0x2075560, 372 B, 3 subs, 72 pri slots, _ZTT 56 B, 4 ZTCs, sizeof=448, nvsize=436)
class CRootSceneNode : public CSceneNode {
public:
    struct SSceneNodeAliasInfo;
    struct Self { uint8_t opaque[256]; };

    CRootSceneNode() = default;
    ~CRootSceneNode() override; // derived-only cleanup (w[78..107]; ~CSceneNode runs via C++)
    void onRegisterSceneNodeInternal(const void *ctx) override;                  // [4]
    void onAnimate(float dt) override;                                           // [6]
    void getCullingData(glitch::scene::ICullingDataConsumer &consumer) override; // [21]
    void *getUID() override;                                                     // [24]
    G4GlitchIntrusivePtrSret getMaterial(uint32_t num) const override;           // [39] SRET
    int getMaterialCount() override;                                             // [40]
    void setAutomaticCulling(const void *ctx, int32_t state) override;           // [47]
    int32_t getAutomaticCulling(const void *ctx) const override;                 // [48]
    int getType() override;                                                      // [53] (glitch_collada_part02.cpp)
    void serializeAttributes(void *out, glitch::io::SAttributeReadWriteOptions *options = nullptr) const override; // [54]
    void deserializeAttributes(void *in, glitch::io::SAttributeReadWriteOptions *options = nullptr) override;      // [55]

    uint32_t m_rootFields[31]; // +0x138..+0x1b3 (124 B -> nvsize == 436, sizeof == 448)

    // Legacy static methods
    static Self *Construct(Self *self, const glitch::collada::CColladaDatabase::Self *a2);
    static Self *Construct(Self *self, const glitch::collada::CColladaDatabase::Self *a2, uint32_t *a3);
    static void Destroy(void *self);
    static int getUID(Self *self);
    static int getMaterialCount(Self *self);
    static int getAutomaticCulling(Self *self);
    static int setAutomaticCulling(int a1, int a2, int a3);
    static int serializeAttributes(glitch::scene::ISceneNode::Self *a1, int a2, int a3);
    static int deserializeAttributes(int a1, int a2, int a3);
    static int onRegisterSceneNodeInternal(Self *self);
    static Self *getCullingData(Self *self, glitch::scene::ICullingDataConsumer *a2);
    static uint32_t *onAnimate(Self *self, float a2);
    static Self *getMaterial(Self *self, unsigned int a2, int a3);
    static glitch::video::CMaterial::Self **getMaterial(glitch::video::CMaterial::Self **self, char *a2, glitch::video::IVideoDriver::Self *a3, int a4);
    static glitch::video::CMaterial::Self **getMaterial(Self *a1, char *a2, char **a3, int a4);
    static int addCamera(Self *self, glitch::collada::CCameraSceneNode *a2);
    static int addLight(Self *self, glitch::scene::CLightSceneNode::Self *a2);
    static int getMorphingMesh(Self *self, char *s2);
    static uint32_t *getLight(Self *self, char *s2);
    static Self *hasMaterial(Self *self, const char *a2, char *s2);
    static volatile int32_t **addMaterial(volatile int32_t **a1, uint32_t *a2, int a3, int a4);
    static volatile int32_t **addMaterial(volatile int32_t **self, char *a2, glitch::video::IVideoDriver::Self *a3, int a4);
    static const glitch::video::CMaterial::Self **removeMaterial(Self *self, const glitch::video::CMaterial::Self *a2);
    static uint32_t *getParticleSystem(Self *self, char *s2);
    static uint32_t *getCamera(Self *self, char *s2);
    static Self *attachSkin(Self *self);
    static char *attachCameras(Self *self);
    static uint32_t *addLodSelector(uint32_t *a1, int *a2, unsigned int a3);
    static Self *getLodSelector(Self *self, const char *a2, unsigned int a3);
    static int addURLToResolve(int a1, int *a2, int16_t a3, int a4, int *a5);
    static int addURLToResolve_CMaterialRenderer(int a1, int *a2, int16_t a3, int a4, int *a5);
    static void resolveURLs(Self *self);
    static int addIKSolver(int *a1, int a2);
    static uint32_t *removeIKSolver(int a1, int a2);
    static uint32_t *removeIKSolvers(Self *self);
    static volatile int32_t *setRootMotion(int a1, int *a2);
    static char *getRootMotion(Self *self);
    static int addSceneNodeAlias(Self *self, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2, glitch::scene::ISceneNode::Self *a3);
    static char *getSceneNodeAliasList(Self *self);
    static Self *clearSceneNodeAliasList(Self *self);

    // 5 topological back-edge legacy static methods (__asm__-pinned to exact live mangled names)
    static int addMorphingMesh(Self *self, void *g4p_a2) __asm__("_ZN6glitch7collada14CRootSceneNode15addMorphingMeshEPNS1_4SelfEPNS0_13CMorphingMesh4SelfE");
    static int attachSkin(Self *self, void *g4p_a2) __asm__("_ZN6glitch7collada14CRootSceneNode10attachSkinEPNS1_4SelfEPNS0_12CSkinnedMesh4SelfE");
    static int addParticleSystem(Self *self, void *g4p_a2) __asm__("_ZN6glitch7collada14CRootSceneNode17addParticleSystemEPNS1_4SelfEPNS0_31CParticleSystemEmitterSceneNode4SelfE");
    static void **removeParticleSystem(Self *self, void *g4p_a2) __asm__("_ZN6glitch7collada14CRootSceneNode20removeParticleSystemEPNS1_4SelfEPNS0_31CParticleSystemEmitterSceneNode4SelfE");
    static void **removeMorphingMesh(Self *self, void *g4p_a2) __asm__("_ZN6glitch7collada14CRootSceneNode18removeMorphingMeshEPNS1_4SelfEPNS0_13CMorphingMesh4SelfE");

    // Inline helpers moved from glitch_collada_part04.cpp
    static inline int onPostLoad(Self *self) { return g4r_d76b70(reinterpret_cast<uint32_t *>(self)); }
    template <typename A1, typename A2, typename A3>
    static inline char *resolveExternals(A1 a1, A2 a2, A3 a3) {
        g4r_d6a480((uint32_t *)(uintptr_t)a1, (uint32_t *)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
        return nullptr;
    }

    // Legacy template shims
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int16_t>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int *>::value)), int>::type = 0>
    static inline int addURLToResolve(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return addURLToResolve(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int16_t>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int *>(a5)); }
    template <typename A1, typename A2>
    static inline int onRegisterSceneNodeInternal(A1 a1, A2) { return onRegisterSceneNodeInternal(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename A2>
    static inline Self *hasMaterial(A1 a1, A2 a2) { return hasMaterial(g4_arg_cast<Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<char *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, const glitch::collada::CColladaDatabase::Self *>::value)), int>::type = 0>
    static inline auto Construct(A1 a1, A2 a2) { return Construct(g4_arg_cast<Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, const glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0>
    static inline auto Construct(A1 a1, A2 a2, A3 a3) { return Construct(g4_arg_cast<Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<uint32_t *>(a3)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest>
    static inline auto Construct(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return Construct(g4_arg_cast<Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<uint32_t *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, int>::value)), int>::type = 0>
    static inline auto getMaterial(A1 a1, A2 a2, A3 a3) { return getMaterial(g4_arg_cast<Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<int>(a3)); }
    struct glitch_collada_CRootSceneNode_getMaterial_ovl4 {
        template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::true_type, A1 a1, A2 a2, A3 a3, A4 a4) { return CRootSceneNode::getMaterial(g4_arg_cast<glitch::video::CMaterial::Self **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a3), g4_arg_cast<int>(a4)); }
        template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::false_type, A1 a1, A2 a2, A3 a3, A4 a4) { return CRootSceneNode::getMaterial(g4_arg_cast<Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4)); }
    };
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterial::Self **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value)), int>::type = 0>
    static inline auto getMaterial(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch_collada_CRootSceneNode_getMaterial_ovl4::call(std::integral_constant<bool, ((std::is_pointer<typename std::decay<A1>::type>::value && std::is_pointer<typename std::remove_pointer<typename std::decay<A1>::type>::type>::value))>{}, a1, a2, a3, a4); }
    template <typename A1, typename std::enable_if<!std::is_integral<A1>::value, int>::type = 0>
    static inline auto getMaterial(A1 a1) { return getMaterial(g4_arg_cast<Self *>(a1), g4_arg_cast<unsigned int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2>
    static inline auto getMaterial(A1 a1, A2 a2) { return getMaterial(g4_arg_cast<Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest>
    static inline auto getMaterial(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return getMaterial(g4_arg_cast<glitch::video::CMaterial::Self **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, const glitch::video::CMaterial::Self *>::value)), int>::type = 0>
    static inline auto removeMaterial(A1 a1, A2 a2) { return removeMaterial(g4_arg_cast<Self *>(a1), g4_arg_cast<const glitch::video::CMaterial::Self *>(a2)); }
    template <typename A1>
    static inline auto removeMaterial(A1 a1) { return removeMaterial(g4_arg_cast<Self *>(a1), g4_arg_cast<const glitch::video::CMaterial::Self *>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest>
    static inline auto removeMaterial(A1 a1, A2 a2, Extra1, ExtraRest...) { return removeMaterial(g4_arg_cast<Self *>(a1), g4_arg_cast<const glitch::video::CMaterial::Self *>(a2)); }
};

// 3. glitch::collada::CMeshSceneNode (x86 _ZTV 0x20746c0, 376 B, 3 subs, 73 pri slots, _ZTT 44 B, 3 ZTCs, sizeof=288, nvsize=276)
class CMeshSceneNode : public glitch::scene::IMeshSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    CMeshSceneNode() = default;
    ~CMeshSceneNode() override; // derived-only cleanup (w[66] intrusive drop)
    void renderInternal(void *ctx) override;                                     // [2]
    void onRegisterSceneNodeInternal(const void *ctx) override;                  // [4]
    void onAnimate(float dt) override;                                           // [6]
    uint32_t getRenderVertexCount(void *ctx) const override;                     // [11]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;        // [15]
    const glitch::core::aabbox3d<float> &getTransformedBoundingBox() const override; // [16] ptr return!
    void *getUID() override;                                                     // [24]
    G4GlitchIntrusivePtrSret getMaterial(uint32_t num) const override;           // [39] SRET
    int getMaterialCount() override;                                             // [40]
    void setAutomaticCulling(const void *ctx, int32_t state) override;           // [47]
    int32_t getAutomaticCulling(const void *ctx) const override;                 // [48]
    int getType() override;                                                      // [53] (glitch_collada_part02.cpp)
    G4GlitchIntrusivePtrSret clone() const override;                             // [56] SRET
    void onVisibilityChange(bool visible) override;                              // [69]
    void onChangedSceneManager() override;                                       // [70]
    void setMesh(const void *meshPtr) override;                                  // [71]
    G4GlitchIntrusivePtrSret getMesh() const override;                           // [72] SRET

    uint32_t m_meshNodeFields[4]; // +0x104..+0x113 (16 B -> nvsize == 276, sizeof == 288)

    // Legacy static methods
    static int Construct(glitch::IObject::Self *a1, int *a2, int *a3, int a4, int a5, int a6, int a7, int a8);
    static int Construct(glitch::IObject::Self *a1, int *a2, int a3, int a4, int a5, int a6, int a7);
    static void Destroy(Self *self);
    static void Destroy(volatile int32_t **self, volatile int32_t **a2);
    static void DestroyDeleting(Self *self);
    static int getUID(Self *self);
    static void setMesh();
    static int getBoundingBox(Self *self);
    static Self *getMaterial(Self *self, unsigned int a2);
    static Self *getMaterial(Self *self, unsigned int a2, unsigned int a3);
    static int getMaterialCount(Self *self);
    static int getAutomaticCulling(Self *self);
    static int setAutomaticCulling(int a1, int a2, int a3);
    static int onChangedSceneManager(Self *self);
    static int onAnimate(Self *self, float a2);
    static Self *getMesh(Self *self, int a2);
    static int onRegisterSceneNodeInternal(Self *self, const void *a2);
    static volatile int32_t *onVisibilityChange(Self *self, bool a2);
    static char *getTransformedBoundingBox(Self *self);
    static int getRenderVertexCount(Self *self, void *a2);
    static volatile int32_t *renderTask(Self *self, unsigned int a2);
    static Self *clone(Self *self, int a2);

    // Legacy template shims
    template <typename... Args, typename std::enable_if<sizeof...(Args) != 1, int>::type = 0>
    static inline int renderInternal(Args... a) { return g4_recovered_call<int, 2>(&g4r_d73170, a...); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0>
    static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0>
    static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline void Destroy(A1 a1) { Destroy(g4_arg_cast<Self *>(a1)); }
};

} // namespace collada
} // namespace glitch

#endif // G4_GLITCH_COLLADA_SCENENODE_TYPES_PART1_H

#if !defined(G4_GLITCH_COLLADA_SCENENODE_CORE_ONLY)
#ifndef G4_GLITCH_COLLADA_SCENENODE_TYPES_PART2_H
#define G4_GLITCH_COLLADA_SCENENODE_TYPES_PART2_H

#include "GlitchColladaTypes.h"
#include "GlitchColladaPsTypes.h"

extern "C" void g4r_d4e0d0(void);

namespace glitch {
namespace collada {

// ============================================================================
// PART 2: Remaining 15 Collada SceneNode VTT Classes
// ============================================================================

// 4. glitch::collada::CBillboardSceneNode (x86 _ZTV 0x2071d80, 372 B, 3 subs, 72 pri slots, _ZTT 56 B, 4 ZTCs, sizeof=324, nvsize=312)
struct CBillboardSceneNode : public CSceneNode {
    typedef CBillboardSceneNode Self;

    CBillboardSceneNode() = default;
    ~CBillboardSceneNode() override; // (= default, empty derived)
    const glitch::core::aabbox3d<float> &getTransformedBoundingBox() const override; // [16] ptr return!
    void updateAbsolutePositionInternal() override;                                  // [52]
    int getType() override;                                                          // [53] (glitch_collada_part02.cpp)
    void computeBoundingBox() override;                                              // [71]

    // Legacy static methods
    static void (**Construct_vf(glitch::scene::ISceneNode::Self *a1, uint32_t *a2, int a3))(CBillboardSceneNode *__hidden self);
    static int Construct(glitch::scene::ISceneNode::Self *a1, int *a2, uint32_t *a3, int a4);
    static void Destroy(CBillboardSceneNode *self);
    static int getBillboardType(CBillboardSceneNode *self);
    static int getBillboardOrientation(CBillboardSceneNode *self);
    static int computeBoundingBox(CBillboardSceneNode *self);
    static char *getTransformedBoundingBox(CBillboardSceneNode *self);
    template <typename A, typename std::enable_if<!std::is_convertible<A, CBillboardSceneNode *>::value, int>::type = 0>
    static inline int getBillboardType(A a) { return getBillboardType(g4_arg_cast<CBillboardSceneNode *>(a)); }
    template <typename A, typename std::enable_if<!std::is_convertible<A, CBillboardSceneNode *>::value, int>::type = 0>
    static inline int getBillboardOrientation(A a) { return getBillboardOrientation(g4_arg_cast<CBillboardSceneNode *>(a)); }
    template <typename P, typename A2, typename A3, typename A4>
    static inline int Construct(P p, A2 a2, A3 a3, A4 a4) { return Construct((glitch::scene::ISceneNode::Self *)(uintptr_t)p, (int *)(uintptr_t)a2, (uint32_t *)(uintptr_t)a3, (int)(uintptr_t)a4); }
    template <typename P, typename A2, typename A3>
    static inline int Construct(P p, A2 a2, A3 a3) { Construct_vf((glitch::scene::ISceneNode::Self *)(uintptr_t)p, (uint32_t *)(uintptr_t)a2, (int)(uintptr_t)a3); return 0; }
};

// 5. glitch::collada::CCommandSceneNode (x86 _ZTV 0x2070a20, 376 B, 3 subs, 73 pri slots, _ZTT 56 B, 4 ZTCs, sizeof=296, nvsize=284)
class CCommandSceneNode : public CMeshSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    CCommandSceneNode() = default;
    ~CCommandSceneNode() override; // derived-only cleanup (2 SSharedStrings @ w[70], w[69])
    int getType() override;        // [53] (glitch_collada_part02.cpp)

    uint32_t m_cmdFields[2]; // +0x114..+0x11b (8 B -> nvsize == 284, sizeof == 296)

    // Legacy static methods
    static void Destroy(Self *self);
    static void Destroy_ead35c80(Self *self);
    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}
};

// 6. glitch::collada::CLODMeshSceneNode (x86 _ZTV 0x20741c0, 376 B, 3 subs, 73 pri slots, _ZTT 56 B, 4 ZTCs, sizeof=332, nvsize=320)
class CLODMeshSceneNode : public CMeshSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    CLODMeshSceneNode() = default;
    ~CLODMeshSceneNode() override; // derived-only cleanup (scoped_array @ w+79 + w[69])
    void renderInternal(void *ctx) override;                                         // [2]
    void renderCompileInternal(void *ctx) override;                                  // [3]
    void onRegisterSceneNodeInternal(const void *ctx) override;                      // [4]
    void onRegisterSceneNodeCompileInternal(const void *ctx) override;               // [5]
    void onAnimate(float dt) override;                                               // [6]
    uint32_t getRenderVertexCount(void *ctx) const override;                         // [11]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;            // [15]
    const glitch::core::aabbox3d<float> &getTransformedBoundingBox() const override; // [16] ptr return!
    void *getUID() override;                                                         // [24]
    int getType() override;                                                          // [53] (glitch_collada_part02.cpp)
    G4GlitchIntrusivePtrSret clone() const override;                                 // [56] SRET
    void onVisibilityChange(bool visible) override;                                  // [69]

    uint32_t m_lodFields[11]; // +0x114..+0x13f (44 B -> nvsize == 320, sizeof == 332)

    // Legacy static methods
    static void *getUID(Self *self);
    static char *getBoundingBox(Self *self);
    static int onRegisterSceneNodeCompileInternal(Self *self);
    static char *getTransformedBoundingBox(Self *self);
    static int onRegisterSceneNodeInternal(Self *self, const void *a2);
    static int onVisibilityChange(Self *self, bool a2);
    static uint32_t *updateLOD(Self *self);
    static int onAnimate(volatile int32_t **self, float a2);
    static void DestroyDeleting(Self *self);
};

// 7. glitch::collada::CSkinnedMeshSceneNode (x86 _ZTV 0x20760e0, 376 B, 3 subs, 73 pri slots, _ZTT 56 B, 4 ZTCs, sizeof=376, nvsize=364)
struct CSkinnedMeshSceneNode : public CMeshSceneNode {
    typedef CSkinnedMeshSceneNode Self;

    CSkinnedMeshSceneNode() = default;
    ~CSkinnedMeshSceneNode() override; // (= default, empty derived)
    void onAnimate(float dt) override;                                               // [6]
    const glitch::core::aabbox3d<float> &getTransformedBoundingBox() const override; // [16] ptr return!
    const glitch::core::CMatrix4<float> &getAbsoluteTransformation() const override; // [18]
    int getType() override;                                                          // [53] (glitch_collada_part02.cpp)

    uint32_t m_skinnedNodeFields[22]; // +0x114..+0x16b (88 B -> nvsize == 364, sizeof == 376)

    // Legacy static methods
    static int Construct(glitch::IObject::Self *a1, int *a2, int *a3, int a4, int a5, int a6, int a7, int a8);
    static int Construct(glitch::IObject::Self *a1, int *a2, int a3, int a4, int a5, int a6, int a7);
    static int setIsSkinningEnabled(CSkinnedMeshSceneNode *self, bool a2);
    template <typename A1, typename A2, typename std::enable_if<!std::is_convertible<A1, CSkinnedMeshSceneNode *>::value, int>::type = 0>
    static inline int setIsSkinningEnabled(A1 a1, A2 a2) { return setIsSkinningEnabled(g4_arg_cast<CSkinnedMeshSceneNode *>(a1), static_cast<bool>(a2)); }
    static char *getAbsoluteTransformation(CSkinnedMeshSceneNode *self);
    static int onAnimate(CSkinnedMeshSceneNode *self, float a2);
};

// 8. glitch::collada::CModularSkinnedMeshSceneNode (x86 _ZTV 0x2074ee0, 384 B, 3 subs, 75 pri slots, _ZTT 68 B, 5 ZTCs, sizeof=376, nvsize=364)
class CModularSkinnedMeshSceneNode : public CSkinnedMeshSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    CModularSkinnedMeshSceneNode() = default;
    ~CModularSkinnedMeshSceneNode() override; // (= default, empty derived)
    int getType() override;                   // [53] (glitch_collada_part02.cpp)
    void serializeAttributes(void *out, glitch::io::SAttributeReadWriteOptions *options = nullptr) const override; // [54]
    void deserializeAttributes(void *in, glitch::io::SAttributeReadWriteOptions *options = nullptr) override;      // [55]
    virtual void onRegisterSceneNodeCompile(const void *ctx);                                                      // [73]
    virtual void renderCompile(void *ctx);                                                                         // [74]

    // Legacy static methods
    static void (**Construct(glitch::IObject::Self *a1, int *a2, int a3, int a4, int a5, int a6, int a7))(Self *__hidden self);
    static int ConstructLegacy(glitch::IObject::Self *a1, int *a2, int *a3, int a4, int a5, int a6, int a7, int a8)
        __asm__("_ZN6glitch7collada28CModularSkinnedMeshSceneNode28CModularSkinnedMeshSceneNodeEPNS_7IObject4SelfEPiS5_iiiii");
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7>
    static inline int ConstructLegacy(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) {
        return ConstructLegacy(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(0));
    }
    static void DestroyDeleting(Self *self);
    static int serializeAttributes(Self *a1, int a2, int a3);
    static int deserializeAttributes(glitch::collada::CModularSkinnedMesh::Self **a1, int a2, int a3);
    static int onRegisterSceneNodeCompile(Self *self, const void *a2);
    static void renderCompile(Self *self);
    static int getCategoryId(glitch::collada::CModularSkinnedMesh::Self **self, char *a2);
    static Self *getCategoryMaterial(Self *self, const char *a2, char *a3);
    static int getCategoryName(glitch::collada::CModularSkinnedMesh::Self **self, int a2);
    static int getModuleId(glitch::collada::CModularSkinnedMesh::Self **self, char *a2);
    static int getModuleId(glitch::collada::CModularSkinnedMesh::Self **self, int a2, char *a3);
    static int getCurrentModuleId(glitch::collada::CModularSkinnedMesh::Self **self, int a2);
    static int getCurrentModuleName(glitch::collada::CModularSkinnedMesh::Self **self, int a2);
    static int getModuleName(glitch::collada::CModularSkinnedMesh::Self **self, int a2, int a3);
    static int getCategoryCount(glitch::collada::CModularSkinnedMesh::Self **self);
    static int getCategoryModuleCount(glitch::collada::CModularSkinnedMesh::Self **self, int a2);
    static unsigned int setCategoryModule(glitch::collada::CModularSkinnedMesh::Self **self, int a2, int a3, bool a4);
    static unsigned int setCategoryModule(glitch::collada::CModularSkinnedMesh::Self **self, char *a2, char *a3, bool a4);

    // Legacy template shims
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value)), int>::type = 0>
    static inline int getCategoryCount(A1 a1) { return getCategoryCount(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, char *>::value)), int>::type = 0>
    static inline int getCategoryId(A1 a1, A2 a2) { return getCategoryId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value)), int>::type = 0>
    static inline int getCategoryModuleCount(A1 a1, A2 a2) { return getCategoryModuleCount(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value)), int>::type = 0>
    static inline int getCategoryName(A1 a1, A2 a2) { return getCategoryName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value)), int>::type = 0>
    static inline int getCurrentModuleId(A1 a1, A2 a2) { return getCurrentModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value)), int>::type = 0>
    static inline int getCurrentModuleName(A1 a1, A2 a2) { return getCurrentModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, char *>::value)), int>::type = 0>
    static inline int getModuleId(A1 a1, A2 a2) { return getModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char *>::value)), int>::type = 0>
    static inline int getModuleId(A1 a1, A2 a2, A3 a3) { return getModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0>
    static inline int getModuleName(A1 a1, A2 a2, A3 a3) { return getModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, bool>::value) || (g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, bool>::value)), int>::type = 0>
    static inline unsigned int setCategoryModule(A1 a1, A2 a2, A3 a3, A4 a4) { return setCategoryModule(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<bool>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!std::is_convertible<A2, glitch::io::SAttributeReadWriteOptions *>::value, int>::type = 0>
    static inline int serializeAttributes(A1 a1, A2 a2) { return serializeAttributes(g4_arg_cast<Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0>
    static inline auto deserializeAttributes(A1 a1, A2 a2, A3 a3) { return deserializeAttributes(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!std::is_convertible<A2, glitch::io::SAttributeReadWriteOptions *>::value, int>::type = 0>
    static inline auto deserializeAttributes(A1 a1, A2 a2) { return deserializeAttributes(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest>
    static inline auto deserializeAttributes(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return deserializeAttributes(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// 9. glitch::collada::CCameraSceneNode (x86 _ZTV 0x2073260, 496 B, 4 subs, 98 pri slots, _ZTT 68 B, 5 ZTCs, sizeof=880, nvsize=868)
struct CCameraSceneNode
    : public glitch::scene::CCameraTargetTrackerSceneNode
    , public glitch::collada::IObject
{
    typedef CCameraSceneNode Self;

    CCameraSceneNode() = default;
    ~CCameraSceneNode() override; // derived-only cleanup (CColladaDatabase @ +844)
    void *getUID() override;      // [24]
    int getType() override;       // [53] (glitch_collada_part02.cpp)

    uint32_t m_camColladaField; // +0x360 (4 B -> nvsize == 868, sizeof == 880)

    // Legacy static methods
    static int getUID(Self *self);
    static int Construct(float **a1, float **a2, float **a3, float *a4);
    static int Construct(glitch::scene::CCameraSceneNode::Self *a1, uint32_t *a2, float *a3);
    static void Destroy(Self *self);
    static void Destroy(Self *self, int *a2);
};

// 10. glitch::collada::CCameraFreeSceneNode (x86 _ZTV 0x20728a0, 496 B, 4 subs, 98 pri slots, _ZTT 80 B, 6 ZTCs, sizeof=880, nvsize=868)
class CCameraFreeSceneNode : public CCameraSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    CCameraFreeSceneNode() = default;
    ~CCameraFreeSceneNode() override;    // (= default, empty derived)
    int getType() override;              // [53] (glitch_collada_part02.cpp)
    void recalculateMatrices() override; // [96]

    // Legacy static methods
    static void (**Construct(glitch::scene::CCameraSceneNode::Self *a1, float **a2, float *a3))(Self *__hidden self);
    static void (**Construct(float **a1, int a2, float **a3, float *a4))(Self *__hidden self);
    static void Destroy(Self *self);
    static void Destroy(Self *self, int *a2);
    static void DestroyDeleting(Self *self);
    static int recalculateMatrices(Self *self);
    template <typename... A> static inline void Destroy(A...) {}
};

// 11. glitch::collada::CLightSceneNode (x86 _ZTV 0x2073b40, 368 B, 3 subs, 71 pri slots, _ZTT 44 B, 3 ZTCs, sizeof=340, nvsize=328)
class CLightSceneNode
    : public glitch::scene::CLightSceneNode
    , public glitch::collada::IObject
{
public:
    struct Self { uint8_t opaque[256]; };

    CLightSceneNode() = default;
    ~CLightSceneNode() override; // derived-only cleanup (CColladaDatabase @ +304)
    void *getUID() override;     // [24] ([53] getType inherited from scene::CLightSceneNode!)

    uint32_t m_lightColladaField; // +0x144 (4 B -> nvsize == 328, sizeof == 340)

    // Legacy static methods
    static int getLightID(Self *self);
    static int getUID(Self *self);
    static int ConstructLegacy(glitch::scene::CLightSceneNode::Self *a1, int *a2, int a3)
        __asm__("_ZN6glitch7collada15CLightSceneNode15CLightSceneNodeEPNS_5scene15CLightSceneNode4SelfEPii");
    static float *ConstructLegacy(float **a1, float **a2, uint32_t *a3, int a4)
        __asm__("_ZN6glitch7collada15CLightSceneNode15CLightSceneNodeEPPfS3_Pji");
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::scene::CLightSceneNode::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value)), int>::type = 0>
    static inline int ConstructLegacy(A1 a1, A2 a2, A3 a3) { return ConstructLegacy(g4_arg_cast<glitch::scene::CLightSceneNode::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3)); }
    static void Destroy(Self *self);
    static void DestroyDeleting(Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline int Destroy(A1 a1) { Destroy(g4_arg_cast<Self *>(a1)); return 0; }
    template <typename Dummy = void>
    static inline int Destroy() { Destroy(g4_arg_cast<Self *>(0)); return 0; }
    template <typename A1, typename Extra1, typename... ExtraRest>
    static inline int Destroy(A1 a1, Extra1, ExtraRest...) { Destroy(g4_arg_cast<Self *>(a1)); return 0; }
};

// 12. glitch::collada::CCoronasSceneNode (x86 _ZTV 0x2073640, 372 B, 3 subs, 72 pri slots, _ZTT 32 B, 2 ZTCs, sizeof=476, nvsize=464)
class CCoronasSceneNode : public glitch::scene::ISceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    CCoronasSceneNode() = default;
    ~CCoronasSceneNode() override; // derived-only cleanup (CVertexStreams @ w[114] + CMaterial @ w[77])
    void renderInternal(void *ctx) override;                                     // [2]
    void onRegisterSceneNodeInternal(const void *ctx) override;                  // [4]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;        // [15]
    void getCullingData(glitch::scene::ICullingDataConsumer &consumer) override; // [21]
    int getType() override;                                                      // [53] (glitch_collada_part02.cpp)
    void serializeAttributes(void *out, glitch::io::SAttributeReadWriteOptions *options = nullptr) const override; // [54]
    void deserializeAttributes(void *in, glitch::io::SAttributeReadWriteOptions *options = nullptr) override;      // [55]
    G4GlitchIntrusivePtrSret clone() const override;                             // [56] SRET
    virtual void setSize(const G4GlitchDim2f &size);                             // [71]

    uint32_t m_coronasFields[51]; // +0x104..+0x1cf (204 B -> nvsize == 464, sizeof == 476)

    // Legacy static methods
    static volatile int32_t *ConstructLegacy(glitch::IObject::Self *a1, int *a2, int *a3, int a4, int a5, int a6, uint32_t *a7, int a8)
        __asm__("_ZN6glitch7collada17CCoronasSceneNode17CCoronasSceneNodeEPNS_7IObject4SelfEPiS5_iiiPji");
    static volatile int32_t *ConstructLegacy(int a1, int *a2, int a3, int a4, int a5, int *a6, int a7)
        __asm__("_ZN6glitch7collada17CCoronasSceneNode17CCoronasSceneNodeEiPiiiiS2_i");
    static volatile int32_t *ConstructLegacy(glitch::IObject::Self *a1, volatile int32_t *a2, int a3, int *a4, int a5, uint32_t *a6)
        __asm__("_ZN6glitch7collada17CCoronasSceneNode17CCoronasSceneNodeEPNS_7IObject4SelfEPViiPiiPj");
    static volatile int32_t *ConstructLegacy(int a1, int a2, int *a3, int a4, volatile int32_t *a5)
        __asm__("_ZN6glitch7collada17CCoronasSceneNode17CCoronasSceneNodeEiiPiiPVi");
    template <typename... A> static inline Self *Construct(A... a) { return g4_recovered_call<Self *, 5>(&g4r_d4e0d0, a...); }
    static void Destroy(Self *self);
    static void Destroy(Self *self, int *a2);
    static void DestroyDeleting(Self *self);
    template <typename... A> static inline void Destroy(A...) {}
    static int addURLToResolve(int a1, int *a2, int16_t a3, int a4, int *a5);
    static glitch::video::CMaterial::Self *setMaterial(int a1, char **a2, int a3);
    static int setSize(int a1, uint32_t *a2);
    static char *getBoundingBox(Self *self);
    static int getCullingData(Self *self, glitch::scene::ICullingDataConsumer *a2);
    static int serializeAttributes(uint32_t *a1, int a2);
    static int deserializeAttributes(int a1, int a2);
    static Self *clone(Self *self);
    static int isBlocked(Self *self);
    static int onRegisterSceneNodeInternal(Self *self, const void *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value) || std::is_convertible<A2, glitch::io::SAttributeReadWriteOptions *>::value), int>::type = 0>
    static inline auto deserializeAttributes(A1 a1, A2 a2) { return deserializeAttributes(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest>
    static inline auto deserializeAttributes(A1 a1, A2 a2, Extra1, ExtraRest...) { return deserializeAttributes(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value) || std::is_convertible<A2, glitch::io::SAttributeReadWriteOptions *>::value), int>::type = 0>
    static inline auto serializeAttributes(A1 a1, A2 a2) { return serializeAttributes(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest>
    static inline auto serializeAttributes(A1 a1, A2 a2, Extra1, ExtraRest...) { return serializeAttributes(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
};

// 13. glitch::collada::CParticleSystemEmitterSceneNode (x86 _ZTV 0x2076940, 368 B, 3 subs, 71 pri slots, _ZTT 32 B, 2 ZTCs, sizeof=352, nvsize=340)
class CParticleSystemEmitterSceneNode
    : public glitch::scene::ISceneNode
    , public glitch::collada::IObject
{
public:
    struct Self { uint8_t opaque[256]; };

    CParticleSystemEmitterSceneNode() = default;
    ~CParticleSystemEmitterSceneNode() override; // derived-only cleanup (PS + w[84] + w[76] + CMaterial @ w[74] + CColladaDatabase @ +264)
    void renderInternal(void *ctx) override;                                         // [2]
    void renderCompileInternal(void *ctx) override;                                  // [3]
    void onRegisterSceneNodeInternal(const void *ctx) override;                      // [4]
    void onRegisterSceneNodeCompileInternal(const void *ctx) override;               // [5]
    void onAnimate(float dt) override;                                               // [6]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;            // [15]
    const glitch::core::aabbox3d<float> &getTransformedBoundingBox() const override; // [16] ptr return!
    void getCullingData(glitch::scene::ICullingDataConsumer &consumer) override;     // [21]
    void *getUID() override;                                                         // [24]
    G4GlitchIntrusivePtrSret getMaterial(uint32_t num) const override;               // [39] SRET
    int getMaterialCount() override;                                                 // [40] (glitch_collada_part02.cpp)
    int getType() override;                                                          // [53] (glitch_collada_part02.cpp)
    G4GlitchIntrusivePtrSret clone() const override;                                 // [56] SRET
    void preRender(bool flag) override;                                              // [64]

    uint32_t m_psEmitterFields[14]; // +0x11c..+0x153 (56 B -> nvsize == 340, sizeof == 352)

    // Legacy static methods
    static int initParticleSystem(uint32_t *a1, int a2, int a3, g4_cxa_guard_t **a4);
    static glitch::collada::CRootSceneNode::Self *Construct(glitch::collada::CRootSceneNode::Self **a1, glitch::collada::CRootSceneNode::Self **a2, uint32_t *a3, const char **a4, glitch::collada::CRootSceneNode::Self *a5, glitch::collada::CRootSceneNode::Self *a6);
    static glitch::collada::CRootSceneNode::Self *Construct(glitch::IObject::Self *a1, int *a2, int a3, int a4, int a5);
    static void Destroy(Self *self);
    static void Destroy(Self *self, int *a2);
    static void DestroyDeleting(Self *self);
    static int getUID(Self *self);
    static int renderCompileInternal(Self *self, void *a2);
    static int getCullingData(Self *self, glitch::scene::ICullingDataConsumer *a2);
    static int getTransformedBoundingBox(Self *self);
    static int onRegisterSceneNodeCompileInternal(Self *self, const void *a2);
    static int *getBoundingBox(Self *self);
    static uint8_t *preRender(Self *self, bool a2);
    static int onRegisterSceneNodeInternal(Self *self, const void *a2);
    static Self *getMaterial(Self *self, unsigned int a2);
    static Self *clone(Self *self);
    static void renderInternal(Self *self, void *a2);
    static int onAnimate(glitch::collada::ps::CParticleSystem::Self **self, float a2);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0>
    static inline glitch::collada::CRootSceneNode::Self *Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, g4_cxa_guard_t **>::value)), int>::type = 0>
    static inline int initParticleSystem(A1 a1, A2 a2, A3 a3, A4 a4) { return initParticleSystem(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<g4_cxa_guard_t **>(a4)); }
};

// 14. glitch::collada::CForceSceneNode (x86 _ZTV 0x2076ca0, 376 B, 3 subs, 73 pri slots, _ZTT 32 B, 2 ZTCs, sizeof=304, nvsize=292, nv_dsize=289 TAILPAD!)
class CForceSceneNode
    : public glitch::scene::ISceneNode
    , public glitch::collada::IObject
{
public:
    struct Self { uint8_t opaque[256]; };

    CForceSceneNode() = default;
    ~CForceSceneNode() override; // derived-only cleanup (CColladaDatabase @ +264)
    void renderInternal(void *ctx) override;                                     // [2]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;        // [15]
    void *getUID() override;                                                     // [24]
    int getType() override;                                                      // [53] (glitch_collada_part02.cpp)
    void serializeAttributes(void *out, glitch::io::SAttributeReadWriteOptions *options = nullptr) const override; // [54]
    void deserializeAttributes(void *in, glitch::io::SAttributeReadWriteOptions *options = nullptr) override;      // [55]
    G4GlitchIntrusivePtrSret clone() const override;                             // [56] SRET
    virtual int32_t bind(CParticleSystemEmitterSceneNode *emitter);              // [71]
    virtual void setAbsolute(bool abs);                                          // [72]

    uint32_t m_forceField; // +0x11c (4 B)
    bool     m_absolute;   // +0x120 (nv_dsize == 289 TAILPAD!, nvsize == 292, sizeof == 304)

    // Legacy static methods
    static int Construct(glitch::IObject::Self *a1, int *a2, uint32_t *a3, int a4);
    static int Construct(glitch::IObject::Self *a1, int *a2, int a3);
    static void Destroy(Self *self);
    static void DestroyDeleting(Self *self);
    static int bind();
    static void renderInternal();
    static int *getBoundingBoxLegacy() __asm__("_ZN6glitch7collada15CForceSceneNode14getBoundingBoxEv");
    static int getUID(Self *self);
    static int serializeAttributes(int a1, int a2);
    static int deserializeAttributes(int a1, int a2);
    static Self *setAbsolute(Self *self, bool a2);
    static Self *clone(Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value) || std::is_convertible<A2, glitch::io::SAttributeReadWriteOptions *>::value), int>::type = 0>
    static inline int deserializeAttributes(A1 a1, A2 a2) { return deserializeAttributes(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value) || std::is_convertible<A2, glitch::io::SAttributeReadWriteOptions *>::value), int>::type = 0>
    static inline int serializeAttributes(A1 a1, A2 a2) { return serializeAttributes(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline int Destroy(A1 a1) { Destroy(g4_arg_cast<Self *>(a1)); return 0; }
    template <typename Dummy = void>
    static inline int Destroy() { Destroy(g4_arg_cast<Self *>(0)); return 0; }
    template <typename A1, typename Extra1, typename... ExtraRest>
    static inline int Destroy(A1 a1, Extra1, ExtraRest...) { Destroy(g4_arg_cast<Self *>(a1)); return 0; }
};

// 15. glitch::collada::CDeflectorForceSceneNode (x86 _ZTV 0x20765e0, 376 B, 3 subs, 73 pri slots, _ZTT 44 B, 3 ZTCs, sizeof=336, nvsize=324)
class CDeflectorForceSceneNode : public CForceSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    CDeflectorForceSceneNode() = default;
    ~CDeflectorForceSceneNode() override;                                // (= default, empty derived)
    int32_t bind(CParticleSystemEmitterSceneNode *emitter) override;     // [71]
    void setAbsolute(bool abs) override;                                 // [72]

    uint32_t m_params[8]; // +0x124..+0x143 (32 B, 4B-aligned -> nvsize == 324, sizeof == 336)

    // Legacy static methods
    static int Construct(glitch::IObject::Self *a1, uint32_t *a2, int a3);
    static int Construct(glitch::IObject::Self *a1, int *a2, uint32_t *a3, int a4);
    static void Destroy(Self *self);
    static void DestroyDeleting(Self *self);
    static int bind(Self *self, glitch::collada::CParticleSystemEmitterSceneNode::Self *a2);
    static glitch::scene::ISceneNode::Self *setAbsolute(glitch::scene::ISceneNode::Self **self, bool a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, glitch::IObject::Self *>::value && std::is_same<A2, uint32_t *>::value && std::is_same<A3, int>::value), int>::type = 0>
    static inline int Construct(A1 a1, A2 a2, A3 a3) { return Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline int Destroy(A1 a1) { Destroy(g4_arg_cast<Self *>(a1)); return 0; }
    template <typename Dummy = void>
    static inline int Destroy() { Destroy(g4_arg_cast<Self *>(0)); return 0; }
    template <typename A1, typename Extra1, typename... ExtraRest>
    static inline int Destroy(A1 a1, Extra1, ExtraRest...) { Destroy(g4_arg_cast<Self *>(a1)); return 0; }
};

// 16. glitch::collada::CGravityForceSceneNode (x86 _ZTV 0x20771a0, 376 B, 3 subs, 73 pri slots, _ZTT 44 B, 3 ZTCs, sizeof=320, nvsize=308)
class CGravityForceSceneNode : public CForceSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    CGravityForceSceneNode() = default;
    ~CGravityForceSceneNode() override;                                  // (= default, empty derived)
    int32_t bind(CParticleSystemEmitterSceneNode *emitter) override;     // [71]
    void setAbsolute(bool abs) override;                                 // [72]

    uint32_t m_params[4]; // +0x124..+0x133 (16 B, 4B-aligned -> nvsize == 308, sizeof == 320)

    // Legacy static methods
    static int Construct(glitch::IObject::Self *a1, int *a2, uint32_t *a3, int a4);
    static int Construct(glitch::IObject::Self *a1, uint32_t *a2, int a3);
    static void Destroy(Self *self);
    static void DestroyDeleting(Self *self);
    static int bind(Self *self, glitch::collada::CParticleSystemEmitterSceneNode::Self *a2);
    static glitch::scene::ISceneNode::Self *setAbsolute(glitch::scene::ISceneNode::Self **self, bool a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, glitch::IObject::Self *>::value && std::is_same<A2, uint32_t *>::value && std::is_same<A3, int>::value), int>::type = 0>
    static inline int Construct(A1 a1, A2 a2, A3 a3) { return Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline int Destroy(A1 a1) { Destroy(g4_arg_cast<Self *>(a1)); return 0; }
    template <typename Dummy = void>
    static inline int Destroy() { Destroy(g4_arg_cast<Self *>(0)); return 0; }
    template <typename A1, typename Extra1, typename... ExtraRest>
    static inline int Destroy(A1 a1, Extra1, ExtraRest...) { Destroy(g4_arg_cast<Self *>(a1)); return 0; }
};

// 17. glitch::collada::CVortexForceSceneNode (x86 _ZTV 0x20776a0, 376 B, 3 subs, 73 pri slots, _ZTT 44 B, 3 ZTCs, sizeof=364, nvsize=352)
class CVortexForceSceneNode : public CForceSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    CVortexForceSceneNode() = default;
    ~CVortexForceSceneNode() override;                                   // (= default, empty derived)
    int32_t bind(CParticleSystemEmitterSceneNode *emitter) override;     // [71]
    void setAbsolute(bool abs) override;                                 // [72]

    struct SVortexParams {
        uint32_t m_words[14];
        bool     m_b0;
        bool     m_b1;
    } m_params; // +0x124..+0x15f (60 B -> nvsize == 352, sizeof == 364)

    // Legacy static methods
    static int Construct(glitch::IObject::Self *a1, int *a2, uint32_t *a3, int a4);
    static int Construct(glitch::IObject::Self *a1, uint32_t *a2, int a3);
    static void Destroy(Self *self);
    static void DestroyDeleting(Self *self);
    static int bind(Self *self, glitch::collada::CParticleSystemEmitterSceneNode::Self *a2);
    static glitch::scene::ISceneNode::Self *setAbsolute(glitch::scene::ISceneNode::Self **self, bool a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, glitch::IObject::Self *>::value && std::is_same<A2, uint32_t *>::value && std::is_same<A3, int>::value), int>::type = 0>
    static inline int Construct(A1 a1, A2 a2, A3 a3) { return Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline int Destroy(A1 a1) { Destroy(g4_arg_cast<Self *>(a1)); return 0; }
    template <typename Dummy = void>
    static inline int Destroy() { Destroy(g4_arg_cast<Self *>(0)); return 0; }
    template <typename A1, typename Extra1, typename... ExtraRest>
    static inline int Destroy(A1 a1, Extra1, ExtraRest...) { Destroy(g4_arg_cast<Self *>(a1)); return 0; }
};

// 18. glitch::collada::CWindForceSceneNode (x86 _ZTV 0x2077ba0, 376 B, 3 subs, 73 pri slots, _ZTT 44 B, 3 ZTCs, sizeof=332, nvsize=320)
class CWindForceSceneNode : public CForceSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    CWindForceSceneNode() = default;
    ~CWindForceSceneNode() override;                                     // (= default, empty derived)
    int32_t bind(CParticleSystemEmitterSceneNode *emitter) override;     // [71]
    void setAbsolute(bool abs) override;                                 // [72]

    uint32_t m_params[7]; // +0x124..+0x13f (28 B, 4B-aligned -> nvsize == 320, sizeof == 332)

    // Legacy static methods
    static int Construct(glitch::IObject::Self *a1, int *a2, uint32_t *a3, int a4);
    static int Construct(glitch::IObject::Self *a1, uint32_t *a2, int a3);
    static void Destroy(Self *self);
    static void DestroyDeleting(Self *self);
    static int bind(Self *self, glitch::collada::CParticleSystemEmitterSceneNode::Self *a2);
    static glitch::scene::ISceneNode::Self *setAbsolute(glitch::scene::ISceneNode::Self **self, bool a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, glitch::IObject::Self *>::value && std::is_same<A2, uint32_t *>::value && std::is_same<A3, int>::value), int>::type = 0>
    static inline int Construct(A1 a1, A2 a2, A3 a3) { return Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline int Destroy(A1 a1) { Destroy(g4_arg_cast<Self *>(a1)); return 0; }
    template <typename Dummy = void>
    static inline int Destroy() { Destroy(g4_arg_cast<Self *>(0)); return 0; }
    template <typename A1, typename Extra1, typename... ExtraRest>
    static inline int Destroy(A1 a1, Extra1, ExtraRest...) { Destroy(g4_arg_cast<Self *>(a1)); return 0; }
};

} // namespace collada
} // namespace glitch

#endif // G4_GLITCH_COLLADA_SCENENODE_TYPES_PART2_H
#endif // !G4_GLITCH_COLLADA_SCENENODE_CORE_ONLY
