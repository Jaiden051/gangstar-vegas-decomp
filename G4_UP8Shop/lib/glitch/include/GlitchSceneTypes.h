// Phase 2 Slice W26-S8A..D: Glitch Scene Graph (64 polymorphic classes, 29 VTTs,
// 132 sub-vtables, 2,431 slots) + 4 helper bases (ICuller, CSceneGraphCuller,
// IBillboard, IReferenceCountedBase).
// 100% Zero-PCH; verified against v1.8.2f x86 libGangstar4.so and ARM32 Clang.
//
// Acyclic 3-part include structure (NO #pragma once!):
//   Part 0 (G4_GLITCH_SCENE_PART0_ONLY): leaf mesh-buffer & batch-callback classes
//          needed before GlitchVideoTypes.h / GlitchColladaPsLegacyDecls.h.
//   Part 1 (G4_GLITCH_SCENE_FWD_ONLY): 46 core scene classes (incl. ISceneNode,
//          CSceneManager, CCameraSceneNode, CLightSceneNode, ISceneNodeAnimator,
//          ITimelineController) with zero dependency on GlitchSceneInterfaces.h.
//   Part 2 (default): includes GlitchSceneInterfaces.h and defines the 11 remaining
//          scene classes (plus anonymous-ns SBuild3DTreeCompiler in .cpp).

#ifndef G4_GLITCH_SCENE_TYPES_PART0_H
#define G4_GLITCH_SCENE_TYPES_PART0_H

#include <cstddef>
#include <cstdint>

#include "Core/Utils/DecompTypes.h"
#include "Game/Rendering/GlitchZeroPchCore.h"

namespace glitch {
namespace scene {

// ============================================================================
// PART 0: Leaf MeshBuffer & Batch Callbacks (6 classes, 0 external Glitch deps)
// ============================================================================

// 1. CMeshBuffer (0x2081e80, 20 B _ZTV, 3 slots, sizeof == 44, dsize == 42 TAILPAD!)
struct CMeshBuffer : public glitch::IReferenceCounted {
    typedef CMeshBuffer Self;

    static uintptr_t ResFileSharedContentLock;
    template <typename P, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7>
    static inline int Construct(P self, A2 driver, A3 mesh, A4 index, A5 cfg1, A6 cfg2, A7 flags) {
        g4r_ead6a0((int32_t *)(uintptr_t)self, (int32_t)(uintptr_t)driver, (uint32_t *)(uintptr_t)mesh, (int32_t)index,
                   (uint32_t *)(uintptr_t)cfg1, (int32_t *)(uintptr_t)cfg2, (int16_t)flags);
        return 0;
    }
    template <typename... A> static inline void clone(A... a) { g4_recovered_call<void, 2>(&g4r_eaf180, a...); }

    CMeshBuffer() = default;
    ~CMeshBuffer() override;              // [0..1] D1: 0xea68a0, D0: 0xea6950
    void onReferenceCountZero() override; // [2]    0xe9d5e0 (`onDelete`)

    static void VerifyLayout();

    void     *m_vertexStreams; // +0x08
    uint32_t  m_field0c;       // +0x0c
    uint32_t  m_field10;       // +0x10
    uint32_t  m_field14;       // +0x14
    uint32_t  m_field18;       // +0x18
    uint32_t  m_field1c;       // +0x1c
    uint16_t  m_field20;       // +0x20
    uint16_t  m_field22;       // +0x22
    void     *m_field24;       // +0x24
    bool      m_flag28;        // +0x28
    bool      m_flag29;        // +0x29 -> dsize == 42, sizeof == 44!
};

// 2. CAppendMeshBuffer (0x2047e80 hidden, 20 B _ZTV, 3 slots, sizeof == 100, dsize == 100)
class CAppendMeshBuffer : public CMeshBuffer {
public:
    struct Self { uint8_t opaque[256]; };

    static Self *ConstructImpl(void *self, uint32_t vertexBytes, uint32_t indexBytes, void *driver, uint32_t usage, uint32_t streamMask, uint32_t indexType);
    static void configureStreamImpl(Self *self, uint8_t slot, int offset, int valueType, uint16_t components);
    static unsigned int reset(Self *self);
    static void adjustStride(Self *self, uint16_t stride);
    static Self *clear(Self *self);
    static void resize(Self *self, unsigned int vertexBytes, unsigned int indexBytes);
    template <typename P, typename A1, typename A2, typename A3, typename A4, typename A5, typename A6>
    static inline Self *Construct(P p, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) {
        return ConstructImpl((void *)(uintptr_t)p, (uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2,
                             (void *)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
    }
    template <typename P, typename A1, typename A2, typename A3, typename A4>
    static inline void configureStream(P p, A1 a1, A2 a2, A3 a3, A4 a4) {
        configureStreamImpl((Self *)(uintptr_t)p, (uint8_t)(uintptr_t)a1, (int)(uintptr_t)a2, (int)(uintptr_t)a3, (uint16_t)(uintptr_t)a4);
    }
    template <typename... A> static inline void Destroy(A...) {}

    CAppendMeshBuffer() = default;
    ~CAppendMeshBuffer() override; // [0..1] derived-only cleanup (base ~CMeshBuffer runs via C++)

    uint32_t          m_words2c[8]; // +0x2c..+0x4b (4B-aligned: does NOT pack into +0x2a!)
    volatile int32_t *m_ref4c;      // +0x4c (w[19])
    volatile int32_t *m_ref50;      // +0x50 (w[20])
    bool              m_flag54;     // +0x54 (+3 pad)
    void             *m_buf58;      // +0x58 (w[22])
    uint32_t m_field5c;     // +0x5c
    uint32_t m_field60;     // +0x60 -> sizeof == 100, dsize == 100
};

// 3. IStartOfBatchCallback (0x20828b0, 20 B _ZTV, 3 slots, sizeof == 4)
class IStartOfBatchCallback {
public:
    struct Self { uint8_t opaque[256]; };
    IStartOfBatchCallback() = default;
    virtual ~IStartOfBatchCallback();                    // [0..1]
    virtual void operator()(const void *material) = 0;   // [2]
};

// 4. IEndOfBatchCallback (0x20828c8, 20 B _ZTV, 3 slots, sizeof == 4)
class IEndOfBatchCallback {
public:
    struct Self { uint8_t opaque[256]; };
    IEndOfBatchCallback() = default;
    virtual ~IEndOfBatchCallback();                                      // [0..1]
    virtual void operator()(const CMeshBuffer &mb, const void *mat) = 0; // [2]
};

// 5. ISegmentCompileCallback (0x20828e0, 20 B _ZTV, 3 slots, sizeof == 4)
namespace detail { struct G4GlitchCompileInfoRef; }
class ISegmentCompileCallback {
public:
    struct Self { uint8_t opaque[256]; };
    ISegmentCompileCallback() = default;
    virtual ~ISegmentCompileCallback();              // [0..1]
    virtual void operator()(const detail::G4GlitchCompileInfoRef &info) = 0; // [2]
};

// 6. IBatchCompiler (0x2082860, 3 subs: top=0/-4/-8, 5+3+3 slots, sizeof == 12)
class IBatchCompiler
    : public ISegmentCompileCallback,
      public IEndOfBatchCallback,
      public IStartOfBatchCallback {
public:
    struct Self { uint8_t opaque[256]; };
    IBatchCompiler() = default;
    ~IBatchCompiler() override;
    virtual void postProcess() = 0;
    virtual void *getBatchDriver() = 0;
};

} // namespace scene
} // namespace glitch

#endif // G4_GLITCH_SCENE_TYPES_PART0_H

#if !defined(G4_GLITCH_SCENE_PART0_ONLY)
#ifndef G4_GLITCH_SCENE_TYPES_PART1_H
#define G4_GLITCH_SCENE_TYPES_PART1_H

#include <pthread.h>
#include <vector>

#include "GlfTypes.h"
#include "GlitchLegacyFwd.h"
#include "GlitchCoreTypes.h"
#include "GlitchVideoTypes.h"

struct G4GlitchDim2f {
    float Width;
    float Height;
};

#ifndef G4_BOOST_NONCOPYABLE_DEFINED
#define G4_BOOST_NONCOPYABLE_DEFINED
namespace boost {
namespace noncopyable_ {
class noncopyable {
protected:
    noncopyable() {}
    ~noncopyable() {}
private:
    noncopyable(const noncopyable &);
    noncopyable &operator=(const noncopyable &);
};
} // namespace noncopyable_
} // namespace boost
#endif

namespace boost {
using noncopyable = noncopyable_::noncopyable;

namespace intrusive {
template <typename Tag>
struct list_base_hook {
    void *m_next;
    void *m_prev;
};
} // namespace intrusive
} // namespace boost

namespace glitch {

// Uses live glitch::IReferenceCountedBase from GlitchVideoTypes.h.

namespace video {
struct SColor;
} // namespace video

namespace scene {

namespace detail {
// Empty EBO marker matching glitch::IObject (which remains a namespace in GlitchLegacyFwd.h)
struct G4GlitchIObjectFallback {};
} // namespace detail

class CSceneManager;
class ISceneNode;
class CTerrainSceneNode;
class IMesh;
struct SSceneGraphCuller {};
struct SFlattenCuller {};
struct SCameraContext {};

// ============================================================================
// PART 1 (S8A non-interface subset): 19 classes + 2 helper bases
// ============================================================================

// 7. CIKSolver (0x2082970, 20 B _ZTV, 3 slots, sizeof == 52, dsize == 49 TAILPAD!)
struct CIKSolver : public glitch::IReferenceCounted {
    typedef CIKSolver Self;

    template <typename... A> static inline int Construct(A... a) { return g4_recovered_call<int, 3>(&g4r_ec7800, a...); }
    template <typename... A> static inline void getHardJoints(A... a) { g4_recovered_call<void, 2>(&g4r_ec73b0, a...); }
    template <typename... A> static inline void setJointAxis(A... a) { g4_recovered_call<void, 7>(&g4r_eb7050, a...); }

    CIKSolver() = default;
    ~CIKSolver() override; // [0..1] D1: 0xefdae0

    uint32_t m_words08[10]; // +0x08..+0x2f
    bool     m_flag30;      // +0x30 -> dsize == 49, sizeof == 52!
};

// 8. IEventsManager (0x2079800, 36 B _ZTV, 7 slots, sizeof == 8, dsize == 8)
class IEventsManager : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    static void Destroy(Self *self);

    IEventsManager() = default;
    ~IEventsManager() override;
    virtual void onUpdate(float a, float b) = 0;                     // [3]
    virtual void onUpdate(float a, float b, float c, float d) = 0;   // [4]
    virtual void onTimeJump() = 0;                                   // [5]
    virtual int32_t getEventTimeFromEventName(const char *name) = 0; // [6]
};

struct STriggeredEvent;

// 9. CPVSDatabase (0x2082018, 16 B _ZTV, 2 slots, sizeof == 32, dsize == 32)
struct CPVSDatabase : public glitch::IReferenceCountedBase, private boost::noncopyable {
    typedef CPVSDatabase Self;

    template <typename... A> static inline void drop(A... a) { g4_recovered_call<void, 1>(&g4r_eeff50, a...); }
    template <typename... A> static inline int createDatabase(A... a) { return g4_recovered_call<int, 3>(&g4r_ec61c0, a...); }
    template <typename... A> static inline int createEvaluator(A... a) { return g4_recovered_call<int, 2>(&g4r_ee20f0, a...); }

    CPVSDatabase() = default;
    virtual ~CPVSDatabase(); // [0..1] D1: 0xeb4e80

    void    *m_pvsInfo;   // +0x08
    void    *m_pvsData;   // +0x0c
    int32_t  m_field10;   // +0x10
    void    *m_nameCow;   // +0x14
    uint16_t m_field18;   // +0x18 (+2 pad)
    uint32_t m_field1c;   // +0x1c -> sizeof == 32, dsize == 32
};

// 10. CPVSEvaluator (0x2082028, 20 B _ZTV, 3 slots, sizeof == 12, dsize == 12)
class CPVSEvaluator : public glitch::IReferenceCounted, private boost::noncopyable {
public:
    struct Self { uint8_t opaque[256]; };

    static uintptr_t USE_INVERT_MOTION;
    static uintptr_t USE_NEAREST_VIEWCELL;
    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}
    template <typename... Args> static inline int update(Args... a) { return g4_recovered_call<int, 3>(&g4r_eb1b40, a...); }
    template <typename... Args> static inline int isEntityVisible(Args... a) { return g4_recovered_call<int, 3>(&g4r_eb16d0, a...); }

    CPVSEvaluator() = default;
    ~CPVSEvaluator() override;

    void *m_impl; // +0x08 -> sizeof == 12, dsize == 12
};

// 11. CProjectionBasedLODSelector (0x2081fa0, 56 B _ZTV, 12 slots, sizeof == 36)
class CProjectionBasedLODSelector : public ILODSelector {
public:
    struct Self { uint8_t opaque[256]; };

    static const void **setName(const void **self, char *a2);
    static void Construct(Self *self, const float *a2, const float *a3, unsigned int a4);
    static void Construct(
        Self *self,
        const std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *a2,
        const std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *a3);
    template <typename... Args> static inline int Construct(Args... a) { return g4_recovered_call<int, 4>(&g4r_ec5ec0, a...); }

    CProjectionBasedLODSelector() = default;
    ~CProjectionBasedLODSelector() override;
    uint32_t selectLOD(const void *camera, const glitch::core::aabbox3d<float> &bbox, uint32_t maxLod, float factor) const override;
    uint32_t selectLODOptimized(const void *camera, const glitch::core::vector3d<float> &camPos, const glitch::core::aabbox3d<float> &bbox, uint32_t maxLod, float factor) const override;
    uint32_t getLODCount() const override;
    uint32_t getType() const override;
    void serialize_deprecated(void *s) const override;
    void serialize(void *s) const override;
    void deserialize(void *s) override;
    const char *getName() const override;
    void setName(const char *name) override;

    void          *m_nameCow; // +0x08
    G4GlitchVecRaw m_vec0c;   // +0x0c..+0x17
    G4GlitchVecRaw m_vec18;   // +0x18..+0x23 -> sizeof == 36
};

// 12. CRangedBasedLODSelector (0x2081fe0, 56 B _ZTV, 12 slots, sizeof == 68)
class CRangedBasedLODSelector : public ILODSelector {
public:
    struct Self { uint8_t opaque[256]; };

    static const void **setName(const void **self, char *a2);
    static void computeSQ(Self *self);
    static void Construct(Self *self, const float *a2, const float *a3, unsigned int a4);
    static void Construct(
        Self *self,
        const std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *a2,
        const std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *a3);
    template <typename... Args> static inline int Construct(Args... a) { return g4_recovered_call<int, 4>(&g4r_ec5db0, a...); }

    CRangedBasedLODSelector() = default;
    ~CRangedBasedLODSelector() override;
    uint32_t selectLOD(const void *camera, const glitch::core::aabbox3d<float> &bbox, uint32_t maxLod, float factor) const override;
    uint32_t selectLODOptimized(const void *camera, const glitch::core::vector3d<float> &camPos, const glitch::core::aabbox3d<float> &bbox, uint32_t maxLod, float factor) const override;
    uint32_t getLODCount() const override;
    uint32_t getType() const override;
    void serialize_deprecated(void *s) const override;
    void serialize(void *s) const override;
    void deserialize(void *s) override;
    const char *getName() const override;
    void setName(const char *name) override;

    void          *m_nameCow; // +0x08
    G4GlitchVecRaw m_vec0c;   // +0x0c..+0x17
    G4GlitchVecRaw m_vec18;   // +0x18..+0x23
    G4GlitchVecRaw m_vec24;   // +0x24..+0x2f
    G4GlitchVecRaw m_vec30;   // +0x30..+0x3b
    uint32_t       m_field3c; // +0x3c
    uint32_t       m_field40; // +0x40 -> sizeof == 68
};

// 13. IRenderable (0x208b5a0, 32 B _ZTV, 6 slots, sizeof == 4)
class IRenderable {
public:
    struct Self { uint8_t opaque[256]; };

    static void Destroy(Self *self);
    static void Destroy_eaf20d60(Self *self);
    template <typename... A> static inline void Destroy(A... a) { g4_recovered_call<void, 1>(&g4r_f1bff0, a...); }

    IRenderable() = default;
    virtual ~IRenderable();
    virtual void renderInternal(void *ctx) = 0;
    virtual void renderCompileInternal(void *ctx) = 0;
    virtual void onRegisterSceneNodeInternal(const void *ctx) = 0;
    virtual void onRegisterSceneNodeCompileInternal(const void *ctx) = 0;
};

// 14. CTextureAtlasCompilePass (0x20818a0, 28 B _ZTV, 5 slots, sizeof == 52)
class CTextureAtlasCompilePass : public IDrawCompilationPass {
public:
    struct Self { uint8_t opaque[256]; };
    struct SArrayChoiceTreeItem {
        struct Self { uint8_t opaque[256]; };
        static Self *Construct(Self *self, const Self *a2);
        static Self *opAssign(Self *self, const Self *a2);
        template <typename... Args> static inline int Destroy(Args... a) { return g4_recovered_call<int, 1>(&g4r_effb30, a...); }
    };
    struct SFactorChoiceTreeItem {
        struct Self { uint8_t opaque[256]; };
        static Self *Construct(Self *self, const Self *a2);
        static Self *opAssign(Self *self, const Self *a2);
        template <typename... Args> static inline int Destroy(Args... a) { return g4_recovered_call<int, 1>(&g4r_effe60, a...); }
    };

    static void Destroy(Self *self);

    CTextureAtlasCompilePass() = default;
    ~CTextureAtlasCompilePass() override;
    void process(void *sceneMgr, void *drawInfos, void *renderTree) override;
    void postProcess(void *sceneMgr, void *drawInfos, void *renderTree) override;

    void     *m_driver;     // +0x04
    void     *m_rules;      // +0x08
    uint32_t  m_words0c[8]; // +0x0c..+0x2b
    int32_t   m_width;      // +0x2c
    int32_t   m_height;     // +0x30 -> sizeof == 52
};

// 15. CRegisterProxySceneNode (0x2087fe0, 32 B _ZTV, 6 slots, sizeof == 20)
class CRegisterProxySceneNode : public IRenderable {
public:
    struct Self { uint8_t opaque[256]; };

    static void renderInternal();
    static void renderCompileInternal();
    static int onRegisterSceneNodeInternal(Self *self);
    static int onRegisterSceneNodeCompileInternal(Self *self, const void *a2);
    static uint32_t *Construct(uint32_t *a1, uint32_t **a2);
    template <typename... A> static inline void Destroy(A...) {}
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, const void *>::value)), int>::type = 0>
    static inline auto onRegisterSceneNodeCompileInternal(A1 a1, A2 a2) { return onRegisterSceneNodeCompileInternal(g4_arg_cast<Self *>(a1), g4_arg_cast<const void *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto onRegisterSceneNodeCompileInternal(A1 a1, A2 a2, Extra1, ExtraRest...) { return onRegisterSceneNodeCompileInternal(g4_arg_cast<Self *>(a1), g4_arg_cast<const void *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto onRegisterSceneNodeInternal(A1 a1) { return onRegisterSceneNodeInternal(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto onRegisterSceneNodeInternal(A1 a1, Extra1, ExtraRest...) { return onRegisterSceneNodeInternal(g4_arg_cast<Self *>(a1)); }

    CRegisterProxySceneNode() = default;
    ~CRegisterProxySceneNode() override;
    void renderInternal(void *ctx) override;
    void renderCompileInternal(void *ctx) override;
    void onRegisterSceneNodeInternal(const void *ctx) override;
    void onRegisterSceneNodeCompileInternal(const void *ctx) override;

    ISceneNode    *m_node;     // +0x04
    G4GlitchVecRaw m_children; // +0x08..+0x13 -> sizeof == 20
};

// 16..18. Node Registerers & Collision Manager
class CNodeRegistrationCounter : public INodeRegisterer {
public:
    struct Self { uint8_t opaque[256]; };
    static int registerNode(uint8_t *a1, void *a2, const void *a3, const void *a4, void *a5, unsigned int a6);

    CNodeRegistrationCounter() = default;
    ~CNodeRegistrationCounter() override;
    uint32_t registerNode(void *node, const void *geometry, const void *material, void *meshBuffer, int32_t pass, const void *pos, int32_t param) override;

    uint32_t m_count; // +0x04 -> sizeof == 8
};

class CRenderDataToCullingDataGatherer : public INodeRegisterer {
public:
    struct Self { uint8_t opaque[256]; };
    static int registerNode(uint8_t *a1, void *a2, const void *a3, const void *a4, void *a5, unsigned int a6);
    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}

    CRenderDataToCullingDataGatherer() = default;
    ~CRenderDataToCullingDataGatherer() override;
    uint32_t registerNode(void *node, const void *geometry, const void *material, void *meshBuffer, int32_t pass, const void *pos, int32_t param) override;

    void *m_outCursor; // +0x04 -> sizeof == 8
};

class CSceneCollisionManager : public ISceneCollisionManager {
public:
    struct Self { uint8_t opaque[32]; };
    static volatile int32_t *Construct(uint32_t *a1, int a2, volatile int32_t **a3);

    CSceneCollisionManager() = default;
    ~CSceneCollisionManager() override;
    bool getCollisionPoint(const G4GlitchLine3f &ray, void *selector, void *outPt, void *outTri) override;
    glitch::core::vector3d<float> getCollisionResultPosition(const void *selector, const glitch::core::vector3d<float> &ellipsoidPos, const glitch::core::vector3d<float> &ellipsoidRadius, const glitch::core::vector3d<float> &vel, void *outTri, bool &outFalling, float slidingSpeed, const glitch::core::vector3d<float> &gravity) override;
    G4GlitchLine3f getRayFromScreenCoordinates(const G4GlitchVec2i &pos, void *camera) override;
    G4GlitchVec2i getScreenCoordinatesFrom3DPosition(const glitch::core::vector3d<float> &pos, void *camera) override;
    G4GlitchIntrusivePtrSret getSceneNodeFromScreenCoordinatesBB(const G4GlitchVec2i &pos, int32_t idBitMask, bool noDebug) override;
    G4GlitchIntrusivePtrSret getSceneNodeFromRayBB(G4GlitchLine3f ray, int32_t idBitMask, bool noDebug, void *root) override;
    G4GlitchIntrusivePtrSret getSceneNodeFromCameraBB(void *camera, int32_t idBitMask, bool noDebug) override;

    CSceneManager *m_sceneManager; // +0x08
    void          *m_driver;       // +0x0c
    G4GlitchVecRaw m_vec10;        // +0x10..+0x1b -> sizeof == 28
};

// 19..23. Cullers (+ non-ZTV helpers ICuller, CSceneGraphCuller)
class ICuller : public glitch::IReferenceCounted {
public:
    ICuller() = default;
    ~ICuller() override = default;
    virtual bool update(CSceneManager *smgr, bool force) = 0;
    virtual void start(CSceneManager *smgr, const void *rootNode) = 0;
    virtual void start(CSceneManager *smgr, const void *nodeList, int32_t overloadTag) = 0;
    virtual void notifyHierarchyChanged(ISceneNode *node, ISceneNode *parent) = 0;
    virtual void notifyVisibilityChanged(ISceneNode *node) = 0;
    virtual void notifyCameraChanged(CSceneManager *smgr) = 0;
    virtual void notifySceneManagerChanged(CSceneManager *smgr, ISceneNode *node) = 0;
    virtual uint32_t getTraversedNodeCount() const = 0;
    virtual uint32_t getCullTestCount() const = 0;
    virtual uint32_t getCulledCount() const = 0;
    virtual uint32_t getUpdatedNodeCount() const = 0;
};

class ICullerBase : public ICuller {
public:
    struct Self { uint8_t opaque[256]; };
    static Self *Construct(Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline Self *Construct(A1 a1) { return Construct(g4_arg_cast<Self *>(a1)); }
    template <typename... A> static inline void Destroy(A...) {}

    ICullerBase() = default;
    ~ICullerBase() override;
    bool update(CSceneManager *smgr, bool force) override;
    void notifyHierarchyChanged(ISceneNode *node, ISceneNode *parent) override;
    void notifyVisibilityChanged(ISceneNode *node) override;
    void notifyCameraChanged(CSceneManager *smgr) override;
    void notifySceneManagerChanged(CSceneManager *smgr, ISceneNode *node) override;
    uint32_t getTraversedNodeCount() const override;
    uint32_t getCullTestCount() const override;
    uint32_t getCulledCount() const override;
    uint32_t getUpdatedNodeCount() const override;

    uint32_t m_traversedNodeCount; // +0x08
    uint32_t m_cullTestCount;      // +0x0c
    uint32_t m_culledCount;        // +0x10 -> sizeof == 20
};

template <typename CullerT, typename ContextT>
class CSceneGraphTraversalBasedCuller : public ICullerBase {
public:
    CSceneGraphTraversalBasedCuller() = default;
    ~CSceneGraphTraversalBasedCuller() override;
    void start(CSceneManager *smgr, const void *rootNode) override;
    void start(CSceneManager *smgr, const void *nodeList, int32_t overloadTag) override;
};

template <> CSceneGraphTraversalBasedCuller<SFlattenCuller, SCameraContext>::~CSceneGraphTraversalBasedCuller();
template <> void CSceneGraphTraversalBasedCuller<SFlattenCuller, SCameraContext>::start(CSceneManager *smgr, const void *rootNode);
template <> void CSceneGraphTraversalBasedCuller<SFlattenCuller, SCameraContext>::start(CSceneManager *smgr, const void *nodeList, int32_t overloadTag);
template <> CSceneGraphTraversalBasedCuller<SSceneGraphCuller, SCameraContext>::~CSceneGraphTraversalBasedCuller();
template <> void CSceneGraphTraversalBasedCuller<SSceneGraphCuller, SCameraContext>::start(CSceneManager *smgr, const void *rootNode);
template <> void CSceneGraphTraversalBasedCuller<SSceneGraphCuller, SCameraContext>::start(CSceneManager *smgr, const void *nodeList, int32_t overloadTag);

class CSceneGraphCuller : public CSceneGraphTraversalBasedCuller<SSceneGraphCuller, SCameraContext> {
public:
    CSceneGraphCuller() = default;
    ~CSceneGraphCuller() override;
};

class CCachedSceneGraphCuller : public CSceneGraphCuller {
public:
    CCachedSceneGraphCuller() = default;
    ~CCachedSceneGraphCuller() override;
    bool update(CSceneManager *smgr, bool force) override;
    void start(CSceneManager *smgr, const void *rootNode) override;
    void notifyHierarchyChanged(ISceneNode *node, ISceneNode *parent) override;
    void notifyVisibilityChanged(ISceneNode *node) override;
    void notifySceneManagerChanged(CSceneManager *smgr, ISceneNode *node) override;
    uint32_t getUpdatedNodeCount() const override;

    G4GlitchVecRaw m_vec14;   // +0x14..+0x1f
    G4GlitchVecRaw m_vec20;   // +0x20..+0x2b
    bool           m_dirty;   // +0x2c (+3 pad)
    uint32_t       m_updated; // +0x30 -> sizeof == 52
};

class CSceneGraphCullerBW : public ICullerBase {
public:
    CSceneGraphCullerBW() = default;
    ~CSceneGraphCullerBW() override;
    void start(CSceneManager *smgr, const void *rootNode) override;
    void start(CSceneManager *smgr, const void *nodeList, int32_t overloadTag) override;
};

class CFlattenCuller : public CSceneGraphTraversalBasedCuller<SFlattenCuller, SCameraContext> {
public:
    CFlattenCuller() = default;
    ~CFlattenCuller() override;
};

// ============================================================================
// PART 1 (S8B Timelines & Animators): 4 VTT classes
// ============================================================================

// 24. ITimeController (0x2081600, 56 B _ZTV: 4+3 slots, _ZTT 8 B, nvsize == 8, sizeof == 16)
// CRITICAL: virtual ~ITimeController() MUST be declared AFTER update() and willReachClipEnd()!
class ITimeController : public virtual glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    static int willReachClipEnd();

    ITimeController() = default;
    virtual void update(float dt);           // [0]
    virtual bool willReachClipEnd(float dt); // [1]
    virtual ~ITimeController();              // [2..3]

    uint32_t m_state; // +0x04 -> nvsize == 8, sizeof == 16
};

// 25. ITimelineController (0x20816a0, 140 B _ZTV: 25+3 slots, _ZTT 16 B, 1 _ZTC 56 B, nvsize == 24, sizeof == 32)
class ITimelineController : public ITimeController {
public:
    struct Self { uint8_t opaque[256]; };

    static void setEventsManager();
    static void setEventsCallback();
    // Same-name ctor renamed (4 callers in glitch_collada_part02/04.cpp)
    template <typename T, typename... A>
    static inline Self *ConstructLegacy(T s, A...) {
        uint32_t *p = (uint32_t *)(uintptr_t)s;
        p[1] = p[2] = p[3] = p[4] = p[5] = 0;
        return (Self *)p;
    }

    ITimelineController() = default;
    ~ITimelineController() override;                                              // [2..3]
    virtual void        jumpTo(float time);                                       // [4]
    virtual void        setClip(int32_t idx) = 0;                                 // [5]
    virtual void        setClip(const char *name) = 0;                            // [6]
    virtual int32_t     getClipIndex(const char *name) const = 0;                 // [7]
    virtual int32_t     getClipCount() const = 0;                                 // [8]
    virtual double      getClipStart(int32_t clip) const = 0;                     // [9]  softfp double
    virtual double      getClipEnd(int32_t clip) const = 0;                       // [10] softfp double
    virtual double      getClipLength(int32_t clip) const = 0;                    // [11] softfp double
    virtual double      getCurrentClipStart() const = 0;                          // [12] softfp double
    virtual double      getCurrentClipEnd() const = 0;                            // [13] softfp double
    virtual double      getCurrentClipLength() const = 0;                         // [14] softfp double
    virtual int32_t     getCurrentClipIndex() const = 0;                          // [15]
    virtual double      getCurrentClipReferenceTime() const = 0;                  // [16] softfp double
    virtual const char *getClipName(int32_t clip) const = 0;                      // [17]
    virtual void        setLoop(bool loop) = 0;                                   // [18]
    virtual bool        getLoop() const;                                          // [19]
    virtual void        setScale(float scale);                                    // [20]
    virtual double      getScale() const;                                         // [21] softfp double (g4r_e9d2e0)
    virtual void        setRange(float a, float b, bool c) = 0;                   // [22]
    virtual void        setEventsManager(IEventsManager *mgr);                    // [23]
    virtual void        setEventsCallback(void (*cb)(const STriggeredEvent &, void *), void *ud); // [24]

    void    *m_loopCallback;  // +0x08
    void    *m_loopCtx;       // +0x0c
    void    *m_eventsManager; // +0x10
    uint32_t m_field14;       // +0x14 -> nvsize == 24, sizeof == 32
};

// 26. ISceneNodeAnimator (0x2081560, 144 B _ZTV: 21+3+3 slots, _ZTT 16 B, 1 _ZTC 56 B, nvsize == 16, sizeof == 24)
// LIVE glf::EventReceiver (GlfTypes.h:153) already holds `bool m_enabled` at +0x04 -> +0x08 here!
class ISceneNodeAnimator
    : public io::IAttributeExchangingObject,
      public glf::EventReceiver,
      public detail::G4GlitchIObjectFallback {
public:
    struct Self { uint8_t opaque[256]; };

    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A... a) { g4_recovered_call<void, 2>(&g4r_ea8f20, a...); }
    static int setTimelineCtrl(uint32_t *a1, uint32_t **a2);
    template <typename T> static inline uint32_t *setTimelineCtrl(T *self, uint32_t *ctrl) {
        uint32_t *slot = (uint32_t *)(uintptr_t)self + 3;
        uint32_t next = *ctrl;
        if (next != 0)
            sub_8B1B00((volatile int32_t *)(uintptr_t)(next + *(int32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)next - 12) + 4));
        uint32_t prev = *slot;
        *slot = next;
        if (prev != 0)
            sub_5459C0((volatile int32_t *)(uintptr_t)(prev + *(int32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)prev - 12)));
        return slot;
    }
    template <typename... A> static inline int getAnimationClipIndex(A... a) { return g4_recovered_call<int, 2>(&g4r_e9d260, a...); }
    template <typename... A> static inline int setAnimationClip(A...) { return 0; }

    ISceneNodeAnimator() = default;
    ~ISceneNodeAnimator() override;                               // [2..3] (derived-only cleanup)
    virtual void animateNode(ISceneNode *node, float dt) = 0;     // [4]
    virtual void slot5_sub_8acca0(uint32_t val);                  // [5]
    virtual void updateTime(float dt);                            // [6]
    virtual void slot7_sub_8accb0(void *arg);                     // [7]
    virtual G4GlitchIntrusivePtrSret clone() const = 0;           // [8]  SRET
    virtual bool isEventReceiverEnabled() const;                  // [9]
    bool OnEvent(const void *e) override;                         // [10] (LIVE glf::EventReceiver)
    virtual void onBind(ISceneNode *node);                        // [11]
    virtual void onUnbind(ISceneNode *node);                      // [12]
    virtual void setAnimationClip(int32_t idx);                   // [13]
    virtual void setAnimationClip(const char *name);              // [14]
    virtual int32_t getAnimationClipIndex(const char *name);      // [15]
    virtual void setTimelineCtrl(const void *ctrl);               // [16]
    virtual ITimelineController *getTimelineCtrl() const;         // [17]
    virtual double getLength() const;                             // [18] softfp double (g4r_e9d290)
    virtual void slot19_sub_8accc0();                             // [19]
    virtual void slot20_sub_8accd0();                             // [20]

    ITimelineController *m_timelineCtrl; // +0x0c -> nvsize == 16, sizeof == 24
};

// 27. CSceneNodeAnimatorIK (0x2081460, 144 B _ZTV: 21+3+3 slots, _ZTT 24 B, nvsize == 28, sizeof == 36)
struct CSceneNodeAnimatorIK : public ISceneNodeAnimator {
    typedef CSceneNodeAnimatorIK Self;

    template <typename... A> static inline void Construct(A... a) { g4_recovered_call<void, 2>(&g4r_ea8bc0, a...); }
    template <typename... A> static inline int addIKSolver(A... a) { return g4_recovered_call<int, 2>(&g4r_ea8c60, a...); }
    template <typename... A> static inline int removeIKSolver(A... a) { return g4_recovered_call<int, 2>(&g4r_ea8d20, a...); }
    template <typename... A> static inline int getIKSolverCount(A... a) { return g4_recovered_call<int, 1>(&g4r_ea8f00, a...); }
    template <typename... A> static inline int removeIKSolvers(A... a) { return g4_recovered_call<int, 1>(&g4r_ea8dd0, a...); }

    CSceneNodeAnimatorIK() = default;
    ~CSceneNodeAnimatorIK() override;                             // (derived-only cleanup)
    void animateNode(ISceneNode *node, float dt) override;
    G4GlitchIntrusivePtrSret clone() const override;

    G4GlitchVecRaw m_solvers; // +0x10..+0x1b -> nvsize == 28, sizeof == 36
};

// ============================================================================
// PART 1 (S8C Core): ISceneNode & CSceneManager
// ============================================================================

// 28. ISceneNode (0x208b620, 368 B _ZTV: 71+4+3 slots, _ZTT 20 B, nvsize == 260, sizeof == 272)
class ISceneNode
    : public virtual io::IAttributeExchangingObject,
      private IRenderable,
      public boost::intrusive::list_base_hook<ISceneNode>,
      public detail::G4GlitchIObjectFallback,
      private boost::noncopyable {
public:
    struct Self { uint8_t opaque[256]; };

    // Preserved legacy static methods & shims (deduplicated; 0-arg matching virtuals are the virtuals themselves)
    static int onDelete(Self *self);
    static int getSceneNodeFromType(void *out_ptr, int scene_type);
    static int onRegisterSceneNodeInternal();
    static int onRegisterSceneNodeCompileInternal(Self *self, const void *a2);
    static void renderInternal();
    static int renderCompileInternal(Self *self, void *a2);
    static int getRenderVertexCount();
    static const char *getName(Self *self);
    static int getTransformedBoundingBox(const uint8_t *a1, const void *a2, uint32_t *a3);
    static bool isVisible(Self *self);
    static void getCullingData();
    static int getID(Self *self);
    static int addChild(void *a1, const void *a2);
    static int addChildBlocking(void *a1, const void *a2);
    static int removeChild(void *a1, const void *a2);
    static void removeAllDeferred(Self *self);
    static int getAutomaticCulling(Self *self);
    static int setSceneManager(Self *self, void *a2) __asm__("_ZN6glitch5scene10ISceneNode15setSceneManagerEPNS1_4SelfEPNS0_13CSceneManager4SelfE");
    static long double getCameraOffset(Self *self);
    static int getRenderingLayer(Self *self);
    static void setAsShadowCaster();
    static void preRender();
    static void resetTransform();
    static void getRenderTree();
    static void onVisibilityChange();
    static int onAnimate(Self *self, float a2);
    static int onUpdateTime(Self *self, float a2);
    static char setVisible(Self *self, int a2);
    static unsigned int setName(Self *self, char *s);
    static int addAnimator(void *a1, int *a2);
    static int removeChildInternal(void *a1, int **a2);
    static void removeAnimator(uint8_t *a1, uint32_t *a2);
    static int setTriangleSelector(uint8_t *a1, int *a2);
    static void Destroy(Self *self);
    static void Destroy(volatile int32_t **self, volatile int32_t **a2);
    static void Destroy(void *self);
    static void DestroyDeleting(Self *self);
    static int addChildDeferred(uint32_t *a1, uint32_t **a2);
    static bool definitelyHaveAbsoluteTransformation(Self *self);
    static bool definitelyHaveRelativeTransformation(Self *self);
    static int setRelativeTransformation(Self *self, const glitch::core::CMatrix4<float> *a2);
    static int setRelativeTransformation(void *self, void *a2);
    static int setPosition(Self *self, float a2, float a3, float a4);
    static unsigned int setAutomaticCulling(int a1, int a2);
    static unsigned int setAutomaticCulling(void *a1, const void *a2, int a3);
    static bool isDebugObject(Self *self);
    static void serializeAttributes(Self *a1, int *a2, uint32_t *a3);
    static int getSceneNodesFromType(Self *a1, uint32_t *a2, int a3);
    static int setParent(Self *self, Self *a2);
    static char addChildInternal(Self *a1, Self **a2, char a3);
    static Self *updateAbsolutePosition(Self *self, bool a2);
    static int getAnimators(void *self);
    static char *getAnimators(Self *self);
    static int getSceneNodeFromName(void *self, const char *a2);
    static Self *getSceneNodeFromName(Self *self, Self *a2, int a3);
    static int getChildren(void *self);
    static char *getChildren(Self *self);
    static Self *Construct(glitch::IObject::Self *a1, int a2, float *a3, uint32_t *a4, float *a5);
    static Self *Construct(glitch::IObject::Self *a1, int *a2, int a3, float *a4, uint32_t *a5, float *a6);
    static int updateAbsolutePositionInternal(Self *self);
    static Self *setAbsoluteTransformation(Self *self, const glitch::core::CMatrix4<float> *a2);
    static char *getTransformedBoundingBox(Self *self);
    static Self *setID(Self *self, int a2);
    static Self *getMaterial(Self *self, unsigned int a2);
    static char *getScale(Self *self);
    static uint32_t *setScale(uint32_t *a1, float *a2);
    static char *getRotation(Self *self);
    static Self *setRotation(Self *self, const glitch::core::quaternion::Self *a2);
    static char *getPosition(Self *self);
    static uint32_t *setPosition(uint32_t *a1, float *a2);
    static char *getAbsoluteTransformation(Self *self);
    static Self *setCameraOffset(Self *self, float a2);
    static Self *setRenderingLayer(Self *self, int a2);
    static int *setName(Self *self, int **a2);
    static char *removeAnimators(Self *self);
    static char *removeAllBlocking(Self *self);
    static char *removeAll(Self *self);
    static uint32_t *removeDeferred(Self *self);
    static Self *remove(int **self);
    static Self *removeBlocking(int **self);
    static char *getRelativeTransformation(Self *self);
    static Self *setIsDebugObject(Self *self, bool a2);
    static Self *getSceneNodeFromScopeID(Self *self, Self *a2, int a3);
    static Self *getSceneNodeFromUID(Self *self, Self *a2, int a3);
    static uint32_t *getSceneNodeFromType(uint32_t *a1, Self *a2, int a3);

    // Preserved legacy template shims
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline int getRenderingLayer(A1 a1) { return getRenderingLayer(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline bool definitelyHaveRelativeTransformation(A1 a1) { return definitelyHaveRelativeTransformation(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0>
    static inline void serializeAttributes(A1 a1, A2 a2, A3 a3) { serializeAttributes(g4_arg_cast<Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(a3)); }
    template <typename A1, typename A2, typename A3> static inline int getSceneNodeFromName(A1 a1, A2 a2, A3) { return getSceneNodeFromName(g4_arg_cast<void *>(a1), g4_arg_cast<const char *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, float *>::value)), int>::type = 0>
    static inline Self *Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<float *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, float *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, float *>::value)), int>::type = 0>
    static inline Self *Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<float *>(a6)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, const glitch::core::CMatrix4<float> *>::value) || (g4_can_pass<A1, void *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0>
    static inline int setRelativeTransformation(A1 a1, A2 a2) { return setRelativeTransformation(g4_arg_cast<Self *>(a1), g4_arg_cast<const glitch::core::CMatrix4<float> *>(a2)); }
    template <typename... Args> static inline int deserializeAttributes(Args...) { return 0; }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0>
    static inline Self *updateAbsolutePosition(A1 a1, A2 a2) { return updateAbsolutePosition(g4_arg_cast<Self *>(a1), g4_arg_cast<bool>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, const glitch::core::CMatrix4<float> *>::value)), int>::type = 0>
    static inline Self *setAbsoluteTransformation(A1 a1, A2 a2) { return setAbsoluteTransformation((Self *)(uintptr_t)(a1), (const glitch::core::CMatrix4<float> *)(uintptr_t)(a2)); }
    template <typename... Args> static inline int cloneMembers(Args... a) { return g4_recovered_call<int, 2>(&g4r_f52890, a...); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value)), int>::type = 0>
    static inline int getSceneNodesFromType(A1 a1, A2 a2, A3 a3) { return getSceneNodesFromType(g4_arg_cast<Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0>
    static inline int removeChild(A1 a1, A2 a2) { return removeChild(g4_arg_cast<void *>(a1), g4_arg_cast<const void *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0>
    static inline unsigned int setAutomaticCulling(A1 a1, A2 a2) { return setAutomaticCulling(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0>
    static inline unsigned int setName(A1 a1, A2 a2) { return setName(g4_arg_cast<Self *>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0>
    static inline char setVisible(A1 a1, A2 a2) { return setVisible(g4_arg_cast<Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline char *getTransformedBoundingBox(A1 a1) { return getTransformedBoundingBox(g4_arg_cast<Self *>(a1)); }
    template <typename A1> static inline void onChangedSceneManager(A1 a1) { reinterpret_cast<ISceneNode *>(g4_arg_cast<void *>(a1))->ISceneNode::onChangedSceneManager(); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto getRelativeTransformation(A1 a1) { return getRelativeTransformation(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto getRelativeTransformation(A1 a1, Extra1, ExtraRest...) { return getRelativeTransformation(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0>
    static inline auto getSceneNodeFromUID(A1 a1, A2 a2, A3 a3) { return getSceneNodeFromUID(g4_arg_cast<Self *>(a1), g4_arg_cast<Self *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline auto getSceneNodeFromUID(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return getSceneNodeFromUID(g4_arg_cast<Self *>(a1), g4_arg_cast<Self *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0>
    static inline auto setRenderingLayer(A1 a1, A2 a2) { return setRenderingLayer(g4_arg_cast<Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto setRenderingLayer(A1 a1, A2 a2, Extra1, ExtraRest...) { return setRenderingLayer(g4_arg_cast<Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, const glitch::core::quaternion::Self *>::value)), int>::type = 0>
    static inline auto setRotation(A1 a1, A2 a2) { return setRotation(g4_arg_cast<Self *>(a1), g4_arg_cast<const glitch::core::quaternion::Self *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto setRotation(A1 a1, A2 a2, Extra1, ExtraRest...) { return setRotation(g4_arg_cast<Self *>(a1), g4_arg_cast<const glitch::core::quaternion::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, float *>::value)), int>::type = 0>
    static inline auto setScale(A1 a1, A2 a2) { return setScale(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<float *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto setScale(A1 a1, A2 a2, Extra1, ExtraRest...) { return setScale(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<float *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, float *>::value)), int>::type = 0>
    static inline auto setPosition(A1 a1, A2 a2) { return setPosition(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<float *>(a2)); }

    ISceneNode() = default;
    ~ISceneNode() override;                                                              // [0..1]
    void renderInternal(void *ctx) override;                                             // [2]
    void renderCompileInternal(void *ctx) override;                                      // [3]
    void onRegisterSceneNodeInternal(const void *ctx) override;                          // [4]
    void onRegisterSceneNodeCompileInternal(const void *ctx) override;                   // [5]
    virtual void onAnimate(float dt);                                                    // [6]
    virtual int32_t slot7_sub_5e5fb0();                                                  // [7]
    virtual void onUpdateTime(float dt);                                                 // [8]
    virtual int32_t slot9_sub_5e5fc0();                                                  // [9]
    virtual void getRenderTree(void *out);                                               // [10]
    virtual uint32_t getRenderVertexCount(void *ctx) const;                              // [11]
    virtual const char *getName() const;                                                 // [12]
    virtual void setName(const char *name);                                              // [13]
    virtual void setName(const void *cowStr, int32_t overloadTag);                       // [14]
    virtual const glitch::core::aabbox3d<float> &getBoundingBox() const = 0;             // [15] PURE
    virtual const glitch::core::aabbox3d<float> &getTransformedBoundingBox() const;      // [16] ptr return (NOT sret!)
    virtual void getTransformedBoundingBox(const void *ctx, glitch::core::aabbox3d<float> &out) const; // [17]
    virtual const glitch::core::CMatrix4<float> &getAbsoluteTransformation() const;      // [18]
    virtual void setVisible(bool visible);                                               // [19]
    virtual bool isVisible(const void *ctx) const;                                       // [20]
    virtual void getCullingData(ICullingDataConsumer &consumer);                         // [21]
    virtual int32_t getID() const;                                                       // [22]
    virtual void setID(int32_t id);                                                      // [23]
    virtual void *getUID();                                                              // [24] (glitch_scene_part02.cpp)
    virtual void *getScopeID();                                                          // [25] (glitch_scene_part02.cpp)
    virtual void addChild(const void *childPtr);                                         // [26]
    virtual void addChildDeferred(const void *childPtr);                                 // [27]
    virtual void addChildBlocking(const void *childPtr);                                 // [28]
    virtual bool removeChild(const void *childPtr);                                      // [29]
    virtual void removeAll();                                                            // [30]
    virtual void removeAllDeferred();                                                    // [31]
    virtual void removeAllBlocking();                                                    // [32]
    virtual void remove();                                                               // [33]
    virtual void removeDeferred();                                                       // [34]
    virtual void removeBlocking();                                                       // [35]
    virtual void addAnimator(const void *animPtr);                                       // [36]
    virtual void removeAnimator(const void *animPtr);                                    // [37]
    virtual void removeAnimators();                                                      // [38]
    virtual G4GlitchIntrusivePtrSret getMaterial(uint32_t num) const;                    // [39] SRET
    virtual int getMaterialCount();                                                      // [40] (glitch_scene_part02.cpp)
    virtual const glitch::core::vector3d<float> &getScale() const;                       // [41]
    virtual void setScale(const glitch::core::vector3d<float> &scale);                   // [42]
    virtual const G4GlitchQuat &getRotation() const;                                     // [43]
    virtual void setRotation(const G4GlitchQuat &rot);                                   // [44]
    virtual const glitch::core::vector3d<float> &getPosition() const;                    // [45]
    virtual void setPosition(const glitch::core::vector3d<float> &pos);                  // [46]
    virtual void setAutomaticCulling(const void *ctx, int32_t state);                    // [47]
    virtual int32_t getAutomaticCulling(const void *ctx) const;                          // [48]
    virtual int getUserProperty();                                                       // [49] (glitch_scene_part02.cpp)
    virtual int getUserPropertyStr();                                                    // [50] (glitch_scene_part02.cpp)
    virtual void setTriangleSelector(const void *selPtr);                                // [51]
    virtual void updateAbsolutePositionInternal();                                       // [52]
    virtual int getType();                                                               // [53] (glitch_scene_part02.cpp)
    void serializeAttributes(void *out, io::SAttributeReadWriteOptions *options = nullptr) const override; // [54]
    void deserializeAttributes(void *in, io::SAttributeReadWriteOptions *options = nullptr) override;      // [55]
    virtual G4GlitchIntrusivePtrSret clone() const = 0;                                  // [56] PURE SRET
    virtual void setCameraOffset(float offset);                                          // [57]
    virtual double getCameraOffset() const;                                              // [58] softfp double!
    virtual void setRenderingLayer(int32_t layer);                                       // [59]
    virtual int32_t getRenderingLayer() const;                                           // [60]
    virtual void resetTransform(bool flag);                                              // [61]
    virtual void setAsShadowCaster(bool caster);                                         // [62]
    virtual int isShadowCaster();                                                        // [63] (glitch_scene_part02.cpp)
    virtual void preRender(bool flag);                                                   // [64]
    virtual void addChildInternal(const void *childPtr, bool flag);                      // [65]
    virtual bool removeChildInternal(const void *childPtr, bool flag);                   // [66]
    void onReferenceCountZero() override;                                                // [67] (`onDelete`, virt thunk -264)
    virtual void setSceneManager(CSceneManager *smgr);                                   // [68]
    virtual void onVisibilityChange(bool visible);                                       // [69]
    virtual void onChangedSceneManager();                                                // [70] (glitch_scene_part02.cpp)

    uint32_t m_words0c[60];   // +0x0c..+0xfb (list_base_hook @ +0x04..+0x0b)
    float    m_cameraOffset;  // +0xfc
    uint32_t m_field100;      // +0x100 -> nvsize == 260, sizeof == 272
};

// 29. CSceneManager (0x2085b60, 200 B _ZTV: 29+4+3 slots, _ZTT 20 B, nvsize == 332, sizeof == 344)
class CSceneManager
    : public virtual io::IAttributeExchangingObject,
      public detail::G4GlitchIObjectFallback,
      public INodeRegisterer {
public:
    struct Self { uint8_t opaque[256]; };

    // Verified x86 `heapsort` 0xf7a840 & registerNode L6379: stride == 16 B, `double` at +0x08 (0 mod 8 SAFE!)
    struct SDrawLayerDistanceNodeEntry {
        void     *m_node;
        uint32_t  m_extra;
        double    m_distance;
    };

    // Preserved legacy static methods (deduplicated)
    static int serializeAttributes(const uint8_t *a1, void *a2);
    static int registerSceneNodes(uint32_t *a1, const void *a2);
    static void registerSceneNodes(Self *self, const std::vector<boost::intrusive_ptr<ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<ISceneNode::Self>, 0>> *a2);
    static int registerSceneNodesCompile(const uint8_t *a1, int *a2);
    static int registerSceneNodesCompile(Self *self, const std::vector<boost::intrusive_ptr<ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<ISceneNode::Self>, 0>> *a2);
    static int drawAll(Self *self, const std::vector<boost::intrusive_ptr<ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<ISceneNode::Self>, 0>> *a2, bool a3, bool a4);
    static int drawAll(uint32_t *a1, const void *a2, char a3, uint8_t a4);
    static int setupCamera(Self *self);
    static int saveScene(uint32_t **a1, int a2, int a3);
    static int saveScene(int a1, uint32_t *a2, int a3);
    static int loadScene(void *a1, const char *a2, void *a3);
    static int loadScene(int a1, uint32_t *a2, int a3);
    static int preRenderTransparentList(int a1, int *a2);
    static void Destroy(Self *self);
    static void Destroy(Self *self, int *a2);
    static void DestroyDeleting(Self *self);
    static int setSceneNodeRenderPass(int a1, int a2);
    static int readMaterials(int a1, int *a2, int a3);
    static int readUserData(int a1, int *a2, int a3, int a4);
    static int getSceneNodeTypeName(int a1, int a2);
    static int getCurrentRenderedNode(Self *self, void **a2, int *a3);
    static int getNextRenderedNode(Self *self, void **a2, int *a3);
    static int compile(Self *a1, int a2, int a3);
    static int compile(Self *a1, void *a2, int a3);
    static unsigned int updateIKAnimators(Self *self, float a2);
    static pthread_t setThreadAsOwner(Self *self);
    static int updateTask(Self *self, ISceneNode::Self *a2);
    static int update(Self *self, float a2, bool a3);
    static char writeSceneNode(int a1, int *a2, ISceneNode::Self *a3, int a4);
    static int getSceneNodesFromType(void *a1, int a2, void *a3, ISceneNode::Self **a4);
    static volatile int32_t *Construct(glitch::IObject::Self *a1, uint32_t *a2, int *a3, volatile int32_t **a4);
    static volatile int32_t *Construct(glitch::IObject::Self *a1, int *a2, uint32_t *a3, int *a4, volatile int32_t **a5);
    static volatile int32_t *init(Self *self);
    static int registerSceneNodeFactory(int a1, int *a2);
    static Self *drawInit(Self *self, glitch::video::IVideoDriver::Self *a2);
    static uint32_t *setActiveCamera(uint32_t *a1, uint32_t **a2);
    static int registerNode(void *a1, uint8_t *a2, const void *a3, glitch::video::CMaterial::Self **a4, void *a5, int a6, float *a7, int a8);
    static volatile int32_t **clear(Self *self);
    static Self *addSceneNode(Self *self, const char *a2, ISceneNode::Self *a3);
    static Self *setMultithreading(Self *self, bool a2);
    static uint32_t *setShadowColor(uint32_t *a1, int a2);
    static Self *addToDeletionQueue(Self *self, ISceneNode::Self *a2);
    static Self *clearDeletionList(char **self);
    static Self *getSceneNodeFactory(Self *self, unsigned int a2, unsigned int a3);
    static Self *getDefaultSceneNodeFactory(Self *self, unsigned int a2);
    static int *readSceneNode(int a1, int *a2, int a3, const wchar_t *a4);
    static uint32_t *setAmbientLight(uint32_t *a1, uint32_t *a2);
    static Self *setRegisterTransparentPassAsSolid(Self *self, bool a2);
    static volatile int32_t **removeShadowReceiverTarget(int a1, volatile int32_t **a2);
    static uint32_t *getSceneNodeFromId(uint32_t *a1, const uint8_t *a2, int a3, ISceneNode::Self **a4);
    static ISceneNode::Self *getSceneNodeFromName(ISceneNode::Self *a1, void *a2, const char *a3, ISceneNode::Self **a4);
    static ISceneNode::Self *getSceneNodeFromUID(ISceneNode::Self *a1, void *a2, const char *a3, ISceneNode::Self **a4);
    static uint32_t *getSceneNodeFromType(uint32_t *a1, const uint8_t *a2, int a3, ISceneNode::Self **a4);
    static ISceneNode::Self *deserializeAttributes(int *a1, int a2);

    // Preserved legacy template shims
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, const uint8_t *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0>
    static inline int serializeAttributes(A1 a1, A2 a2) { return serializeAttributes(g4_arg_cast<const uint8_t *>(a1), g4_arg_cast<void *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, volatile int32_t **>::value)), int>::type = 0>
    static inline volatile int32_t *Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<volatile int32_t **>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, volatile int32_t **>::value)), int>::type = 0>
    static inline volatile int32_t *Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<volatile int32_t **>(a5)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t **>::value)), int>::type = 0>
    static inline uint32_t *setActiveCamera(A1 a1, A2 a2) { return setActiveCamera(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t **>(a2)); }
    template <typename... Args> static inline int addShadowReceiverTarget(Args... a) { return g4_recovered_call<int, 2>(&g4r_f66ac0, a...); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0>
    static inline int readUserData(A1 a1, A2 a2, A3 a3, A4 a4) { return readUserData(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, ISceneNode::Self **>::value)), int>::type = 0>
    static inline int getSceneNodesFromType(A1 a1, A2 a2, A3 a3, A4 a4) { return getSceneNodesFromType(g4_arg_cast<void *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<ISceneNode::Self **>(a4)); }
    template <typename... A> static inline int registerIKAnimator(A... a) { return g4_recovered_call<int, 2>(&g4r_f6a910, a...); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value)), int>::type = 0>
    static inline auto deserializeAttributes(A1 a1, A2 a2) { return deserializeAttributes(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto deserializeAttributes(A1 a1, A2 a2, Extra1, ExtraRest...) { return deserializeAttributes(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2)); }

    CSceneManager() = default;
    ~CSceneManager() override;                                                              // [0..1]
    uint32_t registerNode(void *node, const void *geometry, const void *material, void *meshBuffer, int32_t pass, const void *pos, int32_t param) override; // [2]
    void serializeAttributes(void *out, io::SAttributeReadWriteOptions *options = nullptr) const override; // [3]
    void deserializeAttributes(void *in, io::SAttributeReadWriteOptions *options = nullptr) override;      // [4]
    virtual G4GlitchIntrusivePtrSret getSceneNodeFromId(int32_t id, const void *start);     // [5]  SRET
    virtual G4GlitchIntrusivePtrSret getSceneNodeFromUID(const char *uid, const void *start); // [6] SRET
    virtual G4GlitchIntrusivePtrSret getSceneNodeFromName(const char *name, const void *start); // [7] SRET
    virtual G4GlitchIntrusivePtrSret getSceneNodeFromType(int32_t type, const void *start); // [8]  SRET
    virtual void getSceneNodesFromType(int32_t type, void *outVec, const void *start);      // [9]
    virtual void slot10_sub_8acde0(uint32_t val);                                           // [10]
    virtual void registerSceneNodes(const void *rootNode);                                  // [11]
    virtual void registerSceneNodes(const void *nodeVec, int32_t overloadTag);              // [12]
    virtual void registerSceneNodesCompile(const void *rootNode);                           // [13]
    virtual void registerSceneNodesCompile(const void *nodeVec, int32_t overloadTag);       // [14]
    virtual void drawAll(const void *nodeVec, bool a, bool b);                              // [15]
    virtual void drawAll(const void *rootNode, bool a, bool b, int32_t overloadTag);        // [16]
    virtual void drawInit(void *driver);                                                    // [17]
    virtual void setupCamera();                                                             // [18]
    virtual void renderLists(void *driver, bool flag);                                      // [19]
    virtual void renderListsCompile(void *driver);                                          // [20]
    virtual void drawShadowReceivers();                                                     // [21]
    virtual void update(float dt, bool flag);                                               // [22]
    virtual void clear();                                                                   // [23]
    virtual G4GlitchIntrusivePtrSret addSceneNode(const char *typeName, ISceneNode *parent);// [24] SRET
    virtual bool saveScene(const char *filename, void *serializer);                         // [25]
    virtual bool saveScene(const void *writeFile, void *serializer, int32_t overloadTag);   // [26]
    virtual bool loadScene(const char *filename, void *serializer);                         // [27]
    virtual bool loadScene(const void *readFile, void *serializer, int32_t overloadTag);    // [28]

    uint32_t m_words04[80]; // +0x004..+0x143
    bool     m_flag144;     // +0x144
    bool     m_flag145;     // +0x145 (+2 pad)
    uint32_t m_field148;    // +0x148 -> nvsize == 332, sizeof == 344
};

// ============================================================================
// PART 1 (S8C Derived Scene Nodes & S1A Templates): 11 classes
// ============================================================================

// 30. CEmptySceneNode (0x20873c0, nvsize == 284, sizeof == 296)
class CEmptySceneNode : public ISceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    static int Construct(Self *self, int a2);
    static int Construct(Self *self, int *a2, int a3);
    static void renderInternal();
    static char *getBoundingBox(Self *self);
    template <typename A1, typename A2> static inline void renderInternal(A1, A2) { renderInternal(); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0>
    static inline int Construct(A1 a1, A2 a2) { return Construct(g4_arg_cast<Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto getBoundingBox(A1 a1) { return getBoundingBox(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto getBoundingBox(A1 a1, Extra1, ExtraRest...) { return getBoundingBox(g4_arg_cast<Self *>(a1)); }

    CEmptySceneNode() = default;
    ~CEmptySceneNode() override;                                              // (= default)
    void renderInternal(void *ctx) override;                                  // [2]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;     // [15]
    int getType() override;                                                   // [53] (glitch_scene_part02.cpp)
    G4GlitchIntrusivePtrSret clone() const override;                          // [56]

    glitch::core::aabbox3d<float> m_bbox; // +0x104..+0x11b (24 B) -> nvsize == 284, sizeof == 296
};

// 31. CSceneManagerRootNode (0x20881a0, nvsize == 284, sizeof == 296)
class CSceneManagerRootNode : public CEmptySceneNode {
public:
    struct Self { uint8_t opaque[300]; };

    static void Destroy(Self *self);
    static void DestroyDeleting(Self *self);
    static int getType(Self *self);
    static int serializeAttributes(const uint8_t *a1, void *a2, void *a3);
    static int deserializeAttributes(uint8_t *a1, void *a2, void *a3);

    CSceneManagerRootNode() = default;
    ~CSceneManagerRootNode() override;                                        // (= default)
    int getType() override;                                                   // [53]
    void serializeAttributes(void *out, io::SAttributeReadWriteOptions *options = nullptr) const override; // [54]
    void deserializeAttributes(void *in, io::SAttributeReadWriteOptions *options = nullptr) override;      // [55]
};

// 32. CStreamingSceneNode (0x208a600, nvsize == 340, sizeof == 352)
class CStreamingSceneNode : public CEmptySceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    static int Construct(CEmptySceneNode::Self *a1, int a2, int *a3, int a4);
    static int Construct(CEmptySceneNode::Self *a1, int *a2, int a3, int *a4, int a5);
    static int removeSwappableItem(int a1, int a2);
    static char *getBoundingBox(Self *self);
    static Self *clone(Self *self);
    static int onAnimate(Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0>
    static inline int removeSwappableItem(A1 a1, A2 a2) { return removeSwappableItem(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }

    CStreamingSceneNode() = default;
    ~CStreamingSceneNode() override;                                          // (derived-only cleanup)
    void onAnimate(float dt) override;                                        // [6]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;     // [15]
    int getType() override;                                                   // [53] (glitch_scene_part02.cpp)
    G4GlitchIntrusivePtrSret clone() const override;                          // [56]

    void                         *m_sharedData; // +0x11c
    G4GlitchVecRaw                m_vec120;     // +0x120..+0x12b
    G4GlitchVecRaw                m_vec12c;     // +0x12c..+0x137
    void                         *m_package;    // +0x138
    void                         *m_field13c;   // +0x13c
    uint32_t                      m_field140;   // +0x140
    uint32_t                      m_field144;   // +0x144
    glitch::core::vector3d<float> m_lastPos;    // +0x148..+0x153 -> nvsize == 340, sizeof == 352
};

// 33. CLightSceneNode (0x2087600, nvsize == 300, sizeof == 312)
class CLightSceneNode : public ISceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    static int getAutomaticCulling(Self *self);
    static uint8_t *setAutomaticCulling(uint8_t *a1, const void *a2, int a3);
    static int getCullingData(Self *self, ICullingDataConsumer *a2);
    static int renderInternal(Self *self);
    static int onRegisterSceneNodeInternal(Self *self, const void *a2);
    static unsigned int doLightRecalc(Self *self);
    static int serializeAttributes(ISceneNode::Self *a1, int *a2, uint32_t *a3);
    static Self *Construct(Self *self, bool a2 = true);
    static Self *ConstructBase(Self *self, const uint32_t *vtt);
    static inline Self *Construct(uint32_t *self) { return Construct((Self *)self, true); }
    template <typename... Args> static inline int Construct(Args... a) { return g4_recovered_call<int, 1>(&g4r_f53f10, a...); }
    template <typename... Args> static inline int Destroy(Args... a) { return g4_recovered_call<int, 2>(&g4r_f5c920, a...); }
    static char *getBoundingBox(Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline int getAutomaticCulling(A1 a1) { return getAutomaticCulling(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, const void *>::value && g4_can_pass<A3, int>::value)), int>::type = 0>
    static inline uint8_t *setAutomaticCulling(A1 a1, A2 a2, A3 a3) { return setAutomaticCulling(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<const void *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, ICullingDataConsumer *>::value)), int>::type = 0>
    static inline int getCullingData(A1 a1, A2 a2) { return getCullingData(g4_arg_cast<Self *>(a1), g4_arg_cast<ICullingDataConsumer *>(a2)); }

    CLightSceneNode() = default;
    ~CLightSceneNode() override;                                              // (derived-only cleanup)
    void renderInternal(void *ctx) override;                                  // [2]
    void onRegisterSceneNodeInternal(const void *ctx) override;               // [4]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;     // [15]
    void getCullingData(ICullingDataConsumer &consumer) override;             // [21]
    void setAutomaticCulling(const void *ctx, int32_t state) override;        // [47]
    int32_t getAutomaticCulling(const void *ctx) const override;              // [48]
    int getType() override;                                                   // [53] (glitch_scene_part02.cpp)
    void serializeAttributes(void *out, io::SAttributeReadWriteOptions *options = nullptr) const override; // [54]
    void deserializeAttributes(void *in, io::SAttributeReadWriteOptions *options = nullptr) override;      // [55]
    G4GlitchIntrusivePtrSret clone() const override;                          // [56]

    void    **m_matWrap65;   // +0x104 (w[65])
    uint32_t *m_lightObj66;  // +0x108 (w[66])
    uint32_t  m_lightRest[8]; // +0x10c..+0x12b -> nvsize == 300, sizeof == 312
};

// 34. CLODSceneNode (0x2087960, nvsize == 328, sizeof == 340)
class CLODSceneNode : public ISceneNode {
public:
    struct Self { uint8_t opaque[256]; };
    static uintptr_t LodNodePool[64];

    static int Construct(glitch::IObject::Self *a1, int *a2, int a3);
    static int Construct(glitch::IObject::Self *a1, int *a2, int *a3, int a4);
    static void renderInternal();
    static void getRenderTree();
    static void getRenderTree(int a1, int a2);
    static char *getBoundingBox(Self *self);
    static int onRegisterSceneNodeCompileInternal(Self *self);
    static Self *clone(Self *self);
    static int updateLODNodes(Self *self, SLodNode *a2);
    static int updateLODNodes(Self *self);
    static float *updateLOD(Self *self, float *a2, float *a3, SLodNode *a4);
    static int getLOD(Self *self, int a2, int a3, int a4, int a5, int a6, int a7, uint32_t *a8);
    static int updateLOD(Self **self);
    static int onAnimate(Self **self, float a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, SLodNode *>::value)), int>::type = 0>
    static inline int updateLODNodes(A1 a1, A2 a2) { return updateLODNodes(g4_arg_cast<Self *>(a1), g4_arg_cast<SLodNode *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline Self *clone(A1 a1, A2, A3, A4) { return clone(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, SLodNode *>::value)), int>::type = 0>
    static inline float *updateLOD(A1 a1, A2 a2, A3 a3, A4 a4) { return updateLOD(g4_arg_cast<Self *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<SLodNode *>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto getBoundingBox(A1 a1) { return getBoundingBox(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto getBoundingBox(A1 a1, Extra1, ExtraRest...) { return getBoundingBox(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto onRegisterSceneNodeCompileInternal(A1 a1) { return onRegisterSceneNodeCompileInternal(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto onRegisterSceneNodeCompileInternal(A1 a1, Extra1, ExtraRest...) { return onRegisterSceneNodeCompileInternal(g4_arg_cast<Self *>(a1)); }

    CLODSceneNode() = default;
    ~CLODSceneNode() override;                                                // (derived-only cleanup)
    void renderInternal(void *ctx) override;                                  // [2]
    void onRegisterSceneNodeCompileInternal(const void *ctx) override;        // [5]
    void onAnimate(float dt) override;                                        // [6]
    void getRenderTree(void *out) override;                                   // [10]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;     // [15]
    int getType() override;                                                   // [53] (glitch_scene_part02.cpp)
    G4GlitchIntrusivePtrSret clone() const override;                          // [56]

    volatile int32_t *m_lodRef65;    // +0x104 (w[65])
    uint32_t          m_lodRest[16]; // +0x108..+0x147 -> nvsize == 328, sizeof == 340
};

// 35. CSkyBoxSceneNode (0x2089280, nv_dsize == 318 TAILPAD!, nvsize == 320, sizeof == 332)
class CSkyBoxSceneNode : public ISceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    template <typename... A> static inline Self *Construct(A... a) { return g4_recovered_call<Self *, 9>(&g4r_f54820, a...); }
    template <typename... A> static inline void Destroy(A...) {}
    static char *getBoundingBox(Self *self);
    static int getCullingData(Self *self, ICullingDataConsumer *a2);
    static Self *getMaterial(Self *self, const uint8_t *a2, int a3);
    static int onRegisterSceneNodeInternal(Self *self, const void *a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto getBoundingBox(A1 a1) { return getBoundingBox(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto getBoundingBox(A1 a1, Extra1, ExtraRest...) { return getBoundingBox(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, ICullingDataConsumer *>::value)), int>::type = 0>
    static inline auto getCullingData(A1 a1, A2 a2) { return getCullingData(g4_arg_cast<Self *>(a1), g4_arg_cast<ICullingDataConsumer *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto getCullingData(A1 a1, A2 a2, Extra1, ExtraRest...) { return getCullingData(g4_arg_cast<Self *>(a1), g4_arg_cast<ICullingDataConsumer *>(a2)); }

    CSkyBoxSceneNode() = default;
    ~CSkyBoxSceneNode() override;                                             // (derived-only cleanup)
    void renderInternal(void *ctx) override;                                  // [2]
    void onRegisterSceneNodeInternal(const void *ctx) override;               // [4]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;     // [15]
    void getCullingData(ICullingDataConsumer &consumer) override;             // [21]
    G4GlitchIntrusivePtrSret getMaterial(uint32_t num) const override;         // [39]
    int getMaterialCount() override;                                          // [40] (glitch_scene_part02.cpp)
    int getType() override;                                                   // [53] (glitch_scene_part02.cpp)
    G4GlitchIntrusivePtrSret clone() const override;                          // [56]

    uint32_t  m_pad104[6];     // +0x104..+0x11b (w[65..70])
    uint32_t *m_vstreams71;    // +0x11c (w[71])
    void     *m_materials72[6]; // +0x120..+0x137 (w[72..77])
    void     *m_attrMap78;     // +0x138 (w[78])
    uint16_t m_param13c;     // +0x13c -> nv_dsize == 318 TAILPAD!, nvsize == 320, sizeof == 332
};

// 36. CSkyCubeSceneNode (0x20895e0, nv_dsize == 298 TAILPAD!, nvsize == 300, sizeof == 312)
class CSkyCubeSceneNode : public ISceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    static Self *Construct(Self *self, glitch::video::IVideoDriver::Self *a2, glitch::video::ITexture::Self **a3, int a4);
    static Self *Construct(Self *self, glitch::video::IVideoDriver::Self *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, glitch::video::ITexture::Self **a4, int a5);
    static char *getBoundingBox(Self *self);
    static int getCullingData(Self *self, ICullingDataConsumer *a2);
    static int onRegisterSceneNodeInternal(Self *self, const void *a2);
    static Self *getMaterial(Self *self, const uint8_t *a2, int a3);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto getBoundingBox(A1 a1) { return getBoundingBox(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto getBoundingBox(A1 a1, Extra1, ExtraRest...) { return getBoundingBox(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, ICullingDataConsumer *>::value)), int>::type = 0>
    static inline auto getCullingData(A1 a1, A2 a2) { return getCullingData(g4_arg_cast<Self *>(a1), g4_arg_cast<ICullingDataConsumer *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto getCullingData(A1 a1, A2 a2, Extra1, ExtraRest...) { return getCullingData(g4_arg_cast<Self *>(a1), g4_arg_cast<ICullingDataConsumer *>(a2)); }

    CSkyCubeSceneNode() = default;
    ~CSkyCubeSceneNode() override;                                            // (derived-only cleanup)
    void renderInternal(void *ctx) override;                                  // [2]
    void onRegisterSceneNodeInternal(const void *ctx) override;               // [4]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;     // [15]
    void getCullingData(ICullingDataConsumer &consumer) override;             // [21]
    G4GlitchIntrusivePtrSret getMaterial(uint32_t num) const override;         // [39]
    int getMaterialCount() override;                                          // [40] (glitch_scene_part02.cpp)
    int getType() override;                                                   // [53] (glitch_scene_part02.cpp)
    G4GlitchIntrusivePtrSret clone() const override;                          // [56]

    uint32_t          m_pad104[6]; // +0x104..+0x11b (w[65..70])
    volatile int32_t *m_ref71;     // +0x11c (w[71])
    void             *m_mat72;     // +0x120 (w[72])
    void             *m_attrMap73; // +0x124 (w[73])
    uint16_t m_param128;    // +0x128 -> nv_dsize == 298 TAILPAD!, nvsize == 300, sizeof == 312
};

// 37. CSkyDomeSceneNode (0x2089940, nvsize == 308, sizeof == 320)
class CSkyDomeSceneNode : public ISceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    static Self *Construct(Self *self, glitch::video::IVideoDriver::Self *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, unsigned int a4, unsigned int a5, double a6, double a7, double a8, int a9);
    static Self *Construct(Self *self, glitch::video::IVideoDriver::Self *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, int *a4, unsigned int a5, unsigned int a6, double a7, double a8, double a9, int a10);
    static void DestroyDeleting(Self *self);
    static char *getBoundingBox(Self *self);
    static int onRegisterSceneNodeInternal(Self *self, const void *a2);
    static int getCullingData(Self *self, ICullingDataConsumer *a2);
    static Self *getMaterial(Self *self, const uint8_t *a2);
    static Self *clone(Self *self);
    static void Destroy(Self *self);
    static void Destroy(Self *self, volatile int32_t **a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline int Destroy(A1 a1) { Destroy(g4_arg_cast<Self *>(a1)); return 0; }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, volatile int32_t **>::value)), int>::type = 0>
    static inline int Destroy(A1 a1, A2 a2) { Destroy(g4_arg_cast<Self *>(a1), g4_arg_cast<volatile int32_t **>(a2)); return 0; }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { Destroy(g4_arg_cast<Self *>(a1), g4_arg_cast<volatile int32_t **>(a2)); return 0; }

    CSkyDomeSceneNode() = default;
    ~CSkyDomeSceneNode() override;                                            // (derived-only cleanup)
    void renderInternal(void *ctx) override;                                  // [2]
    void onRegisterSceneNodeInternal(const void *ctx) override;               // [4]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;     // [15]
    void getCullingData(ICullingDataConsumer &consumer) override;             // [21]
    G4GlitchIntrusivePtrSret getMaterial(uint32_t num) const override;         // [39]
    int getMaterialCount() override;                                          // [40] (glitch_scene_part02.cpp)
    int getType() override;                                                   // [53] (glitch_scene_part02.cpp)
    G4GlitchIntrusivePtrSret clone() const override;                          // [56]

    uint32_t          m_pad104[6]; // +0x104..+0x11b (w[65..70])
    volatile int32_t *m_ref71;     // +0x11c (w[71])
    void             *m_mat72;     // +0x120 (w[72])
    void             *m_attrMap73; // +0x124 (w[73])
    uint32_t          m_pad128[3]; // +0x128..+0x133 -> nvsize == 308, sizeof == 320
};

// 38. CTerrainSceneNode (0x208a960, nvsize == 460, sizeof == 472)
class CTerrainSceneNode : public ISceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    static volatile int32_t *Construct(int a1, int *a2, int a3, unsigned int a4, int a5, int a6, float *a7, uint32_t *a8, int a9);
    static volatile int32_t *Construct(glitch::IObject::Self *a1, int *a2, int *a3, int a4, unsigned int a5, int a6, int a7, float *a8, uint32_t *a9, float *a10);
    static int setRotationPivot(int a1, uint32_t *a2);
    static int loadHeightMapRAW();
    static int preRenderLODCalculations(int self);
    static int serializeAttributes(ISceneNode::Self *a1, int *a2, uint32_t *a3);
    static void DestroyDeleting(Self *self);
    static Self *getMaterial(Self *self, const uint8_t *a2, int a3);
    static int getMaterialCount(Self *self);
    static char *getScale(Self *self);
    static char *getRotation(Self *self);
    static char *getPosition(Self *self);
    static char *getBoundingBox(Self *self);
    static int getCullingData(Self *self, ICullingDataConsumer *a2);
    static int *renderInternal(Self *self, void *a2);
    static int getBoundingBox(Self *self, int a2, int a3);
    static int getCurrentLODOfPatches(Self *self, char **a2);
    static uint32_t *setLODOfPatch(Self *self, int a2, int a3, int a4);
    static int overrideLODDistance(Self *self, int a2, double a3);
    static int scaleTexture(Self *self, float a2, float a3);
    static unsigned int getIndex(Self *self, int a2, int a3, int a4, unsigned int a5, unsigned int a6);
    static int smoothTerrain(Self *self, const boost::intrusive_ptr<CMeshBuffer> *a2, int a3);
    static int calculateNormals(Self *self, const boost::intrusive_ptr<CMeshBuffer> *a2);
    static uint32_t *createPatches(Self *self);
    static int calculatePatchData(Self *self);
    static void calculateDistanceThresholds(Self *self);
    static int applyTransformation(Self *self);
    static int setPosition(Self *a1, uint32_t *a2);
    static int setRotation(Self *self, const glitch::core::quaternion::Self *a2);
    static int setScale(Self *a1, uint32_t *a2);
    static int loadHeightMap(Self *a1, uint32_t *a2, int a3, int a4);
    static void setCurrentLODOfPatches(Self *self, int a2);
    static int setCurrentLODOfPatches(Self *self, const std::vector<int, glitch::core::SAllocator<int, 0>> *a2);
    static long double getHeight(Self *self, float a2, float a3);
    static void Destroy(Self *self);
    static void Destroy(Self *self, volatile int32_t **a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0>
    static inline int setRotationPivot(A1 a1, A2 a2) { return setRotationPivot(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline int Destroy(A1 a1) { Destroy(g4_arg_cast<Self *>(a1)); return 0; }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, volatile int32_t **>::value)), int>::type = 0>
    static inline int Destroy(A1 a1, A2 a2) { Destroy(g4_arg_cast<Self *>(a1), g4_arg_cast<volatile int32_t **>(a2)); return 0; }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { Destroy(g4_arg_cast<Self *>(a1), g4_arg_cast<volatile int32_t **>(a2)); return 0; }

    CTerrainSceneNode() = default;
    ~CTerrainSceneNode() override;                                            // (derived-only cleanup)
    void renderInternal(void *ctx) override;                                  // [2]
    void onRegisterSceneNodeInternal(const void *ctx) override;               // [4]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;     // [15]
    void getCullingData(ICullingDataConsumer &consumer) override;             // [21]
    G4GlitchIntrusivePtrSret getMaterial(uint32_t num) const override;         // [39]
    int getMaterialCount() override;                                          // [40]
    const glitch::core::vector3d<float> &getScale() const override;           // [41]
    void setScale(const glitch::core::vector3d<float> &scale) override;       // [42]
    const G4GlitchQuat &getRotation() const override;                         // [43]
    void setRotation(const G4GlitchQuat &rot) override;                       // [44]
    const glitch::core::vector3d<float> &getPosition() const override;        // [45]
    void setPosition(const glitch::core::vector3d<float> &pos) override;      // [46]
    int getType() override;                                                   // [53]
    void serializeAttributes(void *out, io::SAttributeReadWriteOptions *options = nullptr) const override; // [54]
    void deserializeAttributes(void *in, io::SAttributeReadWriteOptions *options = nullptr) override;      // [55]
    G4GlitchIntrusivePtrSret clone() const override;                          // [56]

    uint32_t          m_pad104[27]; // +0x104..+0x16f (w[65..91])
    void             *m_buf92;      // +0x170 (w[92])
    uint32_t          m_pad174[2];  // +0x174..+0x17b (w[93..94])
    void             *m_buf95;      // +0x17c (w[95])
    volatile int32_t *m_ref96;      // +0x180 (w[96])
    volatile int32_t *m_ref97;      // +0x184 (w[97])
    uint32_t          m_pad188[15]; // +0x188..+0x1c3 (w[98..112])
    char             *m_nameStr113; // +0x1c4 (w[113])
    volatile int32_t *m_ref114;     // +0x1c8 (w[114]) -> nvsize == 460, sizeof == 472
};

// 39. CIKTarget<boost::intrusive_ptr<ISceneNode>> (0x2047f40 hidden, 36 B _ZTV, 7 slots, sizeof == 12)
template <>
class CIKTarget<boost::intrusive_ptr<ISceneNode>> : public IIKTarget {
public:
    CIKTarget() = default;
    ~CIKTarget() override;                                                    // [0..1] derived cleanup (no variadic sub_4DE340!)
    glitch::core::vector3d<float> getPosition() const override;               // [3] 0x4ddb30 SRET 12 B
    G4GlitchQuat getRotation() const override;                                // [4] 0x4de090 SRET 16 B
    bool hasPosition() const override;                                        // [5] true
    bool hasRotation() const override;                                        // [6] true

    boost::intrusive_ptr<ISceneNode> m_target; // +0x08 -> sizeof == 12
};

// 40. SSceneGraphCullingTraversalTraits::SProcess[2] (0x2085790, 20 B _ZTV, 3 slots, sizeof == 8)
class SSceneGraphCullingTraversalTraits_SProcess_FlattenSceneNode : public ICullingDataConsumer {
public:
    SSceneGraphCullingTraversalTraits_SProcess_FlattenSceneNode() = default;
    ~SSceneGraphCullingTraversalTraits_SProcess_FlattenSceneNode() override;  // [0..1] 0xefa980
    void consume(void *node, const void *ctx) override;                       // [2]    0xefb810 (LIVE returns void)

    void *m_ctx; // +0x04 -> sizeof == 8
};

// ============================================================================
// PART 1 (S8D Mesh, Shadow, Billboard & Camera VTT Nodes): 12 classes + IBillboard
// ============================================================================

// 41. IMeshSceneNode (0x2087ca0, nvsize == 260, sizeof == 272)
class IMeshSceneNode : public ISceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    static Self *setAsShadowCaster(Self *self, bool a2);
    static bool isShadowCaster(Self *self);
    static int getCullingData(Self *self, ICullingDataConsumer *a2);
    static int Construct(glitch::IObject::Self *a1, int *a2, int a3, float *a4, uint32_t *a5, float *a6);
    static int (**Construct(glitch::IObject::Self *a1, int a2, float *a3, uint32_t *a4, float *a5))(ISceneNode::Self *);
    template <typename... A> static inline void Destroy(A...) {}

    IMeshSceneNode() = default;
    ~IMeshSceneNode() override;                                               // (= default)
    void getCullingData(ICullingDataConsumer &consumer) override;             // [21]
    void setAsShadowCaster(bool caster) override;                             // [62]
    int isShadowCaster() override;                                            // [63]
    virtual void setMesh(const void *meshPtr) = 0;                            // [71] PURE
    virtual G4GlitchIntrusivePtrSret getMesh() const = 0;                     // [72] PURE SRET
};

// 42. CMeshSceneNode (0x2087e60, nvsize == 268, sizeof == 280)
class CMeshSceneNode : public IMeshSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    static int Construct(glitch::IObject::Self *a1, int *a2, int a3, float *a4, uint32_t *a5, float *a6);
    static int Construct(glitch::IObject::Self *a1, int *a2, int *a3, int a4, float *a5, uint32_t *a6, float *a7);
    static void Destroy(Self *self);
    static void Destroy(volatile int32_t **self, int a2);
    static void DestroyDeleting(Self *self);
    template <typename... A> static inline void Destroy(A...) {}
    static int getBoundingBox(Self *self);
    static int getAutomaticCulling(Self *self);
    static int setAutomaticCulling(void *a1, const void *a2, int a3);
    static int getMaterialCount(Self *self);
    static int onRegisterSceneNodeInternal(Self *self, const void *a2);
    static Self *getMesh(Self *self, const uint8_t *a2);
    static Self *getMaterial(Self *self, const uint8_t *a2, unsigned int a3);
    static int setMesh(uint8_t *a1, int *a2);
    static int renderInternal(Self *self, void *a2);
    static void serializeAttributes(ISceneNode::Self *a1, int *a2, uint32_t *a3);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto getAutomaticCulling(A1 a1) { return getAutomaticCulling(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto getAutomaticCulling(A1 a1, Extra1, ExtraRest...) { return getAutomaticCulling(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, ISceneNode::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0>
    static inline int serializeAttributes(A1 a1, A2 a2, A3 a3) { serializeAttributes(g4_arg_cast<ISceneNode::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(a3)); return 0; }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline int serializeAttributes(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { serializeAttributes(g4_arg_cast<ISceneNode::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(a3)); return 0; }

    CMeshSceneNode() = default;
    ~CMeshSceneNode() override;                                               // (derived-only cleanup)
    void renderInternal(void *ctx) override;                                  // [2]
    void onRegisterSceneNodeInternal(const void *ctx) override;               // [4]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;     // [15]
    G4GlitchIntrusivePtrSret getMaterial(uint32_t num) const override;         // [39]
    int getMaterialCount() override;                                          // [40]
    void setAutomaticCulling(const void *ctx, int32_t state) override;        // [47]
    int32_t getAutomaticCulling(const void *ctx) const override;              // [48]
    int getType() override;                                                   // [53] (glitch_scene_part02.cpp)
    void serializeAttributes(void *out, io::SAttributeReadWriteOptions *options = nullptr) const override; // [54]
    void deserializeAttributes(void *in, io::SAttributeReadWriteOptions *options = nullptr) override;      // [55]
    G4GlitchIntrusivePtrSret clone() const override;                          // [56]
    void setMesh(const void *meshPtr) override;                               // [71]
    G4GlitchIntrusivePtrSret getMesh() const override;                        // [72]

    IMesh   *m_mesh;            // +0x104
    int32_t  m_cullingOverride; // +0x108 -> nvsize == 268, sizeof == 280
};

// 43. CShadowProjectionSceneNode (0x2088500, nv_dsize == 306 TAILPAD!, nvsize == 308, sizeof == 320)
class CShadowProjectionSceneNode : public CMeshSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    static void Construct(glitch::IObject::Self *a1, int a2, int *a3, uint32_t **a4, volatile int32_t **a5, int a6, int a7, int a8, int a9, int a10, float *a11, uint32_t *a12, float *a13);
    static void Construct(glitch::IObject::Self *a1, int *a2, int a3, int *a4, uint32_t **a5, volatile int32_t **a6, int a7, int a8, int a9, int a10, int a11, float *a12, uint32_t *a13, float *a14);
    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}
    static void *getBoundingBox(Self *self);
    static void *getTransformedBoundingBox(Self *self);
    static void setAsShadowCaster();
    static int onRegisterSceneNodeInternal(Self *self, const void *a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto getTransformedBoundingBox(A1 a1) { return getTransformedBoundingBox(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto getTransformedBoundingBox(A1 a1, Extra1, ExtraRest...) { return getTransformedBoundingBox(g4_arg_cast<Self *>(a1)); }

    CShadowProjectionSceneNode() = default;
    ~CShadowProjectionSceneNode() override;                                   // (derived-only cleanup)
    void renderInternal(void *ctx) override;                                  // [2]
    void onRegisterSceneNodeInternal(const void *ctx) override;               // [4]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;     // [15]
    const glitch::core::aabbox3d<float> &getTransformedBoundingBox() const override; // [16] ptr return!
    int getType() override;                                                   // [53] (glitch_scene_part02.cpp)
    void setAsShadowCaster(bool caster) override;                             // [62]

    void    *m_arg67;       // +0x10c (w[67])
    void    *m_target68;    // +0x110 (w[68])
    uint32_t m_pad114;      // +0x114 (w[69])
    uint8_t *m_shadowMat70; // +0x118 (w[70])
    uint32_t m_pad11c[5];   // +0x11c..+0x12f (w[71..75])
    bool     m_flag130;     // +0x130
    bool     m_flag131;     // +0x131 -> nv_dsize == 306 TAILPAD!, nvsize == 308, sizeof == 320
};

// 44. IShadowVolumeSceneNode (0x2088820, nv_dsize == 261 TAILPAD!, nvsize == 264, sizeof == 276)
class IShadowVolumeSceneNode : public ISceneNode {
public:
    struct Self { uint8_t opaque[256]; };
    static uintptr_t Material;
    static uintptr_t TechniqueZFail;
    static uintptr_t TechniqueZPass;

    static void Destroy(Self *self);
    static void Destroy(Self *self, int *vtt);
    static void DestroyDeleting(Self *self);
    static int getCullingData(Self *self, ICullingDataConsumer *a2);
    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}

    IShadowVolumeSceneNode() = default;
    ~IShadowVolumeSceneNode() override;                                       // (= default)
    void getCullingData(ICullingDataConsumer &consumer) override;             // [21]
    virtual void setShadowMesh(const void *meshPtr) = 0;                      // [71]
    virtual void updateShadowVolumes() = 0;                                   // [72]
    virtual bool load(const void *readFile) = 0;                              // [73]
    virtual bool save(const char *filename, bool flag, const glitch::core::CMatrix4<float> &mat) = 0; // [74]

    bool m_zfail; // +0x104 -> nv_dsize == 261 TAILPAD!, nvsize == 264, sizeof == 276
};

// 45. CShadowVolumeSceneNode (0x2088a00, nvsize == 348, sizeof == 360)
class CShadowVolumeSceneNode : public IShadowVolumeSceneNode {
public:
    struct Self { uint8_t opaque[256]; };
    struct CShadowVolume {
        struct Self { uint8_t opaque[128]; };
        static Self *Construct(Self *self);
        static void Destroy(Self *self);
        template <typename... A> static inline void Destroy(A...) {}
    };
    struct SSilhouette {
        struct Self { uint8_t opaque[128]; };
        static volatile int32_t *Construct(uint32_t *a1, volatile int32_t **a2);
        static void Destroy(Self *self);
        template <typename... A> static inline void Destroy(A...) {}
    };

    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}
    static int load();
    static char *getBoundingBox(Self *self);
    static Self *clone(Self *self);
    static int onRegisterSceneNodeInternal(Self *self, const void *a2);
    static int save(Self *self, glf::CrcChecker::Self *a2, bool a3, const glitch::core::CMatrix4<float> *a4);
    static int save(uint32_t *a1, uint32_t *a2, char a3, const void *a4, int a5);
    static int setShadowMesh(uint8_t *a1, int *a2);
    static Self *renderInternal(Self *self, char *a2);
    static float *getProjectedVertex(float *a1, int a2, float *a3, float *a4, int a5, char a6);
    static unsigned int createFacingTriangleVolume(int a1, int a2, int a3, float *a4, int a5, int a6, char a7);
    static Self *setBiasFactor(Self *self, float a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto getBoundingBox(A1 a1) { return getBoundingBox(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto getBoundingBox(A1 a1, Extra1, ExtraRest...) { return getBoundingBox(g4_arg_cast<Self *>(a1)); }

    CShadowVolumeSceneNode() = default;
    ~CShadowVolumeSceneNode() override;                                       // (derived-only cleanup)
    void renderInternal(void *ctx) override;                                  // [2]
    void onRegisterSceneNodeInternal(const void *ctx) override;               // [4]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;     // [15]
    int getType() override;                                                   // [53] (glitch_scene_part02.cpp)
    G4GlitchIntrusivePtrSret clone() const override;                          // [56]
    void setShadowMesh(const void *meshPtr) override;                         // [71]
    void updateShadowVolumes() override;                                      // [72]
    bool load(const void *readFile) override;                                 // [73]
    bool save(const char *filename, bool flag, const glitch::core::CMatrix4<float> &mat) override; // [74]
    virtual bool save(const void *writeFile, bool flag, const glitch::core::CMatrix4<float> &mat, int32_t endian); // [75]

    void             *m_volListNext66; // +0x108 (w[66])
    void             *m_volListPrev67; // +0x10c (w[67])
    uint32_t          m_pad110;        // +0x110 (w[68])
    uint8_t         **m_vecBegin69;    // +0x114 (w[69])
    uint8_t         **m_vecEnd70;      // +0x118 (w[70])
    uint32_t          m_pad11c;        // +0x11c (w[71])
    void             *m_buf72;         // +0x120 (w[72])
    uint32_t          m_pad124[2];     // +0x124..+0x12b (w[73..74])
    volatile int32_t *m_mesh75;        // +0x12c (w[75])
    void             *m_buf76;         // +0x130 (w[76])
    uint32_t          m_pad134[8];     // +0x134..+0x153 (w[77..84])
    bool     m_flag154;      // +0x154
    bool     m_flag155;      // +0x155 (+2 pad)
    uint32_t m_field158;     // +0x158 -> nvsize == 348, sizeof == 360
};

// 46. CShadowVolumeStaticSceneNode (0x2088f20, nv_dsize == 350 TAILPAD!, nvsize == 352, sizeof == 364)
class CShadowVolumeStaticSceneNode : public IShadowVolumeSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}
    static void setShadowMesh();
    static char *getBoundingBox(Self *self);
    static Self *clone(Self *self);
    static int onRegisterSceneNodeInternal(Self *self, const void *a2);
    static int save(Self *self, char *a2);
    static int32_t renderInternal(Self *self, char *a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto getBoundingBox(A1 a1) { return getBoundingBox(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto getBoundingBox(A1 a1, Extra1, ExtraRest...) { return getBoundingBox(g4_arg_cast<Self *>(a1)); }

    CShadowVolumeStaticSceneNode() = default;
    ~CShadowVolumeStaticSceneNode() override;                                 // (derived-only cleanup)
    void renderInternal(void *ctx) override;                                  // [2]
    void onRegisterSceneNodeInternal(const void *ctx) override;               // [4]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;     // [15]
    int getType() override;                                                   // [53] (glitch_scene_part02.cpp)
    G4GlitchIntrusivePtrSret clone() const override;                          // [56]
    void setShadowMesh(const void *meshPtr) override;                         // [71]
    void updateShadowVolumes() override;                                      // [72] (glitch_scene_part02.cpp)
    bool load(const void *readFile) override;                                 // [73]
    bool save(const char *filename, bool flag, const glitch::core::CMatrix4<float> &mat) override; // [74]

    uint32_t          m_pad108;     // +0x108 (w[66])
    void             *m_buf67;      // +0x10c (w[67])
    void             *m_buf68;      // +0x110 (w[68])
    volatile int32_t *m_vs69;       // +0x114 (w[69])
    volatile int32_t *m_ref70;      // +0x118 (w[70])
    volatile int32_t *m_ref71;      // +0x11c (w[71])
    volatile int32_t *m_ref72;      // +0x120 (w[72])
    uint32_t          m_pad124[14]; // +0x124..+0x15b (w[73..86])
    bool     m_flag15c;      // +0x15c
    bool     m_flag15d;      // +0x15d -> nv_dsize == 350 TAILPAD!, nvsize == 352, sizeof == 364
};

// Helper base: IBillboard (non-ZTV RTTI 0x208bb00, 7 slots, sizeof == 4)
class IBillboard {
public:
    IBillboard() = default;
    virtual ~IBillboard();                                                             // [0..1] D1: 0x85a3e0, D0: 0x85a480 (3A-14)
    virtual void setSize(const G4GlitchDim2f &size) = 0;                               // [2]
    virtual const G4GlitchDim2f &getSize() const = 0;                                  // [3]
    virtual void setColor(const video::SColor &overallColor) = 0;                      // [4]
    virtual void setColor(const video::SColor &topColor, const video::SColor &botColor) = 0; // [5]
    virtual void getColor(video::SColor &topColor, video::SColor &botColor) const = 0; // [6]
};

// 47. IBillboardSceneNode (0x208ace0, 416 B _ZTV: 8+71+4+3 slots, _ZTT 36 B, nvsize == 264, sizeof == 276)
class IBillboardSceneNode
    : public IBillboard,
      public ISceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    static int Construct(int *a1, int *a2, int a3, float *a4);
    static int (**Construct(uint32_t *a1, int a2, float *a3))(int);
    static int getCullingData(Self *self, ICullingDataConsumer *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, ICullingDataConsumer *>::value)), int>::type = 0>
    static inline auto getCullingData(A1 a1, A2 a2) { return getCullingData(g4_arg_cast<Self *>(a1), g4_arg_cast<ICullingDataConsumer *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto getCullingData(A1 a1, A2 a2, Extra1, ExtraRest...) { return getCullingData(g4_arg_cast<Self *>(a1), g4_arg_cast<ICullingDataConsumer *>(a2)); }

    IBillboardSceneNode() = default;
    ~IBillboardSceneNode() override;                                          // (= default)
    void getCullingData(ICullingDataConsumer &consumer) override;             // SUB[0][7]
};

// 48. CBillboardSceneNode (0x2086140, 460 B _ZTV: 19+71+4+3 slots, _ZTT 52 B, nvsize == 452, sizeof == 464)
class CBillboardSceneNode : public IBillboardSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    static volatile int32_t *Construct(int a1, int *a2, int a3, float *a4, float *a5, int a6, int a7);
    static volatile int32_t *Construct(int *a1, int *a2, uint32_t *a3, int a4, float *a5, float *a6, int a7, int a8);
    static int setSize(void *a1, float *a2);
    static uint8_t *setAutomaticCulling(uint8_t *a1, const void *a2, int a3);
    static int serializeAttributes(uint32_t *a1, int *a2, uint32_t *a3);
    static int onRegisterSceneNodeInternal(Self *self, const void *a2);
    static char *getBoundingBox(Self *self);
    static char *getSize(Self *self);
    static uint32_t *setColor(uint32_t *a1, uint32_t *a2);
    static uint32_t *setColor(uint32_t *a1, uint32_t *a2, uint32_t *a3);
    static uint32_t *getColor(const uint8_t *a1, uint32_t *a2, uint32_t *a3);
    static int getAutomaticCulling(Self *self);
    static int getCullingData(Self *self, ICullingDataConsumer *a2);
    static Self *getMaterial(Self *self, const uint8_t *a2);
    static volatile int32_t *renderInternal(Self *self, volatile int32_t *a2);
    static int setMaterial(int a1, glitch::video::CMaterial::Self **a2);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, float *>::value && g4_can_pass<A6, float *>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0>
    static inline volatile int32_t *Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return Construct(g4_arg_cast<int *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<float *>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
    template <typename A1> static inline int getMaterialCount(A1 a1) { return reinterpret_cast<CBillboardSceneNode *>(g4_arg_cast<void *>(a1))->CBillboardSceneNode::getMaterialCount(); }
    template <typename A1> static inline int getType(A1 a1) { return reinterpret_cast<CBillboardSceneNode *>(g4_arg_cast<void *>(a1))->CBillboardSceneNode::getType(); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value)), int>::type = 0>
    static inline int setSize(A1 a1, A2 a2) { return setSize(g4_arg_cast<void *>(a1), g4_arg_cast<float *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, const void *>::value && g4_can_pass<A3, int>::value)), int>::type = 0>
    static inline uint8_t *setAutomaticCulling(A1 a1, A2 a2, A3 a3) { return setAutomaticCulling(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<const void *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0>
    static inline int serializeAttributes(A1 a1, A2 a2, A3 a3) { return serializeAttributes(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto getAutomaticCulling(A1 a1) { return getAutomaticCulling(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto getAutomaticCulling(A1 a1, Extra1, ExtraRest...) { return getAutomaticCulling(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto getBoundingBox(A1 a1) { return getBoundingBox(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto getBoundingBox(A1 a1, Extra1, ExtraRest...) { return getBoundingBox(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, ICullingDataConsumer *>::value)), int>::type = 0>
    static inline auto getCullingData(A1 a1, A2 a2) { return getCullingData(g4_arg_cast<Self *>(a1), g4_arg_cast<ICullingDataConsumer *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto getCullingData(A1 a1, A2 a2, Extra1, ExtraRest...) { return getCullingData(g4_arg_cast<Self *>(a1), g4_arg_cast<ICullingDataConsumer *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, const uint8_t *>::value)), int>::type = 0>
    static inline auto getMaterial(A1 a1, A2 a2) { return getMaterial(g4_arg_cast<Self *>(a1), g4_arg_cast<const uint8_t *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto getMaterial(A1 a1, A2 a2, Extra1, ExtraRest...) { return getMaterial(g4_arg_cast<Self *>(a1), g4_arg_cast<const uint8_t *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, const void *>::value)), int>::type = 0>
    static inline auto onRegisterSceneNodeInternal(A1 a1, A2 a2) { return onRegisterSceneNodeInternal(g4_arg_cast<Self *>(a1), g4_arg_cast<const void *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto onRegisterSceneNodeInternal(A1 a1, A2 a2, Extra1, ExtraRest...) { return onRegisterSceneNodeInternal(g4_arg_cast<Self *>(a1), g4_arg_cast<const void *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, volatile int32_t *>::value)), int>::type = 0>
    static inline auto renderInternal(A1 a1, A2 a2) { return renderInternal(g4_arg_cast<Self *>(a1), g4_arg_cast<volatile int32_t *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto renderInternal(A1 a1, A2 a2, Extra1, ExtraRest...) { return renderInternal(g4_arg_cast<Self *>(a1), g4_arg_cast<volatile int32_t *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, glitch::video::CMaterial::Self **>::value)), int>::type = 0>
    static inline auto setMaterial(A1 a1, A2 a2) { return setMaterial(g4_arg_cast<int>(a1), g4_arg_cast<glitch::video::CMaterial::Self **>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto setMaterial(A1 a1, A2 a2, Extra1, ExtraRest...) { return setMaterial(g4_arg_cast<int>(a1), g4_arg_cast<glitch::video::CMaterial::Self **>(a2)); }

    CBillboardSceneNode() = default;
    ~CBillboardSceneNode() override;                                          // (derived-only cleanup)
    void setSize(const G4GlitchDim2f &size) override;                         // SUB[0][2]
    const G4GlitchDim2f &getSize() const override;                            // SUB[0][3]
    void setColor(const video::SColor &overallColor) override;                // SUB[0][4]
    void setColor(const video::SColor &topColor, const video::SColor &botColor) override; // SUB[0][5]
    void getColor(video::SColor &topColor, video::SColor &botColor) const override;       // SUB[0][6]
    void getCullingData(ICullingDataConsumer &consumer) override;             // SUB[0][7]
    void onRegisterSceneNodeInternal(const void *ctx) override;               // SUB[0][8]
    void renderInternal(void *ctx) override;                                  // SUB[0][9]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;     // SUB[0][10]
    G4GlitchIntrusivePtrSret getMaterial(uint32_t num) const override;         // SUB[0][11]
    int getMaterialCount() override;                                          // SUB[0][12] (glitch_scene_part02.cpp)
    void serializeAttributes(void *out, io::SAttributeReadWriteOptions *options = nullptr) const override; // SUB[0][13]
    void deserializeAttributes(void *in, io::SAttributeReadWriteOptions *options = nullptr) override;      // SUB[0][14]
    int getType() override;                                                   // SUB[0][15] (glitch_scene_part02.cpp)
    G4GlitchIntrusivePtrSret clone() const override;                          // SUB[0][16]
    void setAutomaticCulling(const void *ctx, int32_t state) override;        // SUB[0][17]
    int32_t getAutomaticCulling(const void *ctx) const override;              // SUB[0][18]

    uint32_t          m_bbPad108[8];  // +0x108..+0x127 (w[66..73])
    volatile int32_t *m_mat74;        // +0x128 (w[74])
    uint32_t          m_bbPad12c[37]; // +0x12c..+0x1bf (w[75..111])
    volatile int32_t *m_vstreams112;  // +0x1c0 (w[112]) -> nvsize == 452, sizeof == 464
};

// 49. ICameraSceneNode (0x208b060, 476 B _ZTV: 93+3+4+3 slots, _ZTT 32 B, nv_dsize=266, nvsize=268, sizeof=280)
// LIVE glf::EventReceiver sits at +0x104 (m_enabled @ +0x108, dsize=5); m_isOrthogonal packs at +0x109!
class ICameraSceneNode
    : public ISceneNode,
      public glf::EventReceiver {
public:
    struct Self { uint8_t opaque[256]; };

    static int isOrthogonal(Self *self);
    static void (**ConstructLegacy(glitch::IObject::Self *a1, int a2, float *a3, float *a4, float *a5))(Self *);
    static void (**ConstructLegacy(glitch::IObject::Self *a1, int *a2, int a3, float *a4, float *a5, float *a6))(Self *);
    static int getAutomaticCulling();
    static int getCullingData(Self *self, ICullingDataConsumer *a2);

    ICameraSceneNode() = default;
    ~ICameraSceneNode() override;                                             // (= default)
    void getCullingData(ICullingDataConsumer &consumer) override;             // [21]
    int32_t getAutomaticCulling(const void *ctx) const override;              // [48]
    virtual void setProjectionMatrix(const glitch::core::CMatrix4<float> &proj, bool isOrtho) = 0; // [71]
    virtual const glitch::core::CMatrix4<float> &getProjectionMatrix() const = 0;                  // [72]
    virtual const glitch::core::CMatrix4<float> &getViewMatrix() const = 0;                        // [73]
    virtual void setTarget(const glitch::core::vector3d<float> &pos) = 0;                          // [74]
    virtual const glitch::core::vector3d<float> &getTarget() const = 0;                            // [75]
    virtual G4GlitchIntrusivePtrSret getTargetNode() const = 0;                                    // [76] SRET
    virtual void setUpVector(const glitch::core::vector3d<float> &up) = 0;                         // [77]
    virtual const glitch::core::vector3d<float> &getUpVector() const = 0;                          // [78]
    virtual double getNearValue() const = 0;                                                       // [79] softfp double!
    virtual double getFarValue() const = 0;                                                        // [80] softfp double!
    virtual double getAspectRatio() const = 0;                                                     // [81] softfp double!
    virtual double getFOV() const = 0;                                                             // [82] softfp double!
    virtual bool getFarToInifinity() = 0;                                                          // [83]
    virtual void setNearValue(float zn) = 0;                                                       // [84]
    virtual void setFarValue(float zf) = 0;                                                        // [85]
    virtual void setAspectRatio(float aspect) = 0;                                                 // [86]
    virtual void setFOV(float fovy) = 0;                                                           // [87]
    virtual void setFarToInifinity(bool val) = 0;                                                  // [88]
    virtual const void *getViewFrustum() const = 0;                                                // [89]
    virtual void setInputReceiverEnabled(bool enabled) = 0;                                        // [90]
    virtual bool isInputReceiverEnabled() const = 0;                                               // [91]
    virtual bool isOrthogonal() const;                                                             // [92]

    bool m_isOrthogonal; // +0x109 -> nv_dsize == 266 TAILPAD!, nvsize == 268, sizeof == 280
};

// 50. CCameraSceneNode (0x2086700, 496 B _ZTV: 98+3+4+3 slots, _ZTT 44 B, nv_dsize=835, nvsize=836, sizeof=848)
class CCameraSceneNode : public ICameraSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    static int Construct(glitch::IObject::Self *a1, int a2, float *a3, uint32_t *a4, char a5);
    static int Construct(glitch::IObject::Self *a1, int *a2, int a3, float *a4, uint32_t *a5, char a6);
    static int OnEvent(uint8_t *a1, const void *a2);
    static int serializeAttributes(ISceneNode::Self *a1, int *a2, uint32_t *a3);
    static Self *onChangedSceneManager(Self *self);
    static Self *setInputReceiverEnabled(Self *self, bool a2);
    static int isInputReceiverEnabled(Self *self);
    static char *getProjectionMatrix(Self *self);
    static char *getViewMatrix(Self *self);
    static uint32_t *setTarget(uint32_t *a1, uint32_t *a2);
    static char *getTarget(Self *self);
    static uint32_t *setUpVector(uint32_t *a1, uint32_t *a2);
    static char *getUpVector(Self *self);
    static long double getNearValue(Self *self);
    static long double getFarValue(Self *self);
    static long double getAspectRatio(Self *self);
    static long double getFOV(Self *self);
    static long double getMAG(Self *self);
    static int getFarToInifinity(Self *self);
    static Self *setNearValue(Self *self, float a2);
    static Self *setFarValue(Self *self, float a2);
    static Self *setAspectRatio(Self *self, float a2);
    static Self *setFOV(Self *self, float a2);
    static Self *setMAG(Self *self, float a2);
    static Self *setFarToInifinity(Self *self, bool a2);
    static char *getBoundingBox(Self *self);
    static char *getViewFrustum(Self *self);
    static uint32_t *renderInternal(Self *self);
    static Self *getTargetNode(Self *self);
    static Self *clone(Self *self);
    static int onRegisterSceneNodeInternal(Self *self, const void *a2);
    static ISceneNode::Self *remove(Self *self);
    static int recalculateViewArea(Self *self);
    static Self *setProjectionMatrix(Self *self, const glitch::core::CMatrix4<float> *a2, bool a3);
    static void recalculateProjectionMatrix(Self *self);
    static int recalculateMatrices(Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::IObject::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char>::value)), int>::type = 0>
    static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return Construct(g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char>(a5)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline int recalculateMatrices(A1 a1) { return recalculateMatrices(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto isInputReceiverEnabled(A1 a1) { return isInputReceiverEnabled(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto isInputReceiverEnabled(A1 a1, Extra1, ExtraRest...) { return isInputReceiverEnabled(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto onChangedSceneManager(A1 a1) { return onChangedSceneManager(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto onChangedSceneManager(A1 a1, Extra1, ExtraRest...) { return onChangedSceneManager(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, const void *>::value)), int>::type = 0>
    static inline auto onRegisterSceneNodeInternal(A1 a1, A2 a2) { return onRegisterSceneNodeInternal(g4_arg_cast<Self *>(a1), g4_arg_cast<const void *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto onRegisterSceneNodeInternal(A1 a1, A2 a2, Extra1, ExtraRest...) { return onRegisterSceneNodeInternal(g4_arg_cast<Self *>(a1), g4_arg_cast<const void *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0>
    static inline auto setInputReceiverEnabled(A1 a1, A2 a2) { return setInputReceiverEnabled(g4_arg_cast<Self *>(a1), g4_arg_cast<bool>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto setInputReceiverEnabled(A1 a1, A2 a2, Extra1, ExtraRest...) { return setInputReceiverEnabled(g4_arg_cast<Self *>(a1), g4_arg_cast<bool>(a2)); }

    CCameraSceneNode() = default;
    ~CCameraSceneNode() override;                                             // (= default)
    void renderInternal(void *ctx) override;
    void onRegisterSceneNodeInternal(const void *ctx) override;
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;
    void remove() override;
    int getType() override;                                                   // (glitch_scene_part02.cpp)
    void serializeAttributes(void *out, io::SAttributeReadWriteOptions *options = nullptr) const override;
    void deserializeAttributes(void *in, io::SAttributeReadWriteOptions *options = nullptr) override;
    G4GlitchIntrusivePtrSret clone() const override;
    void onChangedSceneManager() override;
    void setProjectionMatrix(const glitch::core::CMatrix4<float> &proj, bool isOrtho) override;
    const glitch::core::CMatrix4<float> &getProjectionMatrix() const override;
    const glitch::core::CMatrix4<float> &getViewMatrix() const override;
    void setTarget(const glitch::core::vector3d<float> &pos) override;
    const glitch::core::vector3d<float> &getTarget() const override;
    G4GlitchIntrusivePtrSret getTargetNode() const override;
    void setUpVector(const glitch::core::vector3d<float> &up) override;
    const glitch::core::vector3d<float> &getUpVector() const override;
    double getNearValue() const override;
    double getFarValue() const override;
    double getAspectRatio() const override;
    double getFOV() const override;
    bool getFarToInifinity() override;
    void setNearValue(float zn) override;
    void setFarValue(float zf) override;
    void setAspectRatio(float aspect) override;
    void setFOV(float fovy) override;
    void setFarToInifinity(bool val) override;
    const void *getViewFrustum() const override;
    void setInputReceiverEnabled(bool enabled) override;
    bool isInputReceiverEnabled() const override;
    bool OnEvent(const void *e) override;                                     // [93] (LIVE glf::EventReceiver)
    virtual double getMAG() const;                                            // [94] softfp double!
    virtual void setMAG(float mag);                                           // [95]
    virtual void recalculateMatrices();                                       // [96]
    virtual void recalculateProjectionMatrix();                               // [97]

    uint32_t m_camWords[141]; // +0x10c..+0x33f
    uint16_t m_flags340;      // +0x340
    bool     m_flag342;       // +0x342 -> nv_dsize == 835 TAILPAD!, nvsize == 836, sizeof == 848
};

// 51. CCameraTargetTrackerSceneNode (0x2086ec0, nvsize == 840, sizeof == 852)
class CCameraTargetTrackerSceneNode : public CCameraSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    static int onRegisterSceneNodeInternal(Self *self, void *a2);
    static uint32_t *setTarget(uint32_t *a1, uint32_t *a2);
    static Self *getTargetNode(Self *self, const uint8_t *a2);

    CCameraTargetTrackerSceneNode() = default;
    ~CCameraTargetTrackerSceneNode() override;                                // (derived-only cleanup)
    void onRegisterSceneNodeInternal(const void *ctx) override;
    int getType() override;                                                   // (glitch_scene_part02.cpp)
    void setTarget(const glitch::core::vector3d<float> &pos) override;
    G4GlitchIntrusivePtrSret getTargetNode() const override;

    ISceneNode *m_targetNode; // +0x344 -> nvsize == 840, sizeof == 852
};

// 52. CStereoCameraSceneNode (0x208a080, nvsize == 1100, sizeof == 1112)
class CStereoCameraSceneNode : public CCameraSceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    static int Construct(glitch::IObject::Self *a1, int a2, float *a3, uint32_t *a4);
    static int Construct(glitch::IObject::Self *a1, int *a2, int a3, float *a4, uint32_t *a5);
    static void DestroyDeleting(Self *self);
    static Self *updateMatricesCache(Self *self);
    static uint32_t *renderInternal(Self *self);
    static char *getViewMatrix(Self *self);
    static char *getProjectionMatrix(Self *self);
    static void Destroy(Self *self, volatile int32_t **a2);
    static void Destroy(Self *self);

    CStereoCameraSceneNode() = default;
    ~CStereoCameraSceneNode() override;                                       // (= default)
    void renderInternal(void *ctx) override;
    int getType() override;                                                   // (glitch_scene_part02.cpp)
    const glitch::core::CMatrix4<float> &getProjectionMatrix() const override;
    const glitch::core::CMatrix4<float> &getViewMatrix() const override;

    uint32_t m_stereoFields[66]; // +0x344..+0x44b -> nvsize == 1100, sizeof == 1112
};

} // namespace scene
} // namespace glitch

#endif // G4_GLITCH_SCENE_TYPES_PART1_H
#endif // !G4_GLITCH_SCENE_PART0_ONLY

#if !defined(G4_GLITCH_SCENE_PART0_ONLY) && !defined(G4_GLITCH_SCENE_FWD_ONLY)
#ifndef G4_GLITCH_SCENE_TYPES_PART2_H
#define G4_GLITCH_SCENE_TYPES_PART2_H

#include "Game/Rendering/GlitchSceneInterfaces.h"

#include "GlitchCoreTypes.h"
#include "GlitchVideoTypes.h"

namespace glitch {
namespace scene {

// ============================================================================
// PART 2: Interface-derived (7) + S3/S7B-derived (4, + SBuild3DTreeCompiler in .cpp)
// ============================================================================

// 53. CMesh (0x2081e40, 64 B _ZTV, 14 slots, sizeof == 44)
class CMesh : public IMesh {
public:
    struct Self { uint8_t opaque[256]; };

    template <typename... A> static inline Self *Construct(A... a) { return g4_recovered_call<Self *, 1>(&g4r_ead420, a...); }
    template <typename... A> static inline void Destroy(A...) {}
    template <typename... A> static inline void addMeshBuffer(A... a) { g4_recovered_call<void, 4>(&g4r_ebad20, a...); }
    template <typename... Args> static inline int recalculateBoundingBox(Args... a) { return g4_recovered_call<int, 1>(&g4r_ead480, a...); }

    CMesh() = default;
    ~CMesh() override;
    G4GlitchIntrusivePtrSret clone() const override;
    uint32_t getMeshBufferCount() const override;
    G4GlitchIntrusivePtrSret getMeshBuffer(uint32_t nr) const override;
    G4GlitchIntrusivePtrSret getMaterial(uint32_t nr) const override;
    G4GlitchIntrusivePtrSret getMaterialVertexAttributeMap(uint32_t nr) const override;
    void setMaterial(uint32_t nr, const void *mat, const void *attrMap) override;
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;
    void setBoundingBox(const glitch::core::aabbox3d<float> &box) override;

    G4GlitchVecRaw                m_meshBuffers; // +0x08..+0x13
    glitch::core::aabbox3d<float> m_bbox;        // +0x14..+0x2b -> sizeof == 44
};

// 54. CLiSPShadowReceiverTarget (0x2081780, 48 B _ZTV, 10 slots, sizeof == 424)
class CLiSPShadowReceiverTarget : public IShadowReceiverTarget {
public:
    struct Self { uint8_t opaque[256]; };

    template <typename... A> static inline Self *Construct(A... a) { return g4_recovered_call<Self *, 3>(&g4r_eb9e10, a...); }
    template <typename... A> static inline void Destroy(A...) {}

    CLiSPShadowReceiverTarget() = default;
    ~CLiSPShadowReceiverTarget() override;                                    // (derived-only cleanup)
    void setCurrentShadowMap(uint32_t index) override;
    void initFrame(glitch::video::IVideoDriver::Self *driver) override;
    void bind(glitch::video::IVideoDriver::Self *driver) override;
    void unbind(glitch::video::IVideoDriver::Self *driver) override;
    int32_t getShadowingAlgorithm() const override;

    uint32_t m_words24[7];   // +0x24..+0x3f (4B-aligned: does NOT pack into +0x21!)
    bool     m_flag40;       // +0x40 (+3 pad)
    uint32_t m_words44[36];  // +0x44..+0xd3 (w[17..52])
    void    *m_ptr53;        // +0xd4 (w[53])
    uint32_t m_wordsD8[49];  // +0xd8..+0x19b (w[54..102])
    uint16_t m_param19c;     // +0x19c
    uint16_t m_param19e;     // +0x19e
    uint32_t m_field1a0;     // +0x1a0
    uint32_t m_field1a4;     // +0x1a4 -> sizeof == 424
};

// 55. CDefaultSceneNodeFactory (0x208bc00, 44 B _ZTV, 9 slots, sizeof == 28)
class CDefaultSceneNodeFactory : public ISceneNodeFactory {
public:
    struct Self { uint8_t opaque[256]; };

    static int getCreatableSceneNodeTypeCount(Self *self);
    static int getCreateableSceneNodeType(Self *self, unsigned int a2);
    static const char *getCreateableSceneNodeTypeName(Self *self, unsigned int a2);
    static const char *getCreateableSceneNodeTypeName(const uint8_t *a1, int a2);
    static char *Construct(uint32_t *a1, int a2, int *a3);
    static int getTypeFromName(Self *self, char *s);
    static Self *addSceneNode(Self *self, Self *a2, ISceneNode::Self *a3);
    template <typename A1, typename A2, typename A3, typename A4>
    static inline char *Construct(A1 a1, A2 a2, A3 a3, A4) { return Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }

    CDefaultSceneNodeFactory() = default;
    ~CDefaultSceneNodeFactory() override;
    G4GlitchIntrusivePtrSret addSceneNode(int32_t type, ISceneNode::Self *parent) override;
    G4GlitchIntrusivePtrSret addSceneNode(const char *typeName, ISceneNode::Self *parent) override;
    uint32_t getCreatableSceneNodeTypeCount() const override;
    int32_t getCreateableSceneNodeType(uint32_t idx) const override;
    const char *getCreateableSceneNodeTypeName(uint32_t idx) const override;
    const char *getCreateableSceneNodeTypeName(int32_t type) const override;

    G4GlitchVecRaw m_supportedTypes; // +0x08..+0x13
    CSceneManager *m_sceneManager;   // +0x14
    void          *m_driver;         // +0x18 -> sizeof == 28
};

// 56. CTriangleSelector (0x2085d60, 36 B _ZTV, 7 slots, sizeof == 168)
class CTriangleSelector : public ITriangleSelector {
public:
    struct Self { uint8_t opaque[256]; };

    static int getTriangleCount(Self *self);
    static Self *Construct(Self *self, const ISceneNode::Self *a2, bool a3);
    static int Construct(int a1, int a2, int a3, char a4);
    static void createMeshBufferTriangles(Self *self, const CMeshBuffer *a2, int a3, int a4);
    static int getTriangleBegin(Self *self);
    static int getTriangleEnd(Self *self);
    template <typename... A> static inline void Destroy(A...) {}
    template <typename... Args> static inline int testWithBox(Args... a) { return g4_recovered_call<int, 2>(&g4r_f76ff0, a...); }

    CTriangleSelector() = default;
    ~CTriangleSelector() override;
    int32_t getTriangleCount() const override;
    void getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::core::CMatrix4<float> *transform) const override;
    void getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::core::aabbox3d<float> &box, const glitch::core::CMatrix4<float> *transform) const override;
    void getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::G4GlitchLine3f &line, const glitch::core::CMatrix4<float> *transform) const override;

    const ISceneNode             *m_sceneNode;  // +0x08
    G4GlitchVecRaw                m_triangles;  // +0x0c..+0x17
    bool                          m_useBBox;    // +0x18 (+3 pad)
    glitch::core::aabbox3d<float> m_bbox;       // +0x1c..+0x33
    uint32_t                      m_words34[10];// +0x34..+0x5b
    glitch::core::CMatrix4<float> m_matrix;     // +0x5c..+0x9b (64 B)
    uint32_t                      m_words9c[3]; // +0x9c..+0xa7 -> sizeof == 168
};

// 57. COctTreeTriangleSelector (0x2085ce0, 36 B _ZTV, 7 slots, sizeof == 180)
class COctTreeTriangleSelector : public CTriangleSelector {
public:
    struct Self { uint8_t opaque[256]; };
    struct SOctTreeNode {
        struct Self { uint8_t opaque[256]; };
        template <typename... A> static inline Self *Construct(A...) { return nullptr; }
        template <typename... A> static inline void Destroy(A... a) { g4_recovered_call<void, 1>(&g4r_f773b0, a...); }
    };

    static void Destroy(Self *self);
    static void Destroy_eaf30fe0(Self *self);
    static int getTrianglesFromOctTreeBox(Self *self, SOctTreeNode::Self *a2);
    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}

    COctTreeTriangleSelector() = default;
    ~COctTreeTriangleSelector() override;                                     // (derived-only cleanup)
    void getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::core::aabbox3d<float> &box, const glitch::core::CMatrix4<float> *transform) const override;
    void getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::G4GlitchLine3f &line, const glitch::core::CMatrix4<float> *transform) const override;

    void    *m_root;         // +0xa8
    int32_t  m_nodeCount;    // +0xac
    int32_t  m_minimalPolys; // +0xb0 -> sizeof == 180
};

// 58. CMetaTriangleSelector (0x2085d20, 36 B _ZTV, 7 slots, sizeof == 20)
class CMetaTriangleSelector : public ITriangleSelector {
public:
    struct Self { uint8_t opaque[256]; };

    static void Destroy(Self *self);
    static void DestroyDeleting(Self *self);
    static Self *Construct(Self *self);
    static int getTriangleCount(Self *self);
    static int *getTriangles(Self *self, glitch::core::triangle3d<float> *a2, int a3, int *a4, const glitch::core::CMatrix4<float> *a5);
    static uint32_t *getTriangles(const uint8_t *a1, uint8_t *a2, int a3, uint32_t *a4, const glitch::core::aabbox3d<float> *a5, const void *a6);
    static uint32_t *getTriangles(const uint8_t *a1, uint8_t *a2, int a3, uint32_t *a4, const glitch::G4GlitchLine3f *a5, const void *a6);
    static int removeTriangleSelector(int a1, uint32_t *a2);
    static volatile int32_t **removeAllTriangleSelectors(Self *self);
    template <typename... A> static inline void Destroy(A...) {}

    CMetaTriangleSelector() = default;
    ~CMetaTriangleSelector() override;
    int32_t getTriangleCount() const override;
    void getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::core::CMatrix4<float> *transform) const override;
    void getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::core::aabbox3d<float> &box, const glitch::core::CMatrix4<float> *transform) const override;
    void getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::G4GlitchLine3f &line, const glitch::core::CMatrix4<float> *transform) const override;

    G4GlitchVecRaw m_selectors; // +0x08..+0x13 -> sizeof == 20
};

// 59. CTerrainTriangleSelector (0x208bb60, 40 B _ZTV, 8 slots, sizeof == 32)
class CTerrainTriangleSelector : public ITriangleSelector {
public:
    struct Self { uint8_t opaque[256]; };
    struct SGeoMipMapTrianglePatch {
        struct Self { uint8_t opaque[256]; };
        static int Construct(Self *self, const Self *a2);
    };

    static int getTriangleCount(Self *self);
    static void DestroyDeleting(Self *self);
    static void Destroy(Self *self);
    static int *getTriangles(Self *self, glitch::core::triangle3d<float> *a2, int a3, int *a4, const glitch::core::CMatrix4<float> *a5);
    static uint32_t *getTriangles(uint32_t *a1, uint8_t *a2, int a3, uint32_t *a4, float *a5, uint32_t *a6);
    static uint32_t *getTriangles(uint32_t *a1, uint8_t *a2, int a3, uint32_t *a4, float *a5, const uint32_t *a6);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
    static inline auto getTriangleCount(A1 a1) { return getTriangleCount(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto getTriangleCount(A1 a1, Extra1, ExtraRest...) { return getTriangleCount(g4_arg_cast<Self *>(a1)); }

    CTerrainTriangleSelector() = default;
    ~CTerrainTriangleSelector() override;
    int32_t getTriangleCount() const override;
    void getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::core::CMatrix4<float> *transform) const override;
    void getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::core::aabbox3d<float> &box, const glitch::core::CMatrix4<float> *transform) const override;
    void getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::G4GlitchLine3f &line, const glitch::core::CMatrix4<float> *transform) const override;
    virtual void setTriangleData(CTerrainSceneNode *terrain, int32_t lod);

    CTerrainSceneNode *m_terrain; // +0x08
    G4GlitchVecRaw     m_patches; // +0x0c..+0x17
    int32_t            m_field18; // +0x18
    int32_t            m_field1c; // +0x1c -> sizeof == 32
};

// Uses LIVE W26-S3 glitch::core::IStatic3DTree & LIVE W26-S7B glitch::video::IBatchDriver!
namespace detail {
using G4GlitchStatic3DTreeBase = glitch::core::IStatic3DTree;
using G4GlitchBatchDriverBase  = glitch::video::IBatchDriver;
} // namespace detail

// 60..62. CTriangle3DTree (0x2085c40, 15 slots, sizeof == 80) + SCountPass + SGatherTrianglesPass
class CTriangle3DTree : public detail::G4GlitchStatic3DTreeBase {
public:
    struct Self { uint8_t opaque[256]; };
    struct SData {
        uint8_t opaque[64];
        typedef SData Self;
        static int Construct(Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2);
        static void Destroy(Self *self);
        template <typename... A> static inline void Destroy(A...) {}
    };
    struct STriangle;

    class SCountPass : public IDrawCompilationPass {
    public:
        SCountPass() = default;
        ~SCountPass() override;
        void process(void *sceneMgr, void *drawInfos, void *renderTree) override;

        uint32_t m_drawInfoCount; // +0x04
        uint32_t m_triangleCount; // +0x08 -> sizeof == 12
    };

    class SGatherTrianglesPass : public IDrawCompilationPass {
    public:
        SGatherTrianglesPass() = default;
        ~SGatherTrianglesPass() override;
        void process(void *sceneMgr, void *drawInfos, void *renderTree) override;

        G4GlitchVecRaw   m_vec04;     // +0x04..+0x0f
        SCountPass      *m_countPass; // +0x10
        SData           *m_data;      // +0x14
        STriangle       *m_triangles; // +0x18
        CTriangle3DTree *m_tree;      // +0x1c
        uint32_t         m_field20;   // +0x20
        uint32_t         m_field24;   // +0x24 -> sizeof == 40
    };

    static void DestroyDeleting(Self *self);
    static void *preCompileBuildStep();
    static void preGatherTriangleBuildStep();
    static void postCompileBuildStep();
    static void cleanupBuildStep();
    static void *allocDataInternal(Self *self, unsigned int a2, unsigned int *a3);
    static void *allocTriangles(Self *self, unsigned int a2);
    static bool intersectWithLeaf(const uint8_t *a1, int a2, int a3, float *a4, float *a5, float a6, float a7, uint8_t *a8);
    static int getClippedBounds(const uint8_t *a1, float *a2, float *a3, int a4);
    static SData *constructData(Self *self, SData *a2, const SDrawInfo::Self *a3);
    static int clear(Self *self, bool a2, bool a3);
    static void Destroy(Self *self);
    static int allocData(Self *self, unsigned int a2, unsigned int *a3);
    static void deleteData(void **self, unsigned int a2, SData *a3);
    static void (**Construct(Self *self))(Self *self);
    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}

    CTriangle3DTree() = default;
    ~CTriangle3DTree() override;                                              // (derived-only cleanup)
    void getClippedBounds(glitch::core::aabbox3d<float> &out, const glitch::core::aabbox3d<float> &in, uint32_t idx) override;
    bool intersectWithLeaf(uint32_t a, uint32_t b, const glitch::core::vector3d<float> &c, const glitch::core::vector3d<float> &d, float e, float f, void *out) const override;
    uint32_t makeLeafData(const uint32_t *begin, const uint32_t *end) override;
    virtual void *preCompileBuildStep(CSceneManager *smgr, const void *root, uint32_t flags);
    virtual void  preGatherTriangleBuildStep(void *ud, CSceneManager *smgr, void *drawInfos, void *tree);
    virtual void  postCompileBuildStep(void *ud, CSceneManager *smgr, const void *root);
    virtual void  cleanupBuildStep(void *ud);
    virtual SData *allocDataInternal(uint32_t count, uint32_t &outStride);
    virtual STriangle *allocTriangles(uint32_t count);
    virtual void  constructData(SData *dst, const void *info, void *ud);
    virtual void  constructData(SData *dst, const void *info, const glitch::core::CMatrix4<float> &mat, void *ud);
    virtual void  deleteData(uint32_t count, SData *data);

    uint32_t m_words34[2]; // +0x34..+0x3b (w[13..14])
    void    *m_buf15;      // +0x3c (w[15])
    uint32_t m_words40[3]; // +0x40..+0x4b (w[16..18])
    void    *m_triBuf19;   // +0x4c (w[19]) -> sizeof == 80
};

// 63. SDrawCompiler (0x2081cc0, 380 B _ZTV: 68+5+3+3+3 slots, _ZTT 40 B, nvsize == 948, sizeof == 956)
// (Class #64, anonymous-namespace SBuild3DTreeCompiler, is defined in GlitchSceneTypes.cpp)
class SDrawCompiler
    : public detail::G4GlitchBatchDriverBase,
      public IBatchCompiler {
public:
    SDrawCompiler() = default;
    ~SDrawCompiler() override;                                                // (derived-only cleanup)
    void v_draw(const void *vs, const void *ps, video::CDriverBinding **b, const void *mb) override;
    void flushImpl(uint32_t flags) override;
    void setStartOfBatchCallback(void *cb) override;
    void setEndOfBatchCallback(void *cb) override;
    void setSegmentCompileCallback(void *cb) override;
    void setSplitSegmentChoiceCallback(void *cb) override;
    void v_drawInfo(const void *info) override;
    void postProcess() override;
    void *getBatchDriver() override;
    void operator()(const detail::G4GlitchCompileInfoRef &info) override;     // ISegmentCompileCallback
    void operator()(const CMeshBuffer &mb, const void *mat) override;         // IEndOfBatchCallback
    void operator()(const void *material) override;                           // IStartOfBatchCallback

    uint32_t  m_words37c[2];    // +0x37c..+0x383 (w[223..224])
    uint8_t  *m_drawBegin225;   // +0x384 (w[225])
    uint8_t  *m_drawEnd226;     // +0x388 (w[226])
    uint32_t  m_drawCap227;     // +0x38c (w[227])
    bool      m_flag390;        // +0x390 (+3 pad)
    uint32_t  m_bucketCount229; // +0x394 (w[229])
    uint32_t  m_mapSize230;     // +0x398 (w[230])
    uint32_t  m_mapPad231;      // +0x39c (w[231])
    uint32_t  m_mapState232;    // +0x3a0 (w[232])
    void    **m_buckets233;     // +0x3a4 (w[233])
    uint32_t  m_mapPad234;      // +0x3a8 (w[234])
    void    *m_listNext;    // +0x3ac
    void    *m_listPrev;    // +0x3b0 -> nvsize == 948, sizeof == 956
};

} // namespace scene
} // namespace glitch

#endif // G4_GLITCH_SCENE_TYPES_PART2_H
#endif // !G4_GLITCH_SCENE_PART0_ONLY && !G4_GLITCH_SCENE_FWD_ONLY
