#pragma once

// Phase 2 Wave 26 Slices W26-S7B + W26-S7C: 59 Polymorphic `glitch::video::*` Classes
// (67 sub-vtables, 915 vtable slots, 8 VTTs, 24 construction vtables _ZTC, 100% Zero-PCH).
// Note: 4 `glf::Task` subclasses (`CBufferBase::CSubDataImplTask`, `CCommonGLDriver::CDeleteRenderbuffersTask`,
// `CRenderTarget::CDeleteFramebufferTask`, `CBuffer::CDeleteBufferTask`) are cleanly deferred to Wave 25B GLF
// and kept in exact legacy POD form so this slice compiles 100% standalone against HEAD.

#include "Core/Utils/DecompTypes.h"
#include "Game/Rendering/GlitchZeroPchCore.h"
#include "GlfLegacyFwd.h"
#if __has_include("GlitchCoreTypes.h")
#include "GlitchCoreTypes.h"
#else
namespace glitch { namespace IDevice { struct Self; } }
#endif
#if __has_include("GlitchIoTypes.h")
#include "GlitchIoTypes.h"
#else
namespace glitch { namespace io { namespace IAttributes { struct Self; } namespace IWriteFile { struct Self; } } }
#endif
#if __has_include("GlitchSceneTypes.h")
#define G4_GLITCH_SCENE_PART0_ONLY 1
#include "GlitchSceneTypes.h"
#undef G4_GLITCH_SCENE_PART0_ONLY
#endif
namespace glitch {
namespace core { struct Self; namespace detail { namespace SSharedStringHeapEntry { namespace SData { struct Self; } } } }
namespace scene {
#if !__has_include("GlitchSceneTypes.h")
  namespace CAppendMeshBuffer { struct Self; }
  namespace IEndOfBatchCallback { struct Self; }
  namespace ISegmentCompileCallback { struct Self; }
  namespace IStartOfBatchCallback { struct Self; }
#endif
  namespace SDrawInfo { struct Self; }
}
namespace video {
  struct Self;
  namespace CLight { struct Self; }
  namespace CMaterial { struct Self; }
  namespace CMaterialRendererManager { struct Self; }
  namespace CMaterialVertexAttributeMap { struct Self; }
  namespace CPrimitiveStream { struct Self; }
  namespace CVertexStreams { struct Self; }
  namespace SShaderParameterDef { struct Self; }
}
}

#include <cstddef>
#include <cstdint>

#ifndef G4_GLITCH_PHASE2_ABI_HELPERS_DEFINED
#define G4_GLITCH_PHASE2_ABI_HELPERS_DEFINED
struct G4GlitchCowStringRaw { char *m_data; };
struct G4GlitchCowWStringRaw { wchar_t *m_data; };
struct G4GlitchColorf { float r, g, b, a; };
struct G4GlitchDim2i { int32_t Width, Height; };
template <typename T> struct G4GlitchVec4 { T X, Y, Z, W; };
template <typename T> struct G4GlitchLine2 { glitch::core::vector2d<T> start, end; };
template <typename T> struct G4GlitchLine3 { glitch::core::vector3d<T> start, end; };
struct G4GlitchPlane3f { glitch::core::vector3d<float> Normal; float D; };
struct G4GlitchMat2f { float M[4]; };
struct G4GlitchMat3f { float M[9]; };
template <typename T> struct G4GlitchIntrusivePtr { T *m_ptr; G4GlitchIntrusivePtr() : m_ptr(nullptr) {} ~G4GlitchIntrusivePtr() {} G4GlitchIntrusivePtr(const G4GlitchIntrusivePtr &o) : m_ptr(o.m_ptr) {} };
struct G4GlitchCowStringSret { char *m_data; G4GlitchCowStringSret() : m_data(nullptr) {} ~G4GlitchCowStringSret() {} G4GlitchCowStringSret(const G4GlitchCowStringSret &o) : m_data(o.m_data) {} };
struct G4GlitchCowWStringSret { wchar_t *m_data; G4GlitchCowWStringSret() : m_data(nullptr) {} ~G4GlitchCowWStringSret() {} G4GlitchCowWStringSret(const G4GlitchCowWStringSret &o) : m_data(o.m_data) {} };
struct G4GlitchColorSret { uint32_t m_color; G4GlitchColorSret() : m_color(0) {} ~G4GlitchColorSret() {} G4GlitchColorSret(const G4GlitchColorSret &o) : m_color(o.m_color) {} };
struct G4GlitchVecSret { void *m_start; void *m_finish; void *m_endOfStorage; G4GlitchVecSret() : m_start(nullptr), m_finish(nullptr), m_endOfStorage(nullptr) {} ~G4GlitchVecSret() {} G4GlitchVecSret(const G4GlitchVecSret &o) : m_start(o.m_start), m_finish(o.m_finish), m_endOfStorage(o.m_endOfStorage) {} };
#endif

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

// 52 B align-4 FPS counter (split 64-bit timestamp avoids ARM32 4-mod-8 alignment inflation in IVideoDriver +0x70/+0xa4).
struct G4GlitchFPSCounter {
    uint32_t m_lastSampleTimeLo;
    uint32_t m_lastSampleTimeHi;
    uint32_t m_fps;
    uint32_t m_lastPrimitives;
    uint32_t m_framesCounted;
    uint32_t m_primitivesCounted;
    uint32_t m_primitivesAverage;
    uint32_t m_primitivesTotal;
    uint32_t m_stats[4];
    uint32_t m_extra;
};

struct G4GlfPlatformInfo { uint32_t m_words[13]; };

namespace glitch {

struct IReferenceCountedBase {
    volatile int32_t m_refCount;
};

namespace core {
namespace detail {
struct SIDedCollection_ShaderBase {
    uint32_t m_words[10];
};
} // namespace detail
} // namespace core

namespace video {

struct SColor;
class IVideoDriver;
class CDriverBinding;
class ITexture;
class IShader;
class IBuffer;
class IRenderTarget;
class IShaderManager;
struct CGLSLShaderHandler;
template <typename T0> struct CProgrammableShaderHandlerBase;
template <typename T0> class CProgrammableGLDriver;
template <typename T0, typename T1> class CCommonGLDriver;

namespace CGlobalMaterialParameterManager { struct Self; }
namespace CMaterialRendererManager { namespace SMaterialTechniqueMapsAccess { struct Self; } }

namespace detail {
struct Self;
struct SRenderStates { uint32_t m_words[8]; };
namespace driver {
struct SRenderState { uint32_t m_words[9]; };
} // namespace driver
struct CProgrammableGLFunctionPointerSet { uint32_t m_fnPtrs[34]; };
} // namespace detail


class IBuffer : public glitch::IReferenceCounted, private boost::noncopyable_::noncopyable {
public:
    struct Self { uint8_t opaque[256]; };
    struct CDirtyRangeSet {
        struct Self { uint8_t opaque[256]; };
        struct CNode {
            static void * Pool;
            static uintptr_t PoolLock;
        };
        static unsigned int add(glitch::video::IBuffer::CDirtyRangeSet::Self *self, unsigned int a2, unsigned int a3, unsigned int a4);
        static glitch::video::IBuffer::CDirtyRangeSet::Self * clear(glitch::video::IBuffer::CDirtyRangeSet::Self *self);
        static void Destroy(glitch::video::IBuffer::CDirtyRangeSet::Self *self);
        static int clear(uint32_t **a1, glitch::core::Self **a2);
        static uint32_t * merge(glitch::video::IBuffer::CDirtyRangeSet::Self *self, unsigned int a2);
        static uint32_t * merge(glitch::video::IBuffer::CDirtyRangeSet::Self *self, unsigned int a2, const glitch::video::IBuffer::CDirtyRangeSet::Self *a3);
        static int merge(uint32_t **a1, int a2, int a3, glitch::core::Self **a4);
        template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IBuffer::CDirtyRangeSet::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> static inline unsigned int add(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IBuffer::CDirtyRangeSet::add(g4_arg_cast<glitch::video::IBuffer::CDirtyRangeSet::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int>(a4)); }
        static Self *Construct( Self *self);
        template <typename A1, typename A2, typename A3> static inline unsigned int add(A1 a1, A2 a2, A3 a3) { return glitch::video::IBuffer::CDirtyRangeSet::add(g4_arg_cast<glitch::video::IBuffer::CDirtyRangeSet::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int>(0)); }
        template <typename A1, typename A2, typename A3, typename A4> static inline void Destroy(A1 a1, A2, A3, A4) { glitch::video::IBuffer::CDirtyRangeSet::Destroy(g4_arg_cast<glitch::video::IBuffer::CDirtyRangeSet::Self *>(a1)); }
        template <typename A1, typename A2> static inline unsigned int add(A1 a1, A2 a2) { return glitch::video::IBuffer::CDirtyRangeSet::add(g4_arg_cast<glitch::video::IBuffer::CDirtyRangeSet::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(0), g4_arg_cast<unsigned int>(0)); }
        template <typename A1, typename A2, typename A3> static inline int clear(A1 a1, A2 a2, A3) { return glitch::video::IBuffer::CDirtyRangeSet::clear(g4_arg_cast<uint32_t **>(a1), g4_arg_cast<glitch::core::Self **>(a2)); }
        template <typename A1, typename A2, typename A3> static inline void Destroy(A1 a1, A2, A3) { glitch::video::IBuffer::CDirtyRangeSet::Destroy(g4_arg_cast<glitch::video::IBuffer::CDirtyRangeSet::Self *>(a1)); }
        template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t **>::value && g4_can_pass<A2, glitch::core::Self **>::value)), int>::type = 0> static inline int clear(A1 a1, A2 a2) { return glitch::video::IBuffer::CDirtyRangeSet::clear(g4_arg_cast<uint32_t **>(a1), g4_arg_cast<glitch::core::Self **>(a2)); }
        template <typename A1, typename A2, typename A3, typename A4> static inline int clear(A1 a1, A2 a2, A3, A4) { return glitch::video::IBuffer::CDirtyRangeSet::clear(g4_arg_cast<uint32_t **>(a1), g4_arg_cast<glitch::core::Self **>(a2)); }
        template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IBuffer::CDirtyRangeSet::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, const glitch::video::IBuffer::CDirtyRangeSet::Self *>::value)), int>::type = 0> static inline uint32_t * merge(A1 a1, A2 a2, A3 a3) { return glitch::video::IBuffer::CDirtyRangeSet::merge(g4_arg_cast<glitch::video::IBuffer::CDirtyRangeSet::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<const glitch::video::IBuffer::CDirtyRangeSet::Self *>(a3)); }
        template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, glitch::core::Self **>::value)), int>::type = 0> static inline int merge(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IBuffer::CDirtyRangeSet::merge(g4_arg_cast<uint32_t **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<glitch::core::Self **>(a4)); }
    };
    IBuffer() = default;
    ~IBuffer() override;
    virtual void setData(void * data, bool own);
    virtual bool hasVBO() const;
    virtual void setDirty(uint8_t flags) const;
    virtual void v_bindImpl(uint32_t a, uint32_t b) = 0;
    virtual void v_unbindImpl(uint32_t a, uint32_t b) = 0;
    virtual void * v_mapImpl(uint32_t a, uint32_t b, uint32_t c, uint32_t d) const = 0;
    virtual void v_unmapImpl() const = 0;
    virtual G4GlitchIntrusivePtrSret v_cloneImpl(const void * desc) const = 0;
    virtual void v_subDataImpl(uint32_t a, uint32_t b, const void * c, uint32_t d, uint32_t e) const = 0;
    virtual void v_updateRangesImpl(const void * ranges, uint32_t a, uint32_t b) = 0;

    void    *m_driver;
    void    *m_data;
    uint32_t m_field10;
    uint32_t m_size;
    uint32_t m_field18;
    uint32_t m_field1c;
    uint8_t  m_typeFlags;
    uint8_t  m_usage;
    uint8_t  m_dirty;
    uint8_t  m_mapped;

    struct Self;
    static void Destroy(glitch::video::IBuffer::Self *self);
    static void Destroy_eadfd530(glitch::video::IBuffer::Self *self);
    static int Construct(int a1, int a2, int a3);
    static int validateSafetyHints(int a1, char a2);
    static int copy(glitch::video::IBuffer::Self *self);
    static glitch::video::IBuffer::Self ** clone(glitch::video::IBuffer::Self **self, uint8_t *a2);
    static int setData(glitch::video::IBuffer::Self *self, void *a2, bool a3);
    static int bind(glitch::video::IBuffer::Self *self, unsigned int a2, unsigned int a3);
    static int unbind(glitch::video::IBuffer::Self *self, unsigned int a2, unsigned int a3);
    static int reset(glitch::video::IBuffer::Self *self, unsigned int a2, void *a3, bool a4);
    static int setBaseUsage(glitch::video::IBuffer::Self *a1, int a2);
    static int setUsage(size_t *a1, int a2);
    static char * subData(glitch::video::IBuffer::Self *self, unsigned int a2, size_t n, void *src, unsigned int a5, unsigned int a6);
    static int mapInternal(glitch::video::IBuffer::Self *self, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5);
    static int unmap(glitch::video::IBuffer::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IBuffer::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::video::IBuffer::Destroy(g4_arg_cast<glitch::video::IBuffer::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3) { return glitch::video::IBuffer::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IBuffer::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, size_t>::value && g4_can_pass<A4, void *>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, unsigned int>::value)), int>::type = 0> static inline char * subData(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::IBuffer::subData(g4_arg_cast<glitch::video::IBuffer::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<size_t>(a3), g4_arg_cast<void *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8> static inline char * subData(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7, A8) { return glitch::video::IBuffer::subData(g4_arg_cast<glitch::video::IBuffer::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<size_t>(a3), g4_arg_cast<void *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6)); }
    static bool hasVBO(Self *self);
    static Self *setDirty(Self *self, char a2);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, size_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0>
      static inline int setUsage(A1 a1, A2 a2) { return setUsage((size_t *)(uintptr_t)a1, (int)(uintptr_t)a2); }
};

class ITexture : public glitch::IReferenceCountedBase, private boost::noncopyable_::noncopyable {
public:
    struct Self { uint8_t opaque[256]; };
    struct SSharedState {
        struct Self { uint8_t opaque[256]; };
        static void Destroy(glitch::video::ITexture::SSharedState::Self *self);
        static Self *Construct( Self *self, void *a2) __asm__("_ZN6glitch5video8ITexture12SSharedState9ConstructEPNS2_4SelfEPNS0_12IVideoDriver4SelfE");
    };
    ITexture() = default;
    virtual ~ITexture();
    virtual void setData(void * data, bool a, bool b);
    virtual uint32_t getRAMSize() const;
    virtual uint32_t getVRAMSize() const;
    virtual uint32_t v_getSizeInBytes() const;
    virtual uint32_t getFaceSizeInBytes() const;
    virtual uint32_t v_getSizeInBytes(uint8_t mip) const;
    virtual uint32_t v_getPitch() const;
    virtual uint32_t v_getPitch(uint8_t mip) const;
    virtual uint32_t v_getSlicePitch() const;
    virtual uint32_t v_getSlicePitch(uint8_t mip) const;
    virtual void setClientLevel0Only(bool flag);
    virtual void * map(int32_t access, int32_t face, uint8_t mip);
    virtual void getScaleOffset(glitch::core::vector3d<float> & s, glitch::core::vector3d<float> & o) const;
    virtual void * v_getDataInternal() const;
    virtual void * v_getDataInternal(uint8_t mip) const;
    virtual void * v_getDataInternal(int32_t face, uint8_t mip) const;
    virtual void v_bindImpl(uint32_t a, uint32_t b) = 0;
    virtual void v_unbindImpl(uint32_t a, uint32_t b) = 0;
    virtual void * mapImpl(uint8_t a, int32_t face, uint8_t mip) = 0;
    virtual void v_unmapImpl() const = 0;
    virtual void * v_getMappedPtr() const = 0;
    virtual void v_generateMipmapsImpl() = 0;
    virtual ITexture * getRealTextureInternal();
    virtual const ITexture * getRealTextureInternal() const;

    void    *m_realTexture;
    void    *m_nameCow;
    void    *m_sharedState;
    int32_t  m_width;
    int32_t  m_height;
    uint32_t m_depth;
    uint16_t m_id;

    struct Self;
    static unsigned int getDataInternal(uint32_t *a1, int a2, uint8_t a3);
    static int getRAMSize(glitch::video::ITexture::Self *self);
    static int getSizeInBytes(glitch::video::ITexture::Self *self, uint8_t a2);
    static int getSlicePitch(glitch::video::ITexture::Self *self);
    static int getSlicePitch(glitch::video::ITexture::Self *self, uint8_t a2);
    static uint32_t * getScaleOffset(int a1, uint32_t *a2, uint32_t *a3);
    static int getFaceSizeInBytes(glitch::video::ITexture::Self *self);
    static unsigned int getPitch(glitch::video::ITexture::Self *self);
    static unsigned int getPitch(glitch::video::ITexture::Self *self, uint8_t a2);
    static int getVRAMSize(glitch::video::ITexture::Self *self);
    static int Construct(uint32_t *a1, char *s, int *a3, int a4, int a5, int a6);
    static int copy(glitch::video::ITexture::Self *self);
    static bool isPowerOfTwo(glitch::video::ITexture::Self *self);
    static unsigned int computeSizeInBytes(glitch::video::ITexture::Self *self);
    static unsigned int getSizeInBytes(glitch::video::ITexture::Self *self);
    static int setDataDirty(glitch::video::ITexture::Self *self, uint8_t a2, bool a3);
    static int setDataDirty(glitch::video::ITexture::Self *self, bool a2);
    static int setDataDirty(uint32_t *a1, int a2, uint8_t a3, uint8_t a4);
    static int unbind(glitch::video::ITexture::Self *self, unsigned int a2, unsigned int a3);
    static uint8_t * unmap(glitch::video::ITexture::Self *self);
    static int setMinFilter(int a1, int a2);
    static const char * setData(glitch::video::ITexture::Self *self, void *a2, bool a3, bool a4);
    static int setMagFilter(int a1, int a2);
    static uint32_t * setWrap(glitch::video::ITexture::Self *a1, char a2, int a3);
    static int setCompareRToTexture(glitch::video::ITexture::Self *self, int a2);
    static int setCompareMode(int a1, int a2);
    static glitch::video::ITexture::Self * setAnisotropy(glitch::video::ITexture::Self **self, float a2);
    static glitch::video::ITexture::Self * setLODBias(glitch::video::ITexture::Self **self, float a2);
    static glitch::video::ITexture::Self * setMinLOD(glitch::video::ITexture::Self **self, float a2);
    static glitch::video::ITexture::Self * setMaxLOD(glitch::video::ITexture::Self **self, float a2);
    static uint32_t * copyParametersFrom(glitch::video::ITexture::Self **a1, int a2);
    static int serializeAttributes(int a1, int a2);
    static int deserializeAttributes(glitch::video::ITexture::Self *a1, int a2);
    static int fillTextureDesc(uint32_t *a1, int a2);
    static int setFile(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> **self, char *s, int a3, int a4);
    static int removeFromTextureManager(glitch::video::ITexture::Self *self);
    static int map(volatile int32_t *a1, uint8_t a2, int a3, uint8_t a4);
    static void Destroy(glitch::video::ITexture::Self *self);
    static void Destroy_eae43580(glitch::video::ITexture::Self *self);
    static int init(glitch::video::ITexture::Self *a1, int a2);
    static int recreate(glitch::video::ITexture::Self *a1, int a2, int a3);
    static int Construct(glitch::video::ITexture::Self *a1, char *s, void *a3, int a4) __asm__("_ZN6glitch5video8ITexture9ConstructEPNS1_4SelfEPcPNS0_12IVideoDriver4SelfEi");
    static int setAlphaTexture(glitch::video::ITexture::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, unsigned int a3);
    static char bind(glitch::video::ITexture::Self *self, unsigned int a2, unsigned int a3);
    static int generateMipmaps(glitch::video::ITexture::Self *self);
    static int getDataInternal(glitch::video::ITexture::Self *self);
    static int getDataInternal(glitch::video::ITexture::Self *self, uint8_t a2);
    static int setClientLevel0Only(glitch::video::ITexture::Self *self, bool a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, glitch::video::ITexture::Self *>::value && std::is_same<A2, unsigned int>::value && std::is_same<A3, unsigned int>::value), int>::type = 0> static inline char bind(A1 a1, A2 a2, A3 a3) { return glitch::video::ITexture::bind(g4_arg_cast<glitch::video::ITexture::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3)); }
    template <typename A1, typename A2> static inline int recreate(A1 a1, A2 a2) { return glitch::video::ITexture::recreate(g4_arg_cast<glitch::video::ITexture::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self **>::value && g4_can_pass<A2, float>::value)), int>::type = 0> static inline glitch::video::ITexture::Self * setMaxLOD(A1 a1, A2 a2) { return glitch::video::ITexture::setMaxLOD(g4_arg_cast<glitch::video::ITexture::Self **>(a1), g4_arg_cast<float>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::video::ITexture::Destroy(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self **>::value && g4_can_pass<A2, float>::value)), int>::type = 0> static inline glitch::video::ITexture::Self * setAnisotropy(A1 a1, A2 a2) { return glitch::video::ITexture::setAnisotropy(g4_arg_cast<glitch::video::ITexture::Self **>(a1), g4_arg_cast<float>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int setMagFilter(A1 a1, A2 a2) { return glitch::video::ITexture::setMagFilter(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int setMinFilter(A1 a1, A2 a2) { return glitch::video::ITexture::setMinFilter(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint8_t>::value && g4_can_pass<A4, uint8_t>::value)), int>::type = 0> static inline int setDataDirty(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::ITexture::setDataDirty(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t>(a3), g4_arg_cast<uint8_t>(a4)); }
    static Self *getRealTextureInternal(Self *self);
    static Self *getRealTextureInternal(const Self *self);
    template <typename A1, typename A2> static inline int Construct(A1 a1, A2 a2) { return glitch::video::ITexture::Construct(g4_arg_cast<glitch::video::ITexture::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<void *>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value)), int>::type = 0> static inline int getFaceSizeInBytes(A1 a1) { return glitch::video::ITexture::getFaceSizeInBytes(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
    template <typename A1, typename A2> static inline int copy(A1 a1, A2) { return glitch::video::ITexture::copy(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value)), int>::type = 0> static inline unsigned int getPitch(A1 a1) { return glitch::video::ITexture::getPitch(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
    template <typename A1, typename A2> static inline unsigned int computeSizeInBytes(A1 a1, A2) { return glitch::video::ITexture::computeSizeInBytes(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value)), int>::type = 0> static inline int getVRAMSize(A1 a1) { return glitch::video::ITexture::getVRAMSize(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value && g4_can_pass<A2, uint8_t>::value)), int>::type = 0> static inline unsigned int getPitch(A1 a1, A2 a2) { return glitch::video::ITexture::getPitch(g4_arg_cast<glitch::video::ITexture::Self *>(a1), g4_arg_cast<uint8_t>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value)), int>::type = 0> static inline int getSlicePitch(A1 a1) { return glitch::video::ITexture::getSlicePitch(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value)), int>::type = 0> static inline bool isPowerOfTwo(A1 a1) { return glitch::video::ITexture::isPowerOfTwo(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> static inline int setDataDirty(A1 a1, A2 a2) { return glitch::video::ITexture::setDataDirty(g4_arg_cast<glitch::video::ITexture::Self *>(a1), g4_arg_cast<bool>(a2)); }
};

class IShader : public glitch::IReferenceCounted, private boost::noncopyable_::noncopyable {
public:
    struct Self { uint8_t opaque[256]; };
    IShader() = default;
    ~IShader() override;
    virtual bool init();
    virtual void serializeAttributes(void * attr) const;
    virtual void deserializeAttributes(void * attr);
    virtual void v_releaseDriverSpecificResources() = 0;

    void    *m_driver;
    void    *m_nameCow;
    uint32_t m_field10;
    uint32_t m_field14;
    uint16_t m_field18;
    uint16_t m_field1a;
    uint32_t m_field1c;
    uint16_t m_field20;
    uint16_t m_field22;
    uint32_t m_field24;
    uint32_t m_field28;
    uint8_t  m_field2c;
    uint8_t  m_field2d;
    uint16_t m_id;
    uint16_t m_flags;

    struct Self;
    static void Destroy(glitch::video::IShader::Self *self);
    static void Destroy_eae1d930(glitch::video::IShader::Self *self);
    static int16_t deserializeAttributes(glitch::video::IShader::Self *self, glitch::io::IAttributes::Self *a2);
    static int serializeAttributes(glitch::video::IShader::Self *self, glitch::io::IAttributes::Self *a2);
    static glitch::video::IShader::Self * Construct(glitch::video::IShader::Self *self, uint16_t a2, char *s, void *a4) __asm__("_ZN6glitch5video7IShader9ConstructEPNS1_4SelfEtPcPNS0_12IVideoDriver4SelfE");
    static int getParameterID(int a1, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2, int a3, uint16_t a4);
    static int getParameterID(int a1, int a2, int a3, int a4);
    static int init(glitch::video::IShader::Self *self);
    static int getVertexAttributeDefIndex(int a1, int a2);
    static glitch::video::IShader::Self * getBatchBaker(glitch::video::IShader::Self *self, int a2);
    static unsigned int removeBatchBaker(glitch::video::IShader::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint16_t>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int getParameterID(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IShader::getParameterID(g4_arg_cast<int>(a1), g4_arg_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint16_t>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShader::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::video::IShader::Destroy(g4_arg_cast<glitch::video::IShader::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShader::Self *>::value && g4_can_pass<A2, glitch::io::IAttributes::Self *>::value)), int>::type = 0> static inline int serializeAttributes(A1 a1, A2 a2) { return glitch::video::IShader::serializeAttributes(g4_arg_cast<glitch::video::IShader::Self *>(a1), g4_arg_cast<glitch::io::IAttributes::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShader::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, void *>::value)), int>::type = 0> static inline glitch::video::IShader::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IShader::Construct(g4_arg_cast<glitch::video::IShader::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<void *>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShader::Self *>::value && g4_can_pass<A2, glitch::io::IAttributes::Self *>::value)), int>::type = 0> static inline int16_t deserializeAttributes(A1 a1, A2 a2) { return glitch::video::IShader::deserializeAttributes(g4_arg_cast<glitch::video::IShader::Self *>(a1), g4_arg_cast<glitch::io::IAttributes::Self *>(a2)); }
    template <typename A1> static inline glitch::video::IShader::Self * getBatchBaker(A1 a1) { return glitch::video::IShader::getBatchBaker(g4_arg_cast<glitch::video::IShader::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShader::Self *>::value)), int>::type = 0> static inline unsigned int removeBatchBaker(A1 a1) { return glitch::video::IShader::removeBatchBaker(g4_arg_cast<glitch::video::IShader::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShader::Self *>::value)), int>::type = 0> static inline void Destroy_eae1d930(A1 a1) { glitch::video::IShader::Destroy_eae1d930(g4_arg_cast<glitch::video::IShader::Self *>(a1)); }
};

class IShaderManager : public glitch::core::detail::SIDedCollection_ShaderBase, private boost::noncopyable_::noncopyable {
public:
    struct Self { uint8_t opaque[256]; };
    IShaderManager() = default;
    virtual ~IShaderManager();
    virtual bool init(void * driver, bool flag);
    virtual void removeUnusedShaders();
    virtual void clearDriverSpecificResources();
    virtual G4GlitchIntrusivePtrSret createBatchBaker(const IShader * s) const;

    void    *m_driver;
    void    *m_vecStart;
    void    *m_vecFinish;
    void    *m_vecEnd;
    void    *m_pathCow;

    struct Self;
    static glitch::video::IShaderManager::Self * clearDriverSpecificResources(glitch::video::IShaderManager::Self *self);
    static glitch::video::IShaderManager::Self * createBatchBaker(glitch::video::IShaderManager::Self *self, const glitch::video::IShader::Self *a2, const glitch::video::IShader::Self *a3);
    static int serializeShader(glitch::video::IShaderManager::Self *self, const boost::intrusive_ptr<glitch::video::IShader::Self> *a2, const char *a3);
    static char * addShaderSearchPath(glitch::video::IShaderManager::Self *self, char *s, bool a3);
    static void Destroy(glitch::video::IShaderManager::Self *self);
    static void Destroy_eae3e6c0(glitch::video::IShaderManager::Self *self);
    static glitch::video::IShaderManager::Self * Construct(glitch::video::IShaderManager::Self *self);
    static int addShader(glitch::video::IShaderManager::Self *self, char *s, const boost::intrusive_ptr<glitch::video::IShader::Self> *a3);
    static int addShader(glitch::video::IShaderManager::Self *self, const boost::intrusive_ptr<glitch::video::IShader::Self> *a2);
    static char * init(glitch::video::IShaderManager::Self *self, void *a2, bool a3) __asm__("_ZN6glitch5video14IShaderManager4initEPNS1_4SelfEPNS0_12IVideoDriver4SelfEb");
    static int removeUnusedShaders(glitch::video::IShaderManager::Self *self);
    static int removeAllBatchBakers(glitch::video::IShaderManager::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value)), int>::type = 0> static inline glitch::video::IShaderManager::Self * Construct(A1 a1) { return glitch::video::IShaderManager::Construct(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::video::IShader::Self> *>::value && g4_can_pass<A3, const char *>::value)), int>::type = 0> static inline int serializeShader(A1 a1, A2 a2, A3 a3) { return glitch::video::IShaderManager::serializeShader(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::IShader::Self> *>(a2), g4_arg_cast<const char *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value)), int>::type = 0> static inline int removeUnusedShaders(A1 a1) { return glitch::video::IShaderManager::removeUnusedShaders(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value)), int>::type = 0> static inline glitch::video::IShaderManager::Self * clearDriverSpecificResources(A1 a1) { return glitch::video::IShaderManager::clearDriverSpecificResources(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value && g4_can_pass<A2, const glitch::video::IShader::Self *>::value && g4_can_pass<A3, const glitch::video::IShader::Self *>::value)), int>::type = 0> static inline glitch::video::IShaderManager::Self * createBatchBaker(A1 a1, A2 a2, A3 a3) { return glitch::video::IShaderManager::createBatchBaker(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1), g4_arg_cast<const glitch::video::IShader::Self *>(a2), g4_arg_cast<const glitch::video::IShader::Self *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::video::IShader::Self> *>::value)), int>::type = 0> static inline int addShader(A1 a1, A2 a2) { return glitch::video::IShaderManager::addShader(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::IShader::Self> *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, bool>::value)), int>::type = 0> static inline char * addShaderSearchPath(A1 a1, A2 a2, A3 a3) { return glitch::video::IShaderManager::addShaderSearchPath(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<bool>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::video::IShaderManager::Destroy(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1)); }
};

class IRenderTarget : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IRenderTarget() = default;
    ~IRenderTarget() override;
    virtual void setViewport(const glitch::core::rect<int32_t> & vp);
    virtual void v_bind() = 0;
    virtual void v_unbind() = 0;

    void                *m_driver;
    G4GlitchDim2i        m_size;
    glitch::core::rect<int32_t> m_viewport;
    uint16_t             m_aaSetting;
    bool                 m_dirty;

    static uint32_t ** setViewport(uint32_t *a1, int *a2);
    static int Construct(int a1, int a2, uint32_t *a3, int16_t a4);
    static void Destroy(glitch::video::IRenderTarget::Self *self);
    static void Destroy_eae54580(glitch::video::IRenderTarget::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int16_t>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IRenderTarget::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int16_t>(a4)); }
};

class IMultipleRenderTarget : public IRenderTarget {
public:
    struct Self { uint8_t opaque[256]; };
    struct SAttachment {
        struct Self { uint8_t opaque[256]; };
        uint8_t m_flags[4];
        void   *m_target;
        struct Self;
        static glitch::video::IMultipleRenderTarget::SAttachment::Self * Construct(glitch::video::IMultipleRenderTarget::SAttachment::Self *self, const glitch::video::IMultipleRenderTarget::SAttachment::Self *a2);
        static int Construct(int a1, int *a2, char a3, char a4);
        static int Construct(int a1, int *a2, char a3);
        static void Destroy(volatile int32_t **self);
        static inline void Destroy(glitch::video::IMultipleRenderTarget::SAttachment::Self *self) { Destroy(reinterpret_cast<volatile int32_t **>(self)); }
        static volatile int32_t ** opAssign(volatile int32_t **self, const glitch::video::IMultipleRenderTarget::SAttachment::Self *a2);
        static Self *Construct( Self *self);
        template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline volatile int32_t ** opAssign(A1 a1, A2 a2, A3, A4, A5, A6) { return glitch::video::IMultipleRenderTarget::SAttachment::opAssign(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<const glitch::video::IMultipleRenderTarget::SAttachment::Self *>(a2)); }
        template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IMultipleRenderTarget::SAttachment::Self *>::value && g4_can_pass<A2, const glitch::video::IMultipleRenderTarget::SAttachment::Self *>::value)), int>::type = 0> static inline glitch::video::IMultipleRenderTarget::SAttachment::Self * Construct(A1 a1, A2 a2) { return glitch::video::IMultipleRenderTarget::SAttachment::Construct(g4_arg_cast<glitch::video::IMultipleRenderTarget::SAttachment::Self *>(a1), g4_arg_cast<const glitch::video::IMultipleRenderTarget::SAttachment::Self *>(a2)); }
        template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline void Destroy(A1 a1, A2, A3, A4, A5, A6) { glitch::video::IMultipleRenderTarget::SAttachment::Destroy(g4_arg_cast<volatile int32_t **>(a1)); }
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IMultipleRenderTarget::SAttachment::Self *>::value)), int>::type = 0> static inline auto Construct(A1 a1) { return ::glitch::video::IMultipleRenderTarget::SAttachment::Construct(g4_arg_cast<glitch::video::IMultipleRenderTarget::SAttachment::Self *>(a1)); }
    };
    IMultipleRenderTarget() = default;
    ~IMultipleRenderTarget() override;

    SAttachment m_attachments[6];
    uint8_t     m_colorCount;

    static char getTargetCount(int a1, int a2);
    static int getTarget(int a1, int a2, uint8_t a3);
    static int getTargetType(int a1, int a2, uint8_t a3);
    static int getTarget(int a1, int a2, uint8_t a3, volatile int32_t **a4, uint8_t *a5);
    static volatile int32_t ** setTarget(int *a1, int a2, int a3, uint32_t *a4, int a5, uint8_t a6);
    static int setTargetInternal(int a1, int a2, int *a3, int a4, uint8_t a5, uint8_t a6);
    static int setTargetInternal(int a1, int a2, int *a3, uint8_t a4, char a5);
    static int removeTarget(int a1, int a2, uint8_t a3);
    static int getTarget(int a1, int a2, uint8_t a3, int *a4, uint32_t *a5, uint8_t *a6);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint8_t>::value && g4_can_pass<A4, volatile int32_t **>::value && g4_can_pass<A5, uint8_t *>::value)), int>::type = 0> static inline int getTarget(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::video::IMultipleRenderTarget::getTarget(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t>(a3), g4_arg_cast<volatile int32_t **>(a4), g4_arg_cast<uint8_t *>(a5)); }
    static glitch::video::IMultipleRenderTarget::SAttachment::Self *Construct( int a1, int a2, int16_t a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int16_t>::value)), int>::type = 0> static inline glitch::video::IMultipleRenderTarget::SAttachment::Self * Construct(A1 a1, A2 a2, A3 a3) { return glitch::video::IMultipleRenderTarget::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int16_t>(a3)); }
    static void DestroyDeleting(glitch::video::IMultipleRenderTarget::Self *self);
    static void Destroy(Self *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint8_t>::value)), int>::type = 0> static inline int getTargetType(A1 a1, A2 a2, A3 a3) { return glitch::video::IMultipleRenderTarget::getTargetType(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline char getTargetCount(A1 a1, A2 a2, A3, A4, A5, A6) { return glitch::video::IMultipleRenderTarget::getTargetCount(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline int getTargetType(A1 a1, A2 a2, A3 a3, A4, A5, A6) { return glitch::video::IMultipleRenderTarget::getTargetType(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint8_t>::value && g4_can_pass<A6, uint8_t>::value)), int>::type = 0> static inline int setTargetInternal(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::IMultipleRenderTarget::setTargetInternal(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint8_t>(a5), g4_arg_cast<uint8_t>(a6)); }
};

class IRenderBuffer : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IRenderBuffer() = default;
    ~IRenderBuffer() override;
    virtual void v_unbind() = 0;

    void          *m_driver;
    G4GlitchDim2i  m_size;

    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}
    static void Destroy(Self *self);
    static void Destroy_eadcdfb0(glitch::video::IRenderBuffer::Self *self);
};

class IQuery : public glitch::IReferenceCounted, private boost::noncopyable_::noncopyable {
public:
    struct Self { uint8_t opaque[256]; };
    IQuery() = default;
    ~IQuery() override;
    virtual uint32_t v_getResultImpl() const = 0;
    virtual bool v_isResultAvailableImpl() const = 0;

    uint8_t  m_type;
    bool     m_active;
    uint32_t m_cachedResult;

    static void Destroy(glitch::video::IQuery::Self *self);
    static void Destroy_eadfd390(glitch::video::IQuery::Self *self);
    static int Construct(int a1, uint8_t a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IQuery::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::video::IQuery::Destroy(g4_arg_cast<glitch::video::IQuery::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return glitch::video::IQuery::Construct(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t>(a2)); }
};

class ISync : public glitch::IReferenceCounted, private boost::noncopyable_::noncopyable {
public:
    struct Self { uint8_t opaque[256]; };
    ISync() = default;
    ~ISync() override;
    virtual int32_t v_waitImpl(uint64_t timeout) const = 0;

    uint8_t m_type;
    bool    m_signal;

    static void Destroy(glitch::video::ISync::Self *self);
    static void Destroy_eadfd350(glitch::video::ISync::Self *self);
    static int Construct(int a1, char a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ISync::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::video::ISync::Destroy(g4_arg_cast<glitch::video::ISync::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return glitch::video::ISync::Construct(g4_arg_cast<int>(a1), g4_arg_cast<char>(a2)); }
};

class IDriverBinding {
public:
    struct Self { uint8_t opaque[256]; };
    IDriverBinding() = default;
    virtual ~IDriverBinding();
    virtual void slot2_pure() = 0;
    virtual void v_onDelete();

    static void Destroy(glitch::video::IDriverBinding::Self *self);
    static void onDelete();
    static void Destroy_ead8ac90(glitch::video::IDriverBinding::Self *self);
};

class CDriverBinding {
public:
    struct Self { uint8_t opaque[256]; };
    CDriverBinding() = default;
    virtual ~CDriverBinding();
    virtual void v_onDelete();

    void    *m_vertexStreams;
    uint32_t m_field08;
    uint32_t m_field0c;
    uint16_t m_field10;
    uint32_t m_field14;
    uint32_t m_field18;
    uint32_t m_field1c;
    void    *m_driver;

    static void Destroy(glitch::video::CDriverBinding::Self *self);
    static void Destroy_ead903e0(glitch::video::CDriverBinding::Self *self);
    static volatile int32_t * clearProcessBuffer(glitch::video::CDriverBinding::Self *self);
    static int allocateStaticProcessBuffer(int a1, int a2, glitch::video::detail::Self *a3, glitch::video::CVertexStreams::Self **a4, volatile int32_t *a5, int a6, char a7);
    static char getProcessBuffer(glitch::video::CDriverBinding::Self *self, unsigned int a2, glitch::video::detail::Self *a3, glitch::video::CVertexStreams::Self **a4);
    static glitch::video::CVertexStreams::Self ** releaseProcessBuffer(glitch::video::CDriverBinding::Self *self, glitch::video::CVertexStreams::Self **a2, unsigned int a3);
    static void onDelete();
    static Self *Construct( Self *self, void *a2) __asm__("_ZN6glitch5video14CDriverBinding9ConstructEPNS1_4SelfEPNS0_12IVideoDriver4SelfE");
};

class IVideoDriver : public glitch::io::IAttributeExchangingObject, public detail::SRenderStates, public detail::driver::SRenderState {
public:
    struct Self { uint8_t opaque[256]; };
    class ICompileData {
    public:
        struct Self { uint8_t opaque[256]; };
        ICompileData() = default;
        virtual ~ICompileData();
        virtual void slot2_pure() = 0;

        static void Destroy(glitch::video::IVideoDriver::ICompileData::Self *self);
        static void Destroy_ead8ac50(glitch::video::IVideoDriver::ICompileData::Self *self);
    };

    class IFramebuffer : public IRenderTarget {
    public:
        struct Self { uint8_t opaque[256]; };
        IFramebuffer() = default;
        ~IFramebuffer() override;
        virtual void setOrientationImpl(int32_t orientation);

        glitch::core::rect<int32_t> m_screenRect;
        int32_t                     m_orientation;

        template <typename... T, typename... A> static inline int device2Screen(A...) { return 0; }
        static uintptr_t device2ScreenPos;
        template <typename... T, typename... A> static inline int screen2Device(A...) { return 0; }
        static uintptr_t screen2DevicePos;
        static uint32_t * screen2DevicePos_int_id_adebc9(uint32_t *a1, int *a2, int *a3);
        static int screen2Device_int_id_65d374(uint32_t *a1, int *a2);
        static uint32_t * screen2DevicePos_float_id_5e4d7f(uint32_t *a1, float *a2, float *a3);
        static uint32_t * device2ScreenPos_int_id_c2604a(uint32_t *a1, int *a2, int *a3);
        static int device2Screen_int_id_f42065(uint32_t *a1, int *a2);
        static uint32_t * device2ScreenPos_float_id_f2490e(uint32_t *a1, float *a2, float *a3);
        static int screen2Device_float_id_d0b0bd(uint32_t *a1, float *a2);
        static int device2Screen_float_id_a57a1b(uint32_t *a1, int *a2);
        static uint32_t * setFramebufferScreenInternal(uint32_t *a1, uint32_t *a2, int *a3);
        static int setOrientationImpl(int a1, int a2);
        template <typename A1> static inline uint32_t * setFramebufferScreenInternal(A1 a1) { return glitch::video::IVideoDriver::IFramebuffer::setFramebufferScreenInternal(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int *>(0)); }
        static void DestroyDeleting(glitch::video::IVideoDriver::IFramebuffer::Self *self);
        static void Destroy(Self *self);
    };

    struct SConfig {
        uint8_t opaque[256];
        static struct SConfig *Construct(struct SConfig *self);
    };

    struct SApplyRenderState {
        struct Self { uint8_t opaque[256]; };
        static uintptr_t result;
        static int result_video_CCommonGLDriver_vi_ef59bf(int a1, uint8_t *a2);
        static void result_video_CCommonGLDriver_vi_c5abc7(GLclampf *self, GLfloat *a2);
    };
    IVideoDriver() = default;
    ~IVideoDriver() override;
    void serializeAttributes(void *out, glitch::io::SAttributeReadWriteOptions *options = nullptr) const override;
    virtual bool beginScene(int32_t flags);
    virtual bool endScene();
    virtual void v_beginScene2D() = 0;
    virtual void v_endScene2D() = 0;
    virtual void draw3DLine(const glitch::core::vector3d<float> & a, const glitch::core::vector3d<float> & b, SColor c1, SColor c2);
    virtual void draw3DLines(glitch::core::vector3d<float> * v, uint16_t * idx, SColor * c, uint32_t vc, uint32_t ic);
    virtual void draw3DTriangle(const glitch::core::triangle3d<float> & t, SColor c, bool flag);
    virtual void draw3DBox(const glitch::core::aabbox3d<float> & box, SColor c);
    virtual void draw2DLine(const glitch::core::vector2d<int32_t> & a, const glitch::core::vector2d<int32_t> & b, SColor c);
    virtual void draw2DLines(glitch::core::vector2d<int32_t> * v, uint16_t * idx, SColor * c, uint32_t vc, uint32_t ic);
    virtual void draw2DRectangle(const glitch::core::rect<int32_t> & r1, const glitch::core::rect<int32_t> & r2, const SColor * c, const glitch::core::rect<int32_t> * clip) = 0;
    virtual void v_draw(const void * vs, const void * ps, CDriverBinding ** b, const void * mb);
    virtual int32_t v_getDriverType() const = 0;
    virtual uint32_t v_getMaximalPrimitiveCount() const;
    virtual bool v_checkDriverReset();
    virtual int32_t v_getColorFormat() const = 0;
    virtual void setTransformImpl(int32_t st, const glitch::core::CMatrix4<float> & m, const glitch::core::aabbox3d<float> & b, uint32_t f) = 0;
    virtual void v_restoreShadowState() = 0;
    virtual G4GlitchIntrusivePtrSret createBuffer(const void * desc) = 0;
    virtual void setMaxTextureSize(const G4GlitchDim2i & sz);
    virtual G4GlitchIntrusivePtrSret createFramebuffer(const G4GlitchDim2i & sz, void * w);
    virtual G4GlitchIntrusivePtrSret createRenderBuffer(const G4GlitchDim2i & sz, int32_t fmt) = 0;
    virtual G4GlitchIntrusivePtrSret createRenderTargetImpl(const void * tex, uint8_t a, int32_t aa) = 0;
    virtual G4GlitchIntrusivePtrSret v_createMultipleRenderTargetImpl(int32_t aa) = 0;
    virtual void pushRenderTarget(const void * rt);
    virtual G4GlitchIntrusivePtrSret popRenderTarget();
    virtual G4GlitchIntrusivePtrSret v_createQueryImpl(int32_t qt) = 0;
    virtual void beginQueryImpl(const void * q) = 0;
    virtual void endQueryImpl(const void * q) = 0;
    virtual G4GlitchIntrusivePtrSret v_createSyncImpl(int32_t st) = 0;
    virtual void pushSyncImpl(const void * s) = 0;
    virtual void onResize(const G4GlitchDim2i & sz);
    virtual bool readFramebufferImpl(const glitch::core::rect<int32_t> & r, int32_t fmt, uint32_t a, int32_t fl, int32_t rot, void * dst) = 0;
    virtual bool v_writeFramebufferImpl(const glitch::core::rect<int32_t> & r, int32_t fmt, uint32_t a, int32_t fl, const void * src) = 0;
    virtual bool v_captureFramebufferImpl(const void * t, const glitch::core::vector2d<int32_t> & p, const glitch::core::rect<int32_t> & r, uint8_t m, int32_t f, bool b) = 0;
    virtual void setOption(uint32_t opt, bool val);
    virtual void clearBuffersImpl(int32_t flags) = 0;
    virtual void swapBuffersImpl(int32_t flags);
    virtual void removeUnused();
    virtual void setViewportImpl(const glitch::core::rect<int32_t> & vp) = 0;
    virtual uint32_t v_getMaxUserClipPlanes() const = 0;
    virtual void * allocateStaticProcessBuffer(uint32_t a, uint32_t b, const void * vs, CDriverBinding ** bd, int32_t u, uint32_t f, bool g);
    virtual void * getProcessBuffer(int32_t t, uint32_t a, uint32_t b, uint32_t c, const void * vs, CDriverBinding ** bd);
    virtual void releaseProcessBuffer(int32_t t, const void * vs, uint32_t a, CDriverBinding * bd);
    virtual void slot48_sub_4dda70();
    virtual CDriverBinding * createBinding();
    virtual void flushImpl(uint32_t flags) = 0;
    virtual void drawImpl(const void * vs, const void * ps, CDriverBinding ** bd) = 0;
    virtual void v_redrawImpl(const void * ps, CDriverBinding ** bd) = 0;
    virtual G4GlitchIntrusivePtrSret createTextureImpl(const char * name, const void * desc) = 0;
    virtual bool recreateTextureImpl(const void * tex, const void * desc) = 0;
    virtual void v_onClearMaterial() = 0;
    virtual void v_commitCurrentMaterial() = 0;

    void              *m_strings[3];
    uint32_t           m_config[5];
    uint16_t           m_field68;
    uint16_t           m_field6a;
    void              *m_defaultLight;
    G4GlitchFPSCounter m_fpsCounters[2];
    uint32_t           m_driverTail[165];

    struct Self;
    static uintptr_t DefaultAttribMap;
    static volatile int32_t * drawMeshBuffer(glitch::video::IVideoDriver::Self *self, volatile int32_t **a2);
    static int draw3DBox(int a1, int *a2, int a3);
    static int checkDriverReset();
    static int setMaxTextureSize(int a1, uint32_t *a2);
    static int getMaximalPrimitiveCount();
    static int onResize(uint32_t *a1, int *a2);
    static int endScene(glitch::video::IVideoDriver::Self *self);
    static void setOption(glitch::video::IVideoDriver::Self *self, unsigned int a2, bool a3);
    static glitch::core::Self * serializeAttributes(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, glitch::core::Self *a10, int a11, int a12, int a13, int a14, int a15, char *a16, char *a17, uint32_t *a18, uint32_t *a19, int (**a20)(int), int a21, int (**a22)(int), int (**a23)(int), int a24, int a25, uint8_t *a26, uint8_t *a27, uint8_t *a28, int a29, int a30, int a31, uint32_t *a32, int (**a33)(int), int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int a57, int a58, int a59, int a60, int a61, int16_t a62, int a63, int a64);
    static volatile int32_t * pushRenderTarget(glitch::video::IVideoDriver::Self *self, const boost::intrusive_ptr<glitch::video::IRenderTarget::Self> *a2);
    static volatile int32_t * draw3DLines(int *a1, void *a2, void *a3, void *a4, int a5, int a6, int a7, glitch::video::CVertexStreams::Self *a8, int a9, int a10, volatile int32_t *a11, volatile int32_t *a12, int a13, int a14, int a15, int a16, int a17);
    static volatile int32_t * draw3DLine(int *a1, int *a2, int *a3, int a4, volatile int32_t *a5, int a6, int a7, volatile int32_t *a8, volatile int32_t *a9, int a10, int a11, int a12, int a13, int a14);
    static int draw2DLines(int a1, int a2, void *a3, void *a4, int a5, int a6, glitch::core::Self *a7, glitch::video::CVertexStreams::Self *a8, int a9, int a10, volatile int32_t *a11, volatile int32_t *a12, int a13, int a14, int a15, int a16, int a17);
    static volatile int32_t * draw2DLine(int *a1, int *a2, int *a3, int a4, glitch::video::CVertexStreams::Self *a5, int a6, int a7, volatile int32_t *a8, volatile int32_t *a9, int a10, int a11, int a12, int a13, int a14);
    static glitch::video::CDriverBinding::Self * createBinding(glitch::video::IVideoDriver::Self *self);
    static glitch::video::CVertexStreams::Self ** releaseProcessBuffer(volatile int32_t ***a1, glitch::video::CVertexStreams::Self **a2, glitch::video::CVertexStreams::Self **a3, unsigned int a4, glitch::video::CDriverBinding::Self *a5);
    static int resetDefaultDynamicLight(glitch::video::IVideoDriver::Self *self);
    static volatile int32_t * init(glitch::video::IVideoDriver::Self *self, const boost::intrusive_ptr<glitch::video::IVideoDriver::IFramebuffer::Self> *a2, const glitch::video::IVideoDriver::SConfig *a3);
    static int getMatchingGlobalParameterID(uint16_t *a1, int a2, uint16_t a3, int a4, unsigned int a5);
    static volatile int32_t * setIrradianceManager(int a1, int *a2);
    static int disableFeature(uint32_t *a1, unsigned int a2);
    static uint32_t * setTransform(uint8_t *a1, int a2, uint32_t *a3, int a4);
    static uint32_t * setTransform(int a1, int a2, uint32_t *a3, int a4, int a5);
    static int * setTransform(int *a1, int a2, int *a3, int *a4, int a5);
    static int setMaterialInternal(glitch::video::IVideoDriver::Self *self, glitch::video::CMaterial::Self *a2, uint8_t a3, const glitch::video::CMaterialVertexAttributeMap::Self *a4);
    static volatile int32_t * draw3DPoint(int *a1, int *a2, int a3, int a4, glitch::video::CVertexStreams::Self *a5, int a6, int a7, volatile int32_t *a8, int a9, int a10, int a11, int a12, volatile int32_t *a13, int a14, int a15, int a16, int a17, int a18);
    static uint32_t * createQuery(uint32_t *a1, uint32_t *a2, int a3);
    static uint32_t * createSync(uint32_t *a1, uint8_t *a2, int a3);
    static int setFramebufferScreen(int a1, int *a2);
    static volatile int32_t * resetBatchMaterial(int a1, glitch::video::Self **a2, unsigned char a3);
    static int setMaterial(glitch::video::IVideoDriver::Self *a1, glitch::video::CMaterial::Self **a2, volatile int32_t **a3);
    static int releaseClearRenderStatesList(int a1, int a2);
    static volatile int32_t * preDrawImpl(glitch::video::IVideoDriver::Self *self);
    static volatile int32_t * swapBuffers(glitch::video::IVideoDriver::Self *self, int a2);
    static glitch::video::IVideoDriver::Self * popRenderTarget(glitch::video::IVideoDriver::Self *self, glitch::video::IVideoDriver::Self *a2);
    static int redraw(glitch::video::IVideoDriver::Self *self, const glitch::video::CPrimitiveStream::Self *a2, glitch::video::CDriverBinding::Self **a3);
    static void forceCommitShader(glf::Thread::Self *a1, glitch::video::CMaterial::Self **a2);
    static int getFPS(glitch::video::IVideoDriver::Self *self, int a2);
    static int getPrimitiveCountDrawn(glitch::video::IVideoDriver::Self *self, unsigned int a2, int a3);
    static int getDrawCallCount(glitch::video::IVideoDriver::Self *self, int a2, char a3);
    static int getDrawCall2DCount(glitch::video::IVideoDriver::Self *self, int a2);
    static int getTextureBindingCount(glitch::video::IVideoDriver::Self *self, int a2);
    static int deleteAllDynamicLights(glitch::video::IVideoDriver::Self *self);
    static int addDynamicLight(glitch::video::CGlobalMaterialParameterManager::Self **self, const boost::intrusive_ptr<glitch::video::CLight::Self> *a2);
    static int * getDynamicLight(glitch::video::IVideoDriver::Self *self, uint16_t a2);
    static glitch::core::CMatrix4<float> * fixUpProjectionMatrixOrientation(glitch::video::IVideoDriver::Self *self, glitch::core::CMatrix4<float> *a2);
    static glitch::video::IVideoDriver::Self * setBufferUpdateMergeThreshold(glitch::video::IVideoDriver::Self *self, unsigned int a2);
    static int checkPrimitiveCount(glitch::video::IVideoDriver::Self *self, unsigned int a2);
    static int clip(uint32_t *a1, float *a2, uint32_t *a3, uint8_t *a4);
    static int isValidTextureDescription(int a1, int a2, int *a3);
    static uint32_t * createTexture(uint32_t *a1, int a2, int a3, int *a4);
    static int recreateTexture(int a1, int a2, int *a3);
    static int clearImplementationDependentData(glitch::video::IVideoDriver::Self *self);
    static int initImplementationDependentData(glitch::video::IVideoDriver::Self *self);
    static void clearBuffers(glitch::video::IVideoDriver::Self *self, int a2);
    static void swapBuffersImpl(glitch::video::IVideoDriver::Self *self, int a2);
    static int onDisplayConnected(int a1, int a2, int *a3);
    static glitch::video::CDriverBinding::Self * ensureBinding(glitch::video::IVideoDriver::Self *self, glitch::video::CDriverBinding::Self **a2);
    static int allocateStaticProcessBuffer(glitch::video::IVideoDriver::Self *a1, int a2, glitch::video::detail::Self *a3, glitch::video::CVertexStreams::Self **a4, glitch::video::CDriverBinding::Self **a5, volatile int32_t *a6, int a7, char a8);
    static char getProcessBuffer(glitch::video::IVideoDriver::Self *a1, int a2, glitch::video::IBuffer::Self *a3, int a4, glitch::video::detail::Self *a5, glitch::video::CVertexStreams::Self **a6, glitch::video::CDriverBinding::Self **a7);
    static int captureFramebuffer(uint32_t **a1, uint32_t *a2, int *a3, int32_t *a4, uint8_t a5, int a6, uint8_t a7);
    static glitch::video::IVideoDriver::Self * clearRenderBuffers(int **self);
    static int validateAntiAliasSetting(int a1, int a2);
    static int createRenderTarget(int a1, int a2, int a3, int a4, int a5);
    static int createMultipleRenderTarget(int a1, int a2, int a3);
    static int loadMaterialTechniqueMaps(glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::Self **self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2);
    static int loadMaterialTechniqueMaps(glitch::video::IVideoDriver::Self *self, const char *a2);
    static int unloadMaterialTechniqueMaps(glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::Self **self);
    static int instantiateIrradianceManager(glitch::IDevice::Self **self);
    static int updateIrradianceCache(glitch::video::IVideoDriver::Self *a1, int a2);
    static glitch::video::CMaterialRendererManager::Self * Construct(glitch::video::IVideoDriver::Self *a1, int a2, int a3, int a4, int a5, int a6, int a7, volatile int32_t **a8);
    static glitch::video::CGlobalMaterialParameterManager::Self * Construct(glitch::video::IVideoDriver::Self *a1, int *a2, int a3, int a4, int a5, int a6, int a7, int a8, volatile int32_t **a9);
    static bool removeUnused(glitch::video::IShaderManager::Self **self);
    static int writeFramebuffer(uint32_t *a1, int *a2, int a3, int a4, int a5, int a6);
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline glitch::video::CDriverBinding::Self * createBinding(A1 a1, A2, A3, A4, A5) { return glitch::video::IVideoDriver::createBinding(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value)), int>::type = 0> static inline int deleteAllDynamicLights(A1 a1) { return glitch::video::IVideoDriver::deleteAllDynamicLights(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t ***>::value && g4_can_pass<A2, glitch::video::CVertexStreams::Self **>::value && g4_can_pass<A3, glitch::video::CVertexStreams::Self **>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, glitch::video::CDriverBinding::Self *>::value)), int>::type = 0> static inline glitch::video::CVertexStreams::Self ** releaseProcessBuffer(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::video::IVideoDriver::releaseProcessBuffer(g4_arg_cast<volatile int32_t ***>(a1), g4_arg_cast<glitch::video::CVertexStreams::Self **>(a2), g4_arg_cast<glitch::video::CVertexStreams::Self **>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<glitch::video::CDriverBinding::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> static inline uint32_t * createTexture(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IVideoDriver::createTexture(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value) || (g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline uint32_t * setTransform(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::video::IVideoDriver::setTransform(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline uint32_t * setTransform(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IVideoDriver::setTransform(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, volatile int32_t **>::value)), int>::type = 0> static inline glitch::video::CGlobalMaterialParameterManager::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return glitch::video::IVideoDriver::Construct(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<volatile int32_t **>(a9)); }
    template <typename A1> static inline int createRenderTarget(A1 a1) { return glitch::video::IVideoDriver::createRenderTarget(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::IDevice::Self **>::value)), int>::type = 0> static inline int instantiateIrradianceManager(A1 a1) { return glitch::video::IVideoDriver::instantiateIrradianceManager(g4_arg_cast<glitch::IDevice::Self **>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value)), int>::type = 0> static inline volatile int32_t * preDrawImpl(A1 a1) { return glitch::video::IVideoDriver::preDrawImpl(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1)); }
    template <typename A1> static inline int setMaterial(A1 a1) { return glitch::video::IVideoDriver::setMaterial(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<glitch::video::CMaterial::Self **>(0), g4_arg_cast<volatile int32_t **>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, glitch::video::CMaterial::Self **>::value && g4_can_pass<A3, volatile int32_t **>::value)), int>::type = 0> static inline int setMaterial(A1 a1, A2 a2, A3 a3) { return glitch::video::IVideoDriver::setMaterial(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<glitch::video::CMaterial::Self **>(a2), g4_arg_cast<volatile int32_t **>(a3)); }
    static int readFramebuffer( Self *a1, int *a2, int a3, int a4, int a5, int a6, int a7, char a8);
    static int *createScreenShot( int *a1, Self *a2, unsigned int *a3);
    static int beginScene(Self *self, int a2);
    static int onDisplayDisconnected(Self *self, int a2);
    static void forceCommitTexture( Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2);
    static void DestroyDeleting(glitch::video::IVideoDriver::Self *self);
    static void Destroy(Self *self);
    static void Destroy(Self *self, int *a2);
    static int drawPendingBatch(Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::Thread::Self *>::value && g4_can_pass<A2, glitch::video::CMaterial::Self **>::value)), int>::type = 0> static inline void forceCommitShader(A1 a1, A2 a2) { glitch::video::IVideoDriver::forceCommitShader(g4_arg_cast<glf::Thread::Self *>(a1), g4_arg_cast<glitch::video::CMaterial::Self **>(a2)); }
    static int appendBatch( Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, const glitch::video::CPrimitiveStream::Self *a3, glitch::video::CDriverBinding::Self **a4);
    static Self *draw( Self *a1, boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, const glitch::video::CPrimitiveStream::Self *a3, glitch::video::CDriverBinding::Self **a4);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *>::value && g4_can_pass<A3, const glitch::video::CPrimitiveStream::Self *>::value && g4_can_pass<A4, glitch::video::CDriverBinding::Self **>::value)), int>::type = 0> static inline int appendBatch(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IVideoDriver::appendBatch(g4_arg_cast<Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *>(a2), g4_arg_cast<const glitch::video::CPrimitiveStream::Self *>(a3), g4_arg_cast<glitch::video::CDriverBinding::Self **>(a4)); }
    static int setCurrentMaterial( Self *self, glitch::video::CMaterial::Self *a2, uint8_t a3, const glitch::video::CMaterialVertexAttributeMap::Self *a4);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int draw3DBox(A1 a1, A2 a2, A3 a3) { return glitch::video::IVideoDriver::draw3DBox(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int getFPS(A1 a1, A2 a2) { return glitch::video::IVideoDriver::getFPS(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int getPrimitiveCountDrawn(A1 a1, A2 a2, A3 a3) { return glitch::video::IVideoDriver::getPrimitiveCountDrawn(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int getDrawCall2DCount(A1 a1, A2 a2) { return glitch::video::IVideoDriver::getDrawCall2DCount(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<int>(a2)); }
    static uint32_t *drawFullScreenQuad(
    int *a1, uint32_t *a2, int a3, glitch::video::CVertexStreams::Self *a4,
    int a5, int a6, volatile int32_t *a7, volatile int32_t *a8,
int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value)), int>::type = 0> static inline glitch::video::IVideoDriver::Self * popRenderTarget(A1 a1, A2 a2) { return glitch::video::IVideoDriver::popRenderTarget(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self **>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::video::CLight::Self> *>::value)), int>::type = 0> static inline int addDynamicLight(A1 a1, A2 a2) { return glitch::video::IVideoDriver::addDynamicLight(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self **>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::CLight::Self> *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { ::glitch::video::IVideoDriver::Destroy(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1)); return 0; }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline int Destroy(A1 a1, A2 a2) { ::glitch::video::IVideoDriver::Destroy(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
    template <typename Dummy = void> static inline int Destroy() { ::glitch::video::IVideoDriver::Destroy(g4_arg_cast<glitch::video::IVideoDriver::Self *>(0)); return 0; }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::video::IVideoDriver::Destroy(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, unsigned int *>::value)), int>::type = 0> static inline auto createScreenShot(A1 a1, A2 a2, A3 a3) { return ::glitch::video::IVideoDriver::createScreenShot(g4_arg_cast<int *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<unsigned int *>(a3)); }
    template <typename A1> static inline auto createScreenShot(A1 a1) { return ::glitch::video::IVideoDriver::createScreenShot(g4_arg_cast<int *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(0), g4_arg_cast<unsigned int *>(0)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline auto createScreenShot(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::video::IVideoDriver::createScreenShot(g4_arg_cast<int *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<unsigned int *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value)), int>::type = 0> static inline int forceCommitTexture(A1 a1, A2 a2) { ::glitch::video::IVideoDriver::forceCommitTexture(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a2)); return 0; }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline int forceCommitTexture(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::video::IVideoDriver::forceCommitTexture(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a2)); return 0; }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, glitch::video::CMaterial::Self *>::value && g4_can_pass<A3, uint8_t>::value && g4_can_pass<A4, const glitch::video::CMaterialVertexAttributeMap::Self *>::value)), int>::type = 0> static inline auto setCurrentMaterial(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::video::IVideoDriver::setCurrentMaterial(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<glitch::video::CMaterial::Self *>(a2), g4_arg_cast<uint8_t>(a3), g4_arg_cast<const glitch::video::CMaterialVertexAttributeMap::Self *>(a4)); }
    template <typename A1, typename A2, typename A3> static inline auto setCurrentMaterial(A1 a1, A2 a2, A3 a3) { return ::glitch::video::IVideoDriver::setCurrentMaterial(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<glitch::video::CMaterial::Self *>(a2), g4_arg_cast<uint8_t>(a3), g4_arg_cast<const glitch::video::CMaterialVertexAttributeMap::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> static inline auto setCurrentMaterial(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::video::IVideoDriver::setCurrentMaterial(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<glitch::video::CMaterial::Self *>(a2), g4_arg_cast<uint8_t>(a3), g4_arg_cast<const glitch::video::CMaterialVertexAttributeMap::Self *>(a4)); }
};

class CVirtualTexture : public ITexture {
public:
    struct Self { uint8_t opaque[256]; };
    CVirtualTexture() = default;
    ~CVirtualTexture() override;
    uint32_t v_getSizeInBytes() const override;
    uint32_t getFaceSizeInBytes() const override;
    uint32_t v_getSizeInBytes(uint8_t mip) const override;
    uint32_t v_getPitch() const override;
    uint32_t v_getPitch(uint8_t mip) const override;
    uint32_t v_getSlicePitch() const override;
    uint32_t v_getSlicePitch(uint8_t mip) const override;
    void * map(int32_t access, int32_t face, uint8_t mip) override;
    void getScaleOffset(glitch::core::vector3d<float> & s, glitch::core::vector3d<float> & o) const override;
    void * v_getDataInternal() const override;
    void * v_getDataInternal(uint8_t mip) const override;
    void * v_getDataInternal(int32_t face, uint8_t mip) const override;
    void v_bindImpl(uint32_t a, uint32_t b) override;
    void v_unbindImpl(uint32_t a, uint32_t b) override;
    void * mapImpl(uint8_t a, int32_t face, uint8_t mip) override;
    void v_unmapImpl() const override;
    void * v_getMappedPtr() const override;
    void v_generateMipmapsImpl() override;

    glitch::core::vector3d<int32_t> m_offset;

    static int getScaleOffset(uint32_t *a1, float *a2, float *a3);
    static unsigned int getFaceSizeInBytes(glitch::video::CVirtualTexture::Self *self);
    static int getPitch(glitch::video::CVirtualTexture::Self *self);
    static int getPitch(glitch::video::CVirtualTexture::Self *self, uint8_t a2);
    static int getSlicePitch(glitch::video::CVirtualTexture::Self *self);
    static int getSlicePitch(glitch::video::CVirtualTexture::Self *self, uint8_t a2);
    static int bindImpl();
    static int unbindImpl();
    static int mapImpl();
    static int getMappedPtr();
    static void generateMipmapsImpl();
    static unsigned int getByteOffset(glitch::video::CVirtualTexture::Self *self, uint8_t a2);
    static unsigned int getDataInternal(glitch::video::CVirtualTexture::Self *a1, int a2, uint8_t a3);
    static unsigned int getDataInternal(glitch::video::CVirtualTexture::Self *self, uint8_t a2);
    static unsigned int getDataInternal(glitch::video::CVirtualTexture::Self *self);
    static unsigned int map(glitch::video::CVirtualTexture::Self *a1, int a2, int a3, uint8_t a4);
    static int getSizeInBytes(glitch::video::CVirtualTexture::Self *self);
    static unsigned int getSizeInBytes(glitch::video::CVirtualTexture::Self *self, uint8_t a2);
    static int Construct(uint32_t *a1, char *a2, int *a3, uint32_t *a4, int a5, int a6, int a7);
    static uint8_t * unmapImpl(glitch::video::CVirtualTexture::Self *self);
    static void Destroy(glitch::video::CVirtualTexture::Self *self);
    static void Destroy_eae742a0(glitch::video::CVirtualTexture::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glitch::video::CVirtualTexture::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline void generateMipmapsImpl(A1, A2, A3, A4) { glitch::video::CVirtualTexture::generateMipmapsImpl(); }
    template <typename A1, typename A2, typename A3> static inline int getMappedPtr(A1, A2, A3) { return glitch::video::CVirtualTexture::getMappedPtr(); }
    template <typename A1, typename A2> static inline int mapImpl(A1, A2) { return glitch::video::CVirtualTexture::mapImpl(); }
    template <typename A1, typename A2> static inline int unbindImpl(A1, A2) { return glitch::video::CVirtualTexture::unbindImpl(); }
    template <typename A1, typename A2> static inline void Destroy_eae742a0(A1 a1, A2) { glitch::video::CVirtualTexture::Destroy_eae742a0(g4_arg_cast<glitch::video::CVirtualTexture::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> static inline int getScaleOffset(A1 a1, A2 a2, A3 a3) { return glitch::video::CVirtualTexture::getScaleOffset(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline int getScaleOffset(A1 a1, A2 a2, A3 a3, A4) { return glitch::video::CVirtualTexture::getScaleOffset(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3)); }
    template <typename A1, typename A2, typename A3> static inline void Destroy_eae742a0(A1 a1, A2, A3) { glitch::video::CVirtualTexture::Destroy_eae742a0(g4_arg_cast<glitch::video::CVirtualTexture::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline void Destroy_eae742a0(A1 a1, A2, A3, A4) { glitch::video::CVirtualTexture::Destroy_eae742a0(g4_arg_cast<glitch::video::CVirtualTexture::Self *>(a1)); }
};

class IShaderCode : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IShaderCode() = default;
    ~IShaderCode() override;
    virtual void serializeAttributes(void * attr) const = 0;
    virtual void deserializeAttributes(void * attr) = 0;

    void *m_nameCow;

    static void Destroy(glitch::video::IShaderCode::Self *self);
    static void Destroy_eae1d880(glitch::video::IShaderCode::Self *self);
    static glitch::video::IShaderCode::Self * Construct(glitch::video::IShaderCode::Self *self, char *s);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderCode::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::video::IShaderCode::Destroy(g4_arg_cast<glitch::video::IShaderCode::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderCode::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> static inline glitch::video::IShaderCode::Self * Construct(A1 a1, A2 a2) { return glitch::video::IShaderCode::Construct(g4_arg_cast<glitch::video::IShaderCode::Self *>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2> static inline void Destroy_eae1d880(A1 a1, A2) { glitch::video::IShaderCode::Destroy_eae1d880(g4_arg_cast<glitch::video::IShaderCode::Self *>(a1)); }
};

class ICodeShaderManager : public IShaderManager {
public:
    struct Self { uint8_t opaque[256]; };
    struct CShaderCodeManager {
        struct Self { uint8_t opaque[256]; };
        static void Destroy(glitch::video::ICodeShaderManager::CShaderCodeManager::Self *self);
        static glitch::video::ICodeShaderManager::CShaderCodeManager::Self * Construct(glitch::video::ICodeShaderManager::CShaderCodeManager::Self *self);
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ICodeShaderManager::CShaderCodeManager::Self *>::value)), int>::type = 0> static inline glitch::video::ICodeShaderManager::CShaderCodeManager::Self * Construct(A1 a1) { return glitch::video::ICodeShaderManager::CShaderCodeManager::Construct(g4_arg_cast<glitch::video::ICodeShaderManager::CShaderCodeManager::Self *>(a1)); }
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ICodeShaderManager::CShaderCodeManager::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::video::ICodeShaderManager::CShaderCodeManager::Destroy(g4_arg_cast<glitch::video::ICodeShaderManager::CShaderCodeManager::Self *>(a1)); }
        template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8> static inline glitch::video::ICodeShaderManager::CShaderCodeManager::Self * Construct(A1 a1, A2, A3, A4, A5, A6, A7, A8) { return glitch::video::ICodeShaderManager::CShaderCodeManager::Construct(g4_arg_cast<glitch::video::ICodeShaderManager::CShaderCodeManager::Self *>(a1)); }
    };
    ICodeShaderManager() = default;
    ~ICodeShaderManager() override;
    void removeUnusedShaders() override;

    uint32_t m_codeManager[10];
    void    *m_buf68;
    void    *m_buf6c;
    int32_t  m_field70;
    uint32_t m_rbTree[6];
    bool     m_flag8c;

    static uintptr_t SShaderInfo;
    static char * makeShaderCodeName(glitch::video::ICodeShaderManager::Self *self, char *a2, unsigned int a3, char *a4, unsigned int a5, char *a6, unsigned int a7, unsigned int *a8);
    static char * makeShaderCodeName(glitch::video::ICodeShaderManager::Self *self, char *a2, char *s, char *a4, unsigned int *a5);
    static char * makeShaderFileMapkey(int a1, int a2, int a3, unsigned int a4, void *a5, int a6, void *a7, int a8, size_t *a9);
    static char * makeShaderFileMapkey(int a1, char *a2, unsigned int a3, char *s, char *a5, size_t *a6);
    static void initAdditionalConfig(glitch::video::ICodeShaderManager::Self *self, const char *a2);
    static const char ** getShaderInfo(glitch::video::ICodeShaderManager::Self *self, char *s2);
    static const char ** getShaderInfo(glitch::video::ICodeShaderManager::Self *a1, char *a2, unsigned int a3, char *a4, char *a5);
    static const char ** getShaderInfo(glitch::video::ICodeShaderManager::Self *a1, int a2, int a3, unsigned int a4, void *a5, int a6, void *a7, int a8);
    static const char * initShaderInfo(glitch::video::ICodeShaderManager::Self *self, const char *a2);
    static glitch::video::ICodeShaderManager::Self * getShaderCode(glitch::video::ICodeShaderManager::Self *self, const char *a2, char *a3);
    static glitch::video::ICodeShaderManager::Self * Construct(glitch::video::ICodeShaderManager::Self *self);
    static int addShaderCode(glitch::video::ICodeShaderManager::Self *self, const boost::intrusive_ptr<glitch::video::IShaderCode::Self> *a2);
    static void Destroy(glitch::video::ICodeShaderManager::Self *self);
    static void Destroy_eae3fd80(glitch::video::ICodeShaderManager::Self *self);
    static int removeUnusedShaderCodes(glitch::video::ICodeShaderManager::Self *self);
    static int removeUnusedShaders(glitch::video::ICodeShaderManager::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ICodeShaderManager::Self *>::value && g4_can_pass<A2, const char *>::value)), int>::type = 0> static inline void initAdditionalConfig(A1 a1, A2 a2) { glitch::video::ICodeShaderManager::initAdditionalConfig(g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a1), g4_arg_cast<const char *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ICodeShaderManager::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::video::ICodeShaderManager::Destroy(g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ICodeShaderManager::Self *>::value)), int>::type = 0> static inline glitch::video::ICodeShaderManager::Self * Construct(A1 a1) { return glitch::video::ICodeShaderManager::Construct(g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a1)); }
    template <typename A1, typename A2> static inline glitch::video::ICodeShaderManager::Self * getShaderCode(A1 a1, A2 a2) { return glitch::video::ICodeShaderManager::getShaderCode(g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<char *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ICodeShaderManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, void *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, void *>::value && g4_can_pass<A8, int>::value)), int>::type = 0> static inline const char ** getShaderInfo(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return glitch::video::ICodeShaderManager::getShaderInfo(g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<void *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<void *>(a7), g4_arg_cast<int>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ICodeShaderManager::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, char *>::value && g4_can_pass<A7, unsigned int>::value && g4_can_pass<A8, unsigned int *>::value)), int>::type = 0> static inline char * makeShaderCodeName(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return glitch::video::ICodeShaderManager::makeShaderCodeName(g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<char *>(a6), g4_arg_cast<unsigned int>(a7), g4_arg_cast<unsigned int *>(a8)); }
};

class CNullShaderManager : public IShaderManager {
public:
    struct Self { uint8_t opaque[256]; };
    CNullShaderManager() = default;
    ~CNullShaderManager() override;
    void removeUnusedShaders() override;

    static int removeUnusedShaders(glitch::video::CNullShaderManager::Self *self);
    static glitch::video::CNullShaderManager::Self * createShader(glitch::video::CNullShaderManager::Self *self, glitch::video::IShaderManager::Self *a2, char *a3);
    template <typename A1, typename A2> static inline glitch::video::CNullShaderManager::Self * createShader(A1 a1, A2 a2) { return glitch::video::CNullShaderManager::createShader(g4_arg_cast<glitch::video::CNullShaderManager::Self *>(a1), g4_arg_cast<glitch::video::IShaderManager::Self *>(a2), g4_arg_cast<char *>(0)); }
    static void DestroyDeleting(glitch::video::CNullShaderManager::Self *self);
    static void Destroy(Self *self);
};

class IBatchBaker : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IBatchBaker() = default;
    ~IBatchBaker() override;
    virtual void bake(const void * in, const void * out, const void * drv) const = 0;
    virtual G4GlitchIntrusivePtrSret getBatchMaterial(const void * mat, uint8_t a) const = 0;
    virtual G4GlitchIntrusivePtrSret getMaterialVertexAttributeMap(const void * vs) const = 0;
    virtual G4GlitchIntrusivePtrSret allocateVertexStreams() const = 0;
    virtual void configureAppendBuffer(const void * buf) const = 0;
    virtual bool isCompatible(const void * mat, uint8_t a) const = 0;
    virtual bool isCompatible(const void * mat1, uint8_t a, const void * mat2, uint8_t b) const = 0;
    virtual uint64_t v_getParameterMask() const = 0;

    template <typename... A> static inline void Destroy(A...) {}
    static void Destroy(Self *self);
    static void Destroy_eadcdfe0(glitch::video::IBatchBaker::Self *self);
};

class CGenericBaker : public IBatchBaker {
public:
    struct Self { uint8_t opaque[256]; };
    CGenericBaker() = default;
    ~CGenericBaker() override;
    void bake(const void * in, const void * out, const void * drv) const override;
    G4GlitchIntrusivePtrSret getBatchMaterial(const void * mat, uint8_t a) const override;
    G4GlitchIntrusivePtrSret getMaterialVertexAttributeMap(const void * vs) const override;
    G4GlitchIntrusivePtrSret allocateVertexStreams() const override;
    void configureAppendBuffer(const void * buf) const override;
    bool isCompatible(const void * mat, uint8_t a) const override;
    bool isCompatible(const void * mat1, uint8_t a, const void * mat2, uint8_t b) const override;
    uint64_t v_getParameterMask() const override;

    const IShader *m_shader;
    void          *m_attrMap;
    void          *m_batchMat;
    uint16_t       m_paramId;
    uint8_t        m_flags;

    static int64_t getParameterMask();
    static int configureAppendBuffer(int a1, glitch::scene::CAppendMeshBuffer::Self **a2);
    static int bake(int a1, int a2, int *a3, int a4);
    static int isCompatible(uint32_t *a1, int a2, uint8_t a3, int a4, int a5, int a6, int a7, glitch::video::CMaterial::Self *a8);
    static glitch::video::CGenericBaker::Self * getMaterialVertexAttributeMap(glitch::video::CGenericBaker::Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self> *a2, volatile int32_t **a3);
    static glitch::video::CGenericBaker::Self * allocateVertexStreams(glitch::video::CGenericBaker::Self *self, int a2);
    static int isCompatible(uint8_t *a1, glitch::video::CMaterial::Self **a2, uint8_t a3, glitch::video::CMaterial::Self **a4, uint8_t a5);
    static void Destroy(glitch::video::Self **self);
    static void Destroy_ead90d60(glitch::video::Self **self);
    static int initParameters(int a1, int *a2, uint8_t a3);
    static volatile int32_t ** getBatchMaterial(volatile int32_t **a1, int a2, int *a3, uint8_t a4);
    static void (**Construct(::glitch::video::CGenericBaker::Self *self, const glitch::video::IShader::Self *a2))(::glitch::video::CGenericBaker::Self *);
};

class IImageWriter : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IImageWriter() = default;
    ~IImageWriter() override;
    virtual bool isAWriteableFileExtension(const char * filename) const = 0;
    virtual bool writeImage(void * file, const void * img, uint32_t param) const;
    virtual bool v_writeTexture(void * file, const void * tex, uint32_t param) const;
    virtual bool v_writeTexture(void * file, const void * desc, const void *const * data, uint8_t a, uint32_t b) const = 0;

    static int writeImage(int a1, int a2, int *a3, int a4);
    static int writeTexture(glitch::video::IImageWriter::Self *self, glitch::io::IWriteFile::Self *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3);
    static void Destroy(glitch::video::IImageWriter::Self *self);
    static void Destroy_eae54520(glitch::video::IImageWriter::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline void Destroy_eae54520(A1 a1, A2, A3, A4, A5, A6) { glitch::video::IImageWriter::Destroy_eae54520(g4_arg_cast<glitch::video::IImageWriter::Self *>(a1)); }
};

class ITexturePolicySelector : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    ITexturePolicySelector() = default;
    ~ITexturePolicySelector() override;
    virtual void * v_selectPolicy(const void * texPtr) = 0;

    static void Destroy(glitch::video::ITexturePolicySelector::Self *self);
    static void Destroy_eadfd270(glitch::video::ITexturePolicySelector::Self *self);
    static glitch::video::ITexturePolicySelector::Self * Construct(glitch::video::ITexturePolicySelector::Self *self);
};

class CSimpleTexturePolicySelector : public ITexturePolicySelector {
public:
    struct Self { uint8_t opaque[256]; };
    CSimpleTexturePolicySelector() = default;
    ~CSimpleTexturePolicySelector() override;
    void * v_selectPolicy(const void * texPtr) override;

    void *m_policy;

    static int selectPolicy(glitch::video::CSimpleTexturePolicySelector::Self *self);
    static void Destroy(volatile int32_t **self);
    static void Destroy_eae1eb80(volatile int32_t **self);
    static int Construct(glitch::video::ITexturePolicySelector::Self *a1, int *a2);
};

class ILookupTableGenerator : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    ILookupTableGenerator() = default;
    ~ILookupTableGenerator() override;
    virtual void generate(float * out, uint32_t count);
    virtual void v_updateHashName();

    void    *m_hashNameCow;
    bool     m_dirty;
    uint32_t m_flags;

    static void generate();
    static void updateHashName();
    static void Destroy(glitch::video::ILookupTableGenerator::Self *self);
    static void Destroy_eae54e70(glitch::video::ILookupTableGenerator::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ILookupTableGenerator::Self *>::value)), int>::type = 0> static inline void Destroy_eae54e70(A1 a1) { glitch::video::ILookupTableGenerator::Destroy_eae54e70(g4_arg_cast<glitch::video::ILookupTableGenerator::Self *>(a1)); }
};

class CLinearLookupTableGenerator : public ILookupTableGenerator {
public:
    struct Self { uint8_t opaque[256]; };
    CLinearLookupTableGenerator() = default;
    ~CLinearLookupTableGenerator() override;
    void generate(float * out, uint32_t count) override;
    void v_updateHashName() override;

    float m_start;
    float m_end;

    static void generate(glitch::video::CLinearLookupTableGenerator::Self *self, float *a2, unsigned int a3);
    static size_t updateHashName(glitch::video::CLinearLookupTableGenerator::Self *self);
    static void Destroy(glitch::video::CLinearLookupTableGenerator::Self *self);
    static void Destroy_eae54c40(glitch::video::CLinearLookupTableGenerator::Self *self);
};

class CExpLookupTableGenerator : public ILookupTableGenerator {
public:
    struct Self { uint8_t opaque[256]; };
    CExpLookupTableGenerator() = default;
    ~CExpLookupTableGenerator() override;
    void generate(float * out, uint32_t count) override;
    void v_updateHashName() override;

    float m_density;

    static float * generate(glitch::video::CExpLookupTableGenerator::Self *self, float *a2, unsigned int a3);
    static size_t updateHashName(glitch::video::CExpLookupTableGenerator::Self *self);
    static void Destroy(glitch::video::CExpLookupTableGenerator::Self *self);
    static void Destroy_eae54cb0(glitch::video::CExpLookupTableGenerator::Self *self);
};

class CExp2LookupTableGenerator : public ILookupTableGenerator {
public:
    struct Self { uint8_t opaque[256]; };
    CExp2LookupTableGenerator() = default;
    ~CExp2LookupTableGenerator() override;
    void generate(float * out, uint32_t count) override;
    void v_updateHashName() override;

    float m_density;

    static float * generate(glitch::video::CExp2LookupTableGenerator::Self *self, float *a2, unsigned int a3);
    static size_t updateHashName(glitch::video::CExp2LookupTableGenerator::Self *self);
    static void Destroy(glitch::video::CExp2LookupTableGenerator::Self *self);
    static void Destroy_eae54f50(glitch::video::CExp2LookupTableGenerator::Self *self);
};

class CPowLookupTableGenerator : public ILookupTableGenerator {
public:
    struct Self { uint8_t opaque[256]; };
    CPowLookupTableGenerator() = default;
    ~CPowLookupTableGenerator() override;
    void generate(float * out, uint32_t count) override;
    void v_updateHashName() override;

    float m_exponent;

    static float * generate(glitch::video::CPowLookupTableGenerator::Self *self, float *a2, unsigned int a3);
    static size_t updateHashName(glitch::video::CPowLookupTableGenerator::Self *self);
    static void Destroy(glitch::video::CPowLookupTableGenerator::Self *self);
    static void Destroy_eae54d90(glitch::video::CPowLookupTableGenerator::Self *self);
};

class CAttenautionLookupTableGenerator : public ILookupTableGenerator {
public:
    struct Self { uint8_t opaque[256]; };
    CAttenautionLookupTableGenerator() = default;
    ~CAttenautionLookupTableGenerator() override;
    void generate(float * out, uint32_t count) override;
    void v_updateHashName() override;

    float m_constant;
    float m_linear;
    float m_quadratic;

    static void generate(glitch::video::CAttenautionLookupTableGenerator::Self *self, float *a2, unsigned int a3);
    static size_t updateHashName(glitch::video::CAttenautionLookupTableGenerator::Self *self);
    static void Destroy(glitch::video::CAttenautionLookupTableGenerator::Self *self);
    static void Destroy_eae54ee0(glitch::video::CAttenautionLookupTableGenerator::Self *self);
};

struct CGLSLShaderHandler {
    struct Self {
        uint32_t m_program;
        uint32_t m_field04;
    };
    uint32_t m_program;
    uint32_t m_field04;
    struct Self;
    static int doVersionCheck(glitch::video::CGLSLShaderHandler::Self *self, unsigned int a2);
    static int initShaderHandler(glitch::video::CGLSLShaderHandler::Self *self);
    static Self *Construct( Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0> static inline Self * Construct(A1 a1) { return glitch::video::CGLSLShaderHandler::Construct(g4_arg_cast<Self *>(a1)); }
};

class C2DDriver : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    C2DDriver() = default;
    ~C2DDriver() override;

    void    *m_driver;
    void    *m_mat0;
    void    *m_mat1;
    uint16_t m_field14;
    void    *m_mat2;
    uint16_t m_field1c;
    bool     m_active;

    static volatile int32_t * Construct(int a1, volatile int32_t **a2);
    static int draw2DLine(int a1, int a2, int a3, int a4);
    static int draw2DPolygon(int a1, uint32_t *a2, float a3, int a4, int a5);
    static int draw2DRectangle(int a1, int a2, int a3, int a4, int a5);
    static int draw2DLine_ead9aff0(int a1, int a2, int a3, int a4);
    static int draw2DPolygon(int a1, int *a2, float a3, int a4, int a5);
    static int draw2DRectangle_ead9b080(int a1, int a2, int a3, int a4, int a5);
    static void init(glitch::video::C2DDriver::Self *self);
    static glitch::video::C2DDriver::Self * get2DMaterial(glitch::video::C2DDriver::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, uint32_t *a3, char a4);
    static glitch::video::C2DDriver::Self * get2DMaterial(glitch::video::C2DDriver::Self *self, glitch::video::IVideoDriver::Self *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, char a4);
    static glitch::video::C2DDriver::Self * set2DTexture(glitch::video::C2DDriver::Self *self, glitch::video::IVideoDriver::Self **a2, uint32_t *a3, char a4);
    static glitch::video::C2DDriver::Self * set2DTexture(glitch::video::C2DDriver::Self *self, glitch::video::IVideoDriver::Self *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, char a4);
    static int draw2DImage(glitch::video::IVideoDriver::Self **a1, uint32_t *a2, int a3, int a4, int a5, int a6, char a7);
    static int draw2DImage(int a1, uint32_t *a2, int a3, int a4, int a5, int a6, char a7);
    static int draw2DImage(glitch::video::IVideoDriver::Self **a1, uint32_t *a2, int *a3, uint32_t *a4, int a5, int a6, char a7);
    static int draw2DImage(int a1, uint32_t *a2, int *a3, uint32_t *a4, int a5, int a6, char a7);
    static unsigned int draw2DImage(glitch::video::IVideoDriver::Self **a1, uint32_t *a2, int *a3, int *a4, int *a5, int a6, int a7, int a8, char a9);
    static unsigned int draw2DImage(int a1, uint32_t *a2, int *a3, int *a4, int *a5, int a6, int a7, int a8, char a9);
    static int draw2DImage(glitch::video::IVideoDriver::Self **a1, uint32_t *a2, int *a3);
    static int draw2DImage(int a1, uint32_t *a2, int *a3);
    static int freeTextures(glitch::video::C2DDriver::Self *self);
    static int freeTextures_eadb15a0(glitch::video::C2DDriver::Self *self);
    static int draw2DRectangle(glitch::video::IVideoDriver::Self **a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static int draw2DRectangle(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static int draw2DRectangle(glitch::video::IVideoDriver::Self **a1, int a2, int a3, int a4);
    static int draw2DRectangle(int a1, int a2, int a3, int a4);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, volatile int32_t **>::value)), int>::type = 0> static inline volatile int32_t * Construct(A1 a1, A2 a2) { return glitch::video::C2DDriver::Construct(g4_arg_cast<int>(a1), g4_arg_cast<volatile int32_t **>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char>::value) || (g4_can_pass<A1, glitch::video::IVideoDriver::Self **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char>::value) || (g4_can_pass<A1, glitch::video::IVideoDriver::Self **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char>::value)), int>::type = 0> static inline int draw2DImage(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glitch::video::C2DDriver::draw2DImage(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int draw2DRectangle(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::C2DDriver::draw2DRectangle(g4_arg_cast<glitch::video::IVideoDriver::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::C2DDriver::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value) || (g4_can_pass<A1, glitch::video::C2DDriver::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, const boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A4, char>::value)), int>::type = 0> static inline glitch::video::C2DDriver::Self * get2DMaterial(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::C2DDriver::get2DMaterial(g4_arg_cast<glitch::video::C2DDriver::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::C2DDriver::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self **>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value) || (g4_can_pass<A1, glitch::video::C2DDriver::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, const boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A4, char>::value)), int>::type = 0> static inline glitch::video::C2DDriver::Self * set2DTexture(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::C2DDriver::set2DTexture(g4_arg_cast<glitch::video::C2DDriver::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self **>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4)); }
    static void DestroyDeleting(uint32_t **self);
    static void Destroy(glitch::video::Self **self);
};

class CGLSLShaderCode : public IShaderCode {
public:
    struct Self { uint8_t opaque[256]; };
    CGLSLShaderCode() = default;
    ~CGLSLShaderCode() override;
    void serializeAttributes(void * attr) const override;
    void deserializeAttributes(void * attr) override;

    void    *m_driver;
    uint32_t m_shaderId;
    bool     m_compiled;
    bool     m_isBinary;

    static void Destroy(glitch::video::CGLSLShaderCode::Self *self);
    static void Destroy_ead8b5b0(glitch::video::CGLSLShaderCode::Self *self);
    static int serializeAttributes(glitch::video::CGLSLShaderCode::Self *self, glitch::io::IAttributes::Self *a2);
    static glitch::video::CGLSLShaderCode::Self * Construct(glitch::video::CGLSLShaderCode::Self *self, glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *a2);
    static int createShader(glitch::video::CGLSLShaderCode::Self *self, glf::App::Self *a2, const char **a3, int a4);
    static int deserializeAttributes(glitch::video::CGLSLShaderCode::Self *self, glitch::io::IAttributes::Self *a2);
    static int compileShader(glitch::video::CGLSLShaderCode::Self *self, glitch::core::Self **a2);
    static int Construct(glitch::video::CGLSLShaderCode::Self *a1, char *a2, char **a3, int a4, int a5, char a6);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGLSLShaderCode::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::CGLSLShaderCode::Construct(g4_arg_cast<glitch::video::CGLSLShaderCode::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char>(a6)); }
};

class CGLSLShader : public IShader {
public:
    struct Self { uint8_t opaque[256]; };
    CGLSLShader() = default;
    ~CGLSLShader() override;
    void serializeAttributes(void * attr) const override;
    void deserializeAttributes(void * attr) override;
    void v_releaseDriverSpecificResources() override;

    void    *m_vertexShader;
    void    *m_fragmentShader;
    uint32_t m_program;
    bool     m_linked;
    uint32_t m_uniformInfo;
    uint32_t m_attribInfo;
    uint16_t m_uniformCount;
    uint16_t m_attribCount;

    struct Self;
    static int serializeAttributes(glitch::video::CGLSLShader::Self *self, glitch::io::IAttributes::Self *a2);
    static int createProgram(glitch::video::CGLSLShader::Self *self);
    static volatile int32_t * releaseShaderCode(glitch::video::CGLSLShader::Self *self);
    static volatile int32_t * releaseDriverSpecificResources(glitch::video::CGLSLShader::Self *self);
    static int deleteInfo(glitch::video::CGLSLShader::Self *self, bool a2);
    static void Destroy(glitch::video::CGLSLShader::Self *self);
    static void Destroy_eadad250(glitch::video::CGLSLShader::Self *self);
    static int Construct(glitch::video::IShader::Self *a1, uint16_t a2, char *a3, int *a4, int *a5, glitch::video::IVideoDriver::Self *a6);
    static int linkProgram(Self *self);
    static int compileAndLink(glitch::video::CGLSLShaderCode::Self **self);
    static int deserializeAttributes( Self *self, glitch::io::IAttributes::Self *a2);
};

class CGLSLShaderManager : public ICodeShaderManager {
public:
    struct Self { uint8_t opaque[256]; };
    CGLSLShaderManager() = default;
    ~CGLSLShaderManager() override;

    static void Destroy(glitch::video::CGLSLShaderManager::Self *self);
    static void Destroy_ead8b520(glitch::video::CGLSLShaderManager::Self *self);
    static void (**Construct(::glitch::video::CGLSLShaderManager::Self *self))(::glitch::video::CGLSLShaderManager::Self *);
    static glitch::video::CGLSLShaderCode::Self **createShaderCode( glitch::video::CGLSLShaderCode::Self **a1, glitch::video::ICodeShaderManager::Self *a2, char *a3, int a4, char *a5, int a6);
    static volatile int32_t **createShaderInternal( volatile int32_t **a1, glitch::video::IShaderManager::Self *a2, char *a3, int *a4, int *a5);
    static volatile int32_t **createShader( volatile int32_t **a1, uint32_t *a2, char *a3, char *a4, char *a5, char *a6, char *a7, int a8, int a9);
    static volatile int32_t **createShader( volatile int32_t **a1, int a2, char *a3, int *a4, int *a5);
    template <typename A1> static inline volatile int32_t ** createShaderInternal(A1 a1) { return glitch::video::CGLSLShaderManager::createShaderInternal(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<glitch::video::IShaderManager::Self *>(0), g4_arg_cast<char *>(0), g4_arg_cast<int *>(0), g4_arg_cast<int *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int *>::value)), int>::type = 0> static inline auto createShader(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::video::CGLSLShaderManager::createShader(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, char *>::value && g4_can_pass<A6, char *>::value && g4_can_pass<A7, char *>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> static inline auto createShader(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ::glitch::video::CGLSLShaderManager::createShader(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<char *>(a6), g4_arg_cast<char *>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
    template <typename A1> static inline auto createShader(A1 a1) { return ::glitch::video::CGLSLShaderManager::createShader(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(0), g4_arg_cast<char *>(0), g4_arg_cast<int *>(0), g4_arg_cast<int *>(0)); }
    template <typename A1, typename A2, typename A3> static inline auto createShader(A1 a1, A2 a2, A3 a3) { return ::glitch::video::CGLSLShaderManager::createShader(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int *>(0), g4_arg_cast<int *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> static inline auto createShader(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ::glitch::video::CGLSLShaderManager::createShader(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<char *>(a6), g4_arg_cast<char *>(a7), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename Extra1, typename... ExtraRest> static inline auto createShader(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, Extra1, ExtraRest...) { return ::glitch::video::CGLSLShaderManager::createShader(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<char *>(a6), g4_arg_cast<char *>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGLSLShaderCode::Self **>::value && g4_can_pass<A2, glitch::video::ICodeShaderManager::Self *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char *>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline auto createShaderCode(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::glitch::video::CGLSLShaderManager::createShaderCode(g4_arg_cast<glitch::video::CGLSLShaderCode::Self **>(a1), g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline auto createShaderCode(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::video::CGLSLShaderManager::createShaderCode(g4_arg_cast<glitch::video::CGLSLShaderCode::Self **>(a1), g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename Extra1, typename... ExtraRest> static inline auto createShaderCode(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, Extra1, ExtraRest...) { return ::glitch::video::CGLSLShaderManager::createShaderCode(g4_arg_cast<glitch::video::CGLSLShaderCode::Self **>(a1), g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<int>(a6)); }
};

class CNullDriver : public IVideoDriver {
public:
    struct Self { uint8_t opaque[256]; };
    class CBuffer : public IBuffer {
    public:
        struct Self { uint8_t opaque[256]; };
        CBuffer() = default;
        ~CBuffer() override;
        void v_bindImpl(uint32_t a, uint32_t b) override;
        void v_unbindImpl(uint32_t a, uint32_t b) override;
        void * v_mapImpl(uint32_t a, uint32_t b, uint32_t c, uint32_t d) const override;
        void v_unmapImpl() const override;
        G4GlitchIntrusivePtrSret v_cloneImpl(const void * desc) const override;
        void v_subDataImpl(uint32_t a, uint32_t b, const void * c, uint32_t d, uint32_t e) const override;
        void v_updateRangesImpl(const void * ranges, uint32_t a, uint32_t b) override;

        static void bindImpl();
        static void unbindImpl();
        static int mapImpl();
        static void unmapImpl();
        static void subDataImpl();
        static void updateRangesImpl();
        static void Destroy(glitch::video::CNullDriver::CBuffer::Self *self);
        static void Destroy_ead8b7a0(glitch::video::CNullDriver::CBuffer::Self *self);
        static int * cloneImpl(int *a1, int a2, int a3);
        static void (**Construct(uint32_t *a1, int a2, int a3))(::glitch::video::CNullDriver::CBuffer::Self *);
    };

    class CTexture : public ITexture {
    public:
        struct Self { uint8_t opaque[256]; };
        CTexture() = default;
        ~CTexture() override;
        void v_bindImpl(uint32_t a, uint32_t b) override;
        void v_unbindImpl(uint32_t a, uint32_t b) override;
        void * mapImpl(uint8_t a, int32_t face, uint8_t mip) override;
        void v_unmapImpl() const override;
        void * v_getMappedPtr() const override;
        void v_generateMipmapsImpl() override;

        static int bindImpl(glitch::video::CNullDriver::CTexture::Self *self);
        static int unbindImpl();
        static int mapImpl();
        static void unmapImpl();
        static int getMappedPtr();
        static void generateMipmapsImpl();
        static void (**Construct(glitch::video::ITexture::Self *a1, char *a2, glitch::video::IVideoDriver::Self *a3, int a4))(::glitch::video::CNullDriver::CTexture::Self *);
        static void DestroyDeleting(glitch::video::CNullDriver::CTexture::Self *self);
        static void Destroy(Self *self);
    };

    class CFramebuffer : public IVideoDriver::IFramebuffer {
    public:
        struct Self { uint8_t opaque[256]; };
        CFramebuffer() = default;
        ~CFramebuffer() override;
        void v_bind() override;
        void v_unbind() override;

        static void bind();
        static void unbind();
        static void DestroyDeleting(glitch::video::CNullDriver::CFramebuffer::Self *self);
        static void Destroy(Self *self);
    };
    CNullDriver() = default;
    ~CNullDriver() override;
    using IVideoDriver::v_commitCurrentMaterial;
    void v_beginScene2D() override;
    void v_endScene2D() override;
    void draw2DLine(const glitch::core::vector2d<int32_t> & a, const glitch::core::vector2d<int32_t> & b, SColor c) override;
    void draw2DRectangle(const glitch::core::rect<int32_t> & r1, const glitch::core::rect<int32_t> & r2, const SColor * c, const glitch::core::rect<int32_t> * clip) override;
    int32_t v_getDriverType() const override;
    bool v_checkDriverReset() override;
    int32_t v_getColorFormat() const override;
    void setTransformImpl(int32_t st, const glitch::core::CMatrix4<float> & m, const glitch::core::aabbox3d<float> & b, uint32_t f) override;
    void v_restoreShadowState() override;
    G4GlitchIntrusivePtrSret createBuffer(const void * desc) override;
    G4GlitchIntrusivePtrSret createRenderBuffer(const G4GlitchDim2i & sz, int32_t fmt) override;
    G4GlitchIntrusivePtrSret createRenderTargetImpl(const void * tex, uint8_t a, int32_t aa) override;
    G4GlitchIntrusivePtrSret v_createMultipleRenderTargetImpl(int32_t aa) override;
    G4GlitchIntrusivePtrSret v_createQueryImpl(int32_t qt) override;
    void beginQueryImpl(const void * q) override;
    void endQueryImpl(const void * q) override;
    G4GlitchIntrusivePtrSret v_createSyncImpl(int32_t st) override;
    void pushSyncImpl(const void * s) override;
    bool readFramebufferImpl(const glitch::core::rect<int32_t> & r, int32_t fmt, uint32_t a, int32_t fl, int32_t rot, void * dst) override;
    bool v_writeFramebufferImpl(const glitch::core::rect<int32_t> & r, int32_t fmt, uint32_t a, int32_t fl, const void * src) override;
    bool v_captureFramebufferImpl(const void * t, const glitch::core::vector2d<int32_t> & p, const glitch::core::rect<int32_t> & r, uint8_t m, int32_t f, bool b) override;
    void clearBuffersImpl(int32_t flags) override;
    void swapBuffersImpl(int32_t flags) override;
    void setViewportImpl(const glitch::core::rect<int32_t> & vp) override;
    uint32_t v_getMaxUserClipPlanes() const override;
    void flushImpl(uint32_t flags) override;
    void drawImpl(const void * vs, const void * ps, CDriverBinding ** bd) override;
    void v_redrawImpl(const void * ps, CDriverBinding ** bd) override;
    G4GlitchIntrusivePtrSret createTextureImpl(const char * name, const void * desc) override;
    bool recreateTextureImpl(const void * tex, const void * desc) override;
    void v_onClearMaterial() override;
    void v_commitCurrentMaterial() override;
    virtual void v_commitCurrentMaterial(bool force);

    static int readFramebufferImpl();
    static int writeFramebufferImpl();
    static int captureFramebufferImpl();
    static void clearBuffersImpl();
    static void swapBuffersImpl();
    static int beginScene2D();
    static int endScene2D();
    static int setTransformImpl();
    static void commitCurrentMaterial();
    static void setViewportImpl();
    static int getMaxUserClipPlanes();
    static void draw2DLine();
    static void draw2DRectangle();
    static int getColorFormat();
    static int getDriverType();
    static void restoreShadowState();
    static int drawImpl();
    static int redrawImpl();
    static void commitCurrentMaterial_ead8a410();
    static void onClearMaterial();
    static void beginQueryImpl();
    static void endQueryImpl();
    static void pushSyncImpl();
    static int recreateTextureImpl(int a1, glitch::video::ITexture::Self **a2, int a3);
    static uint32_t * createQueryImpl(uint32_t *a1);
    static uint32_t * createSyncImpl(uint32_t *a1);
    static uint32_t * createRenderTargetImpl(uint32_t *a1);
    static uint32_t * createRenderBuffer(uint32_t *a1);
    static uint32_t * createMultipleRenderTargetImpl(uint32_t *a1);
    static int * createBuffer(int *a1, int a2, int a3);
    static volatile int32_t ** createTextureImpl(volatile int32_t **a1, glitch::video::IVideoDriver::Self *a2, char *a3, int a4);
    static volatile int32_t * initDriver(glitch::video::CNullDriver::Self *self);
    static glitch::video::CNullDriver::Self * Construct(glitch::video::CNullDriver::Self *self, glitch::video::IVideoDriver::Self *a2);
    static glitch::video::CNullDriver::Self * Construct(glitch::video::CNullDriver::Self *self, glitch::video::IVideoDriver::Self *a2, int a3);
    static glitch::video::CNullDriver::Self * Construct(glitch::video::CNullDriver::Self *self, glitch::IDevice::Self *a2);
    static void Destroy(void *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CNullDriver::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline glitch::video::CNullDriver::Self * Construct(A1 a1, A2 a2, A3 a3) { return glitch::video::CNullDriver::Construct(g4_arg_cast<glitch::video::CNullDriver::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<int>(a3)); }
    static void Destroy(Self *self);
    static void Destroy(Self *self, int *a2);
    static Self *Construct(char **self, glitch::IDevice::Self *a2, int a3);
    static void DestroyDeleting(Self *self);
    static int flushImpl(Self *self, char a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CNullDriver::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { ::glitch::video::CNullDriver::Destroy(g4_arg_cast<glitch::video::CNullDriver::Self *>(a1)); return 0; }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CNullDriver::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline int Destroy(A1 a1, A2 a2) { ::glitch::video::CNullDriver::Destroy(g4_arg_cast<glitch::video::CNullDriver::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
    template <typename Dummy = void> static inline int Destroy() { ::glitch::video::CNullDriver::Destroy(g4_arg_cast<glitch::video::CNullDriver::Self *>(0)); return 0; }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::video::CNullDriver::Destroy(g4_arg_cast<glitch::video::CNullDriver::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
};

class CNullShader : public IShader {
public:
    struct Self { uint8_t opaque[256]; };
    CNullShader() = default;
    ~CNullShader() override;
    void serializeAttributes(void * attr) const override;
    void deserializeAttributes(void * attr) override;
    void v_releaseDriverSpecificResources() override;
    virtual void v_bindShader() const;
    virtual uint32_t getHashValue() const;
    virtual uint32_t getShaderSize() const;

    uint32_t m_hashValue;
    bool     m_hashDirty;
    uint32_t m_shaderSize;

    static void releaseDriverSpecificResources();
    static void bindShader();
    static int serializeAttributes(glitch::video::CNullShader::Self *self, glitch::io::IAttributes::Self *a2);
    static void Destroy(glitch::video::CNullShader::Self *self);
    static void Destroy_ead8b650(glitch::video::CNullShader::Self *self);
    static glitch::video::CNullShader::Self * updateHash(glitch::video::CNullShader::Self *self);
    static int getShaderSize(glitch::video::CNullShader::Self *self);
    static int getHashValue(glitch::video::CNullShader::Self *self);
    static glitch::video::CNullShader::Self * deserializeAttributes(glitch::video::CNullShader::Self *self, glitch::io::IAttributes::Self *a2);
    static glitch::video::CNullShader::Self * Construct(glitch::video::CNullShader::Self *self, uint16_t a2, const char *a3, glitch::video::CNullDriver::Self *a4);
};

class __attribute__((visibility("hidden"))) IBatchDriver : public CNullDriver {
public:
    struct Self { uint8_t opaque[256]; };
    IBatchDriver() = default;
    ~IBatchDriver() override;
    G4GlitchIntrusivePtrSret createBuffer(const void * desc) override;
    virtual void setStartOfBatchCallback(void * cb) = 0;
    virtual void setEndOfBatchCallback(void * cb) = 0;
    virtual void setSegmentCompileCallback(void * cb) = 0;
    virtual void setSplitSegmentChoiceCallback(void * cb) = 0;
    virtual void v_drawInfo(const void * info) = 0;

    IVideoDriver *m_targetDriver;
};

class CBatchDriver : public IBatchDriver {
public:
    struct Self { uint8_t opaque[256]; };
    CBatchDriver() = default;
    ~CBatchDriver() override;
    void v_draw(const void * vs, const void * ps, CDriverBinding ** b, const void * mb) override;
    void flushImpl(uint32_t flags) override;
    void setStartOfBatchCallback(void * cb) override;
    void setEndOfBatchCallback(void * cb) override;
    void setSegmentCompileCallback(void * cb) override;
    void setSplitSegmentChoiceCallback(void * cb) override;
    void v_drawInfo(const void * info) override;

    uint32_t m_batchState[22];

    static int flushImpl(glitch::video::CBatchDriver::Self *self, char a2);
    static void initBuffer(int a1, int a2);
    static int releaseBuffer(glitch::video::CBatchDriver::Self *self);
    static void Construct(glitch::video::IVideoDriver::Self *a1, int a2, int a3, uint32_t *a4, int a5, int a6);
    static void Construct(glitch::video::IVideoDriver::Self *a1, int *a2, int a3, int a4, uint32_t *a5, int a6, int a7);
    static int thisAppendBatch(int a1, volatile int32_t **a2, int a3, int *a4, int a5, int a6);
    static int draw(int a1, volatile int32_t **a2, int a3, int a4, int *a5);
    static int setSplitSegmentChoiceCallback(int a1, int a2);
    static void DestroyDeleting(glitch::video::CBatchDriver::Self *self);
    static int drawInfo( Self *self, const glitch::scene::SDrawInfo::Self *a2);
    static void Destroy(Self *self);
    static Self *setStartOfBatchCallback( Self *self, glitch::scene::IStartOfBatchCallback::Self *a2);
    static Self *setEndOfBatchCallback( Self *self, glitch::scene::IEndOfBatchCallback::Self *a2);
    static Self *setSegmentCompileCallback( Self *self, glitch::scene::ISegmentCompileCallback::Self *a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CBatchDriver::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { ::glitch::video::CBatchDriver::Destroy(g4_arg_cast<glitch::video::CBatchDriver::Self *>(a1)); return 0; }
    template <typename Dummy = void> static inline int Destroy() { ::glitch::video::CBatchDriver::Destroy(g4_arg_cast<glitch::video::CBatchDriver::Self *>(0)); return 0; }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline int Destroy(A1 a1, Extra1, ExtraRest...) { ::glitch::video::CBatchDriver::Destroy(g4_arg_cast<glitch::video::CBatchDriver::Self *>(a1)); return 0; }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CBatchDriver::Self *>::value && g4_can_pass<A2, const glitch::scene::SDrawInfo::Self *>::value)), int>::type = 0> static inline auto drawInfo(A1 a1, A2 a2) { return ::glitch::video::CBatchDriver::drawInfo(g4_arg_cast<glitch::video::CBatchDriver::Self *>(a1), g4_arg_cast<const glitch::scene::SDrawInfo::Self *>(a2)); }
    template <typename A1> static inline auto drawInfo(A1 a1) { return ::glitch::video::CBatchDriver::drawInfo(g4_arg_cast<glitch::video::CBatchDriver::Self *>(a1), g4_arg_cast<const glitch::scene::SDrawInfo::Self *>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto drawInfo(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::video::CBatchDriver::drawInfo(g4_arg_cast<glitch::video::CBatchDriver::Self *>(a1), g4_arg_cast<const glitch::scene::SDrawInfo::Self *>(a2)); }
};

template <typename T0>
struct CProgrammableShaderHandlerBase : public T0 {
    typedef CProgrammableShaderHandlerBase Self;
    uint32_t m_maxTextures;
    uint32_t m_maxLights;
    uint32_t m_field10;
    glitch::core::CMatrix4<float> m_matrices[26];
    uint32_t m_dirtyFlags;
    static void commitLightParameter(Self *self, glitch::video::CProgrammableGLDriver<CProgrammableShaderHandlerBase<T0>> *a2, const glitch::video::CGLSLShader::Self *a3, const glitch::video::CLight::Self *a4, const glitch::video::SShaderParameterDef::Self *a5);
    template <typename... A> static inline void commitLightParameter(A... a) { g4_recovered_call<void, 5>(&g4r_de9760, a...); }
};

class CCommonGLDriverBase : public IVideoDriver {
public:
    struct Self { uint8_t opaque[256]; };
    class CBufferBase : public IBuffer {
    public:
        struct Self { uint8_t opaque[256]; };
        // [W26-S7B Task] CSubDataImplTask : glf::Task (0x207c4c8, 20 B _ZTV, sizeof == 56, dsize == 56)
        struct CSubDataImplTask : public ::glf::Task {
            struct Self { uint8_t opaque[256]; };
            CSubDataImplTask() = default;
            ~CSubDataImplTask() override;
            int Run() override;

            CBufferBase *m_buffer; // +0x24
            uint32_t     m_offset; // +0x28
            uint32_t     m_size;   // +0x2c
            void        *m_data;   // +0x30
            uint32_t     m_flags;  // +0x34

            template <typename... A> static inline Self *Construct(A...) { return nullptr; }
            template <typename... A> static inline void Destroy(A...) {}
            static int Run( Self *self);
            static void Destroy( volatile int32_t **self);
            static void Destroy_eadde960( volatile int32_t **self);
        };
        CBufferBase() = default;
        ~CBufferBase() override;

        uint32_t m_dirtyRanges[3];
        uint32_t m_glBufIds[3];
        uint8_t  m_curBufIdx;
        uint8_t  m_bufCount;
        uint16_t m_flags3e;

        static void Destroy(glitch::video::CCommonGLDriverBase::CBufferBase::Self *self);
        static void Destroy_ead8b850(glitch::video::CCommonGLDriverBase::CBufferBase::Self *self);
        static int Construct(int a1, int a2, int a3);
        static int swapInternal(glitch::video::CCommonGLDriverBase::CBufferBase::Self *self);
        static void deferredBindImpl(glitch::video::CCommonGLDriverBase::CBufferBase::Self *self, unsigned int a2, unsigned int a3);
        static void subDataTask(glitch::video::CCommonGLDriverBase::CBufferBase::Self *self, int a2, int n, void *src, int a5, unsigned int a6);
    };

    class CTextureBase : public ITexture {
    public:
        struct Self { uint8_t opaque[256]; };
        CTextureBase() = default;
        ~CTextureBase() override;
        void * mapImpl(uint8_t a, int32_t face, uint8_t mip) override;
        void v_unmapImpl() const override;
        void * v_getMappedPtr() const override;

        uint32_t m_glTexId;
        bool     m_boundDirty;

        static int getMappedPtr();
        static void unmapImpl();
        static void Destroy(glitch::video::CCommonGLDriverBase::CTextureBase::Self *self);
        static void Destroy_ead8ad00(glitch::video::CCommonGLDriverBase::CTextureBase::Self *self);
        static int mapImpl(volatile int32_t *a1, uint8_t access, int face, uint8_t mip);
        static int deferredBindImpl(glitch::video::CCommonGLDriverBase::CTextureBase::Self *self, unsigned int a2, unsigned int a3);
        static void (**Construct(glitch::video::ITexture::Self *a1, char *a2, glitch::video::IVideoDriver::Self *a3, int a4))(::glitch::video::CCommonGLDriverBase::CTextureBase::Self *);
    };

    class CFramebufferBase : public IVideoDriver::IFramebuffer {
    public:
        struct Self { uint8_t opaque[256]; };
        CFramebufferBase() = default;
        ~CFramebufferBase() override;
        void v_unbind() override;

        uint32_t m_glFbo;

        static void unbind();
        static void (**Construct(uint32_t *a1, int a2, int a3))(::glitch::video::CCommonGLDriverBase::CFramebufferBase::Self *);
        static void DestroyDeleting(glitch::video::CCommonGLDriverBase::CFramebufferBase::Self *self);
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CCommonGLDriverBase::CFramebufferBase::Self *>::value)), int>::type = 0> static inline void DestroyDeleting(A1 a1) { glitch::video::CCommonGLDriverBase::CFramebufferBase::DestroyDeleting(g4_arg_cast<glitch::video::CCommonGLDriverBase::CFramebufferBase::Self *>(a1)); }
        static void Destroy( Self *self);
    };

    class CQueryBase : public IQuery {
    public:
        struct Self { uint8_t opaque[256]; };
        CQueryBase() = default;
        ~CQueryBase() override;

        uint32_t             m_glQueryId;
        CCommonGLDriverBase *m_driver;

        static void Destroy(glitch::video::CCommonGLDriverBase::CQueryBase::Self *self);
        static void Destroy_ead8b730(glitch::video::CCommonGLDriverBase::CQueryBase::Self *self);
        static int Construct(uint32_t *a1, int a2, int a3);
    };

    class CSyncBase : public ISync {
    public:
        struct Self { uint8_t opaque[256]; };
        CSyncBase() = default;
        ~CSyncBase() override;

        void                *m_glSync;
        CCommonGLDriverBase *m_driver;

        static void Destroy(glitch::video::CCommonGLDriverBase::CSyncBase::Self *self);
        static void Destroy_ead8b6c0(glitch::video::CCommonGLDriverBase::CSyncBase::Self *self);
        static int Construct(uint32_t *a1, int a2, int a3);
    };

    class CRenderTargetBase : public IMultipleRenderTarget {
    public:
        struct Self { uint8_t opaque[256]; };
        CRenderTargetBase() = default;
        ~CRenderTargetBase() override;

        uint32_t m_glFbo;

        static void (**Construct(uint32_t *a1, int a2, int a3))(Self *self);
        template <typename... A> static inline void Destroy(A...) {}
        static void DestroyDeleting(glitch::video::CCommonGLDriverBase::CRenderTargetBase::Self *self);
        static void Destroy( Self *self);
    };

    class CRenderBufferBase : public IRenderBuffer {
    public:
        struct Self { uint8_t opaque[256]; };
        CRenderBufferBase() = default;
        ~CRenderBufferBase() override;

        CCommonGLDriverBase *m_glDriver;
        uint32_t             m_glRbo;

        template <typename... A> static inline Self *Construct(A...) { return nullptr; }
        template <typename... A> static inline void Destroy(A...) {}
        static void Destroy( Self *self);
        static void Destroy_eadcdf50( glitch::video::CCommonGLDriverBase::CRenderBufferBase::Self *self);
    };

    struct CRenderTargetMSAABase {
        struct Self { uint8_t opaque[256]; };
        CRenderTargetMSAABase();
        uint32_t m_msaaFbo;
        uint32_t m_msaaRbos[6];
        bool     m_msaaEnabled;
        template <typename... A> static inline void Destroy(A...) {}
        static Self *Construct( Self *self);
    };

    struct SCommonShadowState {
        struct Self { uint8_t opaque[256]; };
        template <typename... A> static inline void Destroy(A...) {}
        static Self *Construct( Self *self);
    };
    CCommonGLDriverBase() = default;
    ~CCommonGLDriverBase() override;
    int32_t v_getColorFormat() const override;

    bool     m_glInitFlag;
    uint32_t m_glStateWords[498];
    bool     m_glTailFlagB38;

    struct Self;
    static glitch::video::CCommonGLDriverBase::Self *Construct(glitch::video::CCommonGLDriverBase::Self *self, glitch::IDevice::Self *a2, glitch::video::IShaderManager::Self *a3);
    static glitch::video::CCommonGLDriverBase::Self *Construct(glitch::video::CCommonGLDriverBase::Self *self, glitch::IDevice::Self *a2, glitch::video::IShaderManager::Self *a3, int a4);
    static int getColorFormat(glitch::video::CCommonGLDriverBase::Self *self);
    static glitch::core::CMatrix4<float> * fixUpProjectionMatrix(glitch::video::CCommonGLDriverBase::Self *self, glitch::core::CMatrix4<float> *a2);
    static int set2DProjection(glitch::video::CCommonGLDriverBase::Self *self);
    static volatile int32_t * drawQuads(int *a1, int *a2, int *a3, int *a4, int a5, int a6, int a7, glitch::video::CVertexStreams::Self *a8, int a9, int a10, volatile int32_t *a11, volatile int32_t *a12, int a13, int a14, int a15, int a16, int a17);
    static void initExtensions(glitch::video::CCommonGLDriverBase::Self *self, char *s);
    static int fixUpScreenArea(int a1, int *a2, int *a3, uint32_t *a4, int *a5, int *a6, char a7, char a8);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, int *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, char>::value)), int>::type = 0> static inline int fixUpScreenArea(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return glitch::video::CCommonGLDriverBase::fixUpScreenArea(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<int *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<char>(a8)); }
    static void DestroyDeleting(glitch::video::CCommonGLDriverBase::Self *self);
    static void Destroy(Self *self);
    static void Destroy( Self *self, int *a2);
    template <typename A1, typename A2, typename A3, typename A4> static inline volatile int32_t * drawQuads(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::CCommonGLDriverBase::drawQuads(g4_arg_cast<int *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<glitch::video::CVertexStreams::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<volatile int32_t *>(0), g4_arg_cast<volatile int32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1> static inline glitch::core::CMatrix4<float> * fixUpProjectionMatrix(A1 a1) { return glitch::video::CCommonGLDriverBase::fixUpProjectionMatrix(g4_arg_cast<glitch::video::CCommonGLDriverBase::Self *>(a1), g4_arg_cast<glitch::core::CMatrix4<float> *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CCommonGLDriverBase::Self *>::value && g4_can_pass<A2, glitch::IDevice::Self *>::value && g4_can_pass<A3, glitch::video::IShaderManager::Self *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, Self *>::value && g4_can_pass<A2, glitch::IDevice::Self *>::value && g4_can_pass<A3, glitch::video::IShaderManager::Self *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline glitch::video::CCommonGLDriverBase::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::CCommonGLDriverBase::Construct(g4_arg_cast<glitch::video::CCommonGLDriverBase::Self *>(a1), g4_arg_cast<glitch::IDevice::Self *>(a2), g4_arg_cast<glitch::video::IShaderManager::Self *>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CCommonGLDriverBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { ::glitch::video::CCommonGLDriverBase::Destroy(g4_arg_cast<glitch::video::CCommonGLDriverBase::Self *>(a1)); return 0; }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CCommonGLDriverBase::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline int Destroy(A1 a1, A2 a2) { ::glitch::video::CCommonGLDriverBase::Destroy(g4_arg_cast<glitch::video::CCommonGLDriverBase::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
    template <typename Dummy = void> static inline int Destroy() { ::glitch::video::CCommonGLDriverBase::Destroy(g4_arg_cast<glitch::video::CCommonGLDriverBase::Self *>(0)); return 0; }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::video::CCommonGLDriverBase::Destroy(g4_arg_cast<glitch::video::CCommonGLDriverBase::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
};

template <typename DerivedT, typename FnPtrSetT>
class CCommonGLDriver : public CCommonGLDriverBase, public FnPtrSetT {
public:
    typedef CCommonGLDriver Self;
    class CTexture : public CCommonGLDriverBase::CTextureBase {
    public:
        typedef CTexture Self;
        CTexture() = default;
        ~CTexture() override;
        void v_bindImpl(uint32_t a, uint32_t b) override;
        void v_unbindImpl(uint32_t a, uint32_t b) override;
        void v_generateMipmapsImpl() override;

        static void Destroy(Self *self);
        static int updateParameters(Self *self);
        static int updateData(Self *self, char a2);
        static int unbindImpl(Self *self);
        static void generateMipmapsImpl(Self *self);
        static int bindImpl(Self *self, unsigned int a2, unsigned int a3);
    };

    class CSync : public CCommonGLDriverBase::CSyncBase {
    public:
        typedef CSync Self;
        CSync() = default;
        ~CSync() override;
        int32_t v_waitImpl(uint64_t timeout) const override;

        static void Destroy(Self *self);
        static void Destroy_eadda510(Self *self);
        static int waitImpl(Self *self, uint64_t a2);
        template <typename... A> static inline void Destroy(A...) {}
    };

    class CQuery : public CCommonGLDriverBase::CQueryBase {
    public:
        typedef CQuery Self;
        CQuery() = default;
        ~CQuery() override;
        uint32_t v_getResultImpl() const override;
        bool v_isResultAvailableImpl() const override;

        static void Destroy(Self *self);
        static bool isResultAvailableImpl(Self *self);
        static int getResultImpl(Self *self);
        static void Destroy_eadda820(Self *self);
        template <typename... A> static inline void Destroy(A...) {}
    };

    class CRenderTarget : public CCommonGLDriverBase::CRenderTargetBase {
    public:
        typedef CRenderTarget Self;
        CRenderTarget() = default;
        ~CRenderTarget() override;
        void v_bind() override;
        void v_unbind() override;
        virtual void v_compileAttachment(int32_t a, int32_t b, const IMultipleRenderTarget::SAttachment & att, uint32_t c);

        // [W26-S7B Task] CDeleteFramebufferTask : glf::Task (0x207c2f0, 20 B _ZTV, sizeof == 44, dsize == 44)
        struct CDeleteFramebufferTask : public ::glf::Task {
            typedef CDeleteFramebufferTask Self;
            CDeleteFramebufferTask() = default;
            ~CDeleteFramebufferTask() override;
            int Run() override;

            void    *m_driver; // +0x24
            uint32_t m_fboId;  // +0x28

            static int Run(Self *self);
            static void Destroy(Self *self);
            static void Destroy_eadcfd40(Self *self);
            template <typename... A> static inline void Destroy(A...) {}
        };
        static void Destroy(Self *self);
        static int compileAttachment(glf::Thread::Self **self, glf::App::Self *a2, int a3, const glitch::video::IMultipleRenderTarget::SAttachment::Self *a4);
    };

    class CRenderTargetMSAA : public CRenderTarget, public CCommonGLDriverBase::CRenderTargetMSAABase {
    public:
        typedef CRenderTargetMSAA Self;
        CRenderTargetMSAA() = default;
        ~CRenderTargetMSAA() override;
        void v_bind() override;
        void v_unbind() override;
        void v_compileAttachment(int32_t a, int32_t b, const IMultipleRenderTarget::SAttachment & att, uint32_t c) override;

        static void Destroy(Self *self);
    };

    // [W26-S7B Task] CDeleteRenderbuffersTask : glf::Task (0x207c360, 20 B _ZTV, sizeof == 68, dsize == 68)
    struct CDeleteRenderbuffersTask : public ::glf::Task {
        typedef CDeleteRenderbuffersTask Self;
        CDeleteRenderbuffersTask() = default;
        ~CDeleteRenderbuffersTask() override;
        int Run() override;

        void    *m_driver;    // +0x24
        uint32_t m_count;     // +0x28
        uint32_t m_rboIds[6]; // +0x2c..+0x43

        static int Run(Self *self);
        static void Destroy(Self *self);
        static void Destroy_eadcfd90(Self *self);
        template <typename... A> static inline void Destroy(A...) {}
    };

    class CRenderBuffer : public CCommonGLDriverBase::CRenderBufferBase {
    public:
        typedef CRenderBuffer Self;
        CRenderBuffer() = default;
        ~CRenderBuffer() override;
        void v_unbind() override;

        static void Destroy(Self *self);
        static void Destroy_eaddaaa0(Self *self);
        static uint32_t *unbind(Self *self);
        template <typename... A> static inline void Destroy(A...) {}
    };

    class CFramebuffer : public CCommonGLDriverBase::CFramebufferBase {
    public:
        typedef CFramebuffer Self;
        CFramebuffer() = default;
        ~CFramebuffer() override;
        void v_bind() override;

        static void Destroy(Self *self);
        static int bind(Self *self);
    };

    class CBuffer : public CCommonGLDriverBase::CBufferBase {
    public:
        typedef CBuffer Self;
        CBuffer() = default;
        ~CBuffer() override;
        void v_bindImpl(uint32_t a, uint32_t b) override;
        void v_unbindImpl(uint32_t a, uint32_t b) override;
        void * v_mapImpl(uint32_t a, uint32_t b, uint32_t c, uint32_t d) const override;
        void v_unmapImpl() const override;
        G4GlitchIntrusivePtrSret v_cloneImpl(const void * desc) const override;
        void v_subDataImpl(uint32_t a, uint32_t b, const void * c, uint32_t d, uint32_t e) const override;
        void v_updateRangesImpl(const void * ranges, uint32_t a, uint32_t b) override;

        // [W26-S7B Task] CDeleteBufferTask : glf::Task (0x207c488, 20 B _ZTV, sizeof == 60, dsize == 58 TAILPAD)
        struct CDeleteBufferTask : public ::glf::Task {
            typedef CDeleteBufferTask Self;
            CDeleteBufferTask() = default;
            ~CDeleteBufferTask() override;
            int Run() override;

            void    *m_driver;      // +0x24
            uint32_t m_targetIndex; // +0x28
            uint32_t m_glBufIds[3]; // +0x2c..+0x37
            uint8_t  m_bufCount;    // +0x38
            uint8_t  m_curBufIdx;   // +0x39 (dsize == 58, sizeof == 60)

            static int Run(Self *self);
            static void Destroy(Self *self);
            static void Destroy_eadcfcf0(Self *self);
            template <typename... A> static inline void Destroy(A...) {}
        };
        static void Destroy(Self *self);
        static uint32_t *unbindImpl(Self *self);
        static void unmapImpl(Self *self);
        static int *cloneImpl(int *a1, glitch::video::IBuffer::Self *a2, uint32_t *a3);
        static int mapImpl(Self *self, unsigned int a2, unsigned int a3, size_t a4, char a5);
        static int flushDirtyRanges(Self *self, char a2);
        static int update(Self *self, char a2);
        static int updateRangesImpl(Self *self, const glitch::video::IBuffer::CDirtyRangeSet::Self *a2, unsigned int a3, char a4);
        static void subDataImpl(Self *self, unsigned int a2, size_t a3, void *a4, unsigned int a5, unsigned int a6);
        static void bindImpl(Self *self, unsigned int a2, unsigned int a3);
    };
    CCommonGLDriver() = default;
    ~CCommonGLDriver() override;
    bool beginScene(int32_t flags) override;
    bool endScene() override;
    void v_beginScene2D() override;
    void v_endScene2D() override;
    void draw2DRectangle(const glitch::core::rect<int32_t> & r1, const glitch::core::rect<int32_t> & r2, const SColor * c, const glitch::core::rect<int32_t> * clip) override;
    uint32_t v_getMaximalPrimitiveCount() const override;
    G4GlitchIntrusivePtrSret createBuffer(const void * desc) override;
    G4GlitchIntrusivePtrSret createFramebuffer(const G4GlitchDim2i & sz, void * w) override;
    G4GlitchIntrusivePtrSret createRenderBuffer(const G4GlitchDim2i & sz, int32_t fmt) override;
    G4GlitchIntrusivePtrSret createRenderTargetImpl(const void * tex, uint8_t a, int32_t aa) override;
    G4GlitchIntrusivePtrSret v_createMultipleRenderTargetImpl(int32_t aa) override;
    G4GlitchIntrusivePtrSret v_createQueryImpl(int32_t qt) override;
    void beginQueryImpl(const void * q) override;
    void endQueryImpl(const void * q) override;
    G4GlitchIntrusivePtrSret v_createSyncImpl(int32_t st) override;
    void pushSyncImpl(const void * s) override;
    bool readFramebufferImpl(const glitch::core::rect<int32_t> & r, int32_t fmt, uint32_t a, int32_t fl, int32_t rot, void * dst) override;
    bool v_writeFramebufferImpl(const glitch::core::rect<int32_t> & r, int32_t fmt, uint32_t a, int32_t fl, const void * src) override;
    bool v_captureFramebufferImpl(const void * t, const glitch::core::vector2d<int32_t> & p, const glitch::core::rect<int32_t> & r, uint8_t m, int32_t f, bool b) override;
    void clearBuffersImpl(int32_t flags) override;
    void setViewportImpl(const glitch::core::rect<int32_t> & vp) override;
    void flushImpl(uint32_t flags) override;
    void drawImpl(const void * vs, const void * ps, CDriverBinding ** bd) override;
    void v_redrawImpl(const void * ps, CDriverBinding ** bd) override;
    G4GlitchIntrusivePtrSret createTextureImpl(const char * name, const void * desc) override;
    bool recreateTextureImpl(const void * tex, const void * desc) override;
    void v_commitCurrentMaterial() override;
    virtual bool initDriverWithGlf(const G4GlfPlatformInfo & info) = 0;

    static int getMaximalPrimitiveCount();
    static int captureFramebufferImpl();
    static int writeFramebufferImpl();
    static int endScene(Self *self);
    static int recreateTextureImpl(int a1, glitch::video::ITexture::Self **a2, int *a3);
    static int beginQueryImpl(int a1, int a2);
    static int endQueryImpl(int a1, int a2);
    static int pushSyncImpl(int a1, int a2, int *a3, int a4, int a5);
    static int *createRenderBuffer(int *a1, int a2, uint32_t *a3, int a4);
    static int endScene2D(Self *self);
    static int *createBuffer(int *a1, int a2, int a3);
    static volatile int32_t **createTextureImpl(volatile int32_t **a1, glitch::video::IVideoDriver::Self *a2, char *a3, int *a4);
    static int *createFramebuffer(int *a1, int a2, int a3, int a4);
    static int *createRenderTargetImpl(int *a1, int a2, int a3, char a4, int a5);
    static int *createMultipleRenderTargetImpl(int *a1, int a2, int a3);
    static int *createQueryImpl(int *a1, int a2, int a3);
    static int *createSyncImpl(int *a1, int a2, int a3);
    static int beginScene2D(Self *self);
    static int draw2DRectangle(int a1, int32_t *a2, int *a3, int a4, int32_t *a5);
    static int setViewportImpl(glitch::video::CCommonGLDriverBase::Self *a1, int *a2);
    static int beginScene(Self *self, int a2);
    static int flushImpl(Self *self, char a2);
    static int setBuffer(int a1, int a2, int a3, uint16_t a4);
    static int testGLError();
    static int setTexture(glf::Thread::Self *a1, unsigned int a2, CTexture *a3, int a4);
    static int restoreRenderState(Self *self);
    static int readFramebufferImpl(int a1, GLint *a2, int a3, int a4, int a5, int a6, char *a7);
    static void Destroy(Self *self);
    static void Destroy_eade1d20(Self *self);
    template <typename... A> static inline int redrawImpl(A...) { return 0; }
};

template <typename ShaderHandlerBaseT>
class CProgrammableGLDriver : public CCommonGLDriver<CProgrammableGLDriver<ShaderHandlerBaseT>, detail::CProgrammableGLFunctionPointerSet>, public ShaderHandlerBaseT {
public:
    typedef CProgrammableGLDriver Self;
    CProgrammableGLDriver() = default;
    ~CProgrammableGLDriver() override;
    int32_t v_getDriverType() const override;
    void setTransformImpl(int32_t st, const glitch::core::CMatrix4<float> & m, const glitch::core::aabbox3d<float> & b, uint32_t f) override;
    void v_restoreShadowState() override;
    bool v_writeFramebufferImpl(const glitch::core::rect<int32_t> & r, int32_t fmt, uint32_t a, int32_t fl, const void * src) override;
    uint32_t v_getMaxUserClipPlanes() const override;
    void v_onClearMaterial() override;

    struct SDrawSetup {
        uint8_t opaque[64];
        typedef SDrawSetup Self;
        static void Destroy(Self *self);
    };
    static void Destroy(Self *self);
    static void Destroy_eade1cd0(Self *self);
    static void onClearMaterial();
    static int getMaxUserClipPlanes(Self *self);
    static int getDriverType();
    static int writeFramebufferImpl(int a1);
    static unsigned int Construct(Self *self, glitch::IDevice::Self *a2, glitch::video::IShaderManager::Self *a3);
    static unsigned int Construct(Self *self, glitch::IDevice::Self *a2);
    static void Destroy(Self *self, int *a2);
    static int driverInit(uint32_t *a1);
    static void onSet3DMode();
    static int queryMaxLightCount(Self *self);
    static int getShaderManager(Self *self);
    static int getTransformForShader(int a1, int a2);
    static int getTransformForShader_eade3000(int a1, int a2);
    static int getShaderLanguageVersion(Self *self);
    static int commitShader(Self *self, const glitch::video::IShader::Self *a2);
    static void setTextureLODBiasTexEnv();
    static int doVersionCheck(Self *self);
    static int setTransformImpl(glitch::video::IVideoDriver::Self *a1, int a2, uint32_t *a3, uint32_t *a4, int a5);
    static int updateMatrixForShader(int a1, int a2, int a3);
    static int getMatrixForShader(int a1, int a2, int a3);
    static unsigned int commitCurrentMaterialAutomaticParameters(glitch::video::IVideoDriver::Self *a1, int a2, uint16_t *a3, uint16_t *a4, int a5, uint8_t *a6);
    static void commitLightParameter(Self *self, const glitch::video::CGLSLShader::Self *a2, const glitch::video::CLight::Self *a3, const glitch::video::SShaderParameterDef::Self *a4);
    template <typename... A> static inline void Construct(A...) {}
    template <typename... A> static inline void onClearMaterial(A...) {}
    template <typename... A> static inline int setupArrays(A...) { return 0; }
    template <typename... A> static inline void commitLightParameter(A...) {}
};

class COpenGLES2Driver : public CProgrammableGLDriver<CProgrammableShaderHandlerBase<CGLSLShaderHandler>> {
public:
    struct Self { uint8_t opaque[256]; };
    COpenGLES2Driver() = default;
    ~COpenGLES2Driver() override;
    int32_t v_getDriverType() const override;
    bool initDriverWithGlf(const G4GlfPlatformInfo & info) override;

    G4GlfPlatformInfo m_platformInfo;

    static int initDriverWithGlf(uint32_t *a1, uint32_t *a2);
    static int getDriverType();
    static void (**Construct(Self *self))(Self *);
    static Self *Construct(Self *self, uint32_t *a2, glitch::IDevice::Self *a3);
    static void DestroyDeleting(glitch::video::COpenGLES2Driver::Self *self);
    static void Destroy(Self *self);
    static void Destroy(Self *self, int *a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::COpenGLES2Driver::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { ::glitch::video::COpenGLES2Driver::Destroy(g4_arg_cast<glitch::video::COpenGLES2Driver::Self *>(a1)); return 0; }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::COpenGLES2Driver::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline int Destroy(A1 a1, A2 a2) { ::glitch::video::COpenGLES2Driver::Destroy(g4_arg_cast<glitch::video::COpenGLES2Driver::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
    template <typename Dummy = void> static inline int Destroy() { ::glitch::video::COpenGLES2Driver::Destroy(g4_arg_cast<glitch::video::COpenGLES2Driver::Self *>(0)); return 0; }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::video::COpenGLES2Driver::Destroy(g4_arg_cast<glitch::video::COpenGLES2Driver::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
};

typedef CProgrammableGLDriver<CProgrammableShaderHandlerBase<CGLSLShaderHandler>> G4GLES2ProgDrv;
typedef CCommonGLDriver<G4GLES2ProgDrv, detail::CProgrammableGLFunctionPointerSet> G4GLES2CommonDrv;

extern template class CCommonGLDriver<G4GLES2ProgDrv, detail::CProgrammableGLFunctionPointerSet>;
extern template class CProgrammableGLDriver<CProgrammableShaderHandlerBase<CGLSLShaderHandler>>;

} // namespace video
} // namespace glitch

