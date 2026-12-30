#pragma once

// Phase 2 Slice #57 (Wave 26 W26-S1A): 27 Zero-PCH glitch::* Classes / 28 Sub-Vtables / 1 VTT
// (v1.8.2f x86 ground truth). 100% Zero-PCH (bidirectional DFD compatible).
//
// Excluded (PCH-blocked by `namespace glitch::scene::ISceneNode` at DFD:629,932,29633):
//   - glitch::scene::CIKTarget<boost::intrusive_ptr<glitch::scene::ISceneNode>> (0x2047f48)
//   - glitch::scene::SSceneGraphCullingTraversalTraits::SProcess[2] (0x2085798)
//
// DFD compatibility constraints preserved:
//   - Exact `struct` tags: IReferenceCounted, CResFile, CBlendingBuffer, IXMLBase,
//     ICullingDataConsumer, ILODSelector.
//   - NEVER forward-declare `glitch::io::IAttributes` (DFD:7155,29300 is a namespace).
//   - Forward-declare `SAllocator` and `SProcessBufferAllocator` with `unsigned long long N1`
//     and NO default arg / NO body (DFD:842 defines SAllocator<T0, unsigned long long N1 = 0>).

#include <cstddef>
#include <cstdint>

struct G4GlitchVecRaw {
    void *m_start;
    void *m_finish;
    void *m_endOfStorage;
};

struct G4GlitchQuat {
    float X;
    float Y;
    float Z;
    float W;
};

struct G4GlitchVec2i {
    int32_t X;
    int32_t Y;
};

struct G4GlitchCompressedChunk {
    uint32_t m_size;
    void    *m_data;
};

// Non-trivial 4-byte sret wrapper matching boost::intrusive_ptr<ISceneNode> return ABI
// (x86 `retl $4`, ARM32 `r0=sret, r1=this`).
struct G4GlitchIntrusivePtrSret {
    void *m_ptr;
    G4GlitchIntrusivePtrSret();
    ~G4GlitchIntrusivePtrSret();
    G4GlitchIntrusivePtrSret(const G4GlitchIntrusivePtrSret &other);
};

namespace glitch {

namespace core {

template <typename T0, unsigned long long N1>
struct SAllocator;

template <typename T0, unsigned long long N1>
struct SProcessBufferAllocator;

template <typename T>
struct vector3d {
    T X;
    T Y;
    T Z;
};

template <typename T>
struct aabbox3d {
    vector3d<T> MinEdge;
    vector3d<T> MaxEdge;
};

} // namespace core

// ============================================================================
// 1. glitch::IReferenceCounted (0x20483c0, 3 slots, 20 B _ZTV, sizeof == 8)
// ============================================================================

struct IReferenceCounted {
    IReferenceCounted() : m_refCount(1) {}
    virtual ~IReferenceCounted();       // [0..1] D1 (0x4dda20), D0 (0x4ddd10)
    virtual void onReferenceCountZero(); // [2]    +0x08 (0x4dda40, nop)

    static void VerifyLayout();

    volatile int32_t m_refCount; // +0x04
};

// ============================================================================
// 2. glitch::io::IXMLBase & IAttributeExchangingObject (VTT + virtual base)
// ============================================================================

namespace io {

struct SAttributeReadWriteOptions;

// Empty XML base tag (DFD:886 `struct IXMLBase;`).
struct IXMLBase {
};

// Vtable 0x2048380 (56 B _ZTV: 4+3 slots, VTT 0x20483f0: 8 B, sizeof == 12, nvsize == 4).
// Virtual base `IReferenceCounted` sits at +0x04 (vbase_offset = +4).
// CRITICAL: virtual destructor MUST be declared AFTER serializeAttributes/deserializeAttributes!
class IAttributeExchangingObject : public virtual glitch::IReferenceCounted {
public:
    IAttributeExchangingObject() = default;
    virtual void serializeAttributes(void *out, SAttributeReadWriteOptions *options = nullptr) const; // [0] +0x00 (0x4dda50)
    virtual void deserializeAttributes(void *in, SAttributeReadWriteOptions *options = nullptr);      // [1] +0x04 (0x4dda60)
    virtual ~IAttributeExchangingObject();                                                            // [2..3] D1 (0x4dda90), D0 (0x4ddcd0)
};

} // namespace io

// ============================================================================
// 3. glitch::collada:: IBlendingBuffer, CBlendingBuffer<Alloc>, CResFile
// ============================================================================

namespace collada {

// Vtable 0x2047eb8 (16 B _ZTV, 2 slots, sizeof == 16, align == 4).
class IBlendingBuffer {
public:
    IBlendingBuffer() : m_cookie(nullptr), m_buffer(nullptr), m_count(0) {}
    virtual ~IBlendingBuffer(); // [0..1] D1 (0x4de5c0), D0 (0x4de630)

    void     *m_cookie; // +0x04 (intrusive_ptr dropped in dtor)
    uint8_t  *m_buffer; // +0x08
    uint32_t  m_count;  // +0x0c
};

namespace detail {

// Primary template (DFD:763 `template <typename T0> struct CBlendingBuffer;`).
template <typename Alloc>
struct CBlendingBuffer : public IBlendingBuffer {
    CBlendingBuffer() = default;
    ~CBlendingBuffer() override;
};

template <>
CBlendingBuffer<glitch::core::SProcessBufferAllocator<uint8_t, 0>>::~CBlendingBuffer();

template <>
CBlendingBuffer<glitch::core::SAllocator<uint8_t, 0>>::~CBlendingBuffer();

extern template struct CBlendingBuffer<glitch::core::SProcessBufferAllocator<uint8_t, 0>>;
extern template struct CBlendingBuffer<glitch::core::SAllocator<uint8_t, 0>>;

} // namespace detail

// Vtable 0x207b928 (20 B _ZTV, 3 slots, sizeof == 72, align == 4, DFD:675 `struct CResFile;`).
struct CResFile : public glitch::IReferenceCounted {
    CResFile() = default;
    ~CResFile() override; // [0..1] D1 (0xdad290), D0 (0xdad3f0)

    void          *m_readFile;      // +0x08
    void          *m_filenameCow;   // +0x0c (GNU 4B COW string)
    uint32_t       m_resFile[5];    // +0x10..+0x23
    G4GlitchVecRaw m_sharedStrings; // +0x24..+0x2f
    uint32_t       m_field30[3];    // +0x30..+0x3b
    G4GlitchVecRaw m_deps;          // +0x3c..+0x47
};

} // namespace collada

// ============================================================================
// 4. glitch::streaming:: IStreamingChannelCodec & IStreamingEmitter
// ============================================================================

namespace streaming {

// Vtable 0x206f2e8 (20 B _ZTV, 3 slots, sizeof == 4, align == 4).
class IStreamingChannelCodec {
public:
    IStreamingChannelCodec() = default;
    virtual ~IStreamingChannelCodec();                                          // [0..1] D1 (0xcef180), D0 (0xcef300)
    virtual G4GlitchCompressedChunk compress(const void *src, const void *end) = 0; // [2]    sret 8 B
};

// Vtable 0x206f308 (36 B _ZTV, 7 slots, sizeof == 4, align == 4).
class IStreamingEmitter {
public:
    IStreamingEmitter() = default;
    virtual ~IStreamingEmitter();                                         // [0..1] D1 (0xcef160), D0 (0xcef330)
    virtual void getAdditionalFiles(void *outFiles) = 0;                  // [2]
    virtual void emit(void *receiver, const void *data, void *stringPool, void *outDeps) = 0; // [3]
    virtual void emitAll(void *receiver, void *stringPool, void *outDeps) = 0;                // [4]
    virtual glitch::core::aabbox3d<float> getGlobalBoundingBox() const = 0; // [5]  sret 24 B
    virtual void addCompressor(void *codec) = 0;                          // [6]
};

} // namespace streaming

// ============================================================================
// 5. glitch::scene:: IK, Atlas, Groups, DrawPass, LOD, Collision, Culling, Reg
// ============================================================================

struct G4GlitchLine3f {
    glitch::core::vector3d<float> start;
    glitch::core::vector3d<float> end;
};

namespace scene {

// Vtable 0x2047ec8 (36 B _ZTV, 7 slots, sizeof == 8, align == 4).
class IIKTarget : public glitch::IReferenceCounted {
public:
    IIKTarget() = default;
    ~IIKTarget() override;                                    // [0..1] D1 (0x4ddae0), D0 (0x4ddc90)
    virtual glitch::core::vector3d<float> getPosition() const; // [3]   sret 12 B (0x4dde30)
    virtual G4GlitchQuat getRotation() const;                 // [4]    sret 16 B (0x4ddd90)
    virtual bool hasPosition() const;                         // [5]    0x4ddac0 (false)
    virtual bool hasRotation() const;                         // [6]    0x4ddad0 (false)
};

// Vtable 0x2047f08 for CIKTarget<vector3d<float>> (36 B _ZTV, 7 slots, sizeof == 20, align == 4).
template <typename T>
class CIKTarget : public IIKTarget {
public:
    CIKTarget() = default;
    ~CIKTarget() override = default;

    T m_target; // +0x08
};

template <>
class CIKTarget<glitch::core::vector3d<float>> : public IIKTarget {
public:
    CIKTarget() = default;
    ~CIKTarget() override;                                            // [0..1] D1 (0x4ddc40), D0 (0x4ddc60)
    glitch::core::vector3d<float> getPosition() const override;       // [3]    sret 12 B (0x4ddb00)
    bool hasPosition() const override;                                // [5]    0x4ddb20 (true)

    glitch::core::vector3d<float> m_target; // +0x08..+0x13
};

// Vtable 0x2081878 (20 B _ZTV, 3 slots, sizeof == 4, align == 4).
class IAtlasRules {
public:
    IAtlasRules() = default;
    virtual ~IAtlasRules();                                                    // [0..1] D1 (0xe9d3f0), D0 (0xe9ed20)
    virtual void getTextureArrays(void *a, void *b, void *c, int32_t d) = 0;  // [2]
};

// Vtable 0x2081890 (20 B _ZTV, 3 slots, sizeof == 12, align == 4).
class CDefaultAtlasRules : public IAtlasRules {
public:
    CDefaultAtlasRules() = default;
    ~CDefaultAtlasRules() override;                                           // [0..1] D1 (0xefaa20), D0 (0xefb860)
    void getTextureArrays(void *a, void *b, void *c, int32_t d) override;     // [2]    0xede810

    bool  m_flag04; // +0x04 (+3 pad)
    void *m_ptr08;  // +0x08
};

// Vtable 0x2082048 (20 B _ZTV, 3 slots, sizeof == 20, align == 4).
class CGroupDatabase : public glitch::IReferenceCounted {
public:
    CGroupDatabase() = default;
    ~CGroupDatabase() override; // [0..1] D1 (0xeb2850), D0 (0xeb2910)

    void    *m_groupInfo; // +0x08
    void    *m_groupData; // +0x0c
    int32_t  m_count;     // +0x10
};

// Vtable 0x2082060 (20 B _ZTV, 3 slots, sizeof == 12, align == 4).
class CGroupSorter : public glitch::IReferenceCounted {
public:
    CGroupSorter() = default;
    ~CGroupSorter() override; // [0..1] D1 (0xed1090), D0 (0xed1170)

    void *m_impl; // +0x08
};

// Vtable 0x2082808 (28 B _ZTV, 5 slots, sizeof == 4, align == 4).
class IDrawCompilationPass {
public:
    IDrawCompilationPass() = default;
    virtual ~IDrawCompilationPass();      // [0..1] D1 (0xef8910), D0 (0xefb0e0)
    virtual void process(void *sceneMgr, void *drawInfos, void *renderTree) = 0; // [2]
    virtual void postProcess(void *sceneMgr, void *drawInfos, void *renderTree); // [3]    0xef8930 (nop)
    virtual void freeData();              // [4]    0xef8940 (nop)
};

// Vtable 0x2082908 (56 B _ZTV, 12 slots, sizeof == 8, align == 4, DFD:931 `struct ILODSelector;`).
struct ILODSelector : public glitch::IReferenceCounted {
    ILODSelector() = default;
    ~ILODSelector() override;                                              // [0..1] D1 (0xef8a00), D0 (0xefb010)
    virtual uint32_t selectLOD(const void *camera, const glitch::core::aabbox3d<float> &bbox, uint32_t maxLod, float factor) const = 0; // [3]
    virtual uint32_t selectLODOptimized(const void *camera, const glitch::core::vector3d<float> &camPos, const glitch::core::aabbox3d<float> &bbox, uint32_t maxLod, float factor) const = 0; // [4]
    virtual uint32_t getLODCount() const = 0;                              // [5]
    virtual uint32_t getType() const = 0;                                  // [6]
    virtual void serialize_deprecated(void *s) const = 0;                  // [7]
    virtual void serialize(void *s) const = 0;                             // [8]
    virtual void deserialize(void *s) = 0;                                 // [9]
    virtual const char *getName() const;                                   // [10]   0xef88d0 (nullptr)
    virtual void setName(const char *name);                                // [11]   0xef88e0 (nop)
};

// Vtable 0x2082948 (48 B _ZTV, 10 slots, sizeof == 8, align == 4).
// Slots [4..9] are ALL `retl $4` sret on x86; [8] passes G4GlitchLine3f via invisiref in r2.
class ISceneCollisionManager : public glitch::IReferenceCounted {
public:
    ISceneCollisionManager() = default;
    ~ISceneCollisionManager() override;                                                                        // [0..1] D1 (0xef87e0), D0 (0xefb1a0)
    virtual bool getCollisionPoint(const G4GlitchLine3f &ray, void *selector, void *outPt, void *outTri) = 0;  // [3]
    virtual glitch::core::vector3d<float> getCollisionResultPosition(const void *selector, const glitch::core::vector3d<float> &ellipsoidPos, const glitch::core::vector3d<float> &ellipsoidRadius, const glitch::core::vector3d<float> &vel, void *outTri, bool &outFalling, float slidingSpeed, const glitch::core::vector3d<float> &gravity) = 0; // [4] sret 12 B
    virtual G4GlitchLine3f getRayFromScreenCoordinates(const G4GlitchVec2i &pos, void *camera) = 0;            // [5] sret 24 B
    virtual G4GlitchVec2i getScreenCoordinatesFrom3DPosition(const glitch::core::vector3d<float> &pos, void *camera) = 0; // [6] sret 8 B
    virtual G4GlitchIntrusivePtrSret getSceneNodeFromScreenCoordinatesBB(const G4GlitchVec2i &pos, int32_t idBitMask, bool noDebug) = 0; // [7] sret 4 B non-trivial
    virtual G4GlitchIntrusivePtrSret getSceneNodeFromRayBB(G4GlitchLine3f ray, int32_t idBitMask, bool noDebug, void *root) = 0; // [8] sret 4 B + line3d invisiref
    virtual G4GlitchIntrusivePtrSret getSceneNodeFromCameraBB(void *camera, int32_t idBitMask, bool noDebug) = 0; // [9] sret 4 B non-trivial
};

// Vtable 0x20829e0 (20 B _ZTV, 3 slots, sizeof == 4, align == 4, DFD:930 `struct ICullingDataConsumer;`).
struct ICullingDataConsumer {
    ICullingDataConsumer() = default;
    virtual ~ICullingDataConsumer();                                 // [0..1] D1 (0xef8220), D0 (0xefb1d0)
    virtual void consume(void *node, const void *ctx) = 0;           // [2]
};

// Vtable 0x20829f8 (20 B _ZTV, 3 slots, sizeof == 8, align == 4).
class SSceneGraphCullingTraversalTraits_SProcess_SceneGraph : public ICullingDataConsumer {
public:
    SSceneGraphCullingTraversalTraits_SProcess_SceneGraph() = default;
    ~SSceneGraphCullingTraversalTraits_SProcess_SceneGraph() override; // [0..1] D1 (0xefa7e0), D0 (0xefaf20)
    void consume(void *node, const void *ctx) override;                // [2]    0xeff310

    void *m_ctx; // +0x04
};

// Vtable 0x2085778 (20 B _ZTV, 3 slots, sizeof == 8, align == 4).
class SSceneGraphCullingTraversalTraits_SProcess_Flatten : public ICullingDataConsumer {
public:
    SSceneGraphCullingTraversalTraits_SProcess_Flatten() = default;
    ~SSceneGraphCullingTraversalTraits_SProcess_Flatten() override;   // [0..1] D1 (0xefa960), D0 (0xefae90)
    void consume(void *node, const void *ctx) override;                // [2]    0xeff790

    void *m_ctx; // +0x04
};

// Vtable 0x208bb58 (20 B _ZTV, 3 slots, sizeof == 4, align == 4).
class INodeRegisterer {
public:
    INodeRegisterer() = default;
    virtual ~INodeRegisterer();                // [0..1] D1 (0xf765d0), D0 (0xf769b0)
    virtual uint32_t registerNode(void *node, const void *geometry, const void *material,
                                  void *meshBuffer, int32_t pass, const void *pos,
                                  int32_t param) = 0; // [2] 7-arg (0xf1aa00 / 0xf215a0 / 0xf27150)
};

namespace detail {

// Vtable 0x2033bb8 (20 B _ZTV, 3 slots, sizeof == 20, align == 4).
class SPartCuller : public ICullingDataConsumer {
public:
    SPartCuller() = default;
    ~SPartCuller() override;                               // [0..1] D1 (0xe9d9a0), D0 (0xe9ecf0)
    void consume(void *node, const void *ctx) override;    // [2]    0xea34b0

    void     *m_ctx;       // +0x04
    bool      m_allCulled; // +0x08 (+3 pad)
    uint32_t  m_tested;    // +0x0c
    uint32_t  m_visible;   // +0x10
};

} // namespace detail
} // namespace scene

// ============================================================================
// 6. Anonymous-ns glitch::core::detail::SCycle & glitch::video::detail::*
// ============================================================================

namespace core {
namespace detail {

// Vtable 0x208bc48 (20 B _ZTV, 3 slots, sizeof == 28, dsize == 25 TAILPAD, align == 4).
class SCycle : public glitch::IReferenceCounted {
public:
    SCycle() = default;
    ~SCycle() override; // [0..1] D1 (0xf2eda0), D0 (0xf2e370)

    G4GlitchVecRaw  m_vec;    // +0x08..+0x13
    void           *m_parent; // +0x14
    bool            m_flag18; // +0x18 (dsize == 25!)
};

} // namespace detail
} // namespace core

namespace video {
namespace detail {

// Vtable 0x20809c0 (20 B _ZTV, 3 slots, sizeof == 8, align == 4).
class ITextureOutputDataPolicy {
public:
    ITextureOutputDataPolicy() : m_texture(nullptr) {}
    virtual ~ITextureOutputDataPolicy(); // [0..1] D1 (0xe334f0), D0 (0xe33970)
    virtual void *lockBuffer(int32_t face, uint8_t mip) = 0; // [2] (x86 0xe33760/0xe33770)

    void *m_texture; // +0x04
};

// Vtable 0x20809a8 (20 B _ZTV, 3 slots, sizeof == 4, align == 4).
class SPredicate {
public:
    SPredicate() = default;
    virtual ~SPredicate();                                // [0..1] D1 (0xdfbae0), D0 (0xdfd2b0)
    virtual bool operator()(const void *item) const = 0;  // [2]
};

// Vtable 0x2032020 (20 B _ZTV, 3 slots, sizeof == 12, dsize == 9 TAILPAD, align == 4).
class SCompareType : public SPredicate {
public:
    SCompareType() = default;
    ~SCompareType() override;                           // [0..1] D1 (0xdfbb30), D0 (0xdfd2e0)
    bool operator()(const void *item) const override;   // [2]    0xdfef50

    int32_t m_type;          // +0x04
    bool    m_allowImplicit; // +0x08 (dsize == 9!)
};

// Vtable 0x2032038 (20 B _ZTV, 3 slots, sizeof == 8, align == 4).
class SCompareName : public SPredicate {
public:
    SCompareName() = default;
    ~SCompareName() override;                           // [0..1] D1 (0xe1d050), D0 (0xe1d7a0)
    bool operator()(const void *item) const override;   // [2]    0xdfbb00

    void *m_nameData; // +0x04 (SSharedStringHeapEntry::SData*)
};

} // namespace detail
} // namespace video
} // namespace glitch
