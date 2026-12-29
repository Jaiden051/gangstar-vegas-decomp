#pragma once
// Wave 26 S9B Leaf Header: glitch::collada::CColladaFactory + SEffectTechniqueMap
// Included by GlitchLegacyFwd.h (0 include cycles with GlitchSceneInterfaces.h!).
// 100% Zero-PCH, ARM32/x86-verified.

#include "Game/Rendering/GlitchZeroPchCore.h"
#include "GlfLegacyFwd.h"
#include <cstddef>
#include <cstdint>

#ifndef G4_COLLADA_ABI_HELPERS_DEFINED
#define G4_COLLADA_ABI_HELPERS_DEFINED 1
struct G4ColladaStringSret {
    void *m_ptr;
    G4ColladaStringSret();
    ~G4ColladaStringSret();
    G4ColladaStringSret(const G4ColladaStringSret &other);
};
struct G4ColladaBufferConfig {
    uint32_t m_type;
    uint8_t  m_flag;
    uint32_t m_usage;
};
struct G4ColladaProcessBufferConfig {
    uint32_t m_type;
    uint32_t m_mode;
    bool     m_shared;
};
#endif

namespace glitch {
namespace collada {

namespace CColladaDatabase { struct Self; }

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

// glitch::collada::CColladaFactory (x86 _ZTV 0x206f8e0, 248 B, sizeof=4, dsize=4, nv=4)
class CColladaFactory {
public:
    struct Self { uint8_t opaque[256]; };
    CColladaFactory() = default;
    virtual ~CColladaFactory();
    virtual void v_slot2(); // [2]
    virtual G4GlitchIntrusivePtrSret v_createAnimator(const void *db); // [3]
    virtual G4GlitchIntrusivePtrSret v_createLight(const void *db, void *light); // [4]
    virtual bool v_useImageIDAsTextureHashName(const void *db, void *img); // [5]
    virtual G4GlitchIntrusivePtrSret v_createImage(const void *db, void *drv, void *img); // [6]
    virtual void v_getAdditionalEffects(const void *db, void *eff, void *effList); // [7]
    virtual G4ColladaStringSret v_getEffectName(const void *db, const char *a, const char *b); // [8]
    virtual void v_getSamplerState(const void *db, void *texPtr, void *samplerState); // [9]
    virtual void v_getEffectPlatform(const void *db, void *eff, void *platMap); // [10]
    virtual void v_getEffectPlatformTechniqueMap(const void *db, void *eff, void *platMap, void *techMap); // [11]
    virtual void v_slot12(); // [12]
    virtual G4GlitchIntrusivePtrSret v_createMaterialRenderer(const void *db, void *drv, void *eff, const char *name, const char *techName, void *root); // [13]
    virtual G4GlitchIntrusivePtrSret v_createMaterial4(const void *db, void *drv, void *mat, void *root); // [14]
    virtual G4GlitchIntrusivePtrSret v_createMaterial5(const void *db, void *drv, const void *rendererPtr, void *mat, void *root); // [15]
    virtual G4GlitchIntrusivePtrSret v_createMaterialVertexAttributeMap(const void *db, void *instMat, const void *meshPtr, const void *matPtr, uint32_t flags, bool b); // [16]
    virtual G4ColladaBufferConfig v_getVertexBufferConfig(const void *db, void *geom); // [17]
    virtual G4ColladaBufferConfig v_getIndexBufferConfig(const void *db, void *geom); // [18]
    virtual G4ColladaProcessBufferConfig v_getProcessBufferConfigCtrl(const void *db, void *ctrl); // [19]
    virtual G4ColladaProcessBufferConfig v_getSourceProcessBufferConfig(const void *db, void *ctrl); // [20]
    virtual G4ColladaProcessBufferConfig v_getProcessBufferConfigMod(const void *db, void *modSkin); // [21]
    virtual G4ColladaProcessBufferConfig v_getProcessBufferConfigEmit(const void *db, void *emitter); // [22]
    virtual bool v_getResolveExternals(const void *db); // [23]
    virtual uint32_t v_getExternalConstructionFlags(const void *db1, const void *db2, uint32_t flags); // [24]
    virtual bool v_isSharingMeshBuffers(const void *db, void *geom); // [25]
    virtual bool v_isSharingProcessBufferCtrl(const void *db, void *ctrl); // [26]
    virtual bool v_isSharingProcessBufferMod(const void *db, void *modSkin); // [27]
    virtual bool v_isSharingProcessBufferEmit(const void *db, void *emitter); // [28]
    virtual bool v_isOptimizingOutSceneNode(const void *db, void *node); // [29]
    virtual void v_slot30(); // [30]
    virtual void v_slot31(); // [31]
    virtual G4GlitchIntrusivePtrSret v_createGeometry(const void *db, void *drv, void *geom); // [32]
    virtual G4GlitchIntrusivePtrSret v_createMorph(const void *db, void *drv, void *ctrl, void *root); // [33]
    virtual G4GlitchIntrusivePtrSret v_createNode(const void *db, void *node); // [34]
    virtual G4GlitchIntrusivePtrSret v_createBillboard(const void *db, void *node); // [35]
    virtual G4GlitchIntrusivePtrSret v_createCameraNode(const void *db, void *cam); // [36]
    virtual G4GlitchIntrusivePtrSret v_createMeshNode(const void *db, const void *meshPtr, void *extra); // [37]
    virtual G4GlitchIntrusivePtrSret v_createSkinNode(const void *db, const void *meshPtr, void *extra); // [38]
    virtual G4GlitchIntrusivePtrSret v_createModularSkinNode(const void *db, const void *meshPtr, void *extra); // [39]
    virtual G4GlitchIntrusivePtrSret v_createScene(const void *db); // [40]
    virtual G4GlitchIntrusivePtrSret v_createSkin(const void *db, void *drv, void *ctrl, void *root); // [41]
    virtual G4GlitchIntrusivePtrSret v_createLodSelector(const void *db, void *ctrl, void *root); // [42]
    virtual void * v_createModularSkin3(const void *db, void *modSkin, void *root); // [43]
    virtual G4GlitchIntrusivePtrSret v_createModularSkin4(const void *db, void *drv, void *modSkin, void *root); // [44]
    virtual G4GlitchIntrusivePtrSret v_createCoronas(const void *db, void *drv, void *coronas, void *root); // [45]
    virtual G4GlitchIntrusivePtrSret v_createCommandNode(const void *db, void *drv, void *cmd); // [46]
    virtual G4GlitchIntrusivePtrSret v_createAnimationPackage(const void *db, const void *pkg) const; // [47]
    virtual G4GlitchIntrusivePtrSret v_createAnimatorGraph(const void *db, const void *animSetPtr, const void *graphNode) const; // [48]
    virtual G4GlitchIntrusivePtrSret v_createAnimationSet(const void *db, const void *pkg) const; // [49]
    virtual G4GlitchIntrusivePtrSret v_createIKSolver(const void *db, const void *artSys) const; // [50]
    virtual G4GlitchIntrusivePtrSret v_createGlitchNewParticleSystem(const void *db, void *drv, void *emitter, void *strings, void *root); // [51]
    virtual G4GlitchIntrusivePtrSret v_createParticleSystemGravityForce(const void *db, void *force); // [52]
    virtual G4GlitchIntrusivePtrSret v_createParticleSystemWindForce(const void *db, void *force); // [53]
    virtual G4GlitchIntrusivePtrSret v_createParticleSystemDeflectorForce(const void *db, void *force); // [54]
    virtual G4GlitchIntrusivePtrSret v_createParticleSystemVortexForce(const void *db, void *force); // [55]
    virtual G4GlitchIntrusivePtrSret v_getExternalLightSceneNodeMat(const void *db, const void *matPtr, uint16_t a, uint32_t b, const char *name); // [56]
    virtual G4GlitchIntrusivePtrSret v_getExternalLightSceneNodeRen(const void *db, const void *renPtr, uint16_t a, uint32_t b, const char *name); // [57]
    virtual void v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB); // [58]
    virtual bool v_getCreateAndAddAnimatorsForExternEmitters(); // [59]

    // Legacy static variables (definitions in GlobalSymbols.cpp)
    static uintptr_t ResFileSharedContentLock;
    // Legacy static methods
    static void Destroy(glitch::collada::CColladaFactory::Self *self);
    static int useImageIDAsTextureHashName();
    static void getAdditionalEffects();
    static void getSamplerState();
    static int getVertexBufferConfig(int a1);
    static int getIndexBufferConfig(int a1);
    static int getSourceProcessBufferConfig(int a1);
    static int getProcessBufferConfig(int a1);
    static int getProcessBufferConfig_eacfb9b0(int a1);
    static int getProcessBufferConfig_eacfb9d0(int a1);
    static int isSharingMeshBuffers();
    static int isSharingProcessBuffer();
    static int isSharingProcessBuffer_eacfba10();
    static int isSharingProcessBuffer_eacfba20();
    static int isOptimizingOutSceneNode();
    static int getCreateAndAddAnimatorsForExternEmitters();
    static int getResolveExternals();
    static unsigned int getExternalConstructionFlags(glitch::collada::CColladaFactory::Self *self, const glitch::collada::CColladaDatabase::Self *a2, const glitch::collada::CColladaDatabase::Self *a3, unsigned int a4);
    static void Destroy_eacfd2c0(glitch::collada::CColladaFactory::Self *self);
    static int getEffectPlatform(int a1, int a2, int a3, uint32_t *a4);
    static char * getShaderCompilerOptions(int a1, int a2, int a3, int a4, int a5, int *a6, int *a7);
    static glitch::collada::CColladaFactory::Self * getEffectName(glitch::collada::CColladaFactory::Self *self, const glitch::collada::CColladaDatabase::Self *a2, const char *a3, char *s);
    static glitch::collada::CColladaFactory::Self * createAnimator(glitch::collada::CColladaFactory::Self *self, const glitch::collada::CColladaDatabase::Self *a2, glitch::collada::CColladaDatabase::Self *a3);
    static void ** createAnimator(void **g4p_a1, int a2, int a3, int a4, int a5) __asm__("_ZN6glitch7collada15CColladaFactory14createAnimatorEPPNS0_18ISceneNodeAnimator4SelfEiiii");
    static glitch::scene::CLightSceneNode::Self ** createLight(glitch::scene::CLightSceneNode::Self **a1, int a2, int a3, int a4);
    static glitch::scene::ISceneNode::Self ** createNode(glitch::scene::ISceneNode::Self **a1, int a2, int a3, int a4);
    static glitch::scene::CCameraSceneNode::Self ** createCameraNode(glitch::scene::CCameraSceneNode::Self **a1, int a2, int a3, int a4);
    static int * createAnimationPackage(int *a1, int a2, int a3, int a4);
    static glitch::IObject::Self ** createParticleSystemVortexForce(glitch::IObject::Self **a1, int a2, int a3, int a4);
    static glitch::IObject::Self ** createParticleSystemDeflectorForce(glitch::IObject::Self **a1, int a2, int a3, int a4);
    static glitch::IObject::Self ** createParticleSystemWindForce(glitch::IObject::Self **a1, int a2, int a3, int a4);
    static glitch::IObject::Self ** createParticleSystemGravityForce(glitch::IObject::Self **a1, int a2, int a3, int a4);
    static glitch::IObject::Self ** createModularSkinNode(glitch::IObject::Self **a1, int a2, int a3, int a4);
    static glitch::IObject::Self ** createSkinNode(glitch::IObject::Self **a1, int a2, int a3, int a4);
    static glitch::IObject::Self ** createMeshNode(glitch::IObject::Self **a1, int a2, int a3, int a4);
    static glitch::scene::ISceneNode::Self ** createBillboard(glitch::scene::ISceneNode::Self **a1, int a2, int a3, int a4);
    static glitch::video::CTextureManager::Self * createImage(int a1, int a2, int a3, int a4, int a5);
    static glitch::collada::CColladaFactory::Self * createScene(glitch::collada::CColladaFactory::Self *self, const glitch::collada::CColladaDatabase::Self *a2, glitch::collada::CColladaDatabase::Self *a3);
    static volatile int32_t ** createLodSelector(volatile int32_t **a1, int a2, int a3, int a4);
    static inline uint32_t *createMaterialRenderer(uint32_t *sret, uint32_t self, uint32_t db, uint32_t driver, uint32_t effect, char *name, char *techName, uint32_t root) {
    return g4_CColladaFactory_createMaterialRenderer(sret, self, db, driver, effect, name, techName, root);
  }
    static int *createIKSolver( int *a1, int a2, glitch::collada::CColladaDatabase::Self *a3, int a4);
    static volatile int32_t **createAnimationSet( volatile int32_t **a1, int a2, int *a3, int a4, int a5, int a6, int *a7, int a8, int a9, int a10, int a11);
    static glitch::video::CMaterial::Self **createMaterial( glitch::collada::CRootSceneNode::Self *a1, int a2, int a3, glf::Thread::Self *a4, int a5, glitch::collada::CRootSceneNode::Self *a6);
    static uint32_t *getExternalLightSceneNode( uint32_t *a1, int a2, int a3, int a4, int a5, int a6, const char *a7);
    static uint32_t *createCoronas( uint32_t *a1, int a2, int a3, int a4, int a5, uint32_t *a6);
    static uint32_t *createCommandNode( uint32_t *a1, int a2, glitch::collada::CColladaDatabase::Self *a3, int a4, int a5);
    static glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **createMaterial( glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **a1, int a2, int a3, glf::Thread::Self *a4, glitch::video::CMaterialRenderer::Self **a5, int a6, glitch::collada::CRootSceneNode::Self *a7);
    static glitch::video::CMaterialVertexAttributeMap::Self **createMaterialVertexAttributeMap(glitch::video::CMaterialVertexAttributeMap::Self **a1, int a2, glitch::video::CMaterialVertexAttributeMap::Self *a3, int a4, uint32_t *a5, int a6, int a7, char a8);
    static volatile int32_t **createGeometry( volatile int32_t **a1, int a2, const glitch::collada::CColladaDatabase::Self *a3, int a4, uint32_t *a5);
    static volatile int32_t **createModularSkin( __m128d a1, volatile int32_t **a2, int a3, const glitch::collada::CColladaDatabase::Self *a4, int a5, int a6, int a7);
    static glitch::collada::SEffectTechniqueMap::Self *getEffectPlatformTechniqueMap( int a1, glitch::collada::SEffectTechniqueMap::Self *a2, int a3, uint8_t *a4, glitch::collada::SEffectTechniqueMap::Self *a5);
    static volatile int32_t *initParticleSystem( int a1, glitch::video::IVideoDriver::Self *a2, const char *a3, int a4, uint32_t *a5);
    static glitch::IObject::Self **createGlitchNewParticleSystem( glitch::IObject::Self **a1, int a2, glitch::video::IVideoDriver::Self *a3, const char *a4, int a5, int a6, int a7);
    static volatile int32_t **createMorph( volatile int32_t **a1, int a2, const glitch::collada::CColladaDatabase::Self *a3, glitch::video::IVideoDriver::Self *a4, uint32_t *a5, uint32_t *a6);
    static volatile int32_t **createSkin( volatile int32_t **a1, int a2, const glitch::collada::CColladaDatabase::Self *a3, glitch::video::IVideoDriver::Self *a4, int a5, glitch::collada::CRootSceneNode::Self *a6);
    static uint32_t *getExternalLightSceneNode( uint32_t *a1, int a2, void *a3, int a4, int a5, int a6, const char *a7);
    // Legacy variadic/overload template shims
    template <typename A1> static inline glitch::IObject::Self ** createMeshNode(A1 a1) { return glitch::collada::CColladaFactory::createMeshNode(g4_arg_cast<glitch::IObject::Self **>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1> static inline glitch::video::CTextureManager::Self * createImage(A1 a1) { return glitch::collada::CColladaFactory::createImage(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1> static inline glitch::scene::ISceneNode::Self ** createNode(A1 a1) { return glitch::collada::CColladaFactory::createNode(g4_arg_cast<glitch::scene::ISceneNode::Self **>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2> static inline glitch::collada::CColladaFactory::Self * createScene(A1 a1, A2 a2) { return glitch::collada::CColladaFactory::createScene(g4_arg_cast<glitch::collada::CColladaFactory::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline void getSamplerState(A1, A2, A3, A4) { glitch::collada::CColladaFactory::getSamplerState(); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int *>::value && g4_can_pass<A7, int *>::value)), int>::type = 0> static inline char * getShaderCompilerOptions(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glitch::collada::CColladaFactory::getShaderCompilerOptions(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int *>(a6), g4_arg_cast<int *>(a7)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CColladaFactory::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::collada::CColladaFactory::Destroy(g4_arg_cast<glitch::collada::CColladaFactory::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value)), int>::type = 0> static inline auto createGeometry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::collada::CColladaFactory::createGeometry(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5)); }
    template <typename A1> static inline auto createGeometry(A1 a1) { return ::glitch::collada::CColladaFactory::createGeometry(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(0), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0)); }
    template <typename A1, typename A2, typename A3> static inline auto createGeometry(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CColladaFactory::createGeometry(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a3), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> static inline auto createGeometry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::glitch::collada::CColladaFactory::createGeometry(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5)); }
};

} // namespace collada
} // namespace glitch
