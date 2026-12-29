#pragma once
// Unified PCH eviction legacy declarations (Wave26_28A:GlitchVideoLegacyDecls.h) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyFwd.h"
#include "GlitchLegacyFwd.h"

namespace glitch {
  namespace video { namespace IVideoDriver { struct Self; } }
  namespace video {
    namespace IBuffer { struct Self; namespace CDirtyRangeSet { struct Self; } }
    namespace IMultipleRenderTarget { namespace SAttachment { struct Self; } }
    namespace ITexture { struct Self; }
    namespace CCommonGLDriverBase { struct Self; }
    namespace CGLSLShaderHandler { struct Self; }
    namespace IShaderManager { struct Self; }
    namespace IShader { struct Self; }
    namespace CGLSLShader { struct Self; }
    namespace CLight { struct Self; }
    namespace SShaderParameterDef { struct Self; }
    namespace IVideoDriver { struct Self; }
    template <typename T0, typename T1> struct CCommonGLDriver {
      typedef CCommonGLDriver Self;
      struct CTexture;
        static int getMaximalPrimitiveCount();
        static int captureFramebufferImpl();
        static int writeFramebufferImpl();
        static int endScene( Self *self);
        static int recreateTextureImpl( int a1, glitch::video::ITexture::Self **a2, int *a3);
        static int beginQueryImpl( int a1, int a2);
        static int endQueryImpl( int a1, int a2);
        static int pushSyncImpl( int a1, int a2, int *a3, int a4, int a5);
        static int *createRenderBuffer( int *a1, int a2, uint32_t *a3, int a4);
        static int endScene2D( Self *self);
        static int *createBuffer( int *a1, int a2, int a3);
        static volatile int32_t **createTextureImpl( volatile int32_t **a1, glitch::video::IVideoDriver::Self *a2, char *a3, int *a4);
        static int *createFramebuffer( int *a1, int a2, int a3, int a4);
        static int *createRenderTargetImpl( int *a1, int a2, int a3, char a4, int a5);
        static int *createMultipleRenderTargetImpl( int *a1, int a2, int a3);
        static int *createQueryImpl( int *a1, int a2, int a3);
        static int *createSyncImpl( int *a1, int a2, int a3);
        static int beginScene2D( Self *self);
        static int draw2DRectangle( int a1, int32_t *a2, int *a3, int a4, int32_t *a5);
        static int setViewportImpl( glitch::video::CCommonGLDriverBase::Self *a1, int *a2);
        static int beginScene( Self *self, int a2);
        static int flushImpl( Self *self, char a2);
        static int setBuffer( int a1, int a2, int a3, uint16_t a4);
        static int testGLError();
        static int setTexture( glf::Thread::Self *a1, unsigned int a2, CTexture *a3, int a4);
        static int restoreRenderState( Self *self);
        static int readFramebufferImpl( int a1, GLint *a2, int a3, int a4, int a5, int a6, char *a7);
      uint8_t opaque[256];
      struct CRenderTarget {
        uint8_t opaque[64];
        typedef CRenderTarget Self;
        static void Destroy(Self *self);
        static int compileAttachment( glf::Thread::Self **self, glf::App::Self *a2, int a3, const glitch::video::IMultipleRenderTarget::SAttachment::Self *a4);
        struct CDeleteFramebufferTask {
          uint8_t opaque[32];
          typedef CDeleteFramebufferTask Self;
          static int Run(Self *self);
          static void Destroy(Self *self);
          static void Destroy_eadcfd40(Self *self);
          template <typename... A> static inline void Destroy(A...) {}
        };
        
      };
      struct CRenderTargetMSAA {
         uint8_t opaque[64]; typedef CRenderTargetMSAA Self;
         static void Destroy(Self *self);
      };
      struct CTexture {
         uint8_t opaque[64]; typedef CTexture Self;
        static void Destroy(Self *self);
        static int updateParameters( Self *self);
        static int updateData( Self *self, char a2);
        static int unbindImpl( Self *self);
        static void generateMipmapsImpl( Self *self);
        static int bindImpl( Self *self, unsigned int a2, unsigned int a3);
      };
      struct CFramebuffer {
         uint8_t opaque[64]; typedef CFramebuffer Self;
        static void Destroy(Self *self);
        static int bind( Self *self);
      };
      struct CQuery {
         uint8_t opaque[64]; typedef CQuery Self;
        static void Destroy(Self *self);
        static bool isResultAvailableImpl( Self *self);
        static int getResultImpl( Self *self);
        static void Destroy_eadda820( Self *self);
        template <typename... A> static inline void Destroy(A...) {} 
      };
      struct CSync {
         uint8_t opaque[64]; typedef CSync Self;
        static void Destroy(Self *self);
        static void Destroy_eadda510( Self *self);
        static int waitImpl( Self *self, uint64_t a2);
        template <typename... A> static inline void Destroy(A...) {} 
      };
      struct CDeleteRenderbuffersTask {
        uint8_t opaque[32];
        typedef CDeleteRenderbuffersTask Self;
        static int Run(Self *self);
        static void Destroy(Self *self);
        static void Destroy_eadcfd90( Self *self);
        template <typename... A> static inline void Destroy(A...) {}
      };
      struct CBuffer {
        uint8_t opaque[64];
        typedef CBuffer Self;
        static void Destroy(Self *self);
        static uint32_t *unbindImpl( Self *self);
        static void unmapImpl( Self *self);
        static int *cloneImpl( int *a1, glitch::video::IBuffer::Self *a2, uint32_t *a3);
        static int mapImpl( Self *self, unsigned int a2, unsigned int a3, size_t a4, char a5);
        static int flushDirtyRanges( Self *self, char a2);
        static int update( Self *self, char a2);
        static int updateRangesImpl( Self *self, const glitch::video::IBuffer::CDirtyRangeSet::Self *a2, unsigned int a3, char a4);
        static void subDataImpl( Self *self, unsigned int a2, size_t a3, void *a4, unsigned int a5, unsigned int a6);
        static void bindImpl( Self *self, unsigned int a2, unsigned int a3);
        
        struct CDeleteBufferTask {
          uint8_t opaque[32];
          typedef CDeleteBufferTask Self;
        static int Run( Self *self);
        static void Destroy( Self *self);
        static void Destroy_eadcfcf0( Self *self);
          template <typename... A> static inline void Destroy(A...) {}
        };
      };
      
      
      
      
      
      
      
      
      
      static void Destroy(Self *self);
      static void Destroy_eade1d20(Self *self);
      struct CRenderBuffer {
        uint8_t opaque[64];
        typedef CRenderBuffer Self;
        static void Destroy(Self *self);
        static void Destroy_eaddaaa0(Self *self);
        static uint32_t *unbind(Self *self);
        template <typename... A> static inline void Destroy(A...) {}
      };
      template <typename... A> static inline int redrawImpl(A...) { return 0; }
    };
    template <typename T0> struct CProgrammableGLDriver {
      typedef CProgrammableGLDriver Self;
        static void Destroy(Self *self);
        static void Destroy_eade1cd0( Self *self);
        static void onClearMaterial();
        static int getMaxUserClipPlanes( Self *self);
        static int getDriverType();
        static int writeFramebufferImpl( int a1);
        static unsigned int Construct( Self *self, glitch::IDevice::Self *a2, glitch::video::IShaderManager::Self *a3);
        static unsigned int Construct( Self *self, glitch::IDevice::Self *a2);
        static void Destroy( Self *self, int *a2);
        static int driverInit( uint32_t *a1);
        static void onSet3DMode();
        static int queryMaxLightCount( Self *self);
        static int getShaderManager( Self *self);
        static int getTransformForShader( int a1, int a2);
        static int getTransformForShader_eade3000( int a1, int a2);
        static int getShaderLanguageVersion( Self *self);
        static int commitShader( Self *self, const glitch::video::IShader::Self *a2);
        static void setTextureLODBiasTexEnv();
        static int doVersionCheck( Self *self);
        static int setTransformImpl( glitch::video::IVideoDriver::Self *a1, int a2, uint32_t *a3, uint32_t *a4, int a5);
        static int updateMatrixForShader( int a1, int a2, int a3);
        static int getMatrixForShader( int a1, int a2, int a3);
        static unsigned int commitCurrentMaterialAutomaticParameters( glitch::video::IVideoDriver::Self *a1, int a2, uint16_t *a3, uint16_t *a4, int a5, uint8_t *a6);
        static void commitLightParameter( Self *self, const glitch::video::CGLSLShader::Self *a2, const glitch::video::CLight::Self *a3, const glitch::video::SShaderParameterDef::Self *a4);
      uint8_t opaque[256];
      struct SDrawSetup {
         uint8_t opaque[64];
         typedef SDrawSetup Self;
         static void Destroy(Self *self);
      };
      template <typename... A> static inline void Construct(A...) {}
      template <typename... A> static inline void onClearMaterial(A...) {}
      
      
      
      
      
      
      template <typename... A> static inline int setupArrays(A...) { return 0; }
      template <typename... A> static inline void commitLightParameter(A...) {}
      
      
      
    };
    template <typename T0> struct CProgrammableShaderHandlerBase {
      typedef CProgrammableShaderHandlerBase Self;
        static void commitLightParameter( Self *self, glitch::video::CProgrammableGLDriver<CProgrammableShaderHandlerBase<T0>> *a2, const glitch::video::CGLSLShader::Self *a3, const glitch::video::CLight::Self *a4, const glitch::video::SShaderParameterDef::Self *a5);
      uint8_t opaque[256];
      template <typename... A> static inline void commitLightParameter(A... a) { g4_recovered_call<void, 5>(&g4r_de9760, a...); }
    };
    namespace IVideoDriver {
      struct SConfig {
        uint8_t opaque[256];
        static struct SConfig *Construct(struct SConfig *self);
        
      };
    } // namespace IVideoDriver
  } // namespace video
} // namespace glitch
namespace boost {
  namespace intrusive_ptr_video_CLight_ecd8ff {
    struct Self { uint8_t opaque[256]; };
  } // namespace intrusive_ptr_video_CLight_ecd8ff
  namespace intrusive_ptr_video_CMaterialVertexAtt_125149 {
    struct Self { uint8_t opaque[256]; };
  } // namespace intrusive_ptr_video_CMaterialVertexAtt_125149
  namespace intrusive_ptr_video_CVertexAttributeMa_435e48 {
    struct Self { uint8_t opaque[256]; };
  } // namespace intrusive_ptr_video_CVertexAttributeMa_435e48
  namespace intrusive_ptr_video_CVertexStreams_con_15ffaf {
    struct Self { uint8_t opaque[256]; };
  } // namespace intrusive_ptr_video_CVertexStreams_con_15ffaf
  namespace intrusive_ptr_video_CVertexStreams_f7a666 {
    struct Self { uint8_t opaque[256]; };
  } // namespace intrusive_ptr_video_CVertexStreams_f7a666
  namespace intrusive_ptr_video_ITexture_5540e8 {
    struct Self { uint8_t opaque[256]; };
  } // namespace intrusive_ptr_video_ITexture_5540e8
  namespace intrusive_ptr_video_IVideoDriver_IFram_ca88bb {
    struct Self { uint8_t opaque[256]; };
  } // namespace intrusive_ptr_video_IVideoDriver_IFram_ca88bb
} // namespace boost
namespace g4_std {
  namespace list_pair_intrusive_ptr_video_b7865a {
    struct Self { uint8_t opaque[256]; };
  } // namespace list_pair_intrusive_ptr_video_b7865a
  namespace vector_intrusive_ptr_video_CMat_3cbec7 {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_intrusive_ptr_video_CMat_3cbec7
  namespace vector_list_pair_intrusive_ptr_440e67 {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_list_pair_intrusive_ptr_440e67
  namespace vector_pair_intrusive_ptr_video_8a2089 {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_pair_intrusive_ptr_video_8a2089
  namespace vector_scene_SBatchMetaInfo_SAl_a8afbe {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_scene_SBatchMetaInfo_SAl_a8afbe
} // namespace g4_std
namespace glitch {
  namespace core {
    namespace detail {
      namespace SIDedCollection_intrusive_ptr_video_CMat_699848 {
        struct Self { uint8_t opaque[256]; };
        namespace CEntry {
          struct Self { uint8_t opaque[256]; };
        } // namespace CEntry
        namespace SEntrySet {
          struct Self { uint8_t opaque[256]; };
        } // namespace SEntrySet
      } // namespace SIDedCollection_intrusive_ptr_video_CMat_699848
      namespace SIDedCollection_intrusive_ptr_video_ISha_43d1e3 {
        struct Self { uint8_t opaque[256]; };
        namespace CEntry {
          struct Self { uint8_t opaque[256]; };
        } // namespace CEntry
        namespace SEntrySet {
          struct Self { uint8_t opaque[256]; };
        } // namespace SEntrySet
      } // namespace SIDedCollection_intrusive_ptr_video_ISha_43d1e3
      namespace SIDedCollection_intrusive_ptr_video_ISha_bcb73e {
        struct Self { uint8_t opaque[256]; };
        namespace CEntry {
          struct Self { uint8_t opaque[256]; };
        } // namespace CEntry
        namespace SEntrySet {
          struct Self { uint8_t opaque[256]; };
        } // namespace SEntrySet
      } // namespace SIDedCollection_intrusive_ptr_video_ISha_bcb73e
      namespace SIDedCollection_intrusive_ptr_video_ITex_233089 {
        struct Self { uint8_t opaque[256]; };
        namespace CEntry {
          struct Self { uint8_t opaque[256]; };
        } // namespace CEntry
        namespace SEntrySet {
          struct Self { uint8_t opaque[256]; };
        } // namespace SEntrySet
      } // namespace SIDedCollection_intrusive_ptr_video_ITex_233089
      namespace SIDedCollection_intrusive_ptr_video_ITex_b180ec {
        struct Self { uint8_t opaque[256]; };
        namespace CEntry {
          struct Self { uint8_t opaque[256]; };
        } // namespace CEntry
        namespace SEntrySet {
          struct Self { uint8_t opaque[256]; };
        } // namespace SEntrySet
      } // namespace SIDedCollection_intrusive_ptr_video_ITex_b180ec
      namespace SIDedCollection_video_SShaderParameterDe_d5840b {
        struct Self { uint8_t opaque[256]; };
        namespace CEntry {
          struct Self { uint8_t opaque[256]; };
        } // namespace CEntry
        namespace SEntrySet {
          struct Self { uint8_t opaque[256]; };
        } // namespace SEntrySet
      } // namespace SIDedCollection_video_SShaderParameterDe_d5840b
    } // namespace detail
  } // namespace core
  namespace video {
    struct Self { uint8_t opaque[256]; };
    namespace C2DDriver {
      struct Self { uint8_t opaque[256]; };
    } // namespace C2DDriver
    namespace CAttenautionLookupTableGenerator {
      struct Self { uint8_t opaque[256]; };
    } // namespace CAttenautionLookupTableGenerator
    namespace CBatchDriver {
      struct Self { uint8_t opaque[256]; };
    } // namespace CBatchDriver
    namespace CCommonGLDriverBase {
      struct Self { uint8_t opaque[256]; };
      namespace CBufferBase {
        struct Self { uint8_t opaque[256]; };
      } // namespace CBufferBase
      namespace CFramebufferBase {
        struct Self { uint8_t opaque[256]; };
      } // namespace CFramebufferBase
      namespace CQueryBase {
        struct Self { uint8_t opaque[256]; };
      } // namespace CQueryBase
      namespace CSyncBase {
        struct Self { uint8_t opaque[256]; };
      } // namespace CSyncBase
      namespace CTextureBase {
        struct Self { uint8_t opaque[256]; };
      } // namespace CTextureBase
    } // namespace CCommonGLDriverBase
    namespace CCommonGLDriver_video_CProgrammableGLDri_1e114d {
      struct Self { uint8_t opaque[256]; };
      namespace CRenderTarget {
        struct Self { uint8_t opaque[256]; };
      } // namespace CRenderTarget
      namespace CRenderTargetMSAA {
        struct Self { uint8_t opaque[256]; };
      } // namespace CRenderTargetMSAA
    } // namespace CCommonGLDriver_video_CProgrammableGLDri_1e114d
    namespace CDefaultTexturePolicy {
      struct Self { uint8_t opaque[256]; };
    } // namespace CDefaultTexturePolicy
    namespace CDefaultTexturePolicySelector {
      struct Self { uint8_t opaque[256]; };
    } // namespace CDefaultTexturePolicySelector
    namespace CDriverBinding {
      struct Self { uint8_t opaque[256]; };
    } // namespace CDriverBinding
    namespace CExp2LookupTableGenerator {
      struct Self { uint8_t opaque[256]; };
    } // namespace CExp2LookupTableGenerator
    namespace CExpLookupTableGenerator {
      struct Self { uint8_t opaque[256]; };
    } // namespace CExpLookupTableGenerator
    namespace CFPSCounter {
      struct Self { uint8_t opaque[256]; };
    } // namespace CFPSCounter
    namespace CGLSLShader {
      struct Self { uint8_t opaque[256]; };
    } // namespace CGLSLShader
    namespace CGLSLShaderCode {
      struct Self { uint8_t opaque[256]; };
    } // namespace CGLSLShaderCode
    namespace CGLSLShaderHandler {
      struct Self { uint8_t opaque[256]; };
    } // namespace CGLSLShaderHandler
    namespace CGLSLShaderManager {
      struct Self { uint8_t opaque[256]; };
    } // namespace CGLSLShaderManager
    namespace CGenericBaker {
      struct Self { uint8_t opaque[256]; };
    } // namespace CGenericBaker
    namespace CGlobalMaterialParameterManager {
      struct Self { uint8_t opaque[256]; };
    } // namespace CGlobalMaterialParameterManager
    namespace CImage {
      struct Self { uint8_t opaque[256]; };
    } // namespace CImage
    namespace CImageLoaderDDS {
      struct Self { uint8_t opaque[256]; };
    } // namespace CImageLoaderDDS
    namespace CImageLoaderJPG {
      struct Self { uint8_t opaque[256]; };
      namespace CDataReader {
        struct Self { uint8_t opaque[256]; };
      } // namespace CDataReader
    } // namespace CImageLoaderJPG
    namespace CImageLoaderKTX {
      struct Self { uint8_t opaque[256]; };
      namespace CDataReader {
        struct Self { uint8_t opaque[256]; };
      } // namespace CDataReader
    } // namespace CImageLoaderKTX
    namespace CImageLoaderPVR {
      struct Self { uint8_t opaque[256]; };
    } // namespace CImageLoaderPVR
    namespace CImageLoaderPng {
      struct Self { uint8_t opaque[256]; };
      namespace CDataReader {
        struct Self { uint8_t opaque[256]; };
      } // namespace CDataReader
    } // namespace CImageLoaderPng
    namespace CImageLoaderTGA {
      struct Self { uint8_t opaque[256]; };
    } // namespace CImageLoaderTGA
    namespace CImageWriterDDS {
      struct Self { uint8_t opaque[256]; };
    } // namespace CImageWriterDDS
    namespace CImageWriterJPG {
      struct Self { uint8_t opaque[256]; };
    } // namespace CImageWriterJPG
    namespace CImageWriterKTX {
      struct Self { uint8_t opaque[256]; };
    } // namespace CImageWriterKTX
    namespace CImageWriterPNG {
      struct Self { uint8_t opaque[256]; };
    } // namespace CImageWriterPNG
    namespace CImageWriterPVR {
      struct Self { uint8_t opaque[256]; };
    } // namespace CImageWriterPVR
    namespace CLight {
      struct Self { uint8_t opaque[256]; };
    } // namespace CLight
    namespace CLinearLookupTableGenerator {
      struct Self { uint8_t opaque[256]; };
    } // namespace CLinearLookupTableGenerator
    namespace CLookupTableManager {
      struct Self { uint8_t opaque[256]; };
    } // namespace CLookupTableManager
    namespace CMaterial {
      struct Self { uint8_t opaque[256]; };
    } // namespace CMaterial
    namespace CMaterialRenderer {
      struct Self { uint8_t opaque[256]; };
    } // namespace CMaterialRenderer
    namespace CMaterialRendererManager {
      struct Self { uint8_t opaque[256]; };
      namespace SCreationContext {
        struct Self { uint8_t opaque[256]; };
      } // namespace SCreationContext
      namespace SCreationState {
        struct Self { uint8_t opaque[256]; };
      } // namespace SCreationState
      namespace SDriverCacheAccess {
        struct Self { uint8_t opaque[256]; };
      } // namespace SDriverCacheAccess
      namespace SMaterialTechniqueMapsAccess {
        struct Self { uint8_t opaque[256]; };
      } // namespace SMaterialTechniqueMapsAccess
    } // namespace CMaterialRendererManager
    namespace CMaterialVertexAttributeMap {
      struct Self { uint8_t opaque[256]; };
    } // namespace CMaterialVertexAttributeMap
    namespace CNullDriver {
      struct Self { uint8_t opaque[256]; };
      namespace CBuffer {
        struct Self { uint8_t opaque[256]; };
      } // namespace CBuffer
      namespace CFramebuffer {
        struct Self { uint8_t opaque[256]; };
      } // namespace CFramebuffer
      namespace CTexture {
        struct Self { uint8_t opaque[256]; };
      } // namespace CTexture
    } // namespace CNullDriver
    namespace CNullShader {
      struct Self { uint8_t opaque[256]; };
    } // namespace CNullShader
    namespace CNullShaderManager {
      struct Self { uint8_t opaque[256]; };
    } // namespace CNullShaderManager
    namespace COpenGLES2Driver {
      struct Self { uint8_t opaque[256]; };
    } // namespace COpenGLES2Driver
    namespace CPowLookupTableGenerator {
      struct Self { uint8_t opaque[256]; };
    } // namespace CPowLookupTableGenerator
    namespace CPrimitiveStream {
      struct Self { uint8_t opaque[256]; };
    } // namespace CPrimitiveStream
    namespace CProgrammableGLDriver_video_CProgrammableShade_ba9592 {
      struct Self { uint8_t opaque[256]; };
      namespace SDrawSetup {
        struct Self { uint8_t opaque[256]; };
      } // namespace SDrawSetup
    } // namespace CProgrammableGLDriver_video_CProgrammableShade_ba9592
    namespace CProgrammableShaderHandlerBase_video_CGLSLShaderHandler_e01c81 {
      struct Self { uint8_t opaque[256]; };
    } // namespace CProgrammableShaderHandlerBase_video_CGLSLShaderHandler_e01c81
    namespace CSimpleTexturePolicySelector {
      struct Self { uint8_t opaque[256]; };
    } // namespace CSimpleTexturePolicySelector
    namespace CTextureManager {
      struct Self { uint8_t opaque[256]; };
    } // namespace CTextureManager
    namespace CTextureMemoryPoolManager {
      struct Self { uint8_t opaque[256]; };
    } // namespace CTextureMemoryPoolManager
    namespace CVertexAttributeMap {
      struct Self { uint8_t opaque[256]; };
    } // namespace CVertexAttributeMap
    namespace CVertexStreams {
      struct Self { uint8_t opaque[256]; };
    } // namespace CVertexStreams
    namespace CVirtualTexture {
      struct Self { uint8_t opaque[256]; };
    } // namespace CVirtualTexture
    namespace IBuffer {
      struct Self { uint8_t opaque[256]; };
      namespace CDirtyRangeSet {
        struct Self { uint8_t opaque[256]; };
      } // namespace CDirtyRangeSet
    } // namespace IBuffer
    namespace ICodeShaderManager {
      struct Self { uint8_t opaque[256]; };
      namespace CShaderCodeManager {
        struct Self { uint8_t opaque[256]; };
      } // namespace CShaderCodeManager
    } // namespace ICodeShaderManager
    namespace IDriverBinding {
      struct Self { uint8_t opaque[256]; };
    } // namespace IDriverBinding
    namespace IImageLoader {
      struct Self { uint8_t opaque[256]; };
      namespace CPackedContiguousMipmapChainDataReader {
        struct Self { uint8_t opaque[256]; };
      } // namespace CPackedContiguousMipmapChainDataReader
      namespace IDataReader {
        struct Self { uint8_t opaque[256]; };
        namespace IOutputBufferPolicy {
          struct Self { uint8_t opaque[256]; };
        } // namespace IOutputBufferPolicy
      } // namespace IDataReader
    } // namespace IImageLoader
    namespace IImageWriter {
      struct Self { uint8_t opaque[256]; };
    } // namespace IImageWriter
    namespace ILookupTableGenerator {
      struct Self { uint8_t opaque[256]; };
    } // namespace ILookupTableGenerator
    namespace IMultipleRenderTarget {
      struct Self { uint8_t opaque[256]; };
      namespace SAttachment {
        struct Self { uint8_t opaque[256]; };
      } // namespace SAttachment
    } // namespace IMultipleRenderTarget
    namespace IQuery {
      struct Self { uint8_t opaque[256]; };
    } // namespace IQuery
    namespace IRenderTarget {
      struct Self { uint8_t opaque[256]; };
    } // namespace IRenderTarget
    namespace IShader {
      struct Self { uint8_t opaque[256]; };
    } // namespace IShader
    namespace IShaderCode {
      struct Self { uint8_t opaque[256]; };
    } // namespace IShaderCode
    namespace IShaderManager {
      struct Self { uint8_t opaque[256]; };
    } // namespace IShaderManager
    namespace ISync {
      struct Self { uint8_t opaque[256]; };
    } // namespace ISync
    namespace ITexture {
      struct Self { uint8_t opaque[256]; };
      namespace SSharedState {
        struct Self { uint8_t opaque[256]; };
      } // namespace SSharedState
    } // namespace ITexture
    namespace ITexturePolicySelector {
      struct Self { uint8_t opaque[256]; };
    } // namespace ITexturePolicySelector
    namespace IVideoDriver {
      struct Self { uint8_t opaque[256]; };
      namespace ICompileData {
        struct Self { uint8_t opaque[256]; };
      } // namespace ICompileData
      namespace IFramebuffer {
        struct Self { uint8_t opaque[256]; };
      } // namespace IFramebuffer
      namespace SApplyRenderState {
        struct Self { uint8_t opaque[256]; };
      } // namespace SApplyRenderState
    } // namespace IVideoDriver
    namespace SFixedGLShaderFragmentState {
      struct Self { uint8_t opaque[256]; };
    } // namespace SFixedGLShaderFragmentState
    namespace SFixedGLShaderTexEnv {
      struct Self { uint8_t opaque[256]; };
    } // namespace SFixedGLShaderTexEnv
    namespace SFixedGLShaderVertexState {
      struct Self { uint8_t opaque[256]; };
    } // namespace SFixedGLShaderVertexState
    namespace SRenderPass {
      struct Self { uint8_t opaque[256]; };
    } // namespace SRenderPass
    namespace SShaderParameterDef {
      struct Self { uint8_t opaque[256]; };
    } // namespace SShaderParameterDef
    namespace SShaderVertexAttributeDef {
      struct Self { uint8_t opaque[256]; };
    } // namespace SShaderVertexAttributeDef
    namespace STechnique {
      struct Self { uint8_t opaque[256]; };
    } // namespace STechnique
    namespace SVertexStream {
      struct Self { uint8_t opaque[256]; };
    } // namespace SVertexStream
    namespace detail {
      struct Self { uint8_t opaque[256]; };
      namespace CCommonGLFunctionPointerSet_516154_6404d8 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CCommonGLFunctionPointerSet_516154_6404d8
      namespace CGLSyncFunctionPointerSet_true_id_df4874 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CGLSyncFunctionPointerSet_true_id_df4874
      namespace IMaterialParameters_video_CGlobalMaterialPar_81937e {
        struct Self { uint8_t opaque[256]; };
      } // namespace IMaterialParameters_video_CGlobalMaterialPar_81937e
      namespace IMaterialParameters_video_CMaterialRenderer_1615ef {
        struct Self { uint8_t opaque[256]; };
      } // namespace IMaterialParameters_video_CMaterialRenderer_1615ef
      namespace IMaterialParameters_video_CMaterial_ISharedM_2c2257 {
        struct Self { uint8_t opaque[256]; };
      } // namespace IMaterialParameters_video_CMaterial_ISharedM_2c2257
      namespace globalmaterialparametermanager {
        struct Self { uint8_t opaque[256]; };
        namespace SPropeties {
          struct Self { uint8_t opaque[256]; };
        } // namespace SPropeties
      } // namespace globalmaterialparametermanager
      namespace materialrenderermanager {
        struct Self { uint8_t opaque[256]; };
        namespace SProperties {
          struct Self { uint8_t opaque[256]; };
        } // namespace SProperties
      } // namespace materialrenderermanager
      namespace renderpass {
        struct Self { uint8_t opaque[256]; };
        namespace SRenderState {
          struct Self { uint8_t opaque[256]; };
        } // namespace SRenderState
      } // namespace renderpass
    } // namespace detail
    namespace pixel_format {
      struct Self { uint8_t opaque[256]; };
    } // namespace pixel_format
  } // namespace video
} // namespace glitch
namespace boost {
  namespace intrusive_ptr_video_CLight_ecd8ff {
    void Destroy(boost::intrusive_ptr<glitch::video::CLight::Self> *self);
  } // namespace intrusive_ptr_video_CLight_ecd8ff
  namespace intrusive_ptr_video_CMaterialVertexAtt_125149 {
    boost::intrusive_ptr<glitch::video::CMaterialVertexAttributeMap::Self> * opAssign(glitch::video::CMaterialVertexAttributeMap::Self ***self, volatile int32_t **a2);
  } // namespace intrusive_ptr_video_CMaterialVertexAtt_125149
  namespace intrusive_ptr_video_CVertexAttributeMa_435e48 {
    void Destroy(boost::intrusive_ptr<glitch::video::CVertexAttributeMap::Self> *self);
  } // namespace intrusive_ptr_video_CVertexAttributeMa_435e48
  namespace intrusive_ptr_video_CVertexStreams_con_15ffaf {
    void Destroy(glitch::video::CVertexStreams::Self **self);
  } // namespace intrusive_ptr_video_CVertexStreams_con_15ffaf
  namespace intrusive_ptr_video_CVertexStreams_f7a666 {
    boost::intrusive_ptr<glitch::video::CVertexStreams::Self> * opAssign(glitch::video::CVertexStreams::Self **self, volatile int32_t **a2);
  } // namespace intrusive_ptr_video_CVertexStreams_f7a666
  namespace intrusive_ptr_video_ITexture_5540e8 {
    boost::intrusive_ptr<glitch::video::ITexture::Self> * opAssign(boost::intrusive_ptr<glitch::video::ITexture::Self> *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2);
  } // namespace intrusive_ptr_video_ITexture_5540e8
  namespace intrusive_ptr_video_IVideoDriver_IFram_ca88bb {
    boost::intrusive_ptr<glitch::video::IVideoDriver::IFramebuffer::Self> * opAssign(volatile int32_t **self, volatile int32_t **a2);
  } // namespace intrusive_ptr_video_IVideoDriver_IFram_ca88bb
} // namespace boost
namespace g4_std {
  namespace list_pair_intrusive_ptr_video_b7865a {
    std::list<std::pair<boost::intrusive_ptr<glitch::video::ITexture::Self>, glitch::core::rect<int>>> * opAssign(std::list<std::pair<boost::intrusive_ptr<glitch::video::ITexture::Self>, glitch::core::rect<int>>> *self, const std::list<std::pair<boost::intrusive_ptr<glitch::video::ITexture::Self>, glitch::core::rect<int>>> *a2);
  } // namespace list_pair_intrusive_ptr_video_b7865a
  namespace vector_intrusive_ptr_video_CMat_3cbec7 {
    int M_insert_aux(glitch::video::CMaterial::Self **a1, glitch::video::CMaterial::Self **a2, volatile int32_t **a3);
  } // namespace vector_intrusive_ptr_video_CMat_3cbec7
  namespace vector_list_pair_intrusive_ptr_440e67 {
    void M_fill_insert(int a1, std::list<std::pair<boost::intrusive_ptr<glitch::video::ITexture::Self>, glitch::core::rect<int>>> *a2, unsigned int a3, uint32_t *a4);
  } // namespace vector_list_pair_intrusive_ptr_440e67
  namespace vector_pair_intrusive_ptr_video_8a2089 {
    int32_t M_insert_aux(glitch::video::CVertexStreams::Self ***a1, int a2, int a3);
  } // namespace vector_pair_intrusive_ptr_video_8a2089
  namespace vector_scene_SBatchMetaInfo_SAl_a8afbe {
    int M_insert_aux(int *a1, int a2, glitch::video::CMaterial::Self **a3);
  } // namespace vector_scene_SBatchMetaInfo_SAl_a8afbe
  void insertion_sort_video_SShaderVertexAttri_46ec3e(glitch::video::SShaderVertexAttributeDef::Self *a1, glitch::video::SShaderVertexAttributeDef::Self *a2);
  void introsort_loop_video_SShaderVertexAttri_f3003f(glitch::video::SShaderVertexAttributeDef::Self *a1, glitch::core::detail::SSharedStringHeapEntry::SData::Self **a2, int a3);
  void pop_heap_video_SShaderVertexAttri_b97b63(glitch::core::detail::SSharedStringHeapEntry::SData::Self **a1, glitch::video::SShaderVertexAttributeDef::Self *a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self **a3);
  void unguarded_linear_insert_video_SShaderVertexAttri_3ac1b6(glitch::video::SShaderVertexAttributeDef::Self *a1);
} // namespace g4_std
namespace glitch {
  namespace core {
    namespace detail {
      namespace SIDedCollection_intrusive_ptr_video_CMat_699848 {
        namespace CEntry {
          int Construct(int a1, int a2, volatile int32_t **a3, int16_t a4, char a5);
          int opNew(size_t self);
          unsigned int opNew(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, unsigned int a2);
          void opDelete(void *a1);
          char * getValue(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          int getName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          int getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          bool opEq(const char **self, const char **a2);
          bool setName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, bool a3);
          void Destroy(void **self);
        } // namespace CEntry
        namespace SEntrySet {
          void resize(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2);
        } // namespace SEntrySet
        extern uintptr_t Invalid;
        int getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, char *s);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> * begin(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> * end(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        void * get(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2);
        int size(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int getMaxID(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int getProperties(volatile int32_t **self, uint16_t a2);
        int getNextId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int getProperties_eae6a620(volatile int32_t **self, uint16_t a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> * begin_eae6a680(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> * end_eae6a6d0(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        int rename(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, char *s1, bool a4);
        glf::SpinLock::Self * Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, unsigned int a2);
        int insert(volatile int32_t **a1, char *a2, volatile int32_t **a3, char a4);
        int remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, bool a3);
        int removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, bool a2);
        int removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int removeUnused(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2);
        void Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
      } // namespace SIDedCollection_intrusive_ptr_video_CMat_699848
      namespace SIDedCollection_intrusive_ptr_video_ISha_43d1e3 {
        namespace CEntry {
          void Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          int opNew(size_t self);
          unsigned int opNew(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, unsigned int a2);
          void opDelete(void *a1);
          char * getValue(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          int getName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          int getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          bool opEq(const char **self, const char **a2);
          bool setName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, bool a3);
        } // namespace CEntry
        namespace SEntrySet {
          void resize(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2);
        } // namespace SEntrySet
        extern uintptr_t Invalid;
        int getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, char *s);
        void * get(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2);
        int size(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int getNextId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int32_t getProperties(volatile int32_t **self, uint16_t a2);
        int32_t getProperties_eae6b650(volatile int32_t **self, uint16_t a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * begin(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * end(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * begin_eae6b720(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * end_eae6b770(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        int getMaxID(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        void Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int rename(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, char *s1, bool a4);
        glf::SpinLock::Self * Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, unsigned int a2);
        int insert(volatile int32_t **self, char *a2, const boost::intrusive_ptr<glitch::video::IShaderCode::Self> *a3, bool a4);
        int remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, bool a3);
        int removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, bool a2);
        int removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int removeUnused(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2);
      } // namespace SIDedCollection_intrusive_ptr_video_ISha_43d1e3
      namespace SIDedCollection_intrusive_ptr_video_ISha_bcb73e {
        namespace CEntry {
          void Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          int opNew(size_t self);
          unsigned int opNew(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, unsigned int a2);
          void opDelete(void *a1);
          char * getValue(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          int getName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          int getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          bool opEq(const char **self, const char **a2);
          bool setName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, bool a3);
        } // namespace CEntry
        namespace SEntrySet {
          void resize(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2);
        } // namespace SEntrySet
        extern uintptr_t Invalid;
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * begin(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * end(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        int getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, char *s);
        void * get(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2);
        int size(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int getProperties(volatile int32_t **self, uint16_t a2);
        int getProperties_eae57460(volatile int32_t **self, uint16_t a2);
        int getNextId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * begin_eae6bf10(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * end_eae6bf60(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        int getMaxID(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        void Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int rename(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, char *s1, bool a4);
        glf::SpinLock::Self * Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, unsigned int a2);
        int insert(volatile int32_t **self, char *a2, const boost::intrusive_ptr<glitch::video::IShader::Self> *a3, bool a4);
        int remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, bool a3);
        int removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, bool a2);
        int removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int removeUnused(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2);
      } // namespace SIDedCollection_intrusive_ptr_video_ISha_bcb73e
      namespace SIDedCollection_intrusive_ptr_video_ITex_233089 {
        namespace CEntry {
          glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry * Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, uint16_t a4, bool a5);
          int opNew(size_t self);
          unsigned int opNew(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, unsigned int a2);
          void opDelete(void *a1);
          char * getValue(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          int getName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          int getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          bool opEq(const char **self, const char **a2);
          bool setName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, bool a3);
          void Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
        } // namespace CEntry
        namespace SEntrySet {
          void resize(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2);
        } // namespace SEntrySet
        extern uintptr_t Invalid;
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * begin(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * end(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        int size(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, char *s);
        void * get(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2);
        int getNextId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int getProperties(volatile int32_t **self, uint16_t a2);
        int getProperties_eae5de90(volatile int32_t **self, uint16_t a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * begin_eae5def0(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * end_eae5df40(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        int getMaxID(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int rename(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, char *s1, bool a4);
        glf::SpinLock::Self * Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, unsigned int a2);
        int insert(volatile int32_t **a1, char *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, char a4);
        int remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, bool a3);
        int removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, bool a2);
        int removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int removeUnused(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2);
        void Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
      } // namespace SIDedCollection_intrusive_ptr_video_ITex_233089
      namespace SIDedCollection_intrusive_ptr_video_ITex_b180ec {
        namespace CEntry {
          glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry * Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, uint16_t a4, bool a5);
          int opNew(size_t self);
          unsigned int opNew(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, unsigned int a2);
          void opDelete(void *a1);
          char * getValue(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          int getName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          int getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
          bool opEq(const char **self, const char **a2);
          bool setName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, bool a3);
          void Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self);
        } // namespace CEntry
        namespace SEntrySet {
          void resize(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2);
        } // namespace SEntrySet
        extern uintptr_t Invalid;
        int getNextId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, char *s);
        void * get(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2);
        int getProperties(volatile int32_t **self, uint16_t a2);
        int getProperties_eae6ae80(volatile int32_t **self, uint16_t a2);
        int size(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * begin(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * end(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * begin_eae6af60(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * end_eae6afb0(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2);
        int getMaxID(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int rename(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, char *s1, bool a4);
        glf::SpinLock::Self * Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, unsigned int a2);
        int insert(volatile int32_t **a1, char *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, char a4);
        int remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, bool a3);
        int removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, bool a2);
        int removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int removeUnused(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
        int remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2);
        void Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self);
      } // namespace SIDedCollection_intrusive_ptr_video_ITex_b180ec
      namespace SIDedCollection_video_SShaderParameterDe_d5840b {
        namespace CEntry {
          void Destroy(void **self);
          int opNew(size_t self);
          unsigned int opNew(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1>::CEntry *self, unsigned int a2);
          void opDelete(void *a1);
          char * getValue(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1>::CEntry *self);
          int getName(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1>::CEntry *self);
          int getId(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1>::CEntry *self);
          bool opEq(const char **self, const char **a2);
          bool setName(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1>::CEntry *self, const char *a2, bool a3);
        } // namespace CEntry
        namespace SEntrySet {
          void resize(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1>::SEntrySet *self, unsigned int a2);
        } // namespace SEntrySet
        extern uintptr_t Invalid;
        int getId(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, char *s);
        int size(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self);
        glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> * begin(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> * end(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, int a2);
        void * get(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, uint16_t a2);
        int getNextId(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self);
        int getProperties(volatile int32_t **self, uint16_t a2);
        int getProperties_eae57c40(volatile int32_t **self, uint16_t a2);
        glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> * begin_eae57ca0(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, int a2);
        glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> * end_eae57cf0(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, int a2);
        int getMaxID(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self);
        void Destroy(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self);
        int rename(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, uint16_t a2, char *s1, bool a4);
        glf::SpinLock::Self * Construct(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, unsigned int a2);
        int insert(volatile int32_t **self, char *a2, volatile int32_t **a3, bool a4);
        int remove(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, uint16_t a2, bool a3);
        int removeAll(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, bool a2);
        int removeAll(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self);
        int removeUnused(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self);
        int remove(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, uint16_t a2);
      } // namespace SIDedCollection_video_SShaderParameterDe_d5840b
    } // namespace detail
  } // namespace core
  namespace video {
    namespace C2DDriver {
      volatile int32_t * Construct(int a1, volatile int32_t **a2);
      int draw2DLine(int a1, int a2, int a3, int a4);
      int draw2DPolygon(int a1, uint32_t *a2, float a3, int a4, int a5);
      int draw2DRectangle(int a1, int a2, int a3, int a4, int a5);
      int draw2DLine_ead9aff0(int a1, int a2, int a3, int a4);
      int draw2DPolygon(int a1, int *a2, float a3, int a4, int a5);
      int draw2DRectangle_ead9b080(int a1, int a2, int a3, int a4, int a5);
      void init(glitch::video::C2DDriver::Self *self);
      glitch::video::C2DDriver::Self * get2DMaterial(glitch::video::C2DDriver::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, uint32_t *a3, char a4);
      glitch::video::C2DDriver::Self * get2DMaterial(glitch::video::C2DDriver::Self *self, glitch::video::IVideoDriver::Self *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, char a4);
      glitch::video::C2DDriver::Self * set2DTexture(glitch::video::C2DDriver::Self *self, glitch::video::IVideoDriver::Self **a2, uint32_t *a3, char a4);
      glitch::video::C2DDriver::Self * set2DTexture(glitch::video::C2DDriver::Self *self, glitch::video::IVideoDriver::Self *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, char a4);
      int draw2DImage(glitch::video::IVideoDriver::Self **a1, uint32_t *a2, int a3, int a4, int a5, int a6, char a7);
      int draw2DImage(int a1, uint32_t *a2, int a3, int a4, int a5, int a6, char a7);
      int draw2DImage(glitch::video::IVideoDriver::Self **a1, uint32_t *a2, int *a3, uint32_t *a4, int a5, int a6, char a7);
      int draw2DImage(int a1, uint32_t *a2, int *a3, uint32_t *a4, int a5, int a6, char a7);
      unsigned int draw2DImage(glitch::video::IVideoDriver::Self **a1, uint32_t *a2, int *a3, int *a4, int *a5, int a6, int a7, int a8, char a9);
      unsigned int draw2DImage(int a1, uint32_t *a2, int *a3, int *a4, int *a5, int a6, int a7, int a8, char a9);
      int draw2DImage(glitch::video::IVideoDriver::Self **a1, uint32_t *a2, int *a3);
      int draw2DImage(int a1, uint32_t *a2, int *a3);
      int freeTextures(glitch::video::C2DDriver::Self *self);
      int freeTextures_eadb15a0(glitch::video::C2DDriver::Self *self);
      int draw2DRectangle(glitch::video::IVideoDriver::Self **a1, int a2, int a3, int a4, int a5, int a6, int a7);
      int draw2DRectangle(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
      int draw2DRectangle(glitch::video::IVideoDriver::Self **a1, int a2, int a3, int a4);
      int draw2DRectangle(int a1, int a2, int a3, int a4);
    } // namespace C2DDriver
    namespace CAttenautionLookupTableGenerator {
      void generate(glitch::video::CAttenautionLookupTableGenerator::Self *self, float *a2, unsigned int a3);
      size_t updateHashName(glitch::video::CAttenautionLookupTableGenerator::Self *self);
      void Destroy(glitch::video::CAttenautionLookupTableGenerator::Self *self);
      void Destroy_eae54ee0(glitch::video::CAttenautionLookupTableGenerator::Self *self);
    } // namespace CAttenautionLookupTableGenerator
    namespace CBatchDriver {
      int flushImpl(glitch::video::CBatchDriver::Self *self, char a2);
      void initBuffer(int a1, int a2);
      int releaseBuffer(glitch::video::CBatchDriver::Self *self);
      void Construct(glitch::video::IVideoDriver::Self *a1, int a2, int a3, uint32_t *a4, int a5, int a6);
      void Construct(glitch::video::IVideoDriver::Self *a1, int *a2, int a3, int a4, uint32_t *a5, int a6, int a7);
    } // namespace CBatchDriver
    namespace CCommonGLDriverBase {
      namespace CBufferBase {
        namespace CSubDataImplTask { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
        void Destroy(glitch::video::CCommonGLDriverBase::CBufferBase::Self *self);
        void Destroy_ead8b850(glitch::video::CCommonGLDriverBase::CBufferBase::Self *self);
        int Construct(int a1, int a2, int a3);
        int swapInternal(glitch::video::CCommonGLDriverBase::CBufferBase::Self *self);
        void deferredBindImpl(glitch::video::CCommonGLDriverBase::CBufferBase::Self *self, unsigned int a2, unsigned int a3);
        void subDataTask(glitch::video::CCommonGLDriverBase::CBufferBase::Self *self, int a2, int n, void *src, int a5, unsigned int a6);
      } // namespace CBufferBase
      namespace CFramebufferBase {
        void unbind();
      } // namespace CFramebufferBase
      namespace CQueryBase {
        void Destroy(glitch::video::CCommonGLDriverBase::CQueryBase::Self *self);
        void Destroy_ead8b730(glitch::video::CCommonGLDriverBase::CQueryBase::Self *self);
        int Construct(uint32_t *a1, int a2, int a3);
      } // namespace CQueryBase
      namespace CSyncBase {
        void Destroy(glitch::video::CCommonGLDriverBase::CSyncBase::Self *self);
        void Destroy_ead8b6c0(glitch::video::CCommonGLDriverBase::CSyncBase::Self *self);
        int Construct(uint32_t *a1, int a2, int a3);
      } // namespace CSyncBase
      namespace CTextureBase {
        int getMappedPtr();
        void unmapImpl();
        void Destroy(glitch::video::CCommonGLDriverBase::CTextureBase::Self *self);
        void Destroy_ead8ad00(glitch::video::CCommonGLDriverBase::CTextureBase::Self *self);
        int mapImpl(volatile int32_t *a1, uint8_t access, int face, uint8_t mip);
        int deferredBindImpl(glitch::video::CCommonGLDriverBase::CTextureBase::Self *self, unsigned int a2, unsigned int a3);
      } // namespace CTextureBase
      namespace CRenderBufferBase { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
      namespace CRenderTargetBase { struct Self { uint8_t opaque[256]; }; void (**Construct(uint32_t *a1, int a2, int a3))(Self *self); template <typename... A> inline void Destroy(A...) {} }
      namespace CRenderTargetMSAABase { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
      namespace SCommonShadowState { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
      glitch::video::CCommonGLDriverBase::Self *Construct(glitch::video::CCommonGLDriverBase::Self *self, glitch::IDevice::Self *a2, glitch::video::IShaderManager::Self *a3);
      glitch::video::CCommonGLDriverBase::Self *Construct(glitch::video::CCommonGLDriverBase::Self *self, glitch::IDevice::Self *a2, glitch::video::IShaderManager::Self *a3, int a4);
      int getColorFormat(glitch::video::CCommonGLDriverBase::Self *self);
      glitch::core::CMatrix4<float> * fixUpProjectionMatrix(glitch::video::CCommonGLDriverBase::Self *self, glitch::core::CMatrix4<float> *a2);
      int set2DProjection(glitch::video::CCommonGLDriverBase::Self *self);
      volatile int32_t * drawQuads(int *a1, int *a2, int *a3, int *a4, int a5, int a6, int a7, glitch::video::CVertexStreams::Self *a8, int a9, int a10, volatile int32_t *a11, volatile int32_t *a12, int a13, int a14, int a15, int a16, int a17);
      void initExtensions(glitch::video::CCommonGLDriverBase::Self *self, char *s);
    } // namespace CCommonGLDriverBase
    namespace CCommonGLDriver_video_CProgrammableGLDri_1e114d {
      namespace CRenderTarget {
        int checkDirty(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *self);
        unsigned int bind(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *self, glf::App::Self *a2, unsigned int a3, unsigned int a4, bool a5);
        unsigned int bind(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *self);
        int discardBuffers(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *self);
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget * unbind(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture **self);
      } // namespace CRenderTarget
      namespace CRenderTargetMSAA {
        unsigned int bind(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA *self);
        void unbind(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA *self);
        void compileAttachment(glf::Thread::Self **self, glf::App::Self *a2, int a3, int **a4, char a5);
      } // namespace CRenderTargetMSAA
      int redrawImpl(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self, GLsizei *a2);
      int commitCurrentMaterial(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self);
      void applyRenderStateBlendImpl_true_video_renderpass_SR_3526f8(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self, const glitch::video::detail::renderpass::SRenderState::Self *a2);
      void applyRenderStateStencilImpl_true_video_renderpass_SR_666ff1(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self, const glitch::video::detail::renderpass::SRenderState::Self *a2);
      int drawImpl(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self, const glitch::video::CVertexStreams::Self **a2, const glitch::video::CPrimitiveStream::Self *a3);
      void clearBuffersImpl(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self, char a2);
      int createBoundRenderbuffer(int a1, int a2, uint32_t *a3, uint8_t a4);
    } // namespace CCommonGLDriver_video_CProgrammableGLDri_1e114d
    namespace CDefaultTexturePolicy {
      int getMipmapCountToSkip();
      int useOnlyOneMipmap();
      int useOnlySmallSubstitute();
      int addToStreamingQueueOnLoad();
      int useTextureStreaming();
      int getMipmapCountForSubstitute();
      glitch::video::CDefaultTexturePolicy::Self * customSubstitute(glitch::video::CDefaultTexturePolicy::Self *self, const glitch::video::ITexture::Self *a2);
      glitch::video::CDefaultTexturePolicy::Self * Construct(glitch::video::CDefaultTexturePolicy::Self *self, glitch::video::CTextureMemoryPoolManager::Self *a2);
      int touch(glitch::video::CTextureMemoryPoolManager::Self **self, glitch::video::ITexture::Self *a2);
      int add(glitch::video::ITexture::Self ****self, glitch::video::ITexture::Self *a2);
      bool clearSpace(glitch::video::CTextureManager::Self ***self, unsigned int a2);
      int remove(glitch::video::CTextureMemoryPoolManager::Self **self, glitch::video::ITexture::Self *a2);
      void Destroy(glitch::video::CDefaultTexturePolicy::Self *self);
      void Destroy_eae547e0(glitch::video::CDefaultTexturePolicy::Self *self);
    } // namespace CDefaultTexturePolicy
    namespace CDefaultTexturePolicySelector {
      void Destroy(volatile int32_t **self);
      void Destroy_eae1eb40(volatile int32_t **self);
    } // namespace CDefaultTexturePolicySelector
    namespace CDriverBinding {
      void Destroy(glitch::video::CDriverBinding::Self *self);
      void Destroy_ead903e0(glitch::video::CDriverBinding::Self *self);
      volatile int32_t * clearProcessBuffer(glitch::video::CDriverBinding::Self *self);
      int allocateStaticProcessBuffer(int a1, int a2, glitch::video::detail::Self *a3, glitch::video::CVertexStreams::Self **a4, volatile int32_t *a5, int a6, char a7);
      char getProcessBuffer(glitch::video::CDriverBinding::Self *self, unsigned int a2, glitch::video::detail::Self *a3, glitch::video::CVertexStreams::Self **a4);
      glitch::video::CVertexStreams::Self ** releaseProcessBuffer(glitch::video::CDriverBinding::Self *self, glitch::video::CVertexStreams::Self **a2, unsigned int a3);
    } // namespace CDriverBinding
    namespace CExp2LookupTableGenerator {
      float * generate(glitch::video::CExp2LookupTableGenerator::Self *self, float *a2, unsigned int a3);
      size_t updateHashName(glitch::video::CExp2LookupTableGenerator::Self *self);
      void Destroy(glitch::video::CExp2LookupTableGenerator::Self *self);
      void Destroy_eae54f50(glitch::video::CExp2LookupTableGenerator::Self *self);
    } // namespace CExp2LookupTableGenerator
    namespace CExpLookupTableGenerator {
      float * generate(glitch::video::CExpLookupTableGenerator::Self *self, float *a2, unsigned int a3);
      size_t updateHashName(glitch::video::CExpLookupTableGenerator::Self *self);
      void Destroy(glitch::video::CExpLookupTableGenerator::Self *self);
      void Destroy_eae54cb0(glitch::video::CExpLookupTableGenerator::Self *self);
    } // namespace CExpLookupTableGenerator
    namespace CFPSCounter {
      void registerFrame(void *self, uint64_t now, unsigned int primitives, const unsigned int *stats, unsigned int extra);
    } // namespace CFPSCounter
    namespace CGLSLShader {
      int serializeAttributes(glitch::video::CGLSLShader::Self *self, glitch::io::IAttributes::Self *a2);
      int createProgram(glitch::video::CGLSLShader::Self *self);
      volatile int32_t * releaseShaderCode(glitch::video::CGLSLShader::Self *self);
      volatile int32_t * releaseDriverSpecificResources(glitch::video::CGLSLShader::Self *self);
      int deleteInfo(glitch::video::CGLSLShader::Self *self, bool a2);
      void Destroy(glitch::video::CGLSLShader::Self *self);
      void Destroy_eadad250(glitch::video::CGLSLShader::Self *self);
    } // namespace CGLSLShader
    namespace CGLSLShaderCode {
      void Destroy(glitch::video::CGLSLShaderCode::Self *self);
      void Destroy_ead8b5b0(glitch::video::CGLSLShaderCode::Self *self);
      int serializeAttributes(glitch::video::CGLSLShaderCode::Self *self, glitch::io::IAttributes::Self *a2);
      glitch::video::CGLSLShaderCode::Self * Construct(glitch::video::CGLSLShaderCode::Self *self, glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *a2);
      int createShader(glitch::video::CGLSLShaderCode::Self *self, glf::App::Self *a2, const char **a3, int a4);
      int deserializeAttributes(glitch::video::CGLSLShaderCode::Self *self, glitch::io::IAttributes::Self *a2);
      int compileShader(glitch::video::CGLSLShaderCode::Self *self, glitch::core::Self **a2);
      int Construct(glitch::video::CGLSLShaderCode::Self *a1, char *a2, char **a3, int a4, int a5, char a6);
    } // namespace CGLSLShaderCode
    namespace CGLSLShaderHandler {
      int doVersionCheck(glitch::video::CGLSLShaderHandler::Self *self, unsigned int a2);
      int initShaderHandler(glitch::video::CGLSLShaderHandler::Self *self);
    } // namespace CGLSLShaderHandler
    namespace CGLSLShaderManager {
      void Destroy(glitch::video::CGLSLShaderManager::Self *self);
      void Destroy_ead8b520(glitch::video::CGLSLShaderManager::Self *self);
    } // namespace CGLSLShaderManager
    namespace CGenericBaker {
      int64_t getParameterMask();
      int configureAppendBuffer(int a1, glitch::scene::CAppendMeshBuffer::Self **a2);
      int bake(int a1, int a2, int *a3, int a4);
      int isCompatible(uint32_t *a1, int a2, uint8_t a3, int a4, int a5, int a6, int a7, glitch::video::CMaterial::Self *a8);
      glitch::video::CGenericBaker::Self * getMaterialVertexAttributeMap(glitch::video::CGenericBaker::Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self> *a2, volatile int32_t **a3);
      glitch::video::CGenericBaker::Self * allocateVertexStreams(glitch::video::CGenericBaker::Self *self, int a2);
      int isCompatible(uint8_t *a1, glitch::video::CMaterial::Self **a2, uint8_t a3, glitch::video::CMaterial::Self **a4, uint8_t a5);
      void Destroy(glitch::video::Self **self);
      void Destroy_ead90d60(glitch::video::Self **self);
      int initParameters(int a1, int *a2, uint8_t a3);
      volatile int32_t ** getBatchMaterial(volatile int32_t **a1, int a2, int *a3, uint8_t a4);
    } // namespace CGenericBaker
    namespace CGlobalMaterialParameterManager {
      void pack(glitch::video::CGlobalMaterialParameterManager::Self *self);
      void setAutoPacking(glitch::video::CGlobalMaterialParameterManager::Self *self, bool a2);
      uint32_t * grabInternal(volatile int32_t **self, uint16_t a2);
      uint32_t * dropInternal(volatile int32_t **self, uint16_t a2);
      void Destroy(glitch::video::CGlobalMaterialParameterManager::Self *self);
      glitch::video::CGlobalMaterialParameterManager::Self * Construct(glitch::video::CGlobalMaterialParameterManager::Self *self, glitch::video::IVideoDriver::Self *a2);
      int addParameter(int a1, glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *a2, char *a3, int a4, int a5, int a6, char a7);
      int serializeAttributes(glitch::video::CGlobalMaterialParameterManager::Self *a1, glitch::io::IAttributes::Self *a2, uint8_t *a3);
      int deserializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *a1, glitch::io::IAttributes::Self *a2, uint8_t *a3);
      int clearParameters(glitch::video::CGlobalMaterialParameterManager::Self *self);
      int removeUnused(glitch::video::CGlobalMaterialParameterManager::Self *self);
      int removeAll(glitch::video::CGlobalMaterialParameterManager::Self *self);
      int remove(glitch::video::CGlobalMaterialParameterManager::Self *self, uint16_t a2);
      uint32_t * getParameterDef(glitch::video::CGlobalMaterialParameterManager::Self *self, uint16_t a2);
    } // namespace CGlobalMaterialParameterManager
    namespace CImage {
      void Destroy(glitch::video::CImage::Self *self);
      void Destroy_eadfd490(glitch::video::CImage::Self *self);
      int initData(glitch::video::CImage::Self *self, bool a2);
      unsigned int Construct(glitch::video::CImage::Self *a1, int a2, uint32_t *a3, void *src, int a5, char a6, char a7);
      void * Construct(glitch::video::CImage::Self *a1, int a2, uint32_t *a3, void *src, char a5, char a6);
      int Construct(int a1, int a2, uint32_t *a3, char a4);
      int Construct(int a1, int a2, uint32_t *a3);
      int Construct(glitch::video::CImage::Self *a1, int a2, uint32_t *a3, void *src, size_t n, int a6, char a7, char a8);
      void Construct(glitch::video::CImage::Self *a1, int a2, int *a3);
      int Construct(glitch::video::CImage::Self *a1, int a2, uint32_t *a3, int *a4);
      glitch::video::CImage::Self * getDimension(glitch::video::CImage::Self *self, unsigned int a2, char a3);
      int setPixel(uint32_t *a1, unsigned int a2, unsigned int a3, uint8_t *a4);
      glitch::video::CImage::Self * getPixel(glitch::video::CImage::Self *self, uint32_t *a2, unsigned int a3, unsigned int a4);
      int copyToWithAlpha(uint32_t *a1, int a2, int *a3, int *a4, char *a5, int *a6);
      unsigned int copyToWithBlockTwiddling(uint32_t *a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, int a5);
      signed int copyTo(uint32_t *a1, unsigned int *a2, int *a3, int *a4, signed int *a5, unsigned int a6);
      signed int copyTo(uint32_t *a1, unsigned int *a2, int *a3, unsigned int a4);
      int fill(uint32_t *a1, uint8_t *a2);
      void copyToScaling(int a1, char *a2, unsigned int a3, unsigned int a4, int a5, int a6, int a7);
      void copyToScaling(uint32_t *a1, unsigned int *a2, int a3);
      void copyToScalingBoxFilter(uint32_t *a1, unsigned int *a2, int a3);
    } // namespace CImage
    namespace CImageLoaderDDS {
      bool isALoadableFileFormat(int a1, int a2);
      bool isALoadableFileExtension(glitch::video::CImageLoaderDDS::Self *self, char *haystack);
      int loadTextureHeader(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, unsigned int a26, unsigned int a27, int a28, int a29, unsigned int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, unsigned int a44, int a45, glitch::video::pixel_format::Self *a46, glitch::video::pixel_format::Self *a47, unsigned int a48, unsigned int a49, int a50, int a51);
      glitch::video::CImageLoaderDDS::Self * Construct(glitch::video::CImageLoaderDDS::Self *self);
      int hasTextureLoadInterface();
      void Destroy(glitch::video::CImageLoaderDDS::Self *self);
      void Destroy_eae543a0(glitch::video::CImageLoaderDDS::Self *self);
    } // namespace CImageLoaderDDS
    namespace CImageLoaderJPG {
      namespace CDataReader {
        int readAllImpl();
        int readNextFaceImpl();
        void Destroy(glitch::video::CImageLoaderJPG::CDataReader::Self *self);
        int setMipmapRange(int a1, int a2);
        void Destroy_eae546a0(glitch::video::CImageLoaderJPG::CDataReader::Self *self);
        int readNextImageImpl(int a1, uint32_t *a2, uint32_t *a3, uint8_t *a4);
      } // namespace CDataReader
      void Destroy(glitch::video::CImageLoaderJPG::Self *self);
      void Destroy_eadfd230(glitch::video::CImageLoaderJPG::Self *self);
      int isALoadableFileFormat(int a1, int *a2);
      int isALoadableFileExtension(glitch::video::CImageLoaderJPG::Self *self, char *haystack);
      int loadTextureHeader(int a1, int a2, int a3);
      glitch::video::CImageLoaderJPG::Self * Construct(glitch::video::CImageLoaderJPG::Self *self);
      int hasTextureLoadInterface();
    } // namespace CImageLoaderJPG
    namespace CImageLoaderKTX {
      namespace CDataReader {
        int readAllImpl();
        int readNextFaceImpl();
        void Destroy(glitch::video::CImageLoaderKTX::CDataReader::Self *self);
        void Destroy_eae546f0(glitch::video::CImageLoaderKTX::CDataReader::Self *self);
        int setMipmapRange(int a1, uint16_t *a2);
        uint32_t readImageSize(int a1, int a2);
        int readNextImageImpl(int a1, uint32_t *a2, uint32_t *a3, uint8_t *a4);
      } // namespace CDataReader
      void Destroy(glitch::video::CImageLoaderKTX::Self *self);
      void Destroy_eadfd1f0(glitch::video::CImageLoaderKTX::Self *self);
      bool isALoadableFileExtension(glitch::video::CImageLoaderKTX::Self *self, char *haystack);
      int isALoadableFileFormat(int a1, int a2);
      int loadTextureHeader(int a1, int a2, int a3, int s1, int a5, int a6, char a7, unsigned int a8, int a9, unsigned int a10, unsigned int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18);
      uint32_t * loadImage(uint32_t *a1);
      glitch::video::CImageLoaderKTX::Self * Construct(glitch::video::CImageLoaderKTX::Self *self);
      int loadTextureData(int a1, int a2, uint32_t *a3, int a4);
      int hasTextureLoadInterface();
      int hasImageLoadInterface();
    } // namespace CImageLoaderKTX
    namespace CImageLoaderPVR {
      void Destroy(glitch::video::CImageLoaderPVR::Self *self);
      void Destroy_eadfd170(glitch::video::CImageLoaderPVR::Self *self);
      int isALoadableFileFormat(int a1, int a2);
      bool isALoadableFileExtension(glitch::video::CImageLoaderPVR::Self *self, char *haystack);
      int loadTextureHeader(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, unsigned int a9, glitch::video::pixel_format::Self *a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, unsigned int a20);
      glitch::video::CImageLoaderPVR::Self * Construct(glitch::video::CImageLoaderPVR::Self *self);
      int hasTextureLoadInterface();
    } // namespace CImageLoaderPVR
    namespace CImageLoaderPng {
      namespace CDataReader {
        int readAllImpl();
        int readNextFaceImpl();
        void Destroy(glitch::video::CImageLoaderPng::CDataReader::Self *self);
        int setMipmapRange(int a1, int a2);
        void Destroy_eae54740(glitch::video::CImageLoaderPng::CDataReader::Self *self);
        int readNextImageImpl(int a1, uint32_t *a2, uint32_t *a3, uint8_t *a4);
      } // namespace CDataReader
      void Destroy(glitch::video::CImageLoaderPng::Self *self);
      void Destroy_eadfd1b0(glitch::video::CImageLoaderPng::Self *self);
      char * isALoadableFileExtension(glitch::video::CImageLoaderPng::Self *self, const char *s);
      int isALoadableFileFormat(int a1, int a2);
      glitch::video::CImageLoaderPng::Self * Construct(glitch::video::CImageLoaderPng::Self *self);
      int hasTextureLoadInterface();
    } // namespace CImageLoaderPng
    namespace CImageLoaderTGA {
      int isALoadableFileFormat(int a1, int a2);
      int isALoadableFileExtension(glitch::video::CImageLoaderTGA::Self *self, char *haystack);
      int loadTextureHeader(int a1, int a2, uint32_t *a3, uint8_t a4);
      int hasTextureLoadInterface();
      void Destroy(glitch::video::CImageLoaderTGA::Self *self);
      void Destroy_eae543d0(glitch::video::CImageLoaderTGA::Self *self);
    } // namespace CImageLoaderTGA
    namespace CImageWriterDDS {
      int isAWriteableFileExtension(glitch::video::CImageWriterDDS::Self *self, char *haystack);
      glitch::video::CImageWriterDDS::Self * Construct(glitch::video::CImageWriterDDS::Self *self);
      void Destroy(glitch::video::CImageWriterDDS::Self *self);
      void Destroy_eae54400(glitch::video::CImageWriterDDS::Self *self);
    } // namespace CImageWriterDDS
    namespace CImageWriterJPG {
      int writeTexture();
      char * isAWriteableFileExtension(glitch::video::CImageWriterJPG::Self *self, const char *s);
      int writeImage(int a1, int a2, int *a3, int a4);
      glitch::video::CImageWriterJPG::Self * Construct(glitch::video::CImageWriterJPG::Self *self);
      void Destroy(glitch::video::CImageWriterJPG::Self *self);
      void Destroy_eae54430(glitch::video::CImageWriterJPG::Self *self);
    } // namespace CImageWriterJPG
    namespace CImageWriterKTX {
      int isAWriteableFileExtension(glitch::video::CImageWriterKTX::Self *self, char *haystack);
      int writeTexture(int a1, int *a2, int *a3, uint32_t *a4, uint8_t a5);
      glitch::video::CImageWriterKTX::Self * Construct(glitch::video::CImageWriterKTX::Self *self);
      void Destroy(glitch::video::CImageWriterKTX::Self *self);
      void Destroy_eae54460(glitch::video::CImageWriterKTX::Self *self);
    } // namespace CImageWriterKTX
    namespace CImageWriterPNG {
      int writeTexture();
      int isAWriteableFileExtension(glitch::video::CImageWriterPNG::Self *self, char *haystack);
      int writeImage(int a1, int a2, int *a3);
      glitch::video::CImageWriterPNG::Self * Construct(glitch::video::CImageWriterPNG::Self *self);
      void Destroy(glitch::video::CImageWriterPNG::Self *self);
      void Destroy_eae54490(glitch::video::CImageWriterPNG::Self *self);
    } // namespace CImageWriterPNG
    namespace CImageWriterPVR {
      int isAWriteableFileExtension(glitch::video::CImageWriterPVR::Self *self, char *haystack);
      glitch::video::CImageWriterPVR::Self * Construct(glitch::video::CImageWriterPVR::Self *self);
      void Destroy(glitch::video::CImageWriterPVR::Self *self);
      void Destroy_eae544c0(glitch::video::CImageWriterPVR::Self *self);
    } // namespace CImageWriterPVR
    namespace CLight {
      int setAbsoluteTransformation(glitch::video::CLight::Self *self, const glitch::core::CMatrix4<float> *a2);
      int serializeAttributes(int a1, int a2);
      int deserializeAttributes(int a1, const char *a2);
      int Construct(int a1, uint32_t *a2);
      volatile int32_t ** allocate(volatile int32_t **a1, uint32_t *a2);
      unsigned int Construct(int a1, int a2, uint32_t *a3);
      volatile int32_t ** clone(volatile int32_t **a1, int a2, uint32_t *a3);
      unsigned int refreshSpotLookupTable(glitch::video::CLight::Self *self, glitch::video::IVideoDriver::Self *a2);
      int refreshAttenuationLookupTable(glitch::video::CLight::Self *self, glitch::video::IVideoDriver::Self *a2);
    } // namespace CLight
    namespace CLinearLookupTableGenerator {
      void generate(glitch::video::CLinearLookupTableGenerator::Self *self, float *a2, unsigned int a3);
      size_t updateHashName(glitch::video::CLinearLookupTableGenerator::Self *self);
      void Destroy(glitch::video::CLinearLookupTableGenerator::Self *self);
      void Destroy_eae54c40(glitch::video::CLinearLookupTableGenerator::Self *self);
    } // namespace CLinearLookupTableGenerator
    namespace CLookupTableManager {
      void Destroy(glitch::video::CLookupTableManager::Self *self);
      int * getLookupTable(int *a1, uint32_t *a2, const char ***a3);
    } // namespace CLookupTableManager
    namespace CMaterial {
      int getTechnique(glitch::video::CMaterial::Self *self);
      int getRenderStateBlockSize();
      void setRenderStateInternal();
      int updateParametersHashCode(glitch::video::CMaterial::Self *self, uint8_t a2, uint64_t a3);
      void updateRenderStateHashCode();
      int updateHashCode(glitch::video::CMaterial::Self *self, uint8_t a2, uint64_t a3);
      int areParametersEqual(glitch::video::CMaterial::Self *self, uint8_t a2, char a3, const glitch::video::CMaterial::Self *a4, uint8_t a5, uint64_t a6, bool a7);
      int compare(glitch::video::CMaterial::Self *self, uint8_t a2, char a3, const glitch::video::CMaterial::Self *a4, uint8_t a5);
      glitch::video::CMaterial::Self * setRootSceneNode(glitch::video::CMaterial::Self *self, glitch::collada::CRootSceneNode::Self *a2);
      const glitch::video::CMaterial::Self ** removeFromRootSceneNode(glitch::video::CMaterial::Self *self);
      glitch::core::Self * serializeAttributes(glitch::video::CMaterial::Self *a1, glitch::io::IAttributes::Self *a2);
      int deserializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, glitch::io::IAttributes::Self *a2);
      void * clearParameters(glitch::video::CMaterial::Self *self);
      void * init(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, void *src, int a3, char a4, int a5);
      int copyFrom(int a1, int *a2);
      void * reset(int a1, int a2);
      void * Construct(int a1, volatile int32_t **a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a3, int a4, void *a5, int a6, int a7);
      void Destroy(glitch::video::CMaterial::Self *self);
      glitch::video::CMaterial::Self ** allocate(glitch::video::CMaterial::Self **a1, volatile int32_t **a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a3, int a4, void *a5, int a6, int a7);
      glitch::video::CMaterial::Self ** allocate(glitch::video::CMaterial::Self **a1, volatile int32_t **a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a3, char a4);
      glitch::video::CMaterial::Self ** clone(glitch::video::CMaterial::Self **self, const char *a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a3);
      uint64_t getHashCode(glitch::video::CMaterial::Self *self, uint8_t a2);
    } // namespace CMaterial
    namespace CMaterialRenderer {
      int getTechniqueID(glitch::video::CMaterialRenderer::Self *self, const glitch::core::SSharedString::Self *a2);
      int getParameterID(int a1, int a2, int a3, char a4);
      int getParameterID(int a1, uint8_t a2, uint8_t a3, int a4, int a5, int a6, char a7);
      int getParameterID(int a1, uint8_t a2, uint8_t a3, int a4, int a5, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a6);
      int getParameterID(glitch::video::CMaterialRenderer::Self *self, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2, uint16_t a3);
      int setRenderState(int a1, uint8_t a2, uint8_t a3, uint32_t *s2);
      int getBindedLightCount(glitch::video::CMaterialRenderer::Self *self, uint8_t a2, uint8_t a3);
      int updateRenderStateHashCode(glitch::video::CMaterialRenderer::Self *self, uint8_t a2);
      char * Construct(int a1, int a2, int16_t a3, char *a4, uint32_t *a5, uint16_t a6, uint16_t a7, int *a8, int a9, int16_t a10, char *a11);
      int deserializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, glitch::io::IAttributes::Self *a2);
      int serializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, glitch::io::IAttributes::Self *a2, uint8_t *a3);
      void Destroy(glitch::core::detail::SSharedStringHeapEntry::SData::Self ***self);
      volatile int32_t ** allocate(volatile int32_t **a1, int a2, int16_t a3, char *s, uint32_t *a5, uint16_t a6, int *a7, int a8, uint16_t a9, char *a10);
    } // namespace CMaterialRenderer
    namespace CMaterialRendererManager {
      namespace SCreationContext {
        glitch::video::CMaterialRendererManager::SCreationContext::Self * getTechniqueID(glitch::video::CMaterialRendererManager::SCreationContext::Self *self, const char *a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a3);
        int beginTechnique(glitch::video::CMaterialRendererManager::SCreationContext::Self *self, char *s, bool a3);
        uint32_t * addParameter(uint32_t *a1, uint32_t **a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a3, int a4, int a5, int16_t a6);
        glitch::video::CMaterialRendererManager::SCreationContext::Self * getParameterID(glitch::video::CMaterialRendererManager::SCreationContext::Self *self, const char *a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a3);
        int bindGlobalParameter(int *a1, uint16_t a2, int a3, int a4, uint8_t a5, int16_t a6, int a7);
        int bindGlobalParameter(int *a1, uint16_t a2, int a3, uint8_t a4, uint16_t a5, int a6);
        int bindParameter(int *a1, int a2, int a3, int a4, uint8_t a5, int16_t a6, int a7);
        glitch::video::CMaterialRendererManager::SCreationContext::Self * endTechnique(glitch::video::CMaterialRendererManager::SCreationContext::Self *self, int *a2, uint16_t a3, uint16_t a4);
        int addRenderPass(glitch::video::CMaterialRendererManager::SCreationState::Self **a1, uint16_t a2, uint32_t *a3, int a4);
        glitch::video::CMaterialRendererManager::SCreationContext::Self * createPinkWireFrameTechnique(glitch::video::CMaterialRendererManager::SCreationContext::Self *self, glitch::video::CMaterialRendererManager::SCreationContext::Self *a2, char *s);
        int addRenderPass(glitch::video::CMaterialRendererManager::SCreationState::Self **a1, int *a2, uint32_t *a3, int a4);
        int addRenderPass(glitch::video::CMaterialRendererManager::SCreationState::Self **a1, char *a2, uint32_t *a3, int a4);
        void Destroy(glitch::video::CMaterialRendererManager::SCreationContext::Self *self);
      } // namespace SCreationContext
      namespace SCreationState {
        extern uintptr_t SParameterDef;
        int makeTechnique(glitch::video::CMaterialRendererManager::SCreationState::Self *self);
        int bindParameter(uint32_t *a1, int *a2, int16_t a3, int a4, int *a5, int a6, uint16_t a7, int a8);
      } // namespace SCreationState
      namespace SDriverCacheAccess {
        int32_t get(volatile int32_t **self, const glitch::video::CMaterialRendererManager::Self *a2);
        uint32_t * removeUnused(glitch::video::CMaterialRendererManager::SDriverCacheAccess::Self *self);
        int set(int a1, int *a2);
      } // namespace SDriverCacheAccess
      namespace SMaterialTechniqueMapsAccess {
        void unload(glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::Self *self);
        int load(glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::Self *self, glitch::video::CMaterialRendererManager::Self *a2);
      } // namespace SMaterialTechniqueMapsAccess
      glitch::video::CMaterialRendererManager::Self * clearMaterialTechniqueMapRules(glitch::video::CMaterialRendererManager::Self *self);
      int createDefaultTechniqueMaps(volatile int32_t **self, const glitch::video::CMaterialRenderer::Self *a2, const uint8_t *src);
      void setupTechniqueMaps(glitch::video::CMaterialRendererManager::Self *self, const glitch::video::CMaterialRenderer::Self *a2);
      int setMaterialTechniqueMapValue(volatile int32_t **self, const glitch::video::CMaterialRenderer::Self *a2, unsigned int a3, unsigned int a4, uint8_t a5, char a6);
      int getMapGroupID(glitch::video::CMaterialRendererManager::Self *self, const glitch::core::SSharedString::Self *a2, int a3);
      int getMaterialTechniqueMapID(glitch::video::CMaterialRendererManager::Self *self, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2);
      int getMaterialGroupID(glitch::video::CMaterialRendererManager::Self *self, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2);
      glitch::video::CMaterialRendererManager::Self * Construct(glitch::video::CMaterialRendererManager::Self *self);
      int beginMaterialRenderer(glitch::video::CMaterialRendererManager::Self *self, glitch::video::CMaterialRendererManager::SCreationContext::Self *a2, glitch::video::IVideoDriver::Self *a3, char *s, bool a5);
      glitch::video::CMaterialRendererManager::Self * getUniqueName(glitch::video::CMaterialRendererManager::Self *self, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *a2, char *s);
      int createMaterialRenderer(int a1, int a2, int a3, glitch::collada::CColladaFactory::Self *a4);
      void Destroy(glitch::video::CMaterialRendererManager::Self *self);
      glitch::video::CMaterial::Self ** createMaterialInstance(glitch::video::CMaterial::Self **a1, int a2, int a3, int a4, glitch::collada::CColladaFactory::Self *a5, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a6);
      unsigned int clearUnusedInstance(glitch::video::CMaterialRendererManager::Self *self, uint16_t a2);
      uint32_t * clearUnusedInstances(glitch::video::CMaterialRendererManager::Self *self);
      int endMaterialRenderer(glitch::video::CMaterialRendererManager::Self *self, glitch::video::CMaterialRendererManager::SCreationContext::Self *a2);
      glitch::video::CMaterialRendererManager::Self * createPinkWireFrameMaterialRenderer(glitch::video::CMaterialRendererManager::Self *self, glitch::video::IVideoDriver::Self *a2, glitch::video::IVideoDriver::Self *a3, char *s);
      glitch::video::CMaterial::Self ** getMaterialInstance(glitch::video::CMaterial::Self **self, int a2, uint16_t a3, char a4);
    } // namespace CMaterialRendererManager
    namespace CMaterialVertexAttributeMap {
      void set(glitch::video::CMaterialVertexAttributeMap::Self *self, uint8_t a2, uint8_t a3, volatile int32_t **a4);
      int totalMapCount(glitch::video::CMaterialVertexAttributeMap::Self *self);
      int allocateBase(glitch::video::CMaterialVertexAttributeMap::Self **a1);
      int Construct(uint32_t *a1, glitch::video::CMaterialVertexAttributeMap::Self **a2, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a3);
      volatile int32_t ** allocate(volatile int32_t **a1, glitch::video::CMaterialVertexAttributeMap::Self **a2, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a3);
      int Construct(uint32_t *a1, glitch::video::CMaterialVertexAttributeMap::Self **a2, const glitch::video::CVertexAttributeMap::Self **a3, char a4);
      glitch::video::CMaterialVertexAttributeMap::Self * clone(glitch::video::CMaterialVertexAttributeMap::Self *self, int a2, char a3);
      int Construct(uint32_t *a1, glitch::video::CMaterialVertexAttributeMap::Self **a2);
      volatile int32_t ** allocate(volatile int32_t **a1, glitch::video::CMaterialVertexAttributeMap::Self **a2);
      void Destroy(glitch::video::CMaterialVertexAttributeMap::Self **self);
    } // namespace CMaterialVertexAttributeMap
    namespace CNullDriver {
      namespace CBuffer {
        void bindImpl();
        void unbindImpl();
        int mapImpl();
        void unmapImpl();
        void subDataImpl();
        void updateRangesImpl();
        void Destroy(glitch::video::CNullDriver::CBuffer::Self *self);
        void Destroy_ead8b7a0(glitch::video::CNullDriver::CBuffer::Self *self);
        int * cloneImpl(int *a1, int a2, int a3);
      } // namespace CBuffer
      namespace CFramebuffer {
        void bind();
        void unbind();
      } // namespace CFramebuffer
      namespace CTexture {
        int bindImpl(glitch::video::CNullDriver::CTexture::Self *self);
        int unbindImpl();
        int mapImpl();
        void unmapImpl();
        int getMappedPtr();
        void generateMipmapsImpl();
      } // namespace CTexture
      int readFramebufferImpl();
      int writeFramebufferImpl();
      int captureFramebufferImpl();
      void clearBuffersImpl();
      void swapBuffersImpl();
      int beginScene2D();
      int endScene2D();
      int setTransformImpl();
      void commitCurrentMaterial();
      void setViewportImpl();
      int getMaxUserClipPlanes();
      void draw2DLine();
      void draw2DRectangle();
      int getColorFormat();
      int getDriverType();
      void restoreShadowState();
      int drawImpl();
      int redrawImpl();
      void commitCurrentMaterial_ead8a410();
      void onClearMaterial();
      void beginQueryImpl();
      void endQueryImpl();
      void pushSyncImpl();
      int recreateTextureImpl(int a1, glitch::video::ITexture::Self **a2, int a3);
      uint32_t * createQueryImpl(uint32_t *a1);
      uint32_t * createSyncImpl(uint32_t *a1);
      uint32_t * createRenderTargetImpl(uint32_t *a1);
      uint32_t * createRenderBuffer(uint32_t *a1);
      uint32_t * createMultipleRenderTargetImpl(uint32_t *a1);
      int * createBuffer(int *a1, int a2, int a3);
      volatile int32_t ** createTextureImpl(volatile int32_t **a1, glitch::video::IVideoDriver::Self *a2, char *a3, int a4);
      volatile int32_t * initDriver(glitch::video::CNullDriver::Self *self);
      glitch::video::CNullDriver::Self * Construct(glitch::video::CNullDriver::Self *self, glitch::video::IVideoDriver::Self *a2);
      glitch::video::CNullDriver::Self * Construct(glitch::video::CNullDriver::Self *self, glitch::video::IVideoDriver::Self *a2, int a3);
      glitch::video::CNullDriver::Self * Construct(glitch::video::CNullDriver::Self *self, glitch::IDevice::Self *a2);
    } // namespace CNullDriver
    namespace CNullShader {
      void releaseDriverSpecificResources();
      void bindShader();
      int serializeAttributes(glitch::video::CNullShader::Self *self, glitch::io::IAttributes::Self *a2);
      void Destroy(glitch::video::CNullShader::Self *self);
      void Destroy_ead8b650(glitch::video::CNullShader::Self *self);
      glitch::video::CNullShader::Self * updateHash(glitch::video::CNullShader::Self *self);
      int getShaderSize(glitch::video::CNullShader::Self *self);
      int getHashValue(glitch::video::CNullShader::Self *self);
      glitch::video::CNullShader::Self * deserializeAttributes(glitch::video::CNullShader::Self *self, glitch::io::IAttributes::Self *a2);
      glitch::video::CNullShader::Self * Construct(glitch::video::CNullShader::Self *self, uint16_t a2, const char *a3, glitch::video::CNullDriver::Self *a4);
    } // namespace CNullShader
    namespace CNullShaderManager {
      int removeUnusedShaders(glitch::video::CNullShaderManager::Self *self);
      glitch::video::CNullShaderManager::Self * createShader(glitch::video::CNullShaderManager::Self *self, glitch::video::IShaderManager::Self *a2, char *a3);
    } // namespace CNullShaderManager
    namespace COpenGLES2Driver {
      int initDriverWithGlf(uint32_t *a1, uint32_t *a2);
      int getDriverType();
    } // namespace COpenGLES2Driver
    namespace CPowLookupTableGenerator {
      float * generate(glitch::video::CPowLookupTableGenerator::Self *self, float *a2, unsigned int a3);
      size_t updateHashName(glitch::video::CPowLookupTableGenerator::Self *self);
      void Destroy(glitch::video::CPowLookupTableGenerator::Self *self);
      void Destroy_eae54d90(glitch::video::CPowLookupTableGenerator::Self *self);
    } // namespace CPowLookupTableGenerator
    namespace CPrimitiveStream {
      extern uintptr_t SMapBuffer;
      extern uintptr_t unpackTriangles;
      int deserializeAttributes(int a1, int a2);
      int serializeAttributes(int a1, int a2);
      char * unpackTriangles_unsigned_short_0a146f(glitch::video::CPrimitiveStream::Self *self, unsigned int a2, uint16_t *a3, unsigned int a4);
      char * unpackTriangles_unsigned_int_ea556f(glitch::video::CPrimitiveStream::Self *self, unsigned int a2, char *a3, unsigned int a4);
      glitch::video::CPrimitiveStream::Self * opAssign(volatile int32_t **self, volatile int32_t **a2);
    } // namespace CPrimitiveStream
    namespace CProgrammableGLDriver_video_CProgrammableShade_ba9592 {
      namespace SDrawSetup {
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::SDrawSetup * Construct(glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::SDrawSetup *self, const glitch::video::CGLSLShader::Self **a2, const glitch::video::CVertexStreams::Self *a3, const glitch::video::CPrimitiveStream::Self *a4, uint8_t *a5);
      } // namespace SDrawSetup
      int setupArrays(glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self, const glitch::video::CGLSLShader::Self *a2, const glitch::video::CVertexStreams::Self *a3, const uint8_t *a4);
      int commitCurrentMaterialDirectParameters(glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self, uint8_t a2);
      int restoreShadowState(glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self);
      int commitCurrentMaterialIndirectParameters(glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self, uint8_t a2, const glitch::video::CVertexStreams::Self *a3, uint8_t *a4);
    } // namespace CProgrammableGLDriver_video_CProgrammableShade_ba9592
    namespace CProgrammableShaderHandlerBase_video_CGLSLShaderHandler_e01c81 {
      int applyTexCoordScaleOffset_vector4d_float_1bb30a(int a1, int a2, int a3, int a4, int a5, int a6, int a7, uint32_t *a8);
      int commitCurrentMaterialParametersAux_video_CGlobalMaterialPar_20c8f8(glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self> *a1, glf::Thread::Self *a2, glitch::video::CGLSLShader::Self *a3, uint32_t *a4, uint16_t *a5, uint16_t *a6, int a7, int a8, uint16_t a9);
    } // namespace CProgrammableShaderHandlerBase_video_CGLSLShaderHandler_e01c81
    namespace CSimpleTexturePolicySelector {
      int selectPolicy(glitch::video::CSimpleTexturePolicySelector::Self *self);
      void Destroy(volatile int32_t **self);
      void Destroy_eae1eb80(volatile int32_t **self);
      int Construct(glitch::video::ITexturePolicySelector::Self *a1, int *a2);
    } // namespace CSimpleTexturePolicySelector
    namespace CTextureManager {
      glitch::video::CTextureManager::Self * getImageLoader(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, uint32_t *a3);
      glitch::video::CTextureManager::Self * openTextureFile(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, int a3);
      int reloadClientData(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2);
      int getTextureFileName(glitch::video::CTextureManager::Self *self, uint16_t a2);
      int getTextureRequestedFormat(int a1, uint16_t a2, uint32_t *a3, uint32_t *a4);
      char ** getHashName(char **self, const char *a2, const char *a3);
      glitch::video::CTextureManager::Self * createImageFromFile(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, uint32_t *a3);
      volatile int32_t ** createImageFromFile(volatile int32_t **self, const char *a2, int a3);
      int writeTextureToFile(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, const char *a3, unsigned int a4);
      int writeImageToFile(int a1, int a2, int a3, int a4);
      int markTextureAsUnloadable(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2);
      unsigned int getMinimumMipmapForFormat(uint32_t *a1, unsigned int a2);
      int unloadTexturesMarkedAsUnloadable(pthread_mutex_t **self);
      uint32_t * clearDriverSpecificResources(glitch::video::CTextureManager::Self *self);
      volatile int32_t ** createImageFromData(volatile int32_t **a1, int a2, int a3, uint32_t *a4, void *a5, char a6, char a7);
      int * createImage(int *a1, int a2, int a3, uint32_t *a4);
      volatile int32_t ** createImage(volatile int32_t **a1, int a2, int a3, int *a4);
      volatile int32_t ** createImage(volatile int32_t **a1, int a2, int a3, uint32_t *a4, int *a5);
      int addExternalImageLoader(int a1, int *a2);
      int addExternalImageWriter(int a1, int *a2);
      glitch::video::CTextureManager::Self * Construct(glitch::video::CTextureManager::Self *self, glitch::video::IVideoDriver::Self *a2);
      int renameTexture(uint32_t *a1, int *a2, char *s);
      int setTextureFileName(glitch::video::CTextureManager::Self *self, uint16_t a2, char *s);
      int removeTexture(glitch::video::CTextureManager::Self *self, glitch::video::ITexture::Self *a2);
      int addTexture(char *a1, int *a2, int16_t a3, int16_t a4, char *s, int a6);
      int unloadTexture(glitch::video::CTextureManager::Self *self, glitch::video::ITexture::Self **a2, bool a3, glitch::video::ITexture::Self *a4);
      unsigned int removeTexture(glitch::video::CTextureManager::Self *self, boost::intrusive_ptr<glitch::video::ITexture::Self> *a2);
      int makeColorKeyTexture(int a1, glitch::video::ITexture::Self **a2, unsigned int a3);
      int clearPlaceHolder(int a1, int a2, int a3);
      void makeColorKeyTexture(int a1, glitch::video::ITexture::Self **a2, uint32_t *a3);
      int * getTexture(int *a1, int a2, char *s, char a4, glitch::core::Self **a5);
      int setPlaceHolder(int a1, int a2, int *a3, int a4);
      int * addVirtualTexture(int *a1, int *a2, char *a3, int *a4, int *a5, int a6, int a7, int a8, char a9);
      int * addTexture(int *a1, char *a2, char *a3, int a4, char a5);
      int * addTexture(int *a1, char *a2, int *a3, char *a4, int a5, char a6);
      int getPlaceHolder(int a1, int a2, int a3);
      int reloadTextureInternal(const boost::intrusive_ptr<glitch::video::ITexture::Self> *a1, std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> ***a2, volatile int32_t **a3, char *a4, int a5);
      int reloadTexture(glitch::video::CTextureManager::Self *self, std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> ***a2);
      glf::App::Self ** createTextureFromImage(glf::App::Self **a1, int a2, int a3, uint32_t *a4, int a5, int *a6);
      int * addTexture(int *a1, int a2, char *a3, uint32_t *a4, char a5, int a6);
      glitch::video::ITexture::Self * applyUsagePolicy(glitch::video::CTextureManager::Self *self, glitch::video::ITexture::Self *a2);
      uint32_t * loadTextureFromFile(uint32_t *sret, glitch::video::CTextureManager::Self *self, glitch::io::IReadFile *file, const char *fileName, int fileOffset, const char *texName, uint32_t *outPixelFormat, uint32_t *outTextureLayout, bool generateMipMaps, const uint32_t *texOverride);
      uint32_t * getTextureInternal(uint32_t *sret, glitch::video::CTextureManager::Self *self, glitch::io::IReadFile *file, void *hashNameStr, bool generateMipMaps, const uint32_t *texOverride, const uint32_t *alphaOverride);
      int reloadTexture(glitch::video::ITexture::Self **a1, glitch::video::ITexture::Self **a2, int a3);
      glitch::video::CTextureManager::Self * getTexture(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, const char *a3, const char *a4, bool a5);
      glitch::video::CTextureManager::Self * getTexture(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, const char *a3, const char *a4);
      glitch::video::CTextureManager::Self * getTexture(glitch::video::CTextureManager::Self *self, char *a2, const char *a3, const char *a4);
      int removeAll(glitch::video::CTextureManager::Self *self);
      void Destroy(glitch::video::CTextureManager::Self *self);
      glitch::video::CTextureManager::Self * findTexture(glitch::video::CTextureManager::Self *self, pthread_mutex_t **a2, char *s1);
      char bindTexture(glitch::video::CTextureManager::Self *self, glitch::video::ITexture::Self *a2);
    } // namespace CTextureManager
    namespace CTextureMemoryPoolManager {
      int touch(glitch::video::CTextureMemoryPoolManager::Self *self, glitch::video::ITexture::Self *a2);
      int getSpaceLeft(glitch::video::CTextureMemoryPoolManager::Self *self);
      int add(glitch::video::ITexture::Self ***self, glitch::video::ITexture::Self *a2);
      bool clearSpace(glitch::video::CTextureManager::Self **self, unsigned int a2);
      int remove(glitch::video::CTextureMemoryPoolManager::Self *self, glitch::video::ITexture::Self *a2);
    } // namespace CTextureMemoryPoolManager
    namespace CVertexAttributeMap {
      const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> * Construct(glitch::video::CVertexAttributeMap::Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2);
      glitch::video::CVertexAttributeMap::Self * Construct(glitch::video::CVertexAttributeMap::Self *self, const uint8_t *a2);
      glitch::video::CVertexAttributeMap::Self * opAssign(glitch::video::CVertexAttributeMap::Self *self, const glitch::video::CVertexAttributeMap::Self *a2);
      glitch::video::CVertexAttributeMap::Self * Construct(glitch::video::CVertexAttributeMap::Self *self, const glitch::video::CVertexAttributeMap::Self *a2);
      int set(glitch::video::CVertexAttributeMap::Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, unsigned int a3, const uint8_t *a4, bool a5);
      int Construct(glitch::video::CVertexAttributeMap::Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, unsigned int a3, const uint8_t *a4, bool a5);
    } // namespace CVertexAttributeMap
    namespace CVertexStreams {
      void * Construct(int a1, int a2, int a3, uint8_t a4, uint8_t a5, int *a6, void *src);
      void Destroy(glitch::video::CVertexStreams::Self *self);
      glitch::video::CVertexStreams::Self ** allocate(glitch::video::CVertexStreams::Self **a1, int a2, int a3, uint8_t a4, uint8_t a5, int *a6, void *a7);
      glitch::video::CVertexStreams::Self ** allocate(glitch::video::CVertexStreams::Self **self, uint8_t a2, unsigned int a3);
      glitch::video::CVertexStreams::Self ** allocate(glitch::video::CVertexStreams::Self **self, unsigned int a2);
      glitch::video::CVertexStreams::Self ** clone(glitch::video::CVertexStreams::Self **self, int a2);
      int getActiveAttributeMask(glitch::video::CVertexStreams::Self *self);
      int getStream(int a1, int a2, int a3, int a4);
      int getStream_eae88f50(int a1, int a2, int a3, int a4);
      unsigned int copyStreams(glitch::video::CVertexStreams::Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6);
      glitch::video::CVertexStreams::Self * addOffset(glitch::video::CVertexStreams::Self *self, int a2);
      int isHomogeneous(glitch::video::CVertexStreams::Self *self, unsigned int a2);
      float * computeBoundingBox(int a1, int a2, int a3, float *a4);
      void updateHomogeneityInternal(glitch::video::CVertexStreams::Self *self, bool a2);
      int setupStreams(glitch::video::CVertexStreams::Self *a1, volatile int32_t **a2, int a3, bool a4);
      int setupStreams(glitch::video::CVertexStreams::Self *a1, volatile int32_t **a2, int a3, char a4, char a5);
      int setStreams(glitch::video::CVertexStreams::Self *a1, int *a2, int a3, int a4, char a5);
      int updateStatesInternal(glitch::video::CVertexStreams::Self *self, bool a2);
      int updateStates(glitch::video::CVertexStreams::Self *self, bool a2);
    } // namespace CVertexStreams
    namespace CVirtualTexture {
      int getScaleOffset(uint32_t *a1, float *a2, float *a3);
      unsigned int getFaceSizeInBytes(glitch::video::CVirtualTexture::Self *self);
      int getPitch(glitch::video::CVirtualTexture::Self *self);
      int getPitch(glitch::video::CVirtualTexture::Self *self, uint8_t a2);
      int getSlicePitch(glitch::video::CVirtualTexture::Self *self);
      int getSlicePitch(glitch::video::CVirtualTexture::Self *self, uint8_t a2);
      int bindImpl();
      int unbindImpl();
      int mapImpl();
      int getMappedPtr();
      void generateMipmapsImpl();
      unsigned int getByteOffset(glitch::video::CVirtualTexture::Self *self, uint8_t a2);
      unsigned int getDataInternal(glitch::video::CVirtualTexture::Self *a1, int a2, uint8_t a3);
      unsigned int getDataInternal(glitch::video::CVirtualTexture::Self *self, uint8_t a2);
      unsigned int getDataInternal(glitch::video::CVirtualTexture::Self *self);
      unsigned int map(glitch::video::CVirtualTexture::Self *a1, int a2, int a3, uint8_t a4);
      int getSizeInBytes(glitch::video::CVirtualTexture::Self *self);
      unsigned int getSizeInBytes(glitch::video::CVirtualTexture::Self *self, uint8_t a2);
      int Construct(uint32_t *a1, char *a2, int *a3, uint32_t *a4, int a5, int a6, int a7);
      uint8_t * unmapImpl(glitch::video::CVirtualTexture::Self *self);
      void Destroy(glitch::video::CVirtualTexture::Self *self);
      void Destroy_eae742a0(glitch::video::CVirtualTexture::Self *self);
    } // namespace CVirtualTexture
    namespace IBuffer {
      namespace CDirtyRangeSet {
        unsigned int add(glitch::video::IBuffer::CDirtyRangeSet::Self *self, unsigned int a2, unsigned int a3, unsigned int a4);
        glitch::video::IBuffer::CDirtyRangeSet::Self * clear(glitch::video::IBuffer::CDirtyRangeSet::Self *self);
        void Destroy(glitch::video::IBuffer::CDirtyRangeSet::Self *self);
        int clear(uint32_t **a1, glitch::core::Self **a2);
        uint32_t * merge(glitch::video::IBuffer::CDirtyRangeSet::Self *self, unsigned int a2);
        uint32_t * merge(glitch::video::IBuffer::CDirtyRangeSet::Self *self, unsigned int a2, const glitch::video::IBuffer::CDirtyRangeSet::Self *a3);
        int merge(uint32_t **a1, int a2, int a3, glitch::core::Self **a4);
      } // namespace CDirtyRangeSet
      void Destroy(glitch::video::IBuffer::Self *self);
      void Destroy_eadfd530(glitch::video::IBuffer::Self *self);
      int Construct(int a1, int a2, int a3);
      int validateSafetyHints(int a1, char a2);
      int copy(glitch::video::IBuffer::Self *self);
      glitch::video::IBuffer::Self ** clone(glitch::video::IBuffer::Self **self, uint8_t *a2);
      int setData(glitch::video::IBuffer::Self *self, void *a2, bool a3);
      int bind(glitch::video::IBuffer::Self *self, unsigned int a2, unsigned int a3);
      int unbind(glitch::video::IBuffer::Self *self, unsigned int a2, unsigned int a3);
      int reset(glitch::video::IBuffer::Self *self, unsigned int a2, void *a3, bool a4);
      int setBaseUsage(glitch::video::IBuffer::Self *a1, int a2);
      int setUsage(size_t *a1, int a2);
      char * subData(glitch::video::IBuffer::Self *self, unsigned int a2, size_t n, void *src, unsigned int a5, unsigned int a6);
      int mapInternal(glitch::video::IBuffer::Self *self, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5);
      int unmap(glitch::video::IBuffer::Self *self);
    } // namespace IBuffer
    namespace ICodeShaderManager {
      namespace CShaderCodeManager {
        void Destroy(glitch::video::ICodeShaderManager::CShaderCodeManager::Self *self);
        glitch::video::ICodeShaderManager::CShaderCodeManager::Self * Construct(glitch::video::ICodeShaderManager::CShaderCodeManager::Self *self);
      } // namespace CShaderCodeManager
      extern uintptr_t SShaderInfo;
      char * makeShaderCodeName(glitch::video::ICodeShaderManager::Self *self, char *a2, unsigned int a3, char *a4, unsigned int a5, char *a6, unsigned int a7, unsigned int *a8);
      char * makeShaderCodeName(glitch::video::ICodeShaderManager::Self *self, char *a2, char *s, char *a4, unsigned int *a5);
      char * makeShaderFileMapkey(int a1, int a2, int a3, unsigned int a4, void *a5, int a6, void *a7, int a8, size_t *a9);
      char * makeShaderFileMapkey(int a1, char *a2, unsigned int a3, char *s, char *a5, size_t *a6);
      void initAdditionalConfig(glitch::video::ICodeShaderManager::Self *self, const char *a2);
      const char ** getShaderInfo(glitch::video::ICodeShaderManager::Self *self, char *s2);
      const char ** getShaderInfo(glitch::video::ICodeShaderManager::Self *a1, char *a2, unsigned int a3, char *a4, char *a5);
      const char ** getShaderInfo(glitch::video::ICodeShaderManager::Self *a1, int a2, int a3, unsigned int a4, void *a5, int a6, void *a7, int a8);
      const char * initShaderInfo(glitch::video::ICodeShaderManager::Self *self, const char *a2);
      glitch::video::ICodeShaderManager::Self * getShaderCode(glitch::video::ICodeShaderManager::Self *self, const char *a2, char *a3);
      glitch::video::ICodeShaderManager::Self * Construct(glitch::video::ICodeShaderManager::Self *self);
      int addShaderCode(glitch::video::ICodeShaderManager::Self *self, const boost::intrusive_ptr<glitch::video::IShaderCode::Self> *a2);
      void Destroy(glitch::video::ICodeShaderManager::Self *self);
      void Destroy_eae3fd80(glitch::video::ICodeShaderManager::Self *self);
      int removeUnusedShaderCodes(glitch::video::ICodeShaderManager::Self *self);
      int removeUnusedShaders(glitch::video::ICodeShaderManager::Self *self);
    } // namespace ICodeShaderManager
    namespace IDriverBinding {
      void Destroy(glitch::video::IDriverBinding::Self *self);
      void onDelete();
      void Destroy_ead8ac90(glitch::video::IDriverBinding::Self *self);
    } // namespace IDriverBinding
    namespace IImageLoader {
      namespace CPackedContiguousMipmapChainDataReader {
        int readNextFaceImpl(glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Self *self, glitch::video::ITexture::Self *a2, char *a3);
        int readNextImageImpl(int a1, uint32_t *a2, unsigned int *a3, uint8_t *a4);
        bool readAllImpl(glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Self *self, void *a2);
        int setMipmapRange(int a1, uint8_t *a2);
        int Construct(int a1, int a2, int a3, char a4, char a5);
        void Destroy(glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Self *self);
        void Destroy_eae54790(glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Self *self);
      } // namespace CPackedContiguousMipmapChainDataReader
      namespace IDataReader {
        namespace IOutputBufferPolicy {
          void Destroy(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *self);
          void Destroy_eadfd130(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *self);
        } // namespace IOutputBufferPolicy
        void Destroy(glitch::video::IImageLoader::IDataReader::Self *self);
        int setMipmapRange(int a1, uint16_t *a2);
        void Destroy_eadfd310(glitch::video::IImageLoader::IDataReader::Self *self);
        int Construct(int a1, int a2, uint32_t *a3, int a4, char a5, char a6, uint8_t a7);
      } // namespace IDataReader
      int hasTextureLoadInterface();
      int hasImageLoadInterface();
      int loadTextureHeader();
      int loadTextureData();
      int loadTextureData_eae540c0();
      void Destroy(glitch::video::IImageLoader::Self *self);
      void Destroy_eae54550(glitch::video::IImageLoader::Self *self);
    } // namespace IImageLoader
    namespace IImageWriter {
      int writeImage(int a1, int a2, int *a3, int a4);
      int writeTexture(glitch::video::IImageWriter::Self *self, glitch::io::IWriteFile::Self *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3);
      void Destroy(glitch::video::IImageWriter::Self *self);
      void Destroy_eae54520(glitch::video::IImageWriter::Self *self);
    } // namespace IImageWriter
    namespace ILookupTableGenerator {
      void generate();
      void updateHashName();
      void Destroy(glitch::video::ILookupTableGenerator::Self *self);
      void Destroy_eae54e70(glitch::video::ILookupTableGenerator::Self *self);
    } // namespace ILookupTableGenerator
    namespace IMultipleRenderTarget {
      namespace SAttachment {
        glitch::video::IMultipleRenderTarget::SAttachment::Self * Construct(glitch::video::IMultipleRenderTarget::SAttachment::Self *self, const glitch::video::IMultipleRenderTarget::SAttachment::Self *a2);
        int Construct(int a1, int *a2, char a3, char a4);
        int Construct(int a1, int *a2, char a3);
        void Destroy(volatile int32_t **self);
        inline void Destroy(glitch::video::IMultipleRenderTarget::SAttachment::Self *self) { Destroy(reinterpret_cast<volatile int32_t **>(self)); }
        volatile int32_t ** opAssign(volatile int32_t **self, const glitch::video::IMultipleRenderTarget::SAttachment::Self *a2);
      } // namespace SAttachment
      char getTargetCount(int a1, int a2);
      int getTarget(int a1, int a2, uint8_t a3);
      int getTargetType(int a1, int a2, uint8_t a3);
      int getTarget(int a1, int a2, uint8_t a3, volatile int32_t **a4, uint8_t *a5);
      volatile int32_t ** setTarget(int *a1, int a2, int a3, uint32_t *a4, int a5, uint8_t a6);
      int setTargetInternal(int a1, int a2, int *a3, int a4, uint8_t a5, uint8_t a6);
      int setTargetInternal(int a1, int a2, int *a3, uint8_t a4, char a5);
      int removeTarget(int a1, int a2, uint8_t a3);
      int getTarget(int a1, int a2, uint8_t a3, int *a4, uint32_t *a5, uint8_t *a6);
    } // namespace IMultipleRenderTarget
    namespace IQuery {
      void Destroy(glitch::video::IQuery::Self *self);
      void Destroy_eadfd390(glitch::video::IQuery::Self *self);
      int Construct(int a1, uint8_t a2);
    } // namespace IQuery
    namespace IRenderTarget {
      uint32_t ** setViewport(uint32_t *a1, int *a2);
      int Construct(int a1, int a2, uint32_t *a3, int16_t a4);
      void Destroy(glitch::video::IRenderTarget::Self *self);
      void Destroy_eae54580(glitch::video::IRenderTarget::Self *self);
    } // namespace IRenderTarget
    namespace IShader {
      void Destroy(glitch::video::IShader::Self *self);
      void Destroy_eae1d930(glitch::video::IShader::Self *self);
      int16_t deserializeAttributes(glitch::video::IShader::Self *self, glitch::io::IAttributes::Self *a2);
      int serializeAttributes(glitch::video::IShader::Self *self, glitch::io::IAttributes::Self *a2);
      glitch::video::IShader::Self * Construct(glitch::video::IShader::Self *self, uint16_t a2, char *s, glitch::video::IVideoDriver::Self *a4);
      int getParameterID(int a1, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2, int a3, uint16_t a4);
      int getParameterID(int a1, int a2, int a3, int a4);
      int init(glitch::video::IShader::Self *self);
      int getVertexAttributeDefIndex(int a1, int a2);
      glitch::video::IShader::Self * getBatchBaker(glitch::video::IShader::Self *self, int a2);
      unsigned int removeBatchBaker(glitch::video::IShader::Self *self);
    } // namespace IShader
    namespace IShaderCode {
      void Destroy(glitch::video::IShaderCode::Self *self);
      void Destroy_eae1d880(glitch::video::IShaderCode::Self *self);
      glitch::video::IShaderCode::Self * Construct(glitch::video::IShaderCode::Self *self, char *s);
    } // namespace IShaderCode
    namespace IShaderManager {
      glitch::video::IShaderManager::Self * clearDriverSpecificResources(glitch::video::IShaderManager::Self *self);
      glitch::video::IShaderManager::Self * createBatchBaker(glitch::video::IShaderManager::Self *self, const glitch::video::IShader::Self *a2, const glitch::video::IShader::Self *a3);
      int serializeShader(glitch::video::IShaderManager::Self *self, const boost::intrusive_ptr<glitch::video::IShader::Self> *a2, const char *a3);
      char * addShaderSearchPath(glitch::video::IShaderManager::Self *self, char *s, bool a3);
      void Destroy(glitch::video::IShaderManager::Self *self);
      void Destroy_eae3e6c0(glitch::video::IShaderManager::Self *self);
      glitch::video::IShaderManager::Self * Construct(glitch::video::IShaderManager::Self *self);
      int addShader(glitch::video::IShaderManager::Self *self, char *s, const boost::intrusive_ptr<glitch::video::IShader::Self> *a3);
      int addShader(glitch::video::IShaderManager::Self *self, const boost::intrusive_ptr<glitch::video::IShader::Self> *a2);
      char * init(glitch::video::IShaderManager::Self *self, glitch::video::IVideoDriver::Self *a2, bool a3);
      int removeUnusedShaders(glitch::video::IShaderManager::Self *self);
      int removeAllBatchBakers(glitch::video::IShaderManager::Self *self);
    } // namespace IShaderManager
    namespace ISync {
      void Destroy(glitch::video::ISync::Self *self);
      void Destroy_eadfd350(glitch::video::ISync::Self *self);
      int Construct(int a1, char a2);
    } // namespace ISync
    namespace ITexture {
      namespace SSharedState {
        void Destroy(glitch::video::ITexture::SSharedState::Self *self);
      } // namespace SSharedState
      unsigned int getDataInternal(uint32_t *a1, int a2, uint8_t a3);
      int getRAMSize(glitch::video::ITexture::Self *self);
      int getSizeInBytes(glitch::video::ITexture::Self *self, uint8_t a2);
      int getSlicePitch(glitch::video::ITexture::Self *self);
      int getSlicePitch(glitch::video::ITexture::Self *self, uint8_t a2);
      uint32_t * getScaleOffset(int a1, uint32_t *a2, uint32_t *a3);
      int getFaceSizeInBytes(glitch::video::ITexture::Self *self);
      unsigned int getPitch(glitch::video::ITexture::Self *self);
      unsigned int getPitch(glitch::video::ITexture::Self *self, uint8_t a2);
      int getVRAMSize(glitch::video::ITexture::Self *self);
      int Construct(uint32_t *a1, char *s, int *a3, int a4, int a5, int a6);
      int copy(glitch::video::ITexture::Self *self);
      bool isPowerOfTwo(glitch::video::ITexture::Self *self);
      unsigned int computeSizeInBytes(glitch::video::ITexture::Self *self);
      unsigned int getSizeInBytes(glitch::video::ITexture::Self *self);
      int setDataDirty(glitch::video::ITexture::Self *self, uint8_t a2, bool a3);
      int setDataDirty(glitch::video::ITexture::Self *self, bool a2);
      int setDataDirty(uint32_t *a1, int a2, uint8_t a3, uint8_t a4);
      int unbind(glitch::video::ITexture::Self *self, unsigned int a2, unsigned int a3);
      uint8_t * unmap(glitch::video::ITexture::Self *self);
      int setMinFilter(int a1, int a2);
      const char * setData(glitch::video::ITexture::Self *self, void *a2, bool a3, bool a4);
      int setMagFilter(int a1, int a2);
      uint32_t * setWrap(glitch::video::ITexture::Self *a1, char a2, int a3);
      int setCompareRToTexture(glitch::video::ITexture::Self *self, int a2);
      int setCompareMode(int a1, int a2);
      glitch::video::ITexture::Self * setAnisotropy(glitch::video::ITexture::Self **self, float a2);
      glitch::video::ITexture::Self * setLODBias(glitch::video::ITexture::Self **self, float a2);
      glitch::video::ITexture::Self * setMinLOD(glitch::video::ITexture::Self **self, float a2);
      glitch::video::ITexture::Self * setMaxLOD(glitch::video::ITexture::Self **self, float a2);
      uint32_t * copyParametersFrom(glitch::video::ITexture::Self **a1, int a2);
      int serializeAttributes(int a1, int a2);
      int deserializeAttributes(glitch::video::ITexture::Self *a1, int a2);
      int fillTextureDesc(uint32_t *a1, int a2);
      int setFile(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> **self, char *s, int a3, int a4);
      int removeFromTextureManager(glitch::video::ITexture::Self *self);
      int map(volatile int32_t *a1, uint8_t a2, int a3, uint8_t a4);
      void Destroy(glitch::video::ITexture::Self *self);
      void Destroy_eae43580(glitch::video::ITexture::Self *self);
      int init(glitch::video::ITexture::Self *a1, int a2);
      int recreate(glitch::video::ITexture::Self *a1, int a2, int a3);
      int Construct(glitch::video::ITexture::Self *a1, char *s, glitch::video::IVideoDriver::Self *a3, int a4);
      int setAlphaTexture(glitch::video::ITexture::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, unsigned int a3);
      char bind(glitch::video::ITexture::Self *self, unsigned int a2, unsigned int a3);
      int generateMipmaps(glitch::video::ITexture::Self *self);
    } // namespace ITexture
    namespace ITexturePolicySelector {
      void Destroy(glitch::video::ITexturePolicySelector::Self *self);
      void Destroy_eadfd270(glitch::video::ITexturePolicySelector::Self *self);
      glitch::video::ITexturePolicySelector::Self * Construct(glitch::video::ITexturePolicySelector::Self *self);
    } // namespace ITexturePolicySelector
    namespace IVideoDriver {
      namespace ICompileData {
        void Destroy(glitch::video::IVideoDriver::ICompileData::Self *self);
        void Destroy_ead8ac50(glitch::video::IVideoDriver::ICompileData::Self *self);
      } // namespace ICompileData
      namespace IFramebuffer {
        template <typename... T, typename... A> inline int device2Screen(A...) { return 0; }
        extern uintptr_t device2ScreenPos;
        template <typename... T, typename... A> inline int screen2Device(A...) { return 0; }
        extern uintptr_t screen2DevicePos;
        uint32_t * screen2DevicePos_int_id_adebc9(uint32_t *a1, int *a2, int *a3);
        int screen2Device_int_id_65d374(uint32_t *a1, int *a2);
        uint32_t * screen2DevicePos_float_id_5e4d7f(uint32_t *a1, float *a2, float *a3);
        uint32_t * device2ScreenPos_int_id_c2604a(uint32_t *a1, int *a2, int *a3);
        int device2Screen_int_id_f42065(uint32_t *a1, int *a2);
        uint32_t * device2ScreenPos_float_id_f2490e(uint32_t *a1, float *a2, float *a3);
        int screen2Device_float_id_d0b0bd(uint32_t *a1, float *a2);
        int device2Screen_float_id_a57a1b(uint32_t *a1, int *a2);
        uint32_t * setFramebufferScreenInternal(uint32_t *a1, uint32_t *a2, int *a3);
      } // namespace IFramebuffer
      namespace SApplyRenderState {
        extern uintptr_t result;
        int result_video_CCommonGLDriver_vi_ef59bf(int a1, uint8_t *a2);
        void result_video_CCommonGLDriver_vi_c5abc7(GLclampf *self, GLfloat *a2);
      } // namespace SApplyRenderState
      extern uintptr_t DefaultAttribMap;
      struct SConfig;
      volatile int32_t * drawMeshBuffer(glitch::video::IVideoDriver::Self *self, volatile int32_t **a2);
      int draw3DBox(int a1, int *a2, int a3);
      int checkDriverReset();
      int setMaxTextureSize(int a1, uint32_t *a2);
      int getMaximalPrimitiveCount();
      int onResize(uint32_t *a1, int *a2);
      int endScene(glitch::video::IVideoDriver::Self *self);
      void setOption(glitch::video::IVideoDriver::Self *self, unsigned int a2, bool a3);
      glitch::core::Self * serializeAttributes(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, glitch::core::Self *a10, int a11, int a12, int a13, int a14, int a15, char *a16, char *a17, uint32_t *a18, uint32_t *a19, int (**a20)(int), int a21, int (**a22)(int), int (**a23)(int), int a24, int a25, uint8_t *a26, uint8_t *a27, uint8_t *a28, int a29, int a30, int a31, uint32_t *a32, int (**a33)(int), int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int a57, int a58, int a59, int a60, int a61, int16_t a62, int a63, int a64);
      volatile int32_t * pushRenderTarget(glitch::video::IVideoDriver::Self *self, const boost::intrusive_ptr<glitch::video::IRenderTarget::Self> *a2);
      volatile int32_t * draw3DLines(int *a1, void *a2, void *a3, void *a4, int a5, int a6, int a7, glitch::video::CVertexStreams::Self *a8, int a9, int a10, volatile int32_t *a11, volatile int32_t *a12, int a13, int a14, int a15, int a16, int a17);
      volatile int32_t * draw3DLine(int *a1, int *a2, int *a3, int a4, volatile int32_t *a5, int a6, int a7, volatile int32_t *a8, volatile int32_t *a9, int a10, int a11, int a12, int a13, int a14);
      int draw2DLines(int a1, int a2, void *a3, void *a4, int a5, int a6, glitch::core::Self *a7, glitch::video::CVertexStreams::Self *a8, int a9, int a10, volatile int32_t *a11, volatile int32_t *a12, int a13, int a14, int a15, int a16, int a17);
      volatile int32_t * draw2DLine(int *a1, int *a2, int *a3, int a4, glitch::video::CVertexStreams::Self *a5, int a6, int a7, volatile int32_t *a8, volatile int32_t *a9, int a10, int a11, int a12, int a13, int a14);
      glitch::video::CDriverBinding::Self * createBinding(glitch::video::IVideoDriver::Self *self);
      glitch::video::CVertexStreams::Self ** releaseProcessBuffer(volatile int32_t ***a1, glitch::video::CVertexStreams::Self **a2, glitch::video::CVertexStreams::Self **a3, unsigned int a4, glitch::video::CDriverBinding::Self *a5);
      int resetDefaultDynamicLight(glitch::video::IVideoDriver::Self *self);
      volatile int32_t * init(glitch::video::IVideoDriver::Self *self, const boost::intrusive_ptr<glitch::video::IVideoDriver::IFramebuffer::Self> *a2, const glitch::video::IVideoDriver::SConfig *a3);
      int getMatchingGlobalParameterID(uint16_t *a1, int a2, uint16_t a3, int a4, unsigned int a5);
      volatile int32_t * setIrradianceManager(int a1, int *a2);
      int disableFeature(uint32_t *a1, unsigned int a2);
      uint32_t * setTransform(uint8_t *a1, int a2, uint32_t *a3, int a4);
      uint32_t * setTransform(int a1, int a2, uint32_t *a3, int a4, int a5);
      int * setTransform(int *a1, int a2, int *a3, int *a4, int a5);
      int setMaterialInternal(glitch::video::IVideoDriver::Self *self, glitch::video::CMaterial::Self *a2, uint8_t a3, const glitch::video::CMaterialVertexAttributeMap::Self *a4);
      volatile int32_t * draw3DPoint(int *a1, int *a2, int a3, int a4, glitch::video::CVertexStreams::Self *a5, int a6, int a7, volatile int32_t *a8, int a9, int a10, int a11, int a12, volatile int32_t *a13, int a14, int a15, int a16, int a17, int a18);
      uint32_t * createQuery(uint32_t *a1, uint32_t *a2, int a3);
      uint32_t * createSync(uint32_t *a1, uint8_t *a2, int a3);
      int setFramebufferScreen(int a1, int *a2);
      volatile int32_t * resetBatchMaterial(int a1, glitch::video::Self **a2, unsigned char a3);
      int setMaterial(glitch::video::IVideoDriver::Self *a1, glitch::video::CMaterial::Self **a2, volatile int32_t **a3);
      int releaseClearRenderStatesList(int a1, int a2);
      volatile int32_t * preDrawImpl(glitch::video::IVideoDriver::Self *self);
      volatile int32_t * swapBuffers(glitch::video::IVideoDriver::Self *self, int a2);
      glitch::video::IVideoDriver::Self * popRenderTarget(glitch::video::IVideoDriver::Self *self, glitch::video::IVideoDriver::Self *a2);
      int redraw(glitch::video::IVideoDriver::Self *self, const glitch::video::CPrimitiveStream::Self *a2, glitch::video::CDriverBinding::Self **a3);
      void forceCommitShader(glf::Thread::Self *a1, glitch::video::CMaterial::Self **a2);
      int getFPS(glitch::video::IVideoDriver::Self *self, int a2);
      int getPrimitiveCountDrawn(glitch::video::IVideoDriver::Self *self, unsigned int a2, int a3);
      int getDrawCallCount(glitch::video::IVideoDriver::Self *self, int a2, char a3);
      int getDrawCall2DCount(glitch::video::IVideoDriver::Self *self, int a2);
      int getTextureBindingCount(glitch::video::IVideoDriver::Self *self, int a2);
      int deleteAllDynamicLights(glitch::video::IVideoDriver::Self *self);
      int addDynamicLight(glitch::video::CGlobalMaterialParameterManager::Self **self, const boost::intrusive_ptr<glitch::video::CLight::Self> *a2);
      int * getDynamicLight(glitch::video::IVideoDriver::Self *self, uint16_t a2);
      glitch::core::CMatrix4<float> * fixUpProjectionMatrixOrientation(glitch::video::IVideoDriver::Self *self, glitch::core::CMatrix4<float> *a2);
      glitch::video::IVideoDriver::Self * setBufferUpdateMergeThreshold(glitch::video::IVideoDriver::Self *self, unsigned int a2);
      int checkPrimitiveCount(glitch::video::IVideoDriver::Self *self, unsigned int a2);
      int clip(uint32_t *a1, float *a2, uint32_t *a3, uint8_t *a4);
      int isValidTextureDescription(int a1, int a2, int *a3);
      uint32_t * createTexture(uint32_t *a1, int a2, int a3, int *a4);
      int recreateTexture(int a1, int a2, int *a3);
      int clearImplementationDependentData(glitch::video::IVideoDriver::Self *self);
      int initImplementationDependentData(glitch::video::IVideoDriver::Self *self);
      void clearBuffers(glitch::video::IVideoDriver::Self *self, int a2);
      void swapBuffersImpl(glitch::video::IVideoDriver::Self *self, int a2);
      int onDisplayConnected(int a1, int a2, int *a3);
      glitch::video::CDriverBinding::Self * ensureBinding(glitch::video::IVideoDriver::Self *self, glitch::video::CDriverBinding::Self **a2);
      int allocateStaticProcessBuffer(glitch::video::IVideoDriver::Self *a1, int a2, glitch::video::detail::Self *a3, glitch::video::CVertexStreams::Self **a4, glitch::video::CDriverBinding::Self **a5, volatile int32_t *a6, int a7, char a8);
      char getProcessBuffer(glitch::video::IVideoDriver::Self *a1, int a2, glitch::video::IBuffer::Self *a3, int a4, glitch::video::detail::Self *a5, glitch::video::CVertexStreams::Self **a6, glitch::video::CDriverBinding::Self **a7);
      int captureFramebuffer(uint32_t **a1, uint32_t *a2, int *a3, int32_t *a4, uint8_t a5, int a6, uint8_t a7);
      glitch::video::IVideoDriver::Self * clearRenderBuffers(int **self);
      int validateAntiAliasSetting(int a1, int a2);
      int createRenderTarget(int a1, int a2, int a3, int a4, int a5);
      int createMultipleRenderTarget(int a1, int a2, int a3);
      int loadMaterialTechniqueMaps(glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::Self **self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2);
      int loadMaterialTechniqueMaps(glitch::video::IVideoDriver::Self *self, const char *a2);
      int unloadMaterialTechniqueMaps(glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::Self **self);
      int instantiateIrradianceManager(glitch::IDevice::Self **self);
      int updateIrradianceCache(glitch::video::IVideoDriver::Self *a1, int a2);
      glitch::video::CMaterialRendererManager::Self * Construct(glitch::video::IVideoDriver::Self *a1, int a2, int a3, int a4, int a5, int a6, int a7, volatile int32_t **a8);
      glitch::video::CGlobalMaterialParameterManager::Self * Construct(glitch::video::IVideoDriver::Self *a1, int *a2, int a3, int a4, int a5, int a6, int a7, int a8, volatile int32_t **a9);
      bool removeUnused(glitch::video::IShaderManager::Self **self);
    } // namespace IVideoDriver
    namespace SFixedGLShaderFragmentState {
      int serializeAttributes(glitch::video::SFixedGLShaderFragmentState::Self *self, glitch::io::IAttributes::Self *a2);
      unsigned int setActiveUnitCount(glitch::video::SFixedGLShaderFragmentState::Self *self, uint8_t a2);
      int deserializeAttributes(glitch::video::SFixedGLShaderFragmentState::Self *self, glitch::io::IAttributes::Self *a2);
    } // namespace SFixedGLShaderFragmentState
    namespace SFixedGLShaderTexEnv {
      int serializeAttributes(glitch::video::SFixedGLShaderTexEnv::Self *self, glitch::io::IAttributes::Self *a2, unsigned int a3);
      glitch::video::SFixedGLShaderTexEnv::Self * updateTextureFlags(glitch::video::SFixedGLShaderTexEnv::Self *self);
      int deserializeAttributes(glitch::video::SFixedGLShaderTexEnv::Self *self, glitch::io::IAttributes::Self *a2, unsigned int a3);
    } // namespace SFixedGLShaderTexEnv
    namespace SFixedGLShaderVertexState {
      int serializeAttributes(glitch::video::SFixedGLShaderVertexState::Self *self, glitch::io::IAttributes::Self *a2);
      unsigned int deserializeAttributes(glitch::video::SFixedGLShaderVertexState::Self *self, glitch::io::IAttributes::Self *a2);
    } // namespace SFixedGLShaderVertexState
    namespace SRenderPass {
      int Construct(int a1, int *a2);
      int Construct(int a1, int *a2, uint32_t *a3);
      int Construct_eae254d0(int a1, int *a2, uint32_t *a3);
      int Construct(int a1, int *a2, uint32_t *a3, int a4, int a5, int a6, int a7, int16_t a8, int16_t a9, int16_t a10);
      void Destroy(volatile int32_t **self);
      int serializeAttributes(glitch::video::detail::renderpass::SRenderState::Self *a1, glitch::io::IAttributes::Self *a2, uint8_t *a3);
      int deserializeAttributes(int a1, int a2);
    } // namespace SRenderPass
    namespace SShaderParameterDef {
      int Construct(int a1, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2, char a3, char a4, int16_t a5, int a6, char a7, int16_t a8, uint8_t a9);
      int Construct(int a1, volatile int32_t **a2, char a3, char a4, int16_t a5, int a6, char a7, int16_t a8, char a9);
      int saveBinaryAttributes(int a1, uint32_t *a2);
      int deserializeAttributes(glitch::video::SShaderParameterDef::Self *self, glitch::io::IAttributes::Self *a2);
      int serializeAttributes(glitch::video::SShaderParameterDef::Self *self, glitch::io::IAttributes::Self *a2);
      int loadBinaryAttributes(glitch::core::detail::SSharedStringHeapEntry::SData::Self **self, boost::intrusive_ptr<glitch::io::IReadFile> *a2);
      void Destroy(glitch::core::detail::SSharedStringHeapEntry::SData::Self **self);
    } // namespace SShaderParameterDef
    namespace SShaderVertexAttributeDef {
      int Construct(int a1, volatile int32_t **a2, char a3, char a4, int16_t a5, int16_t a6, int16_t a7);
      int Construct(int a1, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2, char a3, int a4, int16_t a5, int16_t a6, int16_t a7);
      int saveBinaryAttributes(int a1, uint32_t *a2);
      int deserializeAttributes(glitch::video::SShaderVertexAttributeDef::Self *self, glitch::io::IAttributes::Self *a2);
      int serializeAttributes(glitch::video::SShaderVertexAttributeDef::Self *self, glitch::io::IAttributes::Self *a2);
      int loadBinaryAttributes(glitch::core::detail::SSharedStringHeapEntry::SData::Self **self, boost::intrusive_ptr<glitch::io::IReadFile> *a2);
    } // namespace SShaderVertexAttributeDef
    namespace STechnique {
      glitch::video::STechnique::Self * Construct(glitch::video::STechnique::Self *self, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2, int a3, glitch::video::SRenderPass::Self *a4);
      glitch::video::STechnique::Self * Construct(glitch::video::STechnique::Self *self, volatile int32_t **a2, char a3, glitch::video::SRenderPass::Self *a4);
    } // namespace STechnique
    namespace SVertexStream {
      extern uintptr_t SAccessorBase;
      extern uintptr_t SMapBuffer;
      glitch::video::SVertexStream::Self * getStreamData(glitch::video::SVertexStream::Self *self, int *a2);
      int copyStream(glitch::video::IBuffer::Self **self, glitch::video::IBuffer::Self **a2, unsigned int a3, unsigned int a4, unsigned int a5);
      int append(glitch::video::IBuffer::Self **self, glitch::video::IBuffer::Self **a2, unsigned int a3, unsigned int a4, unsigned int a5);
    } // namespace SVertexStream
    namespace detail {
      namespace CCommonGLFunctionPointerSet_516154_6404d8 {
        int init(glitch::video::detail::CCommonGLFunctionPointerSet<516154> *self, const glitch::video::CCommonGLDriverBase::Self *a2);
      } // namespace CCommonGLFunctionPointerSet_516154_6404d8
      namespace CGLSyncFunctionPointerSet_true_id_df4874 {
        int init(glitch::video::detail::CGLSyncFunctionPointerSet<true> *self, const glitch::video::CCommonGLDriverBase::Self *a2);
      } // namespace CGLSyncFunctionPointerSet_true_id_df4874
      namespace IMaterialParameters_video_CGlobalMaterialPar_81937e {
        int setParameter_int_id_16b412(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_vector2d_int_151610(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_vector3d_int_e3d2fa(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_vector4d_int_38cb11(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_float_id_ca1afb(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_vector2d_float_3d6e87(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_vector3d_float_99bb32(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_vector4d_float_a8602d(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_CMatrix2_float_52f061(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_CMatrix3_float_049364(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_video_SColor_a8fdc3(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_video_SColorf_c9d5a3(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_int_id_6e67d0(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameterCvt_vector2d_int_fce8c2(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_vector3d_int_a7c5aa(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_vector4d_int_54da2c(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_float_id_d97248(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameterCvt_vector2d_float_9e9c08(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_vector3d_float_de67e0(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_vector4d_float_00488f(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameterCvt_CMatrix2_float_d247ae(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_CMatrix3_float_eabcdd(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_video_SColor_a2a5d9(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint8_t *a4);
        int setParameterCvt_video_SColorf_ea6ba4(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameter_int_id_16b412(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_vector2d_int_151610(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_vector3d_int_e3d2fa(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_vector4d_int_38cb11(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_float_id_ca1afb(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_vector2d_float_3d6e87(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_vector3d_float_99bb32(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_vector4d_float_a8602d(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_CMatrix2_float_52f061(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_CMatrix3_float_049364(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_video_SColor_a8fdc3(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_video_SColorf_c9d5a3(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameterCvt_int_id_6e67d0(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameterCvt_vector2d_int_fce8c2(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameterCvt_vector3d_int_a7c5aa(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameterCvt_vector4d_int_54da2c(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameterCvt_float_id_d97248(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, float *src, int a4, int a5, int a6);
        int setParameterCvt_vector2d_float_9e9c08(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameterCvt_vector3d_float_de67e0(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameterCvt_vector4d_float_00488f(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameterCvt_CMatrix2_float_d247ae(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameterCvt_video_SColor_a2a5d9(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameterCvt_video_SColorf_ea6ba4(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameterElement_unsigned_char_b1e886(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint8_t a4, uint8_t a5);
        int setParameterElement_int_id_85a0f1(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint8_t a4, int a5);
        int setParameterElement_float_id_f195e7(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint8_t a4, int a5);
        int getParameter_int_id_1312f9(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector2d_int_a96c77(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector3d_int_9639cc(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector4d_int_919deb(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_float_id_7a7507(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector2d_float_5a50a3(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector3d_float_ee07cf(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector4d_float_151dd6(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_CMatrix2_float_e82e17(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_CMatrix3_float_4a1266(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_video_ITexture_d2b90c(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_video_SColor_13ebcf(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_video_SColorf_ccc399(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_int_id_29a806(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_vector2d_int_d23811(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_vector3d_int_fe3636(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_vector4d_int_6b3724(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_float_id_3558c8(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, float *a4);
        int getParameterCvt_vector2d_float_6937bb(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_vector3d_float_29deee(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_vector4d_float_81b044(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, float *a4);
        int getParameterCvt_CMatrix2_float_d5ce21(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_CMatrix3_float_f6afa1(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_video_ITexture_b9ea82(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_video_SColor_444eab(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, int a4);
        int getParameterCvt_video_SColorf_052537(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, float *a4);
        int getParameter_int_id_1312f9(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector2d_int_a96c77(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector3d_int_9639cc(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector4d_int_919deb(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_float_id_7a7507(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector2d_float_5a50a3(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector3d_float_ee07cf(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector4d_float_151dd6(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_CMatrix2_float_e82e17(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_CMatrix3_float_4a1266(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_video_ITexture_d2b90c(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *a3, int a4);
        int getParameter_video_SColor_13ebcf(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_video_SColorf_ccc399(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameterCvt_int_id_29a806(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameterCvt_vector2d_int_d23811(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameterCvt_vector3d_int_fe3636(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameterCvt_vector4d_int_6b3724(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameterCvt_float_id_3558c8(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, float *dest, int a4);
        int getParameterCvt_vector2d_float_6937bb(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameterCvt_vector3d_float_29deee(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameterCvt_CMatrix2_float_d5ce21(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameterCvt_video_ITexture_b9ea82(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_vector4d_float_81b044(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameterCvt_video_SColor_444eab(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameterCvt_video_SColorf_052537(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameterCvt_CMatrix3_float_f6afa1(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *dest, int a4);
        int setParameterCvt_CMatrix3_float_eabcdd(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameterCvt_video_ITexture_3fbbb7(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *src, glitch::video::ITexture::Self **a4, unsigned int a5, unsigned int a6);
        int setParameter_video_ITexture_d42273(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, glitch::video::ITexture::Self **a4, unsigned int a5, unsigned int a6);
        int setParameter_video_ITexture_d42273(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameterCvt_video_ITexture_3fbbb7(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, int *a4);
        int getParameter_intrusive_ptr_video_ITex_c4ab82(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, int *a3, int a4);
        int setParameterCvt_intrusive_ptr_video_ITex_3f78d8(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, boost::intrusive_ptr<glitch::video::ITexture::Self> *a4, unsigned int a5, unsigned int a6);
        int setParameter_intrusive_ptr_video_ITex_4a91ce(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, boost::intrusive_ptr<glitch::video::ITexture::Self> *a4, unsigned int a5, unsigned int a6);
        int getParameterCvt_intrusive_ptr_video_ITex_a39eba(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, int *a3, int a4);
        int getParameter_intrusive_ptr_video_ITex_c4ab82(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameter_intrusive_ptr_video_ITex_4a91ce(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, int *a4);
        int getParameterCvt_intrusive_ptr_video_ITex_a39eba(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameterCvt_intrusive_ptr_video_ITex_3f78d8(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameter_intrusive_ptr_video_CLig_618024(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, volatile int32_t **a3, int a4, int a5, int a6);
        int getParameter_intrusive_ptr_video_CLig_cc65c2(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, volatile int32_t **a3, int a4);
        int setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, volatile int32_t **a3, int a4, int a5, int a6);
        int getParameterCvt_intrusive_ptr_video_CLig_061244(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, volatile int32_t **a3, int a4);
        int getParameter_intrusive_ptr_video_CLig_cc65c2(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, volatile int32_t **a4);
        int setParameter_intrusive_ptr_video_CLig_618024(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, volatile int32_t **a4);
        int setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, volatile int32_t **a4);
        int getParameterCvt_intrusive_ptr_video_CLig_061244(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, volatile int32_t **a4);
        glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> * getThis(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self);
        glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> * getThis_eae584f0(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self);
        int getParameterBlock(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self);
        int getParameterBlock_eae58510(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self);
        uint32_t * getParameterDef(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2);
        void setDirty();
        void setDirty_eae58560();
        int * setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, int *a2, float a3);
        float * setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, float *a2, int a3);
        uint32_t * setParameterAt(int a1, uint32_t *a2, uint32_t *a3);
        uint32_t * setParameterAt_eae585c0(int a1, uint32_t *a2, uint32_t *a3);
        float * getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, const int *a2, float *a3);
        int * getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, const float *a2, int *a3);
        uint32_t * getParameterAt(int a1, uint32_t *a2, uint32_t *a3);
        uint32_t * getParameterAt_eae58630(int a1, uint32_t *a2, uint32_t *a3);
        glitch::video::ITexture::Self ** getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, glitch::video::ITexture::Self **a2, glitch::video::ITexture::Self **a3);
        int getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3);
        int getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, unsigned int a3, glitch::core::CMatrix4<float> *a4);
        int getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3, int a4);
        int getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3);
        int getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, unsigned int a3, glitch::core::CMatrix4<float> *a4);
        int getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3, int a4);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, unsigned int a3, const glitch::core::CMatrix4<float> *a4);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, unsigned int a3, const glitch::core::CMatrix4<float> *a4);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, unsigned int a4, unsigned int a5, int a6);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, unsigned int a4, unsigned int a5, int a6);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, int a4);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, int a4);
        int setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, glitch::video::ITexture::Self *a3);
        int setParameter(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, boost::intrusive_ptr<glitch::video::ITexture::Self> *a5, unsigned int a6, int a7);
        int setParameter(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5);
        void grabParameters(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self);
        uint32_t * serializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, glitch::io::IAttributes::Self *a2);
        int getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5);
        int setParameterCvt(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, boost::intrusive_ptr<glitch::video::ITexture::Self> *a5, unsigned int a6, unsigned int a7);
        int setParameterCvt(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, unsigned int a5);
        void deserializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, glitch::io::IAttributes::Self *a2);
        void dropParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2);
        void dropParameters(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self);
        int getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5);
        void initParametersToIdentity(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self);
        int getParameter(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, int a4, int *a5);
        int setParameter(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, int a4, glitch::core::CMatrix4<float> *a5);
        int setParameterCvt(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, int a4, glitch::core::CMatrix4<float> *a5);
        int getParameterCvt(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, int a4, float *a5);
      } // namespace IMaterialParameters_video_CGlobalMaterialPar_81937e
      namespace IMaterialParameters_video_CMaterialRenderer_1615ef {
        int setParameter_int_id_16b412(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_vector2d_int_151610(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_vector3d_int_e3d2fa(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_vector4d_int_38cb11(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_float_id_ca1afb(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_vector2d_float_3d6e87(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_vector3d_float_99bb32(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_vector4d_float_a8602d(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_CMatrix2_float_52f061(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_CMatrix3_float_049364(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_video_SColor_a8fdc3(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_video_SColorf_c9d5a3(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_int_id_6e67d0(int a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameterCvt_vector2d_int_fce8c2(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_vector3d_int_a7c5aa(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_vector4d_int_54da2c(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_float_id_d97248(int a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameterCvt_vector2d_float_9e9c08(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_vector3d_float_de67e0(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_vector4d_float_00488f(int a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameterCvt_CMatrix2_float_d247ae(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_CMatrix3_float_eabcdd(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameterCvt_video_SColor_a2a5d9(int a1, uint16_t a2, unsigned int a3, uint8_t *a4);
        int setParameterCvt_video_SColorf_ea6ba4(int a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameter_int_id_16b412(int a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_vector2d_int_151610(int a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_vector3d_int_e3d2fa(int a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_vector4d_int_38cb11(int a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_float_id_ca1afb(int a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_vector2d_float_3d6e87(int a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_vector3d_float_99bb32(int a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_vector4d_float_a8602d(int a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_CMatrix2_float_52f061(int a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_CMatrix3_float_049364(int a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_video_SColor_a8fdc3(int a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_video_SColorf_c9d5a3(int a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameterCvt_int_id_6e67d0(int a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_vector2d_int_fce8c2(int a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_vector3d_int_a7c5aa(int a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_vector4d_int_54da2c(int a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_float_id_d97248(int a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_vector2d_float_9e9c08(int a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_vector3d_float_de67e0(int a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_vector4d_float_00488f(int a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_CMatrix2_float_d247ae(int a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_video_SColor_a2a5d9(int a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_video_SColorf_ea6ba4(int a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterElement_unsigned_char_b1e886(int a1, uint16_t a2, unsigned int a3, uint8_t a4, uint8_t a5);
        int setParameterElement_int_id_85a0f1(int a1, uint16_t a2, unsigned int a3, uint8_t a4, int a5);
        int setParameterElement_float_id_f195e7(int a1, uint16_t a2, unsigned int a3, uint8_t a4, int a5);
        int getParameter_int_id_1312f9(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector2d_int_a96c77(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector3d_int_9639cc(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector4d_int_919deb(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_float_id_7a7507(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector2d_float_5a50a3(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector3d_float_ee07cf(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector4d_float_151dd6(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_CMatrix2_float_e82e17(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_CMatrix3_float_4a1266(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_video_ITexture_d2b90c(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_video_SColor_13ebcf(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_video_SColorf_ccc399(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_int_id_29a806(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_vector2d_int_d23811(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_vector3d_int_fe3636(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_vector4d_int_6b3724(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_float_id_3558c8(int a1, uint16_t a2, unsigned int a3, float *a4);
        int getParameterCvt_vector2d_float_6937bb(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_vector3d_float_29deee(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_vector4d_float_81b044(int a1, uint16_t a2, unsigned int a3, float *a4);
        int getParameterCvt_CMatrix2_float_d5ce21(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_CMatrix3_float_f6afa1(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_video_ITexture_b9ea82(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_video_SColor_444eab(int a1, uint16_t a2, unsigned int a3, int a4);
        int getParameterCvt_video_SColorf_052537(int a1, uint16_t a2, unsigned int a3, float *a4);
        int getParameter_int_id_1312f9(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector2d_int_a96c77(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector3d_int_9639cc(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector4d_int_919deb(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_float_id_7a7507(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector2d_float_5a50a3(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector3d_float_ee07cf(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector4d_float_151dd6(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_CMatrix2_float_e82e17(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_CMatrix3_float_4a1266(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_video_ITexture_d2b90c(int a1, uint16_t a2, uint32_t *a3, int a4);
        int getParameter_video_SColor_13ebcf(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_video_SColorf_ccc399(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameterCvt_int_id_29a806(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_vector2d_int_d23811(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_vector3d_int_fe3636(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_vector4d_int_6b3724(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_float_id_3558c8(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_vector2d_float_6937bb(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_vector3d_float_29deee(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_CMatrix2_float_d5ce21(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_video_ITexture_b9ea82(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_vector4d_float_81b044(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_video_SColor_444eab(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_video_SColorf_052537(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_CMatrix3_float_f6afa1(int a1, uint16_t a2, uint32_t *dest, int a4);
        int setParameterCvt_CMatrix3_float_eabcdd(int a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameterCvt_video_ITexture_3fbbb7(int a1, uint16_t a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *src, glitch::video::ITexture::Self **a4, unsigned int a5, unsigned int a6);
        int setParameter_video_ITexture_d42273(int a1, uint16_t a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, glitch::video::ITexture::Self **a4, unsigned int a5, unsigned int a6);
        int setParameter_video_ITexture_d42273(int a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameterCvt_video_ITexture_3fbbb7(int a1, uint16_t a2, unsigned int a3, int *a4);
        int getParameter_intrusive_ptr_video_ITex_c4ab82(int a1, uint16_t a2, int *a3, int a4);
        int setParameterCvt_intrusive_ptr_video_ITex_3f78d8(int a1, uint16_t a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, boost::intrusive_ptr<glitch::video::ITexture::Self> *a4, unsigned int a5, unsigned int a6);
        int setParameter_intrusive_ptr_video_ITex_4a91ce(int a1, uint16_t a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, boost::intrusive_ptr<glitch::video::ITexture::Self> *a4, unsigned int a5, unsigned int a6);
        int getParameterCvt_intrusive_ptr_video_ITex_a39eba(int a1, uint16_t a2, int *a3, int a4);
        int getParameter_intrusive_ptr_video_ITex_c4ab82(int a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameter_intrusive_ptr_video_ITex_4a91ce(int a1, uint16_t a2, unsigned int a3, int *a4);
        int getParameterCvt_intrusive_ptr_video_ITex_a39eba(int a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameterCvt_intrusive_ptr_video_ITex_3f78d8(int a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameter_intrusive_ptr_video_CLig_618024(int a1, uint16_t a2, volatile int32_t **a3, int a4, int a5, int a6);
        int getParameter_intrusive_ptr_video_CLig_cc65c2(int a1, uint16_t a2, volatile int32_t **a3, int a4);
        int setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(int a1, uint16_t a2, volatile int32_t **a3, int a4, int a5, int a6);
        int getParameterCvt_intrusive_ptr_video_CLig_061244(int a1, uint16_t a2, volatile int32_t **a3, int a4);
        int getParameter_intrusive_ptr_video_CLig_cc65c2(int a1, uint16_t a2, unsigned int a3, volatile int32_t **a4);
        int setParameter_intrusive_ptr_video_CLig_618024(int a1, uint16_t a2, unsigned int a3, volatile int32_t **a4);
        int getParameterCvt_intrusive_ptr_video_CLig_061244(int a1, uint16_t a2, unsigned int a3, volatile int32_t **a4);
        int setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(int a1, uint16_t a2, unsigned int a3, volatile int32_t **a4);
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> * getThis(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self);
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> * getThis_eae64df0(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self);
        int getParameterBlock(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self);
        int getParameterBlock_eae64e10(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self);
        int getParameterDef(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2);
        void setDirty();
        void setDirty_eae64e50();
        int * setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, int *a2, float a3);
        float * setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, float *a2, int a3);
        uint32_t * setParameterAt(int a1, uint32_t *a2, uint32_t *a3);
        uint32_t * setParameterAt_eae64eb0(int a1, uint32_t *a2, uint32_t *a3);
        float * getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, const int *a2, float *a3);
        int * getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, const float *a2, int *a3);
        uint32_t * getParameterAt(int a1, uint32_t *a2, uint32_t *a3);
        uint32_t * getParameterAt_eae64f20(int a1, uint32_t *a2, uint32_t *a3);
        glitch::video::ITexture::Self ** getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, glitch::video::ITexture::Self **a2, glitch::video::ITexture::Self **a3);
        int getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3);
        int getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, unsigned int a3, glitch::core::CMatrix4<float> *a4);
        int getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3, int a4);
        int getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3);
        int getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, unsigned int a3, glitch::core::CMatrix4<float> *a4);
        int getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3, int a4);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, unsigned int a4, unsigned int a5, int a6);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, unsigned int a4, unsigned int a5, int a6);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, int a4);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, int a4);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, unsigned int a3, const glitch::core::CMatrix4<float> *a4);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, unsigned int a3, const glitch::core::CMatrix4<float> *a4);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3);
        int setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, glitch::video::ITexture::Self *a3);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, boost::intrusive_ptr<glitch::video::ITexture::Self> *a5, unsigned int a6, int a7);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5);
        void deserializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, glitch::io::IAttributes::Self *a2);
        int serializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, glitch::io::IAttributes::Self *a2);
        int getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, boost::intrusive_ptr<glitch::video::ITexture::Self> *a5, unsigned int a6, unsigned int a7);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, unsigned int a5);
        void grabParameters(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self);
        void dropParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2);
        void dropParameters(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self);
        int getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5);
        void initParametersToIdentity(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self);
        int getParameter(int a1, uint16_t a2, unsigned int a3, int a4, int *a5);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, unsigned int a3, int a4, glitch::core::CMatrix4<float> *a5);
        int getParameterCvt(int a1, uint16_t a2, unsigned int a3, int a4, float *a5);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, unsigned int a3, int a4, glitch::core::CMatrix4<float> *a5);
      } // namespace IMaterialParameters_video_CMaterialRenderer_1615ef
      namespace IMaterialParameters_video_CMaterial_ISharedM_2c2257 {
        int setParameter_int_id_16b412(uint32_t *a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameter_vector2d_int_151610(uint32_t *a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameter_vector3d_int_e3d2fa(uint32_t *a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameter_vector4d_int_38cb11(uint32_t *a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameter_float_id_ca1afb(uint32_t *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameter_vector2d_float_3d6e87(uint32_t *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameter_vector3d_float_99bb32(uint32_t *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameter_vector4d_float_a8602d(uint32_t *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameter_CMatrix2_float_52f061(uint32_t *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameter_CMatrix3_float_049364(uint32_t *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameter_video_SColor_a8fdc3(uint32_t *a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int setParameter_video_SColorf_c9d5a3(uint32_t *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameterCvt_int_id_6e67d0(uint32_t *a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameterCvt_vector2d_int_fce8c2(uint32_t *a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameterCvt_vector3d_int_a7c5aa(uint32_t *a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameterCvt_vector4d_int_54da2c(uint32_t *a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameterCvt_float_id_d97248(uint32_t *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameterCvt_vector2d_float_9e9c08(uint32_t *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameterCvt_vector3d_float_de67e0(uint32_t *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameterCvt_vector4d_float_00488f(uint32_t *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameterCvt_CMatrix2_float_d247ae(uint32_t *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameterCvt_CMatrix3_float_eabcdd(uint32_t *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameterCvt_video_SColor_a2a5d9(uint32_t *a1, uint16_t a2, unsigned int a3, uint8_t *a4);
        int setParameterCvt_video_SColorf_ea6ba4(uint32_t *a1, uint16_t a2, unsigned int a3, float *a4);
        int setParameter_int_id_16b412(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameter_vector2d_int_151610(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameter_vector3d_int_e3d2fa(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameter_vector4d_int_38cb11(uint32_t *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_float_id_ca1afb(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameter_vector2d_float_3d6e87(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameter_vector3d_float_99bb32(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameter_vector4d_float_a8602d(uint32_t *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameter_CMatrix2_float_52f061(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameter_CMatrix3_float_049364(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameter_video_SColor_a8fdc3(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameter_video_SColorf_c9d5a3(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_int_id_6e67d0(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_vector2d_int_fce8c2(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_vector3d_int_a7c5aa(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_vector4d_int_54da2c(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_float_id_d97248(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_vector2d_float_9e9c08(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_vector3d_float_de67e0(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_vector4d_float_00488f(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_CMatrix2_float_d247ae(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_video_SColor_a2a5d9(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterCvt_video_SColorf_ea6ba4(uint32_t *a1, uint16_t a2, void *src, int a4, int a5, int a6);
        int setParameterElement_unsigned_char_b1e886(uint32_t *a1, uint16_t a2, unsigned int a3, uint8_t a4, uint8_t a5);
        int setParameterElement_int_id_85a0f1(uint32_t *a1, uint16_t a2, unsigned int a3, uint8_t a4, float a5);
        int setParameterElement_float_id_f195e7(uint32_t *a1, uint16_t a2, unsigned int a3, uint8_t a4, float a5);
        int getParameter_int_id_1312f9(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector2d_int_a96c77(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector3d_int_9639cc(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector4d_int_919deb(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_float_id_7a7507(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector2d_float_5a50a3(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector3d_float_ee07cf(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_vector4d_float_151dd6(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_CMatrix2_float_e82e17(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_CMatrix3_float_4a1266(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_video_ITexture_d2b90c(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_video_SColor_13ebcf(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameter_video_SColorf_ccc399(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_int_id_29a806(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_vector2d_int_d23811(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_vector3d_int_fe3636(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_vector4d_int_6b3724(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_float_id_3558c8(int a1, uint16_t a2, unsigned int a3, float *a4);
        int getParameterCvt_vector2d_float_6937bb(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_vector3d_float_29deee(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_vector4d_float_81b044(int a1, uint16_t a2, unsigned int a3, float *a4);
        int getParameterCvt_CMatrix2_float_d5ce21(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_CMatrix3_float_f6afa1(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_video_ITexture_b9ea82(int a1, uint16_t a2, unsigned int a3, uint32_t *a4);
        int getParameterCvt_video_SColor_444eab(int a1, uint16_t a2, unsigned int a3, int a4);
        int getParameterCvt_video_SColorf_052537(int a1, uint16_t a2, unsigned int a3, float *a4);
        int getParameter_int_id_1312f9(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector2d_int_a96c77(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector3d_int_9639cc(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector4d_int_919deb(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_float_id_7a7507(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector2d_float_5a50a3(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector3d_float_ee07cf(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_vector4d_float_151dd6(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_CMatrix2_float_e82e17(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_CMatrix3_float_4a1266(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_video_ITexture_d2b90c(int a1, uint16_t a2, uint32_t *a3, int a4);
        int getParameter_video_SColor_13ebcf(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameter_video_SColorf_ccc399(int a1, uint16_t a2, uint32_t *dest, int a4);
        int getParameterCvt_int_id_29a806(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_vector2d_int_d23811(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_vector3d_int_fe3636(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_vector4d_int_6b3724(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_float_id_3558c8(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_vector2d_float_6937bb(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_vector3d_float_29deee(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_CMatrix2_float_d5ce21(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_video_ITexture_b9ea82(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_vector4d_float_81b044(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_video_SColor_444eab(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_video_SColorf_052537(int a1, uint16_t a2, void *dest, int a4);
        int getParameterCvt_CMatrix3_float_f6afa1(int a1, uint16_t a2, uint32_t *dest, int a4);
        int setParameterCvt_CMatrix3_float_eabcdd(uint32_t *a1, uint16_t a2, uint32_t *src, int a4, int a5, int a6);
        int setParameterCvt_video_ITexture_3fbbb7(uint32_t *a1, uint16_t a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *src, glitch::video::ITexture::Self **a4, unsigned int a5, unsigned int a6);
        int setParameter_video_ITexture_d42273(uint32_t *a1, uint16_t a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, glitch::video::ITexture::Self **a4, unsigned int a5, unsigned int a6);
        int setParameter_video_ITexture_d42273(uint32_t *a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameterCvt_video_ITexture_3fbbb7(uint32_t *a1, uint16_t a2, unsigned int a3, int *a4);
        int getParameter_intrusive_ptr_video_ITex_c4ab82(int a1, uint16_t a2, int *a3, int a4);
        int setParameterCvt_intrusive_ptr_video_ITex_3f78d8(uint32_t *a1, uint16_t a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, boost::intrusive_ptr<glitch::video::ITexture::Self> *a4, unsigned int a5, unsigned int a6);
        int setParameter_intrusive_ptr_video_ITex_4a91ce(uint32_t *a1, uint16_t a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, boost::intrusive_ptr<glitch::video::ITexture::Self> *a4, unsigned int a5, unsigned int a6);
        int getParameterCvt_intrusive_ptr_video_ITex_a39eba(int a1, uint16_t a2, int *a3, int a4);
        int setParameter_intrusive_ptr_video_ITex_4a91ce(uint32_t *a1, uint16_t a2, unsigned int a3, int *a4);
        int getParameter_intrusive_ptr_video_ITex_c4ab82(int a1, uint16_t a2, unsigned int a3, int *a4);
        int getParameterCvt_intrusive_ptr_video_ITex_a39eba(int a1, uint16_t a2, unsigned int a3, int *a4);
        int setParameterCvt_intrusive_ptr_video_ITex_3f78d8(uint32_t *a1, uint16_t a2, unsigned int a3, int *a4);
        int getParameter_intrusive_ptr_video_CLig_cc65c2(int a1, uint16_t a2, volatile int32_t **a3, int a4);
        int setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(uint32_t *a1, uint16_t a2, volatile int32_t **a3, int a4, int a5, int a6);
        int setParameter_intrusive_ptr_video_CLig_618024(uint32_t *a1, uint16_t a2, volatile int32_t **a3, int a4, int a5, int a6);
        int getParameterCvt_intrusive_ptr_video_CLig_061244(int a1, uint16_t a2, volatile int32_t **a3, int a4);
        int setParameter_intrusive_ptr_video_CLig_618024(uint32_t *a1, uint16_t a2, unsigned int a3, volatile int32_t **a4);
        int getParameter_intrusive_ptr_video_CLig_cc65c2(int a1, uint16_t a2, unsigned int a3, volatile int32_t **a4);
        int setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(uint32_t *a1, uint16_t a2, unsigned int a3, volatile int32_t **a4);
        int getParameterCvt_intrusive_ptr_video_CLig_061244(int a1, uint16_t a2, unsigned int a3, volatile int32_t **a4);
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> * getThis(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self);
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> * getThis_eae5e560(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self);
        char * getParameterBlock(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self);
        char * getParameterBlock_eae5e580(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self);
        int getParameterDef(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2);
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> * setDirty(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self);
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> * setDirty(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, glitch::video::ITexture::Self *const *a2, glitch::video::ITexture::Self *const *a3);
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> * setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, int *a2, float a3);
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> * setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, float *a2, int a3);
        float * setParameterAt(uint32_t *a1, float *a2, float *a3);
        float * setParameterAt_eae5e790(uint32_t *a1, float *a2, float *a3);
        float * getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, const int *a2, float *a3);
        int * getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, const float *a2, int *a3);
        uint32_t * getParameterAt(int a1, uint32_t *a2, uint32_t *a3);
        uint32_t * getParameterAt_eae5e850(int a1, uint32_t *a2, uint32_t *a3);
        glitch::video::ITexture::Self ** getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, glitch::video::ITexture::Self **a2, glitch::video::ITexture::Self **a3);
        int getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3);
        int getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, unsigned int a3, glitch::core::CMatrix4<float> *a4);
        int getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3, int a4);
        int getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3);
        int getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, unsigned int a3, glitch::core::CMatrix4<float> *a4);
        int getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3, int a4);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, unsigned int a4, unsigned int a5, int a6);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, unsigned int a4, unsigned int a5, int a6);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, int a4);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, int a4);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, unsigned int a3, const glitch::core::CMatrix4<float> *a4);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, unsigned int a3, const glitch::core::CMatrix4<float> *a4);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3);
        int setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, glitch::video::ITexture::Self **a2, glitch::video::ITexture::Self *a3);
        int getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5);
        int serializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, glitch::io::IAttributes::Self *a2);
        int deserializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, glitch::io::IAttributes::Self *a2);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, boost::intrusive_ptr<glitch::video::ITexture::Self> *a5, unsigned int a6, unsigned int a7);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, unsigned int a5);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, boost::intrusive_ptr<glitch::video::ITexture::Self> *a5, unsigned int a6, int a7);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5);
        void grabParameters(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self);
        void dropParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2);
        void dropParameters(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self);
        int getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5);
        int setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, unsigned int a3, int a4, glitch::core::CMatrix4<float> *a5);
        void initParametersToIdentity(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self);
        int getParameter(int a1, uint16_t a2, unsigned int a3, int a4, int *a5);
        int setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, unsigned int a3, int a4, glitch::core::CMatrix4<float> *a5);
        int getParameterCvt(int a1, uint16_t a2, unsigned int a3, int a4, float *a5);
      } // namespace IMaterialParameters_video_CMaterial_ISharedM_2c2257
      namespace globalmaterialparametermanager {
        namespace SPropeties {
          int onRemove(glitch::video::detail::globalmaterialparametermanager::SPropeties::Self *self, glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *a2, uint16_t a3);
        } // namespace SPropeties
        struct SEmptyBase;
        struct SValueTraits;
      } // namespace globalmaterialparametermanager
      namespace materialrenderermanager {
        namespace SProperties {
          int onRemove(glitch::video::detail::materialrenderermanager::SProperties::Self *self, uint16_t *a2);
        } // namespace SProperties
      } // namespace materialrenderermanager
      namespace renderpass {
        namespace SRenderState {
          int serializeAttributes(glitch::video::detail::renderpass::SRenderState::Self *self, glitch::io::IAttributes::Self *a2);
        } // namespace SRenderState
      } // namespace renderpass

      struct CProgrammableGLFunctionPointerSet;

      extern uintptr_t KTXFileIdentifier;
      struct SLookupTableProperties;
      extern uintptr_t drawIndexedSoftPolygonMode;
      extern uintptr_t drawUnindexedSoftPolygonMode;
      extern uintptr_t getArrayParameter;
      uint8_t * getArrayParameter_vector4d_float_ba0fee(int a1, uint8_t *a2, float *a3, int a4);
      int getArrayParameter_vector4d_float_ba0fee(int a1, int64_t a2, int a3);
      int getArrayParameter_video_SColorf_0a4183(int a1, int64_t a2, int a3);
      uint8_t * getArrayParameter_video_SColorf_0a4183(int a1, uint8_t *a2, float *a3, int a4);
      int getStrides(glitch::video::detail::Self *self, uint32_t *a2);
      glitch::video::CVertexStreams::Self ** assignBuffer(int *a1, int16_t a2, glitch::video::CVertexStreams::Self **a3, int a4, glitch::video::CVertexStreams::Self **a5);
      glitch::video::detail::Self * clearBuffer(glitch::video::detail::Self *self, unsigned int a2, glitch::video::CVertexStreams::Self **a3);
      void setArrayParameter(glitch::video::detail::Self *self, const glitch::video::SShaderParameterDef::Self *a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, glitch::video::ITexture::Self *const *a4, signed int a5, unsigned int a6);
      void setArrayParameter(glitch::video::detail::Self *self, const glitch::video::SShaderParameterDef::Self *a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a4, signed int a5, unsigned int a6);
    } // namespace detail
    namespace pixel_format {
      int getPackedType(int a1);
      int computeRelativeSwizzleTable(int a1, int a2, int a3);
      int getFormat(glitch::video::pixel_format::Self *self, unsigned int a2, unsigned int a3, unsigned int a4);
      unsigned int computePitch(int a1, int a2);
      unsigned int computeSizeInBytes(int a1, int a2, int a3);
      unsigned int computeSizeInBytes(int a1, int a2, int a3, int a4);
      unsigned int computeMipmapSizeInBytes(int a1, unsigned int a2, unsigned int a3, char a4, char a5);
      unsigned int computeMipmapSizeInBytes(int a1, unsigned int a2, unsigned int a3, unsigned int a4, char a5, char a6);
      int computeSizeInBytes(int a1, unsigned int a2, unsigned int a3, unsigned int a4, char a5, char a6);
      int computeSizeInBytes(int a1, unsigned int a2, unsigned int a3, char a4, char a5);
      int convert(int a1, char *src, unsigned int a3, int a4, char *a5, unsigned int a6, int a7, int a8, char a9, int a10);
      int swapBytes(int a1, unsigned int a2, int a3, char a4, unsigned int a5);
      int unpackPalettized(uint8_t *a1, int a2, uint8_t a3, int a4, int a5, uint8_t *a6, int a7, int a8, int a9, char a10);
      int twiddleUV(glitch::video::pixel_format::Self *self, glitch::video::pixel_format::Self *a2, unsigned int a3, unsigned int a4);
      unsigned int copyTwiddling(int a1, int a2, unsigned int a3, unsigned int a4, unsigned int *a5, int a6, unsigned int a7, unsigned int a8, unsigned int *a9);
      signed int copy(int a1, int a2, unsigned int a3, unsigned int *a4, int a5, int a6, unsigned int a7, unsigned int *a8, signed int *a9, unsigned int *a10, signed int *a11);
      signed int copy(int a1, int a2, unsigned int a3, unsigned int *a4, int a5, int a6, unsigned int a7, unsigned int *a8, signed int *a9);
      void convertScaling(char *src, unsigned int a2, unsigned int a3, int a4, unsigned int a5, char *a6, unsigned int a7, unsigned int a8, int a9, int a10, int a11);
      void copyScaling(int a1, int a2, unsigned int a3, int a4, int a5, int a6, int a7, int *a8, int *a9, signed int *a10, uint32_t *a11, int *a12);
      unsigned int getMipmapCount(glitch::video::pixel_format::Self *self, unsigned int a2, unsigned int a3);
    } // namespace pixel_format

    extern uintptr_t E_ANTIALIASING_SETTING;
    extern uintptr_t E_BUFFER_TYPE;
    extern uintptr_t E_BUFFER_USAGE;
    extern uintptr_t E_FRAMEBUFFER_FLIP;
    extern uintptr_t E_FRAMEBUFFER_ROTATION;
    extern uintptr_t E_LIGHT_TYPE;
    extern uintptr_t E_ORIENTATION;
    extern uintptr_t E_PIXEL_FORMAT;
    extern uintptr_t E_POLYGON_MODE;
    extern uintptr_t E_QUERY_TYPE;
    extern uintptr_t E_SHADER_PARAMETER_TYPE;
    extern uintptr_t E_SHADER_TYPE;
    extern uintptr_t E_SYNC_TYPE;
    extern uintptr_t E_TEXTURE_CUBE_MAP_FACE;
    extern uintptr_t E_TEXTURE_TYPE;
    extern uintptr_t E_TRANSFORMATION_STATE;
    namespace IBatchBaker { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
    namespace IRenderBuffer { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
    extern uintptr_t SBufferDesc;
    struct SColor;
    extern uintptr_t SColorf;
    struct SGenerateMipmaps;
    extern uintptr_t SShaderParameterID;
    struct SShaderPreprocessorExpansion;
    extern uintptr_t STextureDesc;
    extern uintptr_t VertexAttributeDictionnary;
    extern uintptr_t VertexAttributeDictionnaryEnd;
    extern uintptr_t getMaterialParameter;
    extern uintptr_t unpackTriangles;
    char * extractParameterProperties(glitch::video::Self *self);
    glitch::video::Self * getLightParameterName(glitch::video::Self *self, char *a2);
    int guessSubIdFromName(glitch::video::Self *self, char *a2);
    int guessSubIdFromName(glitch::video::Self *a1, int a2);
    int processParameterProperties(glitch::video::Self *self, glitch::video::SShaderParameterDef::Self *a2, char *a3, const glitch::video::SShaderVertexAttributeDef::Self *a4, glitch::video::Self *a5);
    int preprocessShaderSource(glitch::video::Self *self, const char *a2, void *(*a3)(void *, unsigned int), void *a4, void (*a5)(const char *), void (*a6)(void *, const char *, const char *, char *, bool));
    int preprocessShaderSource(glitch::video::Self *a1, void (**a2)(void *, const char *, const char *, char *, bool));
    char ** getStringsInternal();
    char ** getStringsInternal_ead93050();
    bool isVertexStreamHomolaced(glitch::video::Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2);
    void ** copyVertex(glitch::video::Self *self, void ***a2, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a3, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self> *a4, void **a5, uint8_t **a6);
    void ** getStringsInternal_ead93e60();
    char ** getStringsInternal_ead9bd40();
    char ** getStringsInternal_ead9ea30();
    char ** getStringsInternal_ead9ea50();
    int sortParameters(glitch::video::Self *self, glitch::video::SShaderParameterDef::Self *a2);
    glitch::video::Self * createNullDriver(glitch::video::Self *self, glitch::IDevice::Self *a2);
    int user_write_data_fcn(int a1, int a2, int a3);
    int user_read_data_fcn(int a1, int a2, int a3);
    char ** getStringsInternal_eae20bf0();
    int getAntiAliasingSetting(unsigned int a1);
    char ** getStringsInternal_eae20c40();
    void computeSphereMapTexCoords(float *a1, float *a2, int a3, float *a4, int a5, float *a6, int a7, float *a8, int a9);
    float * computeSimpleSphereMapTexCoords(float *a1, int a2, float *a3, int a4, float *a5, int a6, uint8_t a7);
    char ** getStringsInternal_eae24c80();
    char ** getStringsInternal_eae24ca0();
    char ** getStringsInternal_eae24cc0();
    char ** getStringsInternal_eae24ce0();
    char ** getStringsInternal_eae24d00();
    char ** getStringsInternal_eae24d20();
    char ** getStringsInternal_eae24d40();
    char ** getStringsInternal_eae24d60();
    char ** getStringsInternal_eae24d80();
    char ** getStringsInternal_eae24da0();
    char ** getStringsInternal_eae24dc0();
    char ** getStringsInternal_eae24de0();
    char ** getStringsInternal_eae24e00();
    char ** getStringsInternal_eae24e20();
    char ** getStringsInternal_eae24e40();
    char ** getStringsInternal_eae24e60();
    char ** getStringsInternal_eae24e80();
    char ** getStringsInternal_eae24ea0();
    char ** getStringsInternal_eae24ec0();
    char ** getStringsInternal_eae24ee0();
    char ** getStringsInternal_eae24f00();
    char ** getStringsInternal_eae24f20();
    char ** getStringsInternal_eae24f40();
    char ** getStringsInternal_eae252c0();
    char ** getStringsInternal_eae252e0();
    char ** getStringsInternal_eae25300();
    char ** getStringsInternal_eae25320();
    char ** getStringsInternal_eae25340();
    char ** getStringsInternal_eae25360();
    char ** getStringsInternal_eae25380();
    char ** getStringsInternal_eae253a0();
    char ** getStringsInternal_eae27e20();
    char ** getStringsInternal_eae32a30();
    char ** getStringsInternal_eae32a50();
    char ** getStringsInternal_eae32a70();
    char ** getStringsInternal_eae32a90();
    char ** getStringsInternal_eae32ab0();
    glitch::video::CImageLoaderDDS::Self * createImageLoaderDDS();
    glitch::video::CImageLoaderJPG::Self * createImageLoaderJPG();
    glitch::video::CImageLoaderKTX::Self * createImageLoaderKTX();
    glitch::video::CImageLoaderPng::Self * createImageLoaderPNG();
    glitch::video::CImageLoaderPVR::Self * createImageLoaderPVR();
    uint32_t * createImageLoaderTGA();
    glitch::video::CImageWriterDDS::Self * createImageWriterDDS();
    glitch::video::CImageWriterJPG::Self * createImageWriterJPG();
    glitch::video::CImageWriterKTX::Self * createImageWriterKTX();
    glitch::video::CImageWriterPNG::Self * createImageWriterPNG();
    glitch::video::CImageWriterPVR::Self * createImageWriterPVR();
    int guessShaderParameterType(glitch::video::Self *self, const char *a2);
    int getShaderParameterValueType(int a1, unsigned int a2);
    char ** getStringsInternal_eae3a8e0();
    char ** getStringsInternal_eae3a900();
    int isValidShaderType(int a1);
    int cloneMaterialRenderer(glitch::video::CMaterialRenderer::Self **a1, uint8_t a2, glitch::video::CMaterialRendererManager::Self *a3, char **a4);
    int copyParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **a1, uint16_t a2, uint32_t *a3, uint16_t a4);
    int copyMaterialParameters(glitch::video::CMaterial::Self **a1, glitch::video::CMaterial::Self **a2);
    int copyGlobalParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **a1, uint16_t a2, int16_t a3);
    int compareParameter(uint32_t *a1, uint16_t a2, uint32_t *a3, uint16_t a4);
    char ** getStringsInternal_eae8a9c0();
    char ** getStringsInternal_eae8a9e0();
    char ** getStringsInternal_eae8aa00();
    char ** getStringsInternal_eae8aa20();
    unsigned int getPrimitiveCount(int a1, unsigned int a2);
    unsigned int getTriangleCount(int a1, unsigned int a2);
    int getIndexCount(int a1, int a2);
    char ** getStringsInternal_eae8b940();
    char ** getStringsInternal_eae8b960();
    unsigned int opLt(const char **a1, char *s2);
    unsigned int opLt(char *s1, const char **a2);
    unsigned int opLt(const char **a1, const char **a2);
    bool opEq(const char **a1, char *s2);
    const char ** quick_binary_search(const char **a1, unsigned int a2, char *a3);
    int guessShaderVertexAttribute(glitch::video::Self *self);
    char * unpackTriangles_unsigned_char_cfaadd(int a1, unsigned int a2, unsigned int a3, int a4, uint8_t *a5, char *dest, int a7, int a8);
    char * unpackTriangles_unsigned_short_0a146f(int a1, unsigned int a2, unsigned int a3, int a4, uint16_t *a5, char *dest, int a7, int a8);
    char * unpackTriangles_unsigned_int_ea556f(int a1, unsigned int a2, unsigned int a3, int a4, uint32_t *a5, char *dest, int a7, int a8);
    uint8_t * unpackTriangles_unsigned_char_cfaadd(int a1, unsigned int a2, unsigned int a3, uint8_t *a4, int a5, int a6);
    uint16_t * unpackTriangles_unsigned_short_0a146f(int a1, unsigned int a2, unsigned int a3, uint16_t *a4, int a5, int a6);
    unsigned int * unpackTriangles_unsigned_int_ea556f(int a1, unsigned int a2, unsigned int a3, unsigned int *a4, int a5, int a6);
    int getMaterialParameter_vector2d_float_d6e7fe(int a1, uint16_t a2, uint32_t *a3);
    int getMaterialParameter_vector3d_float_de4042(int a1, uint16_t a2, uint32_t *a3);
  } // namespace video
} // namespace glitch
glitch::video::IVideoDriver::Self * sub_51ED80();
glitch::video::IVideoDriver::Self * sub_51F100();
glitch::video::IVideoDriver::Self * sub_51F2C0();
glitch::video::CMaterial::Self ** sub_520CC0(glitch::video::CMaterial::Self **a1, uint32_t *a2, char *a3);
int sub_8E4C70(void **a1, glitch::video::CMaterial::Self **a2, volatile int32_t **a3);
int sub_8546D0(glitch::video::ITexture::Self *a1, int a2);
int sub_B98530(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, glitch::video::CMaterialVertexAttributeMap::Self *a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, glf::Self *a20);
glitch::video::CVertexStreams::Self * sub_666A10(int a1, int a2, int a3, int a4, int a5);
glitch::video::CVertexStreams::Self * sub_666E30(int a1);
int sub_66E810(int a1, glitch::video::IVideoDriver::Self *a2, int a3);
int sub_876BC0(int a1, glitch::video::ITexture::Self *a2, char *a3, char a4);
glitch::video::CMaterial::Self * sub_877A30(int a1, int a2);
int sub_879F40(glitch::video::CMaterial::Self ***a1, glitch::video::CMaterial::Self **a2, uint8_t a3);
int sub_87A140(glf::Mutex::Self *a1, glitch::video::CMaterial::Self **a2, uint8_t a3);
int sub_87A8B0(int a1, glf::Mutex::Self *a2, glitch::video::CMaterial::Self **a3, uint8_t a4);
int sub_87AAC0(int a1, glitch::video::CMaterial::Self ***a2, glitch::video::CMaterial::Self **a3, uint8_t a4);
glitch::video::CMaterial::Self * sub_87B710(glitch::video::CMaterial::Self *result, glitch::video::CMaterial::Self *a2);
glitch::video::CMaterial::Self * sub_87BFB0(glitch::video::CMaterial::Self *result, int *a2);
int sub_88AED0(uint32_t *a1, glitch::video::CMaterial::Self **a2, int a3, int a4);
int sub_88B270(uint32_t *a1, glitch::video::CMaterial::Self **a2, int a3);
void sub_8AED20(glitch::video::ITexturePolicySelector::Self *a1);
void sub_8AF9C0(glitch::video::ITexturePolicySelector::Self *a1);
int sub_8B3570(glitch::video::CMaterialRenderer::Self *a1, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2);
int sub_8B35E0(glitch::video::CMaterial::Self *a1, uint8_t a2);
int sub_8B36E0(glitch::video::CMaterialRenderer::Self **a1, glitch::video::CMaterialRenderer::Self **a2);
uint64_t sub_8B3940(glitch::video::CMaterialRenderer::Self **a1);
char sub_8B3AD0(glitch::video::CMaterialRenderer::Self **a1, glitch::video::CMaterialRenderer::Self **a2);
unsigned int sub_8B73D0(int a1, unsigned int a2, glitch::video::CMaterial::Self **a3, volatile int32_t **a4);
void sub_8C05F0(int a1, glitch::video::CMaterial::Self *a2, int a3);
void sub_6276D0(const char *a1, glitch::video::IVideoDriver::Self **a2, int a3);
int sub_5ED4F0(glitch::video::CMaterial::Self **a1);
void sub_4DE510(glitch::video::CNullDriver::Self *a1);
int sub_D20290(int a1, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **a2, uint16_t a3, uint32_t *a4, int a5);
int sub_D21CF0(int a1, glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> **a2, uint16_t a3, uint32_t *a4, int a5);
int sub_D8EB30(glitch::video::CMaterial::Self *a1, int a2);
void sub_D90DA0(glitch::video::Self **a1);
glitch::video::CGLSLShaderCode::Self * sub_DBB5C0(int a1);
int sub_DBDE90(glitch::video::CTextureManager::Self **a1, int a2, glitch::video::ITexture::Self *a3, uint16_t a4);
int sub_DBDF40(glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self> *a1, glitch::video::CTextureManager::Self **a2, glitch::video::CGLSLShader::Self *a3, int a4, uint16_t *a5, uint16_t *a6, int a7, int a8);
void sub_E33590(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1);
void sub_E338B0(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1);
void sub_E33A10(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1);
void sub_E33AC0(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1);
void sub_E33B70(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1);
void sub_E33C20(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1);
void sub_E33CD0(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1);
void sub_E33D80(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1);
int sub_F58660(glitch::video::CNullDriver::Self *a1);
int sub_F58840(glitch::video::CNullDriver::Self *a1);
void sub_F58880(glitch::video::CNullDriver::Self *a1);
namespace glitch {
  namespace video {
    namespace CCommonGLDriverBase {
      namespace CFramebufferBase {
        void (**CFramebufferBase(uint32_t *a1, int a2, int a3))(::glitch::video::CCommonGLDriverBase::CFramebufferBase::Self *);
      } // namespace CFramebufferBase
    } // namespace CCommonGLDriverBase
  } // namespace video
} // namespace glitch
namespace glitch {
  namespace video {
    namespace CCommonGLDriverBase {
      namespace CTextureBase {
        void (**CTextureBase(glitch::video::ITexture::Self *a1, char *a2, glitch::video::IVideoDriver::Self *a3, int a4))(::glitch::video::CCommonGLDriverBase::CTextureBase::Self *);
      } // namespace CTextureBase
    } // namespace CCommonGLDriverBase
  } // namespace video
} // namespace glitch
namespace glitch {
  namespace video {
    namespace CDefaultTexturePolicySelector {
      void (**CDefaultTexturePolicySelector(::glitch::video::CDefaultTexturePolicySelector::Self *self, unsigned int a2, glitch::video::CTextureManager::Self *a3))(::glitch::video::CDefaultTexturePolicySelector::Self *);
      void (**CDefaultTexturePolicySelector(::glitch::video::CDefaultTexturePolicySelector::Self *self, glitch::video::CTextureManager::Self *a2))(::glitch::video::CDefaultTexturePolicySelector::Self *);
    } // namespace CDefaultTexturePolicySelector
  } // namespace video
} // namespace glitch
namespace glitch {
  namespace video {
    namespace CGLSLShader {
      int CGLSLShader(glitch::video::IShader::Self *a1, uint16_t a2, char *a3, int *a4, int *a5, glitch::video::IVideoDriver::Self *a6);
    } // namespace CGLSLShader
  } // namespace video
} // namespace glitch
namespace glitch {
  namespace video {
    namespace CGLSLShaderManager {
      void (**CGLSLShaderManager(::glitch::video::CGLSLShaderManager::Self *self))(::glitch::video::CGLSLShaderManager::Self *);
    } // namespace CGLSLShaderManager
  } // namespace video
} // namespace glitch
namespace glitch {
  namespace video {
    namespace CGenericBaker {
      void (**CGenericBaker(::glitch::video::CGenericBaker::Self *self, const glitch::video::IShader::Self *a2))(::glitch::video::CGenericBaker::Self *);
    } // namespace CGenericBaker
  } // namespace video
} // namespace glitch
namespace glitch {
  namespace video {
    namespace CNullDriver {
      namespace CBuffer {
        void (**CBuffer(uint32_t *a1, int a2, int a3))(::glitch::video::CNullDriver::CBuffer::Self *);
      } // namespace CBuffer
    } // namespace CNullDriver
  } // namespace video
} // namespace glitch
namespace glitch {
  namespace video {
    namespace CNullDriver {
      namespace CTexture {
        void (**CTexture(glitch::video::ITexture::Self *a1, char *a2, glitch::video::IVideoDriver::Self *a3, int a4))(::glitch::video::CNullDriver::CTexture::Self *);
      } // namespace CTexture
    } // namespace CNullDriver
  } // namespace video
} // namespace glitch
namespace glitch { namespace video { namespace detail {
  namespace SShaderParameterTypeInspection {
    extern uint32_t Convertions[64];
    extern uint32_t ValueTypeBaseType[64];
    extern const uint8_t ValueTypeArraySize[32];
    extern const uint8_t ValueTypeSize[32];
    extern const char * TexCoordScaleOffsetParametersSuffix[16];
    extern const char * AutomaticTextureParameterSuffix[16];
  }
}}}
namespace g4_std {
  void insertion_sort_video_SShaderVertexAttri_46ec3e(glitch::video::SShaderVertexAttributeDef::Self *a1, glitch::video::SShaderVertexAttributeDef::Self *a2);
  void introsort_loop_video_SShaderVertexAttri_f3003f(glitch::video::SShaderVertexAttributeDef::Self *a1, glitch::core::detail::SSharedStringHeapEntry::SData::Self **a2, int a3);
  void pop_heap_video_SShaderVertexAttri_b97b63(glitch::core::detail::SSharedStringHeapEntry::SData::Self **a1, glitch::video::SShaderVertexAttributeDef::Self *a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self **a3);
  void unguarded_linear_insert_video_SShaderVertexAttri_3ac1b6(glitch::video::SShaderVertexAttributeDef::Self *a1);
} // namespace g4_std
namespace g4_std { namespace vector_intrusive_ptr_video_CMat_3cbec7 {
  int M_insert_aux(glitch::video::CMaterial::Self **a1, glitch::video::CMaterial::Self **a2, volatile int32_t **a3);
} }
namespace g4_std { namespace vector_list_pair_intrusive_ptr_440e67 {
  void M_fill_insert(int a1, std::list<std::pair<boost::intrusive_ptr<glitch::video::ITexture::Self>, glitch::core::rect<int>>> *a2, unsigned int a3, uint32_t *a4);
} }
namespace g4_std { namespace vector_pair_intrusive_ptr_video_8a2089 {
  int32_t M_insert_aux(glitch::video::CVertexStreams::Self ***a1, int a2, int a3);
} }
namespace g4_std { namespace vector_scene_SBatchMetaInfo_SAl_a8afbe {
  int M_insert_aux(int *a1, int a2, glitch::video::CMaterial::Self **a3);
} }
namespace glitch { namespace video {
  int spatialGridClustering(uint32_t *a1, int *a2, float *a3);
  int kMeansClustering(uint32_t *a1, uint32_t *a2, unsigned int a3, float *a4);
  int kdTreeClustering(uint32_t *a1, void **a2, unsigned int a3, float *a4);
} }
namespace glitch { namespace video { namespace CBatchDriver {
  int thisAppendBatch(int a1, volatile int32_t **a2, int a3, int *a4, int a5, int a6);
  int draw(int a1, volatile int32_t **a2, int a3, int a4, int *a5);
  int setSplitSegmentChoiceCallback(int a1, int a2);
} } }
namespace glitch { namespace video { namespace CCommonGLDriverBase {
  int fixUpScreenArea(int a1, int *a2, int *a3, uint32_t *a4, int *a5, int *a6, char a7, char a8);
} } }
namespace glitch { namespace video { namespace CDriverBinding {
  void onDelete();
} } }
namespace glitch { namespace video { namespace ITexture {
  int getDataInternal(glitch::video::ITexture::Self *self);
  int getDataInternal(glitch::video::ITexture::Self *self, uint8_t a2);
  int setClientLevel0Only(glitch::video::ITexture::Self *self, bool a2);
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  int writeFramebuffer(uint32_t *a1, int *a2, int a3, int a4, int a5, int a6);
} } }
namespace glitch { namespace video { namespace IVideoDriver { namespace IFramebuffer {
  int setOrientationImpl(int a1, int a2);
} } } }
namespace glitch { namespace video {
  namespace pixel_format { namespace detail {
    extern uint8_t PFDTable[2048];
  } }
  namespace IBuffer { namespace CDirtyRangeSet { namespace CNode {
    extern void * Pool;
  } } }
  namespace detail { namespace SVertexAttributeTypeInspection {
    extern uint8_t ValueTypeSize[64];
    extern uint16_t Defaults[256];
  } }
  namespace CNullDriver { void Destroy(void *self); }
} }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!(std::is_same<A1, glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self> *>::value && std::is_same<A2, glitch::video::CTextureManager::Self **>::value && std::is_same<A3, glitch::video::CGLSLShader::Self *>::value && std::is_same<A4, int>::value && std::is_same<A5, uint16_t *>::value && std::is_same<A6, uint16_t *>::value && std::is_same<A7, int>::value && std::is_same<A8, int>::value), int>::type = 0> inline int sub_DBDF40(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ::sub_DBDF40(g4_arg_cast<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self> *>(a1), g4_arg_cast<glitch::video::CTextureManager::Self **>(a2), g4_arg_cast<glitch::video::CGLSLShader::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint16_t *>(a5), g4_arg_cast<uint16_t *>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
namespace glitch { namespace video { namespace detail { namespace IMaterialParameters_video_CMaterial_ISharedM_2c2257 {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, uint16_t>::value && std::is_same<A3, unsigned int>::value && std::is_same<A4, float *>::value), int>::type = 0> inline int setParameterCvt_vector2d_float_9e9c08(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector2d_float_9e9c08(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<float *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, uint16_t>::value && std::is_same<A3, unsigned int>::value && std::is_same<A4, float *>::value), int>::type = 0> inline int setParameterCvt_vector4d_float_00488f(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector4d_float_00488f(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<float *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, uint16_t>::value && std::is_same<A3, unsigned int>::value && std::is_same<A4, uint8_t *>::value), int>::type = 0> inline int setParameterCvt_video_SColor_a2a5d9(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_video_SColor_a2a5d9(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint8_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, uint16_t>::value && std::is_same<A3, unsigned int>::value && std::is_same<A4, float *>::value), int>::type = 0> inline int setParameterCvt_vector3d_float_de67e0(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector3d_float_de67e0(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<float *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, uint16_t>::value && std::is_same<A3, unsigned int>::value && std::is_same<A4, float *>::value), int>::type = 0> inline int setParameterCvt_float_id_d97248(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_float_id_d97248(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<float *>(a4)); }
} } } }
namespace glitch { namespace video { namespace CTextureManager {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, glitch::video::ITexture::Self **>::value && std::is_same<A2, glitch::video::ITexture::Self **>::value && std::is_same<A3, int>::value), int>::type = 0> inline int reloadTexture(A1 a1, A2 a2, A3 a3) { return glitch::video::CTextureManager::reloadTexture(g4_arg_cast<glitch::video::ITexture::Self **>(a1), g4_arg_cast<glitch::video::ITexture::Self **>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1> inline int * addTexture(A1 a1) { return glitch::video::CTextureManager::addTexture(g4_arg_cast<int *>(a1), g4_arg_cast<char *>(0), g4_arg_cast<char *>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0)); }
  template <typename A1, typename A2> inline glitch::video::CTextureManager::Self * findTexture(A1 a1, A2 a2) { return glitch::video::CTextureManager::findTexture(g4_arg_cast<glitch::video::CTextureManager::Self *>(a1), g4_arg_cast<pthread_mutex_t **>(a2), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, glitch::video::CTextureManager::Self *>::value && std::is_same<A2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && std::is_same<A3, int>::value), int>::type = 0> inline glitch::video::CTextureManager::Self * openTextureFile(A1 a1, A2 a2, A3 a3) { return glitch::video::CTextureManager::openTextureFile(g4_arg_cast<glitch::video::CTextureManager::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace video { namespace pixel_format {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value && std::is_same<A3, unsigned int>::value && std::is_same<A4, int>::value && std::is_same<A5, int>::value && std::is_same<A6, int>::value && std::is_same<A7, int>::value && std::is_same<A8, int *>::value && std::is_same<A9, int *>::value && std::is_same<A10, signed int *>::value && std::is_same<A11, uint32_t *>::value && std::is_same<A12, int *>::value), int>::type = 0> inline void copyScaling(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12) { glitch::video::pixel_format::copyScaling(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int *>(a8), g4_arg_cast<int *>(a9), g4_arg_cast<signed int *>(a10), g4_arg_cast<uint32_t *>(a11), g4_arg_cast<int *>(a12)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value && std::is_same<A3, unsigned int>::value && std::is_same<A4, unsigned int *>::value && std::is_same<A5, int>::value && std::is_same<A6, int>::value && std::is_same<A7, unsigned int>::value && std::is_same<A8, unsigned int *>::value && std::is_same<A9, signed int *>::value), int>::type = 0> inline signed int copy(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return glitch::video::pixel_format::copy(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<unsigned int>(a7), g4_arg_cast<unsigned int *>(a8), g4_arg_cast<signed int *>(a9)); }
} } }
namespace glitch { namespace video { namespace ITexture {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, glitch::video::ITexture::Self *>::value && std::is_same<A2, unsigned int>::value && std::is_same<A3, unsigned int>::value), int>::type = 0> inline char bind(A1 a1, A2 a2, A3 a3) { return glitch::video::ITexture::bind(g4_arg_cast<glitch::video::ITexture::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3)); }
  template <typename A1, typename A2> inline int recreate(A1 a1, A2 a2) { return glitch::video::ITexture::recreate(g4_arg_cast<glitch::video::ITexture::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0)); }
} } }
namespace glitch { namespace video {
  template <typename A1> inline char ** getStringsInternal(A1) { return glitch::video::getStringsInternal(); }
} }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_video_SShaderParameterDe_d5840b {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> inline int removeAll(A1 a1, A2 a2) { return glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::removeAll(g4_arg_cast<glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *>(a1), g4_arg_cast<bool>(a2)); }
} } } }
namespace glitch { namespace video { namespace CProgrammableGLDriver_video_CProgrammableShade_ba9592 { namespace SDrawSetup {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::SDrawSetup *>::value && g4_can_pass<A2, const glitch::video::CGLSLShader::Self **>::value && g4_can_pass<A3, const glitch::video::CVertexStreams::Self *>::value && g4_can_pass<A4, const glitch::video::CPrimitiveStream::Self *>::value && g4_can_pass<A5, uint8_t *>::value)), int>::type = 0> inline glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::SDrawSetup * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::video::CProgrammableGLDriver_video_CProgrammableShade_ba9592::SDrawSetup::Construct(g4_arg_cast<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::SDrawSetup *>(a1), g4_arg_cast<const glitch::video::CGLSLShader::Self **>(a2), g4_arg_cast<const glitch::video::CVertexStreams::Self *>(a3), g4_arg_cast<const glitch::video::CPrimitiveStream::Self *>(a4), g4_arg_cast<uint8_t *>(a5)); }
} } } }
namespace glitch { namespace video { namespace CTextureManager {
  template <typename A1, typename A2, typename A3, typename A4> inline glitch::video::CTextureManager::Self * createImageFromFile(A1 a1, A2 a2, A3 a3, A4) { return glitch::video::CTextureManager::createImageFromFile(g4_arg_cast<glitch::video::CTextureManager::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::io::IReadFile> *>(a2), g4_arg_cast<uint32_t *>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CTextureManager::Self *>::value && g4_can_pass<A2, uint16_t>::value)), int>::type = 0> inline int getTextureFileName(A1 a1, A2 a2) { return glitch::video::CTextureManager::getTextureFileName(g4_arg_cast<glitch::video::CTextureManager::Self *>(a1), g4_arg_cast<uint16_t>(a2)); }
} } }
namespace glitch { namespace video { namespace IBuffer { namespace CDirtyRangeSet {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IBuffer::CDirtyRangeSet::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> inline unsigned int add(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IBuffer::CDirtyRangeSet::add(g4_arg_cast<glitch::video::IBuffer::CDirtyRangeSet::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int>(a4)); }
} } } }
namespace glitch { namespace video { namespace ICodeShaderManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ICodeShaderManager::Self *>::value && g4_can_pass<A2, const char *>::value)), int>::type = 0> inline void initAdditionalConfig(A1 a1, A2 a2) { glitch::video::ICodeShaderManager::initAdditionalConfig(g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a1), g4_arg_cast<const char *>(a2)); }
} } }
namespace glitch { namespace video { namespace IMultipleRenderTarget {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint8_t>::value && g4_can_pass<A4, volatile int32_t **>::value && g4_can_pass<A5, uint8_t *>::value)), int>::type = 0> inline int getTarget(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::video::IMultipleRenderTarget::getTarget(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t>(a3), g4_arg_cast<volatile int32_t **>(a4), g4_arg_cast<uint8_t *>(a5)); }
} } }
namespace glitch { namespace video { namespace IRenderTarget {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int16_t>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IRenderTarget::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int16_t>(a4)); }
} } }
namespace glitch { namespace video { namespace IShader {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint16_t>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameterID(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IShader::getParameterID(g4_arg_cast<int>(a1), g4_arg_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint16_t>(a4)); }
} } }
namespace glitch { namespace video { namespace IShaderManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value)), int>::type = 0> inline glitch::video::IShaderManager::Self * Construct(A1 a1) { return glitch::video::IShaderManager::Construct(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::video::IShader::Self> *>::value && g4_can_pass<A3, const char *>::value)), int>::type = 0> inline int serializeShader(A1 a1, A2 a2, A3 a3) { return glitch::video::IShaderManager::serializeShader(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::IShader::Self> *>(a2), g4_arg_cast<const char *>(a3)); }
} } }
namespace glitch { namespace video { namespace ITexture {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self **>::value && g4_can_pass<A2, float>::value)), int>::type = 0> inline glitch::video::ITexture::Self * setMaxLOD(A1 a1, A2 a2) { return glitch::video::ITexture::setMaxLOD(g4_arg_cast<glitch::video::ITexture::Self **>(a1), g4_arg_cast<float>(a2)); }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline glitch::video::CDriverBinding::Self * createBinding(A1 a1, A2, A3, A4, A5) { return glitch::video::IVideoDriver::createBinding(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value)), int>::type = 0> inline int deleteAllDynamicLights(A1 a1) { return glitch::video::IVideoDriver::deleteAllDynamicLights(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t ***>::value && g4_can_pass<A2, glitch::video::CVertexStreams::Self **>::value && g4_can_pass<A3, glitch::video::CVertexStreams::Self **>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, glitch::video::CDriverBinding::Self *>::value)), int>::type = 0> inline glitch::video::CVertexStreams::Self ** releaseProcessBuffer(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::video::IVideoDriver::releaseProcessBuffer(g4_arg_cast<volatile int32_t ***>(a1), g4_arg_cast<glitch::video::CVertexStreams::Self **>(a2), g4_arg_cast<glitch::video::CVertexStreams::Self **>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<glitch::video::CDriverBinding::Self *>(a5)); }
} } }
namespace glitch { namespace video { namespace SRenderPass {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::SRenderPass::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(0), g4_arg_cast<int16_t>(0), g4_arg_cast<int16_t>(0), g4_arg_cast<int16_t>(0)); }
} } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ITex_233089 {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline int getId(A1 a1, A2 a2) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::getId(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1), g4_arg_cast<char *>(a2)); }
} } } }
namespace glitch { namespace video { namespace C2DDriver {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, volatile int32_t **>::value)), int>::type = 0> inline volatile int32_t * Construct(A1 a1, A2 a2) { return glitch::video::C2DDriver::Construct(g4_arg_cast<int>(a1), g4_arg_cast<volatile int32_t **>(a2)); }
} } }
namespace glitch { namespace video { namespace CLookupTableManager {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, const char ***>::value)), int>::type = 0> inline int * getLookupTable(A1 a1, A2 a2, A3 a3) { return glitch::video::CLookupTableManager::getLookupTable(g4_arg_cast<int *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<const char ***>(a3)); }
} } }
namespace glitch { namespace video { namespace CProgrammableShaderHandlerBase_video_CGLSLShaderHandler_e01c81 {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, uint32_t *>::value)), int>::type = 0> inline int applyTexCoordScaleOffset_vector4d_float_1bb30a(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return glitch::video::CProgrammableShaderHandlerBase_video_CGLSLShaderHandler_e01c81::applyTexCoordScaleOffset_vector4d_float_1bb30a(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<uint32_t *>(a8)); }
} } }
namespace glitch { namespace video { namespace CTextureManager {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value) || (g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int * createImage(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::CTextureManager::createImage(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CTextureManager::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::io::IReadFile> *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline glitch::video::CTextureManager::Self * getImageLoader(A1 a1, A2 a2, A3 a3) { return glitch::video::CTextureManager::getImageLoader(g4_arg_cast<glitch::video::CTextureManager::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::io::IReadFile> *>(a2), g4_arg_cast<uint32_t *>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline unsigned int getMinimumMipmapForFormat(A1 a1, A2 a2) { return glitch::video::CTextureManager::getMinimumMipmapForFormat(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<unsigned int>(a2)); }
} } }
namespace glitch { namespace video { namespace CVirtualTexture {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glitch::video::CVirtualTexture::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
} } }
namespace glitch { namespace video { namespace IBuffer {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IBuffer::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::video::IBuffer::Destroy(g4_arg_cast<glitch::video::IBuffer::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace ICodeShaderManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ICodeShaderManager::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::video::ICodeShaderManager::Destroy(g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IQuery {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IQuery::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::video::IQuery::Destroy(g4_arg_cast<glitch::video::IQuery::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IShader {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShader::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::video::IShader::Destroy(g4_arg_cast<glitch::video::IShader::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShader::Self *>::value && g4_can_pass<A2, glitch::io::IAttributes::Self *>::value)), int>::type = 0> inline int serializeAttributes(A1 a1, A2 a2) { return glitch::video::IShader::serializeAttributes(g4_arg_cast<glitch::video::IShader::Self *>(a1), g4_arg_cast<glitch::io::IAttributes::Self *>(a2)); }
} } }
namespace glitch { namespace video { namespace IShaderCode {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderCode::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::video::IShaderCode::Destroy(g4_arg_cast<glitch::video::IShaderCode::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IShaderManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value)), int>::type = 0> inline int removeUnusedShaders(A1 a1) { return glitch::video::IShaderManager::removeUnusedShaders(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace ISync {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ISync::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::video::ISync::Destroy(g4_arg_cast<glitch::video::ISync::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace ITexture {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::video::ITexture::Destroy(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline uint32_t * createTexture(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IVideoDriver::createTexture(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value) || (g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline uint32_t * setTransform(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::video::IVideoDriver::setTransform(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
} } }
namespace glitch { namespace video { namespace SShaderParameterDef {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::SShaderParameterDef::Construct(g4_arg_cast<int>(a1), g4_arg_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(a2), g4_arg_cast<char>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int16_t>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char>(0), g4_arg_cast<int16_t>(0), g4_arg_cast<uint8_t>(0)); }
} } }
namespace glitch { namespace video { namespace C2DDriver {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char>::value) || (g4_can_pass<A1, glitch::video::IVideoDriver::Self **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char>::value) || (g4_can_pass<A1, glitch::video::IVideoDriver::Self **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char>::value)), int>::type = 0> inline int draw2DImage(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glitch::video::C2DDriver::draw2DImage(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char>(a7)); }
} } }
namespace glitch { namespace video { namespace CGlobalMaterialParameterManager {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, glitch::io::IAttributes::Self *>::value && g4_can_pass<A3, uint8_t *>::value)), int>::type = 0> inline int serializeAttributes(A1 a1, A2 a2, A3 a3) { return glitch::video::CGlobalMaterialParameterManager::serializeAttributes(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<glitch::io::IAttributes::Self *>(a2), g4_arg_cast<uint8_t *>(a3)); }
} } }
namespace glitch { namespace video { namespace CTextureManager {
  template <typename A1, typename A2, typename A3> inline glitch::video::CTextureManager::Self * getTexture(A1 a1, A2 a2, A3 a3) { return glitch::video::CTextureManager::getTexture(g4_arg_cast<glitch::video::CTextureManager::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<const char *>(a3), g4_arg_cast<const char *>(0)); }
} } }
namespace glitch { namespace video { namespace SShaderParameterDef {
  // [Step 3: glitch::video::SShaderParameterDef::Construct wired at end of header]
} } }
namespace glitch { namespace video { namespace detail { namespace IMaterialParameters_video_CGlobalMaterialPar_81937e {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int setParameter_intrusive_ptr_video_ITex_4a91ce(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_intrusive_ptr_video_ITex_4a91ce(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4)); }
} } } }
namespace boost { namespace intrusive_ptr_video_ITexture_5540e8 {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value)), int>::type = 0> inline boost::intrusive_ptr<glitch::video::ITexture::Self> * opAssign(A1 a1, A2 a2) { return boost::intrusive_ptr_video_ITexture_5540e8::opAssign(g4_arg_cast<boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a2)); }
} }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_video_SShaderParameterDe_d5840b {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline int getId(A1 a1, A2 a2) { return glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getId(g4_arg_cast<glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *>(a1), g4_arg_cast<char *>(a2)); }
} } } }
namespace glitch { namespace video { namespace CMaterialRenderer {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterialRenderer::Self *>::value && g4_can_pass<A2, const glitch::core::SSharedString::Self *>::value)), int>::type = 0> inline int getTechniqueID(A1 a1, A2 a2) { return glitch::video::CMaterialRenderer::getTechniqueID(g4_arg_cast<glitch::video::CMaterialRenderer::Self *>(a1), g4_arg_cast<const glitch::core::SSharedString::Self *>(a2)); }
} } }
namespace glitch { namespace video { namespace CMaterialRendererManager { namespace SCreationContext {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint8_t>::value && g4_can_pass<A5, uint16_t>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int bindGlobalParameter(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::CMaterialRendererManager::SCreationContext::bindGlobalParameter(g4_arg_cast<int *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint8_t>(a4), g4_arg_cast<uint16_t>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint8_t>::value && g4_can_pass<A6, int16_t>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int bindParameter(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glitch::video::CMaterialRendererManager::SCreationContext::bindParameter(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint8_t>(a5), g4_arg_cast<int16_t>(a6), g4_arg_cast<int>(a7)); }
} } } }
namespace glitch { namespace video { namespace CMaterialVertexAttributeMap {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, glitch::video::CMaterialVertexAttributeMap::Self **>::value && g4_can_pass<A3, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *>::value)), int>::type = 0> inline volatile int32_t ** allocate(A1 a1, A2 a2, A3 a3) { return glitch::video::CMaterialVertexAttributeMap::allocate(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<glitch::video::CMaterialVertexAttributeMap::Self **>(a2), g4_arg_cast<const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *>(a3)); }
} } }
namespace glitch { namespace video { namespace detail { namespace IMaterialParameters_video_CGlobalMaterialPar_81937e {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_vector4d_float_a8602d(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector4d_float_a8602d(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
} } } }
namespace glitch { namespace video {
  // [Step 2: glitch::video::createOpenGLES2Driver wired at end of header]
} }
namespace glitch { namespace video { namespace CMaterialRendererManager { namespace SCreationContext {
  template <typename A1, typename A2> inline glitch::video::CMaterialRendererManager::SCreationContext::Self * getTechniqueID(A1 a1, A2 a2) { return glitch::video::CMaterialRendererManager::SCreationContext::getTechniqueID(g4_arg_cast<glitch::video::CMaterialRendererManager::SCreationContext::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(0)); }
} } } }
namespace glitch { namespace video { namespace CNullDriver {
  // [Step 2: glitch::video::CNullDriver::Destroy wired at end of header]
} } }
namespace glitch { namespace video { namespace IBuffer { namespace CDirtyRangeSet { namespace CNode {
  extern uintptr_t PoolLock;
} } } } }
namespace glitch { namespace video { namespace IVideoDriver {
  // [Step 2: glitch::video::IVideoDriver::createScreenShot wired at end of header]
  // [Step 2: glitch::video::IVideoDriver::forceCommitTexture wired at end of header]
} } }
namespace glitch { namespace video { namespace CGlobalMaterialParameterManager {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char>::value)), int>::type = 0> inline int addParameter(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glitch::video::CGlobalMaterialParameterManager::addParameter(g4_arg_cast<int>(a1), g4_arg_cast<glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char>(a7)); }
} } }
namespace glitch { namespace video { namespace CMaterialVertexAttributeMap {
  template <typename A1> inline volatile int32_t ** allocate(A1 a1) { return glitch::video::CMaterialVertexAttributeMap::allocate(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<glitch::video::CMaterialVertexAttributeMap::Self **>(0)); }
} } }
namespace glitch { namespace video { namespace CVertexStreams {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CVertexStreams::Self **>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline glitch::video::CVertexStreams::Self ** allocate(A1 a1, A2 a2) { return glitch::video::CVertexStreams::allocate(g4_arg_cast<glitch::video::CVertexStreams::Self **>(a1), g4_arg_cast<unsigned int>(a2)); }
} } }
namespace glitch { namespace video { namespace detail { namespace IMaterialParameters_video_CGlobalMaterialPar_81937e {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *>::value && g4_can_pass<A2, glitch::io::IAttributes::Self *>::value)), int>::type = 0> inline uint32_t * serializeAttributes(A1 a1, A2 a2) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::serializeAttributes(g4_arg_cast<glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *>(a1), g4_arg_cast<glitch::io::IAttributes::Self *>(a2)); }
} } } }
namespace glitch { namespace video { namespace detail { namespace IMaterialParameters_video_CMaterial_ISharedM_2c2257 {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *>::value && g4_can_pass<A2, glitch::io::IAttributes::Self *>::value)), int>::type = 0> inline int serializeAttributes(A1 a1, A2 a2) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::serializeAttributes(g4_arg_cast<glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *>(a1), g4_arg_cast<glitch::io::IAttributes::Self *>(a2)); }
} } } }
namespace glitch { namespace video { namespace CFPSCounter {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline void registerFrame(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { glitch::video::CFPSCounter::registerFrame((void *)(uintptr_t)a1, (uint64_t)a2, (unsigned int)(uintptr_t)a3, (const unsigned int *)(uintptr_t)a4, (unsigned int)(uintptr_t)a5); }
} } }
namespace glitch { namespace video { namespace CGlobalMaterialParameterManager {
  template <typename A1> inline int addParameter(A1 a1) { return glitch::video::CGlobalMaterialParameterManager::addParameter(g4_arg_cast<int>(a1), g4_arg_cast<glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *>(0), g4_arg_cast<char *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0)); }
} } }
namespace glitch { namespace video { namespace CMaterialRendererManager { namespace SCreationContext {
  template <typename A1> inline uint32_t * addParameter(A1 a1) { return glitch::video::CMaterialRendererManager::SCreationContext::addParameter(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t **>(0), g4_arg_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int16_t>(0)); }
  template <typename A1, typename A2> inline glitch::video::CMaterialRendererManager::SCreationContext::Self * getParameterID(A1 a1, A2 a2) { return glitch::video::CMaterialRendererManager::SCreationContext::getParameterID(g4_arg_cast<glitch::video::CMaterialRendererManager::SCreationContext::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(0)); }
} } } }
namespace glitch { namespace video { namespace CTextureManager {
  template <typename A1, typename A2, typename A3, typename A4> inline int getPlaceHolder(A1 a1, A2 a2, A3 a3, A4) { return glitch::video::CTextureManager::getPlaceHolder(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_video_SShaderParameterDe_d5840b {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, bool>::value)), int>::type = 0> inline int remove(A1 a1, A2 a2, A3 a3) { return glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::remove(g4_arg_cast<glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<bool>(a3)); }
} } } }
namespace glitch { namespace video {
  // [Step 2: glitch::video::intrusive_ptr_release wired at end of header]
} }
namespace glitch { namespace video { namespace CMaterialVertexAttributeMap {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterialVertexAttributeMap::Self **>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::video::CMaterialVertexAttributeMap::Destroy(g4_arg_cast<glitch::video::CMaterialVertexAttributeMap::Self **>(a1)); }
} } }
namespace glitch { namespace video { namespace ITexture {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self **>::value && g4_can_pass<A2, float>::value)), int>::type = 0> inline glitch::video::ITexture::Self * setAnisotropy(A1 a1, A2 a2) { return glitch::video::ITexture::setAnisotropy(g4_arg_cast<glitch::video::ITexture::Self **>(a1), g4_arg_cast<float>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int setMagFilter(A1 a1, A2 a2) { return glitch::video::ITexture::setMagFilter(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int setMinFilter(A1 a1, A2 a2) { return glitch::video::ITexture::setMinFilter(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace video { namespace detail { namespace IMaterialParameters_video_CGlobalMaterialPar_81937e {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *>::value)), int>::type = 0> inline void dropParameters(A1 a1) { glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::dropParameters(g4_arg_cast<glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *>(a1)); }
} } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_CMat_699848 {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::Destroy(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1)); }
} } } }
namespace glitch { namespace video {
  template <typename A1, typename A2, typename A3> inline int guessShaderParameterType(A1 a1, A2 a2, A3) { return glitch::video::guessShaderParameterType(g4_arg_cast<glitch::video::Self *>(a1), g4_arg_cast<const char *>(a2)); }
} }
namespace glitch { namespace video { namespace CMaterial {
  template <typename A1> inline glitch::video::CMaterial::Self ** allocate(A1 a1) { return glitch::video::CMaterial::allocate(g4_arg_cast<glitch::video::CMaterial::Self **>(a1), g4_arg_cast<volatile int32_t **>(0), g4_arg_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(0), g4_arg_cast<char>(0)); }
} } }
namespace glitch { namespace video { namespace CMaterialRenderer {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SSharedStringHeapEntry::SData::Self ***>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::video::CMaterialRenderer::Destroy(g4_arg_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self ***>(a1)); }
} } }
namespace glitch { namespace video { namespace detail { namespace IMaterialParameters_video_CMaterial_ISharedM_2c2257 {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *>::value)), int>::type = 0> inline void dropParameters(A1 a1) { glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::dropParameters(g4_arg_cast<glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int setParameter_float_id_ca1afb(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_float_id_ca1afb(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<float *>(a4)); }
} } } }
namespace glitch { namespace video { namespace CMaterialRenderer {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterialRenderer::Self *>::value && g4_can_pass<A2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *>::value && g4_can_pass<A3, uint16_t>::value)), int>::type = 0> inline int getParameterID(A1 a1, A2 a2, A3 a3) { return glitch::video::CMaterialRenderer::getParameterID(g4_arg_cast<glitch::video::CMaterialRenderer::Self *>(a1), g4_arg_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(a2), g4_arg_cast<uint16_t>(a3)); }
} } }
namespace glitch { namespace video { namespace CMaterialRendererManager { namespace SCreationState {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int16_t>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, uint16_t>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int bindParameter(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return glitch::video::CMaterialRendererManager::SCreationState::bindParameter(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int16_t>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<uint16_t>(a7), g4_arg_cast<int>(a8)); }
} } } }
namespace glitch { namespace video { namespace detail { namespace IMaterialParameters_video_CMaterial_ISharedM_2c2257 {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int setParameter_intrusive_ptr_video_ITex_4a91ce(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4)); }
} } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_CMat_699848 {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline int getId(A1 a1, A2 a2) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::getId(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, volatile int32_t **>::value && g4_can_pass<A4, char>::value)), int>::type = 0> inline int insert(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::insert(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<volatile int32_t **>(a3), g4_arg_cast<char>(a4)); }
} } } }
namespace glitch { namespace video {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::Self *>::value && g4_can_pass<A2, const char *>::value && g4_can_pass<A3, void *(*)(void *, unsigned int)>::value && g4_can_pass<A4, void *>::value && g4_can_pass<A5, void (*)(const char *)>::value && g4_can_pass<A6, void (*)(void *, const char *, const char *, char *, bool)>::value)), int>::type = 0> inline int preprocessShaderSource(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::preprocessShaderSource(g4_arg_cast<glitch::video::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<void *(*)(void *, unsigned int)>(a3), g4_arg_cast<void *>(a4), g4_arg_cast<void (*)(const char *)>(a5), g4_arg_cast<void (*)(void *, const char *, const char *, char *, bool)>(a6)); }
} }
namespace glitch { namespace video { namespace IVideoDriver {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline uint32_t * setTransform(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IVideoDriver::setTransform(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
} } }
namespace glitch { namespace video { namespace SShaderParameterDef {
  Self *Construct( Self *self);
} } }
namespace glitch { namespace video { namespace SShaderVertexAttributeDef {
  Self *Construct( Self *self);
} } }
namespace glitch { namespace video { namespace CMaterialRendererManager {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterialRendererManager::Self *>::value && g4_can_pass<A2, glitch::video::CMaterialRendererManager::SCreationContext::Self *>::value && g4_can_pass<A3, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, bool>::value)), int>::type = 0> inline int beginMaterialRenderer(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::video::CMaterialRendererManager::beginMaterialRenderer(g4_arg_cast<glitch::video::CMaterialRendererManager::Self *>(a1), g4_arg_cast<glitch::video::CMaterialRendererManager::SCreationContext::Self *>(a2), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<bool>(a5)); }
  template <typename A1, typename A2, typename A3> inline glitch::video::CMaterialRendererManager::Self * createPinkWireFrameMaterialRenderer(A1 a1, A2 a2, A3 a3) { return glitch::video::CMaterialRendererManager::createPinkWireFrameMaterialRenderer(g4_arg_cast<glitch::video::CMaterialRendererManager::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a3), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterialRendererManager::Self *>::value && g4_can_pass<A2, const glitch::video::CMaterialRenderer::Self *>::value)), int>::type = 0> inline void setupTechniqueMaps(A1 a1, A2 a2) { glitch::video::CMaterialRendererManager::setupTechniqueMaps(g4_arg_cast<glitch::video::CMaterialRendererManager::Self *>(a1), g4_arg_cast<const glitch::video::CMaterialRenderer::Self *>(a2)); }
} } }
namespace glitch { namespace video { namespace detail { namespace IMaterialParameters_video_CMaterialRenderer_1615ef {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint8_t *>::value)), int>::type = 0> inline int setParameterCvt_video_SColor_a2a5d9(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_video_SColor_a2a5d9(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint8_t *>(a4)); }
} } } }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterial::Self **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> inline glitch::video::CMaterial::Self ** sub_520CC0(A1 a1, A2 a2, A3 a3) { return ::sub_520CC0(g4_arg_cast<glitch::video::CMaterial::Self **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char *>(a3)); }
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterial::Self **>::value)), int>::type = 0> inline int sub_5ED4F0(A1 a1) { return ::sub_5ED4F0(g4_arg_cast<glitch::video::CMaterial::Self **>(a1)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, glitch::video::CMaterial::Self **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int sub_88AED0(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_88AED0(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<glitch::video::CMaterial::Self **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterialRenderer::Self *>::value && g4_can_pass<A2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *>::value)), int>::type = 0> inline int sub_8B3570(A1 a1, A2 a2) { return ::sub_8B3570(g4_arg_cast<glitch::video::CMaterialRenderer::Self *>(a1), g4_arg_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(a2)); }
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterialRenderer::Self **>::value)), int>::type = 0> inline uint64_t sub_8B3940(A1 a1) { return ::sub_8B3940(g4_arg_cast<glitch::video::CMaterialRenderer::Self **>(a1)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> **>::value && g4_can_pass<A3, uint16_t>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int sub_D21CF0(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::sub_D21CF0(g4_arg_cast<int>(a1), g4_arg_cast<glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> **>(a2), g4_arg_cast<uint16_t>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5)); }
namespace g4_std { namespace vector_intrusive_ptr_video_CMat_3cbec7 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterial::Self **>::value && g4_can_pass<A2, glitch::video::CMaterial::Self **>::value && g4_can_pass<A3, volatile int32_t **>::value)), int>::type = 0> inline int M_insert_aux(A1 a1, A2 a2, A3 a3) { return g4_std::vector_intrusive_ptr_video_CMat_3cbec7::M_insert_aux(g4_arg_cast<glitch::video::CMaterial::Self **>(a1), g4_arg_cast<glitch::video::CMaterial::Self **>(a2), g4_arg_cast<volatile int32_t **>(a3)); }
} }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_CMat_699848 {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline glf::SpinLock::Self * Construct(A1 a1, A2 a2) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::Construct(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1), g4_arg_cast<unsigned int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> inline int removeAll(A1 a1, A2 a2) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::removeAll(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1), g4_arg_cast<bool>(a2)); }
} } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ISha_43d1e3 {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline glf::SpinLock::Self * Construct(A1 a1, A2 a2) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::Construct(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1), g4_arg_cast<unsigned int>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::Destroy(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline int getId(A1 a1, A2 a2) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::getId(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, const boost::intrusive_ptr<glitch::video::IShaderCode::Self> *>::value && g4_can_pass<A4, bool>::value)), int>::type = 0> inline int insert(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::insert(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<const boost::intrusive_ptr<glitch::video::IShaderCode::Self> *>(a3), g4_arg_cast<bool>(a4)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> inline int removeAll(A1 a1, A2 a2) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::removeAll(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1), g4_arg_cast<bool>(a2)); }
} } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ISha_bcb73e {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline glf::SpinLock::Self * Construct(A1 a1, A2 a2) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::Construct(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1), g4_arg_cast<unsigned int>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::Destroy(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline int getId(A1 a1, A2 a2) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getId(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, const boost::intrusive_ptr<glitch::video::IShader::Self> *>::value && g4_can_pass<A4, bool>::value)), int>::type = 0> inline int insert(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::insert(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<const boost::intrusive_ptr<glitch::video::IShader::Self> *>(a3), g4_arg_cast<bool>(a4)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> inline int removeAll(A1 a1, A2 a2) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::removeAll(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1), g4_arg_cast<bool>(a2)); }
} } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ITex_233089 {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline glf::SpinLock::Self * Construct(A1 a1, A2 a2) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::Construct(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1), g4_arg_cast<unsigned int>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::Destroy(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, const boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A4, char>::value)), int>::type = 0> inline int insert(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::insert(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<const boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a3), g4_arg_cast<char>(a4)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> inline int removeAll(A1 a1, A2 a2) { return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::removeAll(g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a1), g4_arg_cast<bool>(a2)); }
} } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_video_SShaderParameterDe_d5840b {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline glf::SpinLock::Self * Construct(A1 a1, A2 a2) { return glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::Construct(g4_arg_cast<glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *>(a1), g4_arg_cast<unsigned int>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::Destroy(g4_arg_cast<glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, volatile int32_t **>::value && g4_can_pass<A4, bool>::value)), int>::type = 0> inline int insert(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::insert(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<volatile int32_t **>(a3), g4_arg_cast<bool>(a4)); }
} } } }
namespace glitch { namespace video {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterialRenderer::Self **>::value && g4_can_pass<A2, uint8_t>::value && g4_can_pass<A3, glitch::video::CMaterialRendererManager::Self *>::value && g4_can_pass<A4, char **>::value)), int>::type = 0> inline int cloneMaterialRenderer(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::cloneMaterialRenderer(g4_arg_cast<glitch::video::CMaterialRenderer::Self **>(a1), g4_arg_cast<uint8_t>(a2), g4_arg_cast<glitch::video::CMaterialRendererManager::Self *>(a3), g4_arg_cast<char **>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint16_t>::value)), int>::type = 0> inline int copyParameter(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::copyParameter(g4_arg_cast<glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint16_t>(a4)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int getMaterialParameter_vector2d_float_d6e7fe(A1 a1, A2 a2, A3 a3) { return glitch::video::getMaterialParameter_vector2d_float_d6e7fe(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int getMaterialParameter_vector3d_float_de4042(A1 a1, A2 a2, A3 a3) { return glitch::video::getMaterialParameter_vector3d_float_de4042(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3)); }
  template <typename A1, typename A2> inline char ** getStringsInternal(A1, A2) { return glitch::video::getStringsInternal(); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint16_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline uint16_t * unpackTriangles_unsigned_short_0a146f(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::unpackTriangles_unsigned_short_0a146f(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint16_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
} }
namespace glitch { namespace video { namespace C2DDriver {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int draw2DRectangle(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::C2DDriver::draw2DRectangle(g4_arg_cast<glitch::video::IVideoDriver::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::C2DDriver::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value) || (g4_can_pass<A1, glitch::video::C2DDriver::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, const boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A4, char>::value)), int>::type = 0> inline glitch::video::C2DDriver::Self * get2DMaterial(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::C2DDriver::get2DMaterial(g4_arg_cast<glitch::video::C2DDriver::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::C2DDriver::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self **>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value) || (g4_can_pass<A1, glitch::video::C2DDriver::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, const boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A4, char>::value)), int>::type = 0> inline glitch::video::C2DDriver::Self * set2DTexture(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::C2DDriver::set2DTexture(g4_arg_cast<glitch::video::C2DDriver::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self **>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4)); }
} } }
namespace glitch { namespace video { namespace CCommonGLDriverBase {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, int *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, char>::value)), int>::type = 0> inline int fixUpScreenArea(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return glitch::video::CCommonGLDriverBase::fixUpScreenArea(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<int *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<char>(a8)); }
} } }
namespace glitch { namespace video { namespace CCommonGLDriver_video_CProgrammableGLDri_1e114d { namespace CRenderTarget {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *>::value && g4_can_pass<A2, glf::App::Self *>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, bool>::value)), int>::type = 0> inline unsigned int bind(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::bind(g4_arg_cast<glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *>(a1), g4_arg_cast<glf::App::Self *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<bool>(a5)); }
} } } }
namespace glitch { namespace video { namespace CDriverBinding {
  Self *Construct( Self *self, glitch::video::IVideoDriver::Self *a2);
} } }
namespace glitch { namespace video { namespace CFPSCounter {
  Self *Construct(Self *self);
} } }
namespace glitch { namespace video { namespace CGLSLShaderHandler {
  Self *Construct( Self *self);
} } }
namespace glitch { namespace video { namespace CGLSLShaderManager {
  // [Step 2: glitch::video::CGLSLShaderManager::createShader wired at end of header]
  // [Step 2: glitch::video::CGLSLShaderManager::createShaderCode wired at end of header]
} } }
namespace glitch { namespace video { namespace CGlobalMaterialParameterManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, uint16_t>::value)), int>::type = 0> inline uint32_t * dropInternal(A1 a1, A2 a2) { return glitch::video::CGlobalMaterialParameterManager::dropInternal(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<uint16_t>(a2)); }
  template <typename A1> inline uint32_t * getParameterDef(A1 a1) { return glitch::video::CGlobalMaterialParameterManager::getParameterDef(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, uint16_t>::value)), int>::type = 0> inline uint32_t * grabInternal(A1 a1, A2 a2) { return glitch::video::CGlobalMaterialParameterManager::grabInternal(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<uint16_t>(a2)); }
} } }
namespace glitch { namespace video { namespace CImage {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value) || (g4_can_pass<A1, glitch::video::CImage::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return glitch::video::CImage::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint8_t *>::value)), int>::type = 0> inline int setPixel(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::CImage::setPixel(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint8_t *>(a4)); }
} } }
namespace glitch { namespace video { namespace CLight {
  template <typename A1> inline volatile int32_t ** allocate(A1 a1) { return glitch::video::CLight::allocate(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<uint32_t *>(0)); }
} } }
namespace glitch { namespace video { namespace CLookupTableManager {
  Self *Construct( Self *self, glitch::video::IVideoDriver::Self *a2);
} } }
namespace glitch { namespace video { namespace CMaterialRenderer {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t>::value && g4_can_pass<A3, uint8_t>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setRenderState(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::CMaterialRenderer::setRenderState(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t>(a2), g4_arg_cast<uint8_t>(a3), g4_arg_cast<uint32_t *>(a4)); }
} } }
namespace glitch { namespace video { namespace CMaterialRendererManager {
  template <typename A1> inline glitch::video::CMaterial::Self ** createMaterialInstance(A1 a1) { return glitch::video::CMaterialRendererManager::createMaterialInstance(g4_arg_cast<glitch::video::CMaterial::Self **>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<glitch::collada::CColladaFactory::Self *>(0), g4_arg_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterialRendererManager::Self *>::value && g4_can_pass<A2, glitch::video::CMaterialRendererManager::SCreationContext::Self *>::value)), int>::type = 0> inline int endMaterialRenderer(A1 a1, A2 a2) { return glitch::video::CMaterialRendererManager::endMaterialRenderer(g4_arg_cast<glitch::video::CMaterialRendererManager::Self *>(a1), g4_arg_cast<glitch::video::CMaterialRendererManager::SCreationContext::Self *>(a2)); }
  template <typename A1, typename A2, typename A3> inline glitch::video::CMaterial::Self ** getMaterialInstance(A1 a1, A2 a2, A3 a3) { return glitch::video::CMaterialRendererManager::getMaterialInstance(g4_arg_cast<glitch::video::CMaterial::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint16_t>(a3), g4_arg_cast<char>(0)); }
  template <typename A1, typename A2> inline glitch::video::CMaterialRendererManager::Self * getUniqueName(A1 a1, A2 a2) { return glitch::video::CMaterialRendererManager::getUniqueName(g4_arg_cast<glitch::video::CMaterialRendererManager::Self *>(a1), g4_arg_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *>(a2), g4_arg_cast<char *>(0)); }
} } }
namespace glitch { namespace video { namespace CMaterialRendererManager { namespace SCreationContext {
  Self *Construct( Self *self, void *a2);
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t **>::value && g4_can_pass<A3, glitch::core::detail::SSharedStringHeapEntry::SData::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int16_t>::value)), int>::type = 0> inline uint32_t * addParameter(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::CMaterialRendererManager::SCreationContext::addParameter(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t **>(a2), g4_arg_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int16_t>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterialRendererManager::SCreationState::Self **>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CMaterialRendererManager::SCreationState::Self **>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CMaterialRendererManager::SCreationState::Self **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int addRenderPass(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::CMaterialRendererManager::SCreationContext::addRenderPass(g4_arg_cast<glitch::video::CMaterialRendererManager::SCreationState::Self **>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterialRendererManager::SCreationContext::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, bool>::value)), int>::type = 0> inline int beginTechnique(A1 a1, A2 a2, A3 a3) { return glitch::video::CMaterialRendererManager::SCreationContext::beginTechnique(g4_arg_cast<glitch::video::CMaterialRendererManager::SCreationContext::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<bool>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint8_t>::value && g4_can_pass<A6, int16_t>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int bindGlobalParameter(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glitch::video::CMaterialRendererManager::SCreationContext::bindGlobalParameter(g4_arg_cast<int *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint8_t>(a5), g4_arg_cast<int16_t>(a6), g4_arg_cast<int>(a7)); }
  template <typename A1, typename A2, typename A3> inline glitch::video::CMaterialRendererManager::SCreationContext::Self * endTechnique(A1 a1, A2 a2, A3 a3) { return glitch::video::CMaterialRendererManager::SCreationContext::endTechnique(g4_arg_cast<glitch::video::CMaterialRendererManager::SCreationContext::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint16_t>(a3), g4_arg_cast<uint16_t>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterialRendererManager::SCreationContext::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, uint16_t>::value && g4_can_pass<A4, uint16_t>::value)), int>::type = 0> inline glitch::video::CMaterialRendererManager::SCreationContext::Self * endTechnique(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::CMaterialRendererManager::SCreationContext::endTechnique(g4_arg_cast<glitch::video::CMaterialRendererManager::SCreationContext::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint16_t>(a3), g4_arg_cast<uint16_t>(a4)); }
} } } }
namespace glitch { namespace video { namespace CMaterialRendererManager { namespace SCreationState {
  // x86 0xe56c80 (hand-ported in glitch_video_part02.cpp)
  int createPinkWireFrameRenderPass(glitch::video::CMaterialRendererManager::SCreationState::Self *self);
} } } }
namespace glitch { namespace video { namespace CMaterialRendererManager { namespace SDriverCacheAccess {
  template <typename A1, typename A2> inline uint32_t * removeUnused(A1 a1, A2) { return glitch::video::CMaterialRendererManager::SDriverCacheAccess::removeUnused(g4_arg_cast<glitch::video::CMaterialRendererManager::SDriverCacheAccess::Self *>(a1)); }
  template <typename A1> inline int set(A1 a1) { return glitch::video::CMaterialRendererManager::SDriverCacheAccess::set(g4_arg_cast<int>(a1), g4_arg_cast<int *>(0)); }
} } } }
namespace glitch { namespace video { namespace CMaterialRendererManager { namespace SMaterialTechniqueMapsAccess {
  template <typename A1, typename A2, typename A3> inline int load(A1 a1, A2 a2, A3) { return glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::load(g4_arg_cast<glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::Self *>(a1), g4_arg_cast<glitch::video::CMaterialRendererManager::Self *>(a2)); }
  template <typename A1, typename A2> inline void unload(A1 a1, A2) { glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::unload(g4_arg_cast<glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::Self *>(a1)); }
} } } }
namespace glitch { namespace video { namespace CMaterialVertexAttributeMap {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, glitch::video::CMaterialVertexAttributeMap::Self **>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return glitch::video::CMaterialVertexAttributeMap::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<glitch::video::CMaterialVertexAttributeMap::Self **>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, glitch::video::CMaterialVertexAttributeMap::Self **>::value && g4_can_pass<A3, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return glitch::video::CMaterialVertexAttributeMap::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<glitch::video::CMaterialVertexAttributeMap::Self **>(a2), g4_arg_cast<const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, glitch::video::CMaterialVertexAttributeMap::Self **>::value && g4_can_pass<A3, const glitch::video::CVertexAttributeMap::Self **>::value && g4_can_pass<A4, char>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::CMaterialVertexAttributeMap::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<glitch::video::CMaterialVertexAttributeMap::Self **>(a2), g4_arg_cast<const glitch::video::CVertexAttributeMap::Self **>(a3), g4_arg_cast<char>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterialVertexAttributeMap::Self *>::value && g4_can_pass<A2, uint8_t>::value && g4_can_pass<A3, uint8_t>::value && g4_can_pass<A4, volatile int32_t **>::value)), int>::type = 0> inline void set(A1 a1, A2 a2, A3 a3, A4 a4) { glitch::video::CMaterialVertexAttributeMap::set(g4_arg_cast<glitch::video::CMaterialVertexAttributeMap::Self *>(a1), g4_arg_cast<uint8_t>(a2), g4_arg_cast<uint8_t>(a3), g4_arg_cast<volatile int32_t **>(a4)); }
} } }
namespace glitch { namespace video { namespace CNullDriver {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CNullDriver::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline glitch::video::CNullDriver::Self * Construct(A1 a1, A2 a2, A3 a3) { return glitch::video::CNullDriver::Construct(g4_arg_cast<glitch::video::CNullDriver::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace video { namespace CNullShaderManager {
  template <typename A1, typename A2> inline glitch::video::CNullShaderManager::Self * createShader(A1 a1, A2 a2) { return glitch::video::CNullShaderManager::createShader(g4_arg_cast<glitch::video::CNullShaderManager::Self *>(a1), g4_arg_cast<glitch::video::IShaderManager::Self *>(a2), g4_arg_cast<char *>(0)); }
} } }
namespace glitch { namespace video { namespace CProgrammableGLDriver_video_CProgrammableShade_ba9592 {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *>::value && g4_can_pass<A2, const glitch::video::CGLSLShader::Self *>::value && g4_can_pass<A3, const glitch::video::CVertexStreams::Self *>::value && g4_can_pass<A4, const uint8_t *>::value)), int>::type = 0> inline int setupArrays(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::CProgrammableGLDriver_video_CProgrammableShade_ba9592::setupArrays(g4_arg_cast<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *>(a1), g4_arg_cast<const glitch::video::CGLSLShader::Self *>(a2), g4_arg_cast<const glitch::video::CVertexStreams::Self *>(a3), g4_arg_cast<const uint8_t *>(a4)); }
} } }
namespace glitch { namespace video { namespace CTextureManager {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int clearPlaceHolder(A1 a1, A2 a2, A3 a3) { return glitch::video::CTextureManager::clearPlaceHolder(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CTextureManager::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::io::IReadFile> *>::value && g4_can_pass<A3, uint32_t *>::value) || (g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, const char *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline glitch::video::CTextureManager::Self * createImageFromFile(A1 a1, A2 a2, A3 a3) { return glitch::video::CTextureManager::createImageFromFile(g4_arg_cast<glitch::video::CTextureManager::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::io::IReadFile> *>(a2), g4_arg_cast<uint32_t *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CTextureManager::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::io::IReadFile> *>::value && g4_can_pass<A3, const char *>::value && g4_can_pass<A4, const char *>::value) || (g4_can_pass<A1, glitch::video::CTextureManager::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, const char *>::value && g4_can_pass<A4, const char *>::value)), int>::type = 0> inline glitch::video::CTextureManager::Self * getTexture(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::CTextureManager::getTexture(g4_arg_cast<glitch::video::CTextureManager::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::io::IReadFile> *>(a2), g4_arg_cast<const char *>(a3), g4_arg_cast<const char *>(a4)); }
  template <typename A1, typename A2, typename A3> inline int unloadTexture(A1 a1, A2 a2, A3 a3) { return glitch::video::CTextureManager::unloadTexture(g4_arg_cast<glitch::video::CTextureManager::Self *>(a1), g4_arg_cast<glitch::video::ITexture::Self **>(a2), g4_arg_cast<bool>(a3), g4_arg_cast<glitch::video::ITexture::Self *>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value)), int>::type = 0> inline int unloadTexturesMarkedAsUnloadable(A1 a1) { return glitch::video::CTextureManager::unloadTexturesMarkedAsUnloadable(g4_arg_cast<pthread_mutex_t **>(a1)); }
} } }
namespace glitch { namespace video { namespace CTextureMemoryPoolManager {
  Self *Construct( Self *self, unsigned int a2, glitch::video::CTextureManager::Self *a3);
} } }
namespace glitch { namespace video { namespace CVertexAttributeMap {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CVertexAttributeMap::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *>::value) || (g4_can_pass<A1, glitch::video::CVertexAttributeMap::Self *>::value && g4_can_pass<A2, const uint8_t *>::value) || (g4_can_pass<A1, glitch::video::CVertexAttributeMap::Self *>::value && g4_can_pass<A2, const glitch::video::CVertexAttributeMap::Self *>::value)), int>::type = 0> inline const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> * Construct(A1 a1, A2 a2) { return glitch::video::CVertexAttributeMap::Construct(g4_arg_cast<glitch::video::CVertexAttributeMap::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *>(a2)); }
} } }
namespace glitch { namespace video { namespace CVertexStreams {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CVertexStreams::Self **>::value && g4_can_pass<A2, uint8_t>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline glitch::video::CVertexStreams::Self ** allocate(A1 a1, A2 a2, A3 a3) { return glitch::video::CVertexStreams::allocate(g4_arg_cast<glitch::video::CVertexStreams::Self **>(a1), g4_arg_cast<uint8_t>(a2), g4_arg_cast<unsigned int>(a3)); }
  template <typename A1> inline glitch::video::CVertexStreams::Self ** clone(A1 a1) { return glitch::video::CVertexStreams::clone(g4_arg_cast<glitch::video::CVertexStreams::Self **>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline float * computeBoundingBox(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::CVertexStreams::computeBoundingBox(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<float *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getStream(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::CVertexStreams::getStream(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CVertexStreams::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value)), int>::type = 0> inline int setStreams(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::video::CVertexStreams::setStreams(g4_arg_cast<glitch::video::CVertexStreams::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CVertexStreams::Self *>::value && g4_can_pass<A2, volatile int32_t **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, char>::value)), int>::type = 0> inline int setupStreams(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::video::CVertexStreams::setupStreams(g4_arg_cast<glitch::video::CVertexStreams::Self *>(a1), g4_arg_cast<volatile int32_t **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<char>(a5)); }
} } }
namespace glitch { namespace video { namespace IBuffer {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return glitch::video::IBuffer::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IBuffer::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, size_t>::value && g4_can_pass<A4, void *>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, unsigned int>::value)), int>::type = 0> inline char * subData(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::IBuffer::subData(g4_arg_cast<glitch::video::IBuffer::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<size_t>(a3), g4_arg_cast<void *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6)); }
} } }
namespace glitch { namespace video { namespace IBuffer { namespace CDirtyRangeSet {
  Self *Construct( Self *self);
} } } }
namespace glitch { namespace video { namespace ICodeShaderManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ICodeShaderManager::Self *>::value)), int>::type = 0> inline glitch::video::ICodeShaderManager::Self * Construct(A1 a1) { return glitch::video::ICodeShaderManager::Construct(g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace ICodeShaderManager { namespace CShaderCodeManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ICodeShaderManager::CShaderCodeManager::Self *>::value)), int>::type = 0> inline glitch::video::ICodeShaderManager::CShaderCodeManager::Self * Construct(A1 a1) { return glitch::video::ICodeShaderManager::CShaderCodeManager::Construct(g4_arg_cast<glitch::video::ICodeShaderManager::CShaderCodeManager::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ICodeShaderManager::CShaderCodeManager::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::video::ICodeShaderManager::CShaderCodeManager::Destroy(g4_arg_cast<glitch::video::ICodeShaderManager::CShaderCodeManager::Self *>(a1)); }
} } } }
namespace glitch { namespace video { namespace IImageLoader {
  int loadData(void *reader, uint32_t *texDesc, void *texture);
} } }
namespace glitch { namespace video { namespace IImageLoader { namespace IDataReader {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IImageLoader::IDataReader::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::video::IImageLoader::IDataReader::Destroy(g4_arg_cast<glitch::video::IImageLoader::IDataReader::Self *>(a1)); }
} } } }
namespace glitch { namespace video { namespace IMultipleRenderTarget {
  glitch::video::IMultipleRenderTarget::SAttachment::Self *Construct( int a1, int a2, int16_t a3);
} } }
namespace glitch { namespace video { namespace IMultipleRenderTarget { namespace SAttachment {
  Self *Construct( Self *self);
  // [Step 3: glitch::video::IMultipleRenderTarget::SAttachment::Construct wired at end of header]
} } } }
namespace glitch { namespace video { namespace IQuery {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return glitch::video::IQuery::Construct(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t>(a2)); }
} } }
namespace glitch { namespace video { namespace IShader {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShader::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, glitch::video::IVideoDriver::Self *>::value)), int>::type = 0> inline glitch::video::IShader::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IShader::Construct(g4_arg_cast<glitch::video::IShader::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a4)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShader::Self *>::value && g4_can_pass<A2, glitch::io::IAttributes::Self *>::value)), int>::type = 0> inline int16_t deserializeAttributes(A1 a1, A2 a2) { return glitch::video::IShader::deserializeAttributes(g4_arg_cast<glitch::video::IShader::Self *>(a1), g4_arg_cast<glitch::io::IAttributes::Self *>(a2)); }
  template <typename A1> inline glitch::video::IShader::Self * getBatchBaker(A1 a1) { return glitch::video::IShader::getBatchBaker(g4_arg_cast<glitch::video::IShader::Self *>(a1), g4_arg_cast<int>(0)); }
} } }
namespace glitch { namespace video { namespace IShaderCode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderCode::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline glitch::video::IShaderCode::Self * Construct(A1 a1, A2 a2) { return glitch::video::IShaderCode::Construct(g4_arg_cast<glitch::video::IShaderCode::Self *>(a1), g4_arg_cast<char *>(a2)); }
} } }
namespace glitch { namespace video { namespace ISync {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return glitch::video::ISync::Construct(g4_arg_cast<int>(a1), g4_arg_cast<char>(a2)); }
} } }
namespace glitch { namespace video { namespace ITexture {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint8_t>::value && g4_can_pass<A4, uint8_t>::value)), int>::type = 0> inline int setDataDirty(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::ITexture::setDataDirty(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t>(a3), g4_arg_cast<uint8_t>(a4)); }
} } }
namespace glitch { namespace video { namespace ITexture { namespace SSharedState {
  Self *Construct( Self *self, glitch::video::IVideoDriver::Self *a2);
} } } }
namespace glitch { namespace video { namespace IVideoDriver {
  // [Step 2: glitch::video::IVideoDriver::setCurrentMaterial wired at end of header]
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, volatile int32_t **>::value)), int>::type = 0> inline glitch::video::CGlobalMaterialParameterManager::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return glitch::video::IVideoDriver::Construct(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<volatile int32_t **>(a9)); }
  template <typename A1> inline int createRenderTarget(A1 a1) { return glitch::video::IVideoDriver::createRenderTarget(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::IDevice::Self **>::value)), int>::type = 0> inline int instantiateIrradianceManager(A1 a1) { return glitch::video::IVideoDriver::instantiateIrradianceManager(g4_arg_cast<glitch::IDevice::Self **>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value)), int>::type = 0> inline volatile int32_t * preDrawImpl(A1 a1) { return glitch::video::IVideoDriver::preDrawImpl(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1)); }
  template <typename A1> inline int setMaterial(A1 a1) { return glitch::video::IVideoDriver::setMaterial(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<glitch::video::CMaterial::Self **>(0), g4_arg_cast<volatile int32_t **>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, glitch::video::CMaterial::Self **>::value && g4_can_pass<A3, volatile int32_t **>::value)), int>::type = 0> inline int setMaterial(A1 a1, A2 a2, A3 a3) { return glitch::video::IVideoDriver::setMaterial(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<glitch::video::CMaterial::Self **>(a2), g4_arg_cast<volatile int32_t **>(a3)); }
} } }
namespace glitch { namespace video { namespace SFixedGLShaderTexEnv {
  Self *Construct( Self *self);
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::SFixedGLShaderTexEnv::Self *>::value)), int>::type = 0> inline glitch::video::SFixedGLShaderTexEnv::Self * updateTextureFlags(A1 a1) { return glitch::video::SFixedGLShaderTexEnv::updateTextureFlags(g4_arg_cast<glitch::video::SFixedGLShaderTexEnv::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace detail { namespace IMaterialParameters_video_CGlobalMaterialPar_81937e {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_CMatrix2_float_d5ce21(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_CMatrix2_float_d5ce21(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_CMatrix3_float_f6afa1(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_CMatrix3_float_f6afa1(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int getParameterCvt_float_id_3558c8(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_float_id_3558c8(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_int_id_29a806(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_int_id_29a806(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, volatile int32_t **>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, volatile int32_t **>::value)), int>::type = 0> inline int getParameterCvt_intrusive_ptr_video_CLig_061244(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_intrusive_ptr_video_CLig_061244(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<volatile int32_t **>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int getParameterCvt_intrusive_ptr_video_ITex_a39eba(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_intrusive_ptr_video_ITex_a39eba(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_vector2d_float_6937bb(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector2d_float_6937bb(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_vector2d_int_d23811(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector2d_int_d23811(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_vector3d_float_29deee(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector3d_float_29deee(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_vector3d_int_fe3636(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector3d_int_fe3636(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int getParameterCvt_vector4d_float_81b044(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector4d_float_81b044(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_vector4d_int_6b3724(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector4d_int_6b3724(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameterCvt_video_SColor_444eab(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_video_SColor_444eab(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int getParameterCvt_video_SColorf_052537(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_video_SColorf_052537(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_CMatrix2_float_e82e17(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_CMatrix2_float_e82e17(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_CMatrix3_float_4a1266(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_CMatrix3_float_4a1266(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_float_id_7a7507(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_float_id_7a7507(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_int_id_1312f9(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_int_id_1312f9(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, volatile int32_t **>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, volatile int32_t **>::value)), int>::type = 0> inline int getParameter_intrusive_ptr_video_CLig_cc65c2(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_intrusive_ptr_video_CLig_cc65c2(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<volatile int32_t **>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int getParameter_intrusive_ptr_video_ITex_c4ab82(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_intrusive_ptr_video_ITex_c4ab82(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_vector2d_float_5a50a3(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector2d_float_5a50a3(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_vector2d_int_a96c77(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector2d_int_a96c77(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_vector3d_float_ee07cf(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector3d_float_ee07cf(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_vector3d_int_9639cc(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector3d_int_9639cc(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_vector4d_float_151dd6(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector4d_float_151dd6(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_vector4d_int_919deb(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector4d_int_919deb(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_video_SColor_13ebcf(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_video_SColor_13ebcf(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_video_SColorf_ccc399(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_video_SColorf_ccc399(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, const glitch::core::CMatrix4<float> *>::value) || (g4_can_pass<A1, glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, const glitch::core::CMatrix4<float> *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int setParameter(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(g4_arg_cast<glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<const glitch::core::CMatrix4<float> *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, const glitch::core::CMatrix4<float> *>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(g4_arg_cast<glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<const glitch::core::CMatrix4<float> *>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameterCvt_CMatrix2_float_d247ae(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_CMatrix2_float_d247ae(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_CMatrix2_float_d247ae(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_CMatrix2_float_d247ae(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameterCvt_CMatrix3_float_eabcdd(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_CMatrix3_float_eabcdd(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_CMatrix3_float_eabcdd(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_CMatrix3_float_eabcdd(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_int_id_6e67d0(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_int_id_6e67d0(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A4, boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, unsigned int>::value)), int>::type = 0> inline int setParameterCvt_intrusive_ptr_video_ITex_3f78d8(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_intrusive_ptr_video_ITex_3f78d8(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a3), g4_arg_cast<boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameterCvt_vector2d_float_9e9c08(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector2d_float_9e9c08(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_vector2d_float_9e9c08(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector2d_float_9e9c08(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameterCvt_vector2d_int_fce8c2(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector2d_int_fce8c2(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_vector2d_int_fce8c2(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector2d_int_fce8c2(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameterCvt_vector3d_float_de67e0(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector3d_float_de67e0(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_vector3d_float_de67e0(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector3d_float_de67e0(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameterCvt_vector3d_int_a7c5aa(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector3d_int_a7c5aa(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_vector3d_int_a7c5aa(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector3d_int_a7c5aa(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_vector4d_float_00488f(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector4d_float_00488f(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameterCvt_vector4d_int_54da2c(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector4d_int_54da2c(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_vector4d_int_54da2c(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector4d_int_54da2c(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_video_SColor_a2a5d9(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_video_SColor_a2a5d9(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_video_SColorf_ea6ba4(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_video_SColorf_ea6ba4(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_CMatrix2_float_52f061(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_CMatrix2_float_52f061(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_CMatrix2_float_52f061(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_CMatrix2_float_52f061(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_CMatrix3_float_049364(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_CMatrix3_float_049364(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_CMatrix3_float_049364(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_CMatrix3_float_049364(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_float_id_ca1afb(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_float_id_ca1afb(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_float_id_ca1afb(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_float_id_ca1afb(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_int_id_16b412(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_int_id_16b412(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_int_id_16b412(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_int_id_16b412(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, volatile int32_t **>::value)), int>::type = 0> inline int setParameter_intrusive_ptr_video_CLig_618024(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_intrusive_ptr_video_CLig_618024(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<volatile int32_t **>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A4, boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, unsigned int>::value)), int>::type = 0> inline int setParameter_intrusive_ptr_video_ITex_4a91ce(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_intrusive_ptr_video_ITex_4a91ce(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a3), g4_arg_cast<boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_vector2d_float_3d6e87(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector2d_float_3d6e87(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector2d_float_3d6e87(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector2d_float_3d6e87(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_vector2d_int_151610(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector2d_int_151610(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector2d_int_151610(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector2d_int_151610(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_vector3d_float_99bb32(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector3d_float_99bb32(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector3d_float_99bb32(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector3d_float_99bb32(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_vector3d_int_e3d2fa(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector3d_int_e3d2fa(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector3d_int_e3d2fa(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector3d_int_e3d2fa(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector4d_float_a8602d(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector4d_float_a8602d(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_vector4d_int_38cb11(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector4d_int_38cb11(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector4d_int_38cb11(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector4d_int_38cb11(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_video_SColor_a8fdc3(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_video_SColor_a8fdc3(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_video_SColor_a8fdc3(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_video_SColor_a8fdc3(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_video_SColorf_c9d5a3(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_video_SColorf_c9d5a3(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_video_SColorf_c9d5a3(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_video_SColorf_c9d5a3(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
} } } }
namespace glitch { namespace video { namespace detail { namespace IMaterialParameters_video_CMaterialRenderer_1615ef {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_CMatrix2_float_d5ce21(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_CMatrix2_float_d5ce21(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_CMatrix3_float_f6afa1(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_CMatrix3_float_f6afa1(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_int_id_29a806(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_int_id_29a806(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_vector2d_float_6937bb(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector2d_float_6937bb(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_vector2d_int_d23811(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector2d_int_d23811(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_vector3d_float_29deee(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector3d_float_29deee(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_vector3d_int_fe3636(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector3d_int_fe3636(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_vector4d_int_6b3724(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector4d_int_6b3724(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_CMatrix2_float_e82e17(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_CMatrix2_float_e82e17(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_CMatrix3_float_4a1266(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_CMatrix3_float_4a1266(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_float_id_7a7507(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_float_id_7a7507(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_int_id_1312f9(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_int_id_1312f9(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_vector2d_float_5a50a3(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector2d_float_5a50a3(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_vector2d_int_a96c77(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector2d_int_a96c77(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_vector3d_float_ee07cf(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector3d_float_ee07cf(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_vector3d_int_9639cc(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector3d_int_9639cc(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_vector4d_float_151dd6(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector4d_float_151dd6(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_vector4d_int_919deb(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector4d_int_919deb(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_video_SColor_13ebcf(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_video_SColor_13ebcf(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_video_SColorf_ccc399(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_video_SColorf_ccc399(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameterCvt_CMatrix2_float_d247ae(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_CMatrix2_float_d247ae(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameterCvt_CMatrix3_float_eabcdd(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_CMatrix3_float_eabcdd(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_CMatrix3_float_eabcdd(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_CMatrix3_float_eabcdd(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A4, boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, unsigned int>::value)), int>::type = 0> inline int setParameterCvt_intrusive_ptr_video_ITex_3f78d8(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_intrusive_ptr_video_ITex_3f78d8(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a3), g4_arg_cast<boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameterCvt_vector2d_float_9e9c08(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector2d_float_9e9c08(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameterCvt_vector2d_int_fce8c2(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector2d_int_fce8c2(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameterCvt_vector3d_float_de67e0(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector3d_float_de67e0(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameterCvt_vector3d_int_a7c5aa(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector3d_int_a7c5aa(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameterCvt_vector4d_int_54da2c(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector4d_int_54da2c(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_CMatrix2_float_52f061(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_CMatrix2_float_52f061(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_CMatrix2_float_52f061(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_CMatrix2_float_52f061(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_CMatrix3_float_049364(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_CMatrix3_float_049364(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_CMatrix3_float_049364(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_CMatrix3_float_049364(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_float_id_ca1afb(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_float_id_ca1afb(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_float_id_ca1afb(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_float_id_ca1afb(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_int_id_16b412(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_int_id_16b412(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_int_id_16b412(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_int_id_16b412(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A4, boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, unsigned int>::value)), int>::type = 0> inline int setParameter_intrusive_ptr_video_ITex_4a91ce(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_intrusive_ptr_video_ITex_4a91ce(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a3), g4_arg_cast<boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_vector2d_float_3d6e87(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector2d_float_3d6e87(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector2d_float_3d6e87(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector2d_float_3d6e87(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_vector2d_int_151610(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector2d_int_151610(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector2d_int_151610(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector2d_int_151610(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_vector3d_float_99bb32(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector3d_float_99bb32(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector3d_float_99bb32(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector3d_float_99bb32(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_vector3d_int_e3d2fa(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector3d_int_e3d2fa(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector3d_int_e3d2fa(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector3d_int_e3d2fa(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_vector4d_float_a8602d(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector4d_float_a8602d(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector4d_float_a8602d(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector4d_float_a8602d(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_vector4d_int_38cb11(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector4d_int_38cb11(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector4d_int_38cb11(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector4d_int_38cb11(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_video_SColor_a8fdc3(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_video_SColor_a8fdc3(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_video_SColor_a8fdc3(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_video_SColor_a8fdc3(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_video_SColorf_c9d5a3(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_video_SColorf_c9d5a3(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_video_SColorf_c9d5a3(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_video_SColorf_c9d5a3(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
} } } }
namespace glitch { namespace video { namespace detail { namespace IMaterialParameters_video_CMaterial_ISharedM_2c2257 {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_CMatrix2_float_d5ce21(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_CMatrix2_float_d5ce21(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_CMatrix3_float_f6afa1(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_CMatrix3_float_f6afa1(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_int_id_29a806(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_int_id_29a806(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_vector2d_float_6937bb(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector2d_float_6937bb(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_vector2d_int_d23811(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector2d_int_d23811(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_vector3d_float_29deee(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector3d_float_29deee(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_vector3d_int_fe3636(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector3d_int_fe3636(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameterCvt_vector4d_int_6b3724(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector4d_int_6b3724(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_CMatrix2_float_e82e17(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_CMatrix2_float_e82e17(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_CMatrix3_float_4a1266(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_CMatrix3_float_4a1266(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_float_id_7a7507(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_float_id_7a7507(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int getParameter_int_id_1312f9(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_int_id_1312f9(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, volatile int32_t **>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, volatile int32_t **>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_intrusive_ptr_video_CLig_cc65c2(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_CLig_cc65c2(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<volatile int32_t **>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_intrusive_ptr_video_ITex_c4ab82(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_ITex_c4ab82(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_vector2d_float_5a50a3(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector2d_float_5a50a3(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_vector2d_int_a96c77(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector2d_int_a96c77(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_vector3d_float_ee07cf(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector3d_float_ee07cf(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_vector3d_int_9639cc(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector3d_int_9639cc(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_vector4d_float_151dd6(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector4d_float_151dd6(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_vector4d_int_919deb(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector4d_int_919deb(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_video_SColor_13ebcf(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_video_SColor_13ebcf(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int getParameter_video_SColorf_ccc399(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_video_SColorf_ccc399(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int setParameterCvt_CMatrix2_float_d247ae(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_CMatrix2_float_d247ae(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<float *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_CMatrix2_float_d247ae(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_CMatrix2_float_d247ae(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int setParameterCvt_CMatrix3_float_eabcdd(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_CMatrix3_float_eabcdd(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<float *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_CMatrix3_float_eabcdd(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_CMatrix3_float_eabcdd(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_float_id_d97248(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_float_id_d97248(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int setParameterCvt_int_id_6e67d0(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_int_id_6e67d0(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_int_id_6e67d0(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_int_id_6e67d0(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, volatile int32_t **>::value)), int>::type = 0> inline int setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<volatile int32_t **>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, volatile int32_t **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<volatile int32_t **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int setParameterCvt_intrusive_ptr_video_ITex_3f78d8(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_intrusive_ptr_video_ITex_3f78d8(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A4, boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, unsigned int>::value)), int>::type = 0> inline int setParameterCvt_intrusive_ptr_video_ITex_3f78d8(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_intrusive_ptr_video_ITex_3f78d8(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a3), g4_arg_cast<boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_vector2d_float_9e9c08(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector2d_float_9e9c08(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int setParameterCvt_vector2d_int_fce8c2(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector2d_int_fce8c2(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_vector2d_int_fce8c2(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector2d_int_fce8c2(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_vector3d_float_de67e0(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector3d_float_de67e0(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int setParameterCvt_vector3d_int_a7c5aa(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector3d_int_a7c5aa(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_vector3d_int_a7c5aa(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector3d_int_a7c5aa(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_vector4d_float_00488f(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector4d_float_00488f(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int setParameterCvt_vector4d_int_54da2c(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector4d_int_54da2c(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_vector4d_int_54da2c(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector4d_int_54da2c(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_video_SColor_a2a5d9(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_video_SColor_a2a5d9(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int setParameterCvt_video_SColorf_ea6ba4(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_video_SColorf_ea6ba4(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<float *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameterCvt_video_SColorf_ea6ba4(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_video_SColorf_ea6ba4(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int setParameter_CMatrix2_float_52f061(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_CMatrix2_float_52f061(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<float *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_CMatrix2_float_52f061(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_CMatrix2_float_52f061(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int setParameter_CMatrix3_float_049364(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_CMatrix3_float_049364(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<float *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_CMatrix3_float_049364(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_CMatrix3_float_049364(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_float_id_ca1afb(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_float_id_ca1afb(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int setParameter_int_id_16b412(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_int_id_16b412(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_int_id_16b412(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_int_id_16b412(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, volatile int32_t **>::value)), int>::type = 0> inline int setParameter_intrusive_ptr_video_CLig_618024(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_CLig_618024(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<volatile int32_t **>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, volatile int32_t **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_intrusive_ptr_video_CLig_618024(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_CLig_618024(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<volatile int32_t **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A4, boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, unsigned int>::value)), int>::type = 0> inline int setParameter_intrusive_ptr_video_ITex_4a91ce(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a3), g4_arg_cast<boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int setParameter_vector2d_float_3d6e87(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector2d_float_3d6e87(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<float *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector2d_float_3d6e87(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector2d_float_3d6e87(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int setParameter_vector2d_int_151610(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector2d_int_151610(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector2d_int_151610(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector2d_int_151610(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int setParameter_vector3d_float_99bb32(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector3d_float_99bb32(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<float *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector3d_float_99bb32(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector3d_float_99bb32(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int setParameter_vector3d_int_e3d2fa(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector3d_int_e3d2fa(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector3d_int_e3d2fa(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector3d_int_e3d2fa(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int setParameter_vector4d_float_a8602d(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector4d_float_a8602d(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<float *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector4d_float_a8602d(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector4d_float_a8602d(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int setParameter_vector4d_int_38cb11(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector4d_int_38cb11(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_vector4d_int_38cb11(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector4d_int_38cb11(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int setParameter_video_ITexture_d42273(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_video_ITexture_d42273(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int setParameter_video_SColor_a8fdc3(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_video_SColor_a8fdc3(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_video_SColor_a8fdc3(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_video_SColor_a8fdc3(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int setParameter_video_SColorf_c9d5a3(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_video_SColorf_c9d5a3(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<float *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int setParameter_video_SColorf_c9d5a3(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_video_SColorf_c9d5a3(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
} } } }
namespace glitch { namespace video { namespace detail { namespace globalmaterialparametermanager { namespace SPropeties {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self *>::value && g4_can_pass<A2, glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *>::value && g4_can_pass<A3, uint16_t>::value)), int>::type = 0> inline int onRemove(A1 a1, A2 a2, A3 a3) { return glitch::video::detail::globalmaterialparametermanager::SPropeties::onRemove(g4_arg_cast<glitch::video::detail::globalmaterialparametermanager::SPropeties::Self *>(a1), g4_arg_cast<glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *>(a2), g4_arg_cast<uint16_t>(a3)); }
} } } } }
namespace glitch { namespace video { namespace detail { namespace materialrenderermanager { namespace SProperties {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::detail::materialrenderermanager::SProperties::Self *>::value && g4_can_pass<A2, uint16_t *>::value)), int>::type = 0> inline int onRemove(A1 a1, A2 a2) { return glitch::video::detail::materialrenderermanager::SProperties::onRemove(g4_arg_cast<glitch::video::detail::materialrenderermanager::SProperties::Self *>(a1), g4_arg_cast<uint16_t *>(a2)); }
} } } } }
namespace glitch { namespace video { namespace pixel_format {
  template <typename A1, typename A2, typename A3, typename A4> inline unsigned int getMipmapCount(A1 a1, A2 a2, A3 a3, A4) { return glitch::video::pixel_format::getMipmapCount(g4_arg_cast<glitch::video::pixel_format::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3)); }
} } }
namespace glitch { namespace video { namespace CFPSCounter {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0> inline Self * Construct(A1 a1) { return glitch::video::CFPSCounter::Construct(g4_arg_cast<Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  // [Step 2: glitch::video::IVideoDriver::Destroy wired at end of header]
} } }
namespace glitch { namespace video { namespace detail { namespace IMaterialParameters_video_CMaterialRenderer_1615ef {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int setParameter_intrusive_ptr_video_ITex_4a91ce(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_intrusive_ptr_video_ITex_4a91ce(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4)); }
} } } }
namespace glitch { namespace video { namespace CImage {
  template <typename A1> inline unsigned int copyToWithBlockTwiddling(A1 a1) { return glitch::video::CImage::copyToWithBlockTwiddling(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0)); }
} } }
namespace glitch { namespace video {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, int16_t>::value)), int>::type = 0> inline int copyGlobalParameter(A1 a1, A2 a2, A3 a3) { return glitch::video::copyGlobalParameter(g4_arg_cast<glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<int16_t>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::Self *>::value && g4_can_pass<A2, const char *>::value)), int>::type = 0> inline int guessShaderParameterType(A1 a1, A2 a2) { return glitch::video::guessShaderParameterType(g4_arg_cast<glitch::video::Self *>(a1), g4_arg_cast<const char *>(a2)); }
  template <typename A1> inline bool opEq(A1 a1) { return glitch::video::opEq(g4_arg_cast<const char **>(a1), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, char *>::value && g4_can_pass<A2, const char **>::value) || (g4_can_pass<A1, const char **>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, const char **>::value && g4_can_pass<A2, const char **>::value)), int>::type = 0> inline unsigned int opLt(A1 a1, A2 a2) { return glitch::video::opLt(g4_arg_cast<char *>(a1), g4_arg_cast<const char **>(a2)); }
  template <typename A1> inline const char ** quick_binary_search(A1 a1) { return glitch::video::quick_binary_search(g4_arg_cast<const char **>(a1), g4_arg_cast<unsigned int>(0), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, unsigned int *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline unsigned int * unpackTriangles_unsigned_int_ea556f(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::unpackTriangles_unsigned_int_ea556f(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
} }
namespace glitch { namespace video { namespace CCommonGLDriverBase {
  // [Step 2: glitch::video::CCommonGLDriverBase::Destroy wired at end of header]
} } }
namespace glitch {
  namespace core {
    namespace detail {
  namespace SIDedCollection_video_SShaderParameterDe_d5840b {
    namespace CEntry { template <typename... A> inline int Construct(A...) { return 0; } }
    namespace SEntrySet { template <typename... A> inline void *Construct(A...) { return nullptr; } }
    namespace SEntryKeyComp { template <typename... A> inline bool opCall(A...) { return false; } }
    namespace SHasher { template <typename... A> inline unsigned int opCall(A...) { return 0; } }
    namespace SEntryDeleter { template <typename... A> inline void opCall(A...) {} }
    template <typename... A> inline void *ConstructInit(A...) { return nullptr; }
    template <typename... A> inline void Destroy2(A...) {}
  }
  namespace SIDedCollection_intrusive_ptr_video_ITex_233089 {
    namespace CEntry { template <typename... A> inline int Construct(A...) { return 0; } }
    namespace SEntrySet { template <typename... A> inline void *Construct(A...) { return nullptr; } }
    namespace SEntryKeyComp { template <typename... A> inline bool opCall(A...) { return false; } }
    namespace SHasher { template <typename... A> inline unsigned int opCall(A...) { return 0; } }
    namespace SEntryDeleter { template <typename... A> inline void opCall(A...) {} }
    template <typename... A> inline void *ConstructInit(A...) { return nullptr; }
    template <typename... A> inline void Destroy2(A...) {}
  }
  namespace SIDedCollection_intrusive_ptr_video_CMat_699848 {
    namespace CEntry { template <typename... A> inline int Construct(A...) { return 0; } }
    namespace SEntrySet { template <typename... A> inline void *Construct(A...) { return nullptr; } }
    namespace SEntryKeyComp { template <typename... A> inline bool opCall(A...) { return false; } }
    namespace SHasher { template <typename... A> inline unsigned int opCall(A...) { return 0; } }
    namespace SEntryDeleter { template <typename... A> inline void opCall(A...) {} }
    template <typename... A> inline void *ConstructInit(A...) { return nullptr; }
    template <typename... A> inline void Destroy2(A...) {}
  }
  namespace SIDedCollection_intrusive_ptr_video_ITex_b180ec {
    namespace CEntry { template <typename... A> inline int Construct(A...) { return 0; } }
    namespace SEntrySet { template <typename... A> inline void *Construct(A...) { return nullptr; } }
    namespace SEntryKeyComp { template <typename... A> inline bool opCall(A...) { return false; } }
    namespace SHasher { template <typename... A> inline unsigned int opCall(A...) { return 0; } }
    namespace SEntryDeleter { template <typename... A> inline void opCall(A...) {} }
    template <typename... A> inline void *ConstructInit(A...) { return nullptr; }
    template <typename... A> inline void Destroy2(A...) {}
  }
  namespace SIDedCollection_intrusive_ptr_video_ISha_43d1e3 {
    namespace CEntry { template <typename... A> inline int Construct(A...) { return 0; } }
    namespace SEntrySet { template <typename... A> inline void *Construct(A...) { return nullptr; } }
    namespace SEntryKeyComp { template <typename... A> inline bool opCall(A...) { return false; } }
    namespace SHasher { template <typename... A> inline unsigned int opCall(A...) { return 0; } }
    namespace SEntryDeleter { template <typename... A> inline void opCall(A...) {} }
    template <typename... A> inline void *ConstructInit(A...) { return nullptr; }
    template <typename... A> inline void Destroy2(A...) {}
  }
  namespace SIDedCollection_intrusive_ptr_video_ISha_bcb73e {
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
namespace glitch { namespace video { namespace CCommonGLDriverBase {
  Self *Construct( Self *self, glitch::IDevice::Self *a2, glitch::video::IShaderManager::Self *a3);
  Self *Construct( Self *self, glitch::IDevice::Self *a2, glitch::video::IShaderManager::Self *a3, int a4);
} } }
namespace glitch { namespace video { namespace CNullDriver {
  void Destroy(Self *self);
  void Destroy(Self *self, int *a2);
  Self *Construct(char **self, glitch::IDevice::Self *a2, int a3);
} } }
namespace glitch { namespace video { namespace IMultipleRenderTarget {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int16_t>::value)), int>::type = 0> inline glitch::video::IMultipleRenderTarget::SAttachment::Self * Construct(A1 a1, A2 a2, A3 a3) { return glitch::video::IMultipleRenderTarget::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int16_t>(a3)); }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  int readFramebuffer( Self *a1, int *a2, int a3, int a4, int a5, int a6, int a7, char a8);
  int *createScreenShot( int *a1, Self *a2, unsigned int *a3);
  int beginScene(Self *self, int a2);
  int onDisplayDisconnected(Self *self, int a2);
  void forceCommitTexture( Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2);
} } }
namespace glitch { namespace video { namespace IVideoDriver { namespace IFramebuffer {
  template <typename A1> inline uint32_t * setFramebufferScreenInternal(A1 a1) { return glitch::video::IVideoDriver::IFramebuffer::setFramebufferScreenInternal(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int *>(0)); }
} } } }
namespace glitch {
  namespace core {
    namespace detail {
  namespace SIDedCollection_intrusive_ptr_video_CMat_699848 {
    namespace SEntryKeyComp { struct Self { uint8_t opaque[256]; }; }
    namespace SHasher { struct Self { uint8_t opaque[256]; }; }
    namespace SEntryDeleter { struct Self { uint8_t opaque[256]; }; }
  }
  namespace SIDedCollection_intrusive_ptr_video_ISha_43d1e3 {
    namespace SEntryKeyComp { struct Self { uint8_t opaque[256]; }; }
    namespace SHasher { struct Self { uint8_t opaque[256]; }; }
    namespace SEntryDeleter { struct Self { uint8_t opaque[256]; }; }
  }
  namespace SIDedCollection_intrusive_ptr_video_ISha_bcb73e {
    namespace SEntryKeyComp { struct Self { uint8_t opaque[256]; }; }
    namespace SHasher { struct Self { uint8_t opaque[256]; }; }
    namespace SEntryDeleter { struct Self { uint8_t opaque[256]; }; }
  }
  namespace SIDedCollection_intrusive_ptr_video_ITex_233089 {
    namespace SEntryKeyComp { struct Self { uint8_t opaque[256]; }; }
    namespace SHasher { struct Self { uint8_t opaque[256]; }; }
    namespace SEntryDeleter { struct Self { uint8_t opaque[256]; }; }
  }
  namespace SIDedCollection_intrusive_ptr_video_ITex_b180ec {
    namespace SEntryKeyComp { struct Self { uint8_t opaque[256]; }; }
    namespace SHasher { struct Self { uint8_t opaque[256]; }; }
    namespace SEntryDeleter { struct Self { uint8_t opaque[256]; }; }
  }
  namespace SIDedCollection_video_SShaderParameterDe_d5840b {
    namespace SEntryKeyComp { struct Self { uint8_t opaque[256]; }; }
    namespace SHasher { struct Self { uint8_t opaque[256]; }; }
    namespace SEntryDeleter { struct Self { uint8_t opaque[256]; }; }
  }
    } // namespace detail
  } // namespace core
} // namespace glitch
namespace glitch { namespace video { namespace CNullDriver { void DestroyDeleting(Self *self); } } }
namespace glitch { namespace video { namespace COpenGLES2Driver { void (**Construct(Self *self))(Self *); Self *Construct(Self *self, uint32_t *a2, glitch::IDevice::Self *a3); } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_CMat_699848 { namespace SEntrySet {
  Self *Construct( glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ISha_43d1e3 { namespace CEntry {
  Self *Construct( glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, const boost::intrusive_ptr<glitch::video::IShaderCode::Self> *a3, uint16_t a4, bool a5);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ISha_43d1e3 { namespace SEntrySet {
  Self *Construct( glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ISha_bcb73e { namespace CEntry {
  Self *Construct( glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, const boost::intrusive_ptr<glitch::video::IShader::Self> *a3, uint16_t a4, bool a5);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ISha_bcb73e { namespace SEntrySet {
  Self *Construct( glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ITex_233089 { namespace SEntrySet {
  Self *Construct( glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ITex_b180ec { namespace SEntrySet {
  Self *Construct( glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_video_SShaderParameterDe_d5840b { namespace CEntry {
  Self *Construct( Self *self, const char *a2, volatile int32_t **a3, uint16_t a4, bool a5);
  unsigned int opNew(Self *self, unsigned int a2);
  char * getValue(Self *self);
  int getName(Self *self);
  int getId(Self *self);
  bool setName(Self *self, const char *a2, bool a3);
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1>::CEntry *>::value && g4_can_pass<A2, const char *>::value && g4_can_pass<A3, bool>::value)), int>::type = 0> inline bool setName(A1 a1, A2 a2, A3 a3) { return glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::setName(g4_arg_cast<glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1>::CEntry *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<bool>(a3)); }
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_video_SShaderParameterDe_d5840b { namespace SEntrySet {
  Self *Construct( Self *self, unsigned int a2);
  void resize(Self *self, unsigned int a2);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1>::SEntrySet *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline void resize(A1 a1, A2 a2) { glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntrySet::resize(g4_arg_cast<glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1>::SEntrySet *>(a1), g4_arg_cast<unsigned int>(a2)); }
} } } } }
namespace glitch { namespace video { namespace C2DDriver {
  void DestroyDeleting(uint32_t **self);
} } }
namespace glitch { namespace video { namespace CBatchDriver {
  void DestroyDeleting(glitch::video::CBatchDriver::Self *self);
} } }
namespace glitch { namespace video { namespace CCommonGLDriverBase {
  void DestroyDeleting(glitch::video::CCommonGLDriverBase::Self *self);
} } }
namespace glitch { namespace video { namespace CCommonGLDriverBase { namespace CFramebufferBase {
  void DestroyDeleting(glitch::video::CCommonGLDriverBase::CFramebufferBase::Self *self);
} } } }
namespace glitch { namespace video { namespace CCommonGLDriverBase { namespace CRenderTargetBase {
  void DestroyDeleting(glitch::video::CCommonGLDriverBase::CRenderTargetBase::Self *self);
} } } }
namespace glitch { namespace video { namespace CNullDriver {
  void DestroyDeleting(glitch::video::CNullDriver::Self *self);
} } }
namespace glitch { namespace video { namespace CNullDriver { namespace CFramebuffer {
  void DestroyDeleting(glitch::video::CNullDriver::CFramebuffer::Self *self);
} } } }
namespace glitch { namespace video { namespace CNullDriver { namespace CTexture {
  void DestroyDeleting(glitch::video::CNullDriver::CTexture::Self *self);
} } } }
namespace glitch { namespace video { namespace CNullShaderManager {
  void DestroyDeleting(glitch::video::CNullShaderManager::Self *self);
} } }
namespace glitch { namespace video { namespace COpenGLES2Driver {
  void DestroyDeleting(glitch::video::COpenGLES2Driver::Self *self);
} } }
namespace glitch { namespace video { namespace IMultipleRenderTarget {
  void DestroyDeleting(glitch::video::IMultipleRenderTarget::Self *self);
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  void DestroyDeleting(glitch::video::IVideoDriver::Self *self);
} } }
namespace glitch { namespace video { namespace IVideoDriver { namespace IFramebuffer {
  void DestroyDeleting(glitch::video::IVideoDriver::IFramebuffer::Self *self);
} } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_CMat_699848 { namespace SEntryKeyComp {
  bool opCall( int a1, int a2, char *s2);
  bool opCall( int a1, char *s1, int a3);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_CMat_699848 { namespace SHasher {
  unsigned int opCall( int a1, char *s);
  unsigned int opCall( int a1, int a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ITex_233089 { namespace SEntryKeyComp {
  bool opCall( int a1, int a2, char *s2);
  bool opCall( int a1, char *s1, int a3);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ITex_233089 { namespace SHasher {
  unsigned int opCall( int a1, char *s);
  unsigned int opCall( int a1, int a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ITex_b180ec { namespace SEntryKeyComp {
  bool opCall( int a1, int a2, char *s2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_video_SShaderParameterDe_d5840b { namespace SEntryDeleter {
  void opCall( int a1, void **a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_video_SShaderParameterDe_d5840b { namespace SEntryKeyComp {
  bool opCall( int a1, int a2, char *s2);
  bool opCall( int a1, char *s1, int a3);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_video_SShaderParameterDe_d5840b { namespace SHasher {
  unsigned int opCall( int a1, char *s);
  unsigned int opCall( int a1, int a2);
} } } } }
namespace glitch { namespace video { namespace IVideoDriver {
  void Destroy(Self *self);
} } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_CMat_699848 { namespace SEntryDeleter {
  void opCall( int a1, void **a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ISha_43d1e3 { namespace SEntryDeleter {
  void opCall( int a1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ISha_43d1e3 { namespace SEntryKeyComp {
  bool opCall( int a1, int a2, char *s2);
  bool opCall( int a1, char *s1, int a3);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ISha_43d1e3 { namespace SHasher {
  unsigned int opCall( int a1, char *s);
  unsigned int opCall( int a1, int a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ISha_bcb73e { namespace SEntryDeleter {
  void opCall( int a1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ISha_bcb73e { namespace SEntryKeyComp {
  bool opCall( int a1, int a2, char *s2);
  bool opCall( int a1, char *s1, int a3);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ISha_bcb73e { namespace SHasher {
  unsigned int opCall( int a1, char *s);
  unsigned int opCall( int a1, int a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ITex_233089 { namespace SEntryDeleter {
  void opCall( int a1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ITex_b180ec { namespace SEntryDeleter {
  void opCall( int a1, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *a2);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ITex_b180ec { namespace SEntryKeyComp {
  bool opCall( int a1, char *s1, int a3);
} } } } }
namespace glitch { namespace core { namespace detail { namespace SIDedCollection_intrusive_ptr_video_ITex_b180ec { namespace SHasher {
  unsigned int opCall( int a1, char *s);
  unsigned int opCall( int a1, int a2);
} } } } }
namespace glitch { namespace video { namespace CCommonGLDriverBase {
  void Destroy(Self *self);
  void Destroy( Self *self, int *a2);
  Self *Construct( Self *self, glitch::IDevice::Self *a2, glitch::video::IShaderManager::Self *a3);
  Self *Construct( Self *self, glitch::IDevice::Self *a2, glitch::video::IShaderManager::Self *a3, int a4);
} } }
namespace glitch { namespace video { namespace CNullDriver {
  int flushImpl(Self *self, char a2);
} } }
namespace glitch { namespace video { namespace COpenGLES2Driver {
  // [Step 2: glitch::video::COpenGLES2Driver::Destroy wired at end of header]
  void Destroy(Self *self);
  void Destroy(Self *self, int *a2);
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  void Destroy(Self *self, int *a2);
  int drawPendingBatch(Self *self);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::Thread::Self *>::value && g4_can_pass<A2, glitch::video::CMaterial::Self **>::value)), int>::type = 0> inline void forceCommitShader(A1 a1, A2 a2) { glitch::video::IVideoDriver::forceCommitShader(g4_arg_cast<glf::Thread::Self *>(a1), g4_arg_cast<glitch::video::CMaterial::Self **>(a2)); }
} } }
namespace glitch { namespace video { namespace CCommonGLDriverBase { namespace CFramebufferBase {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CCommonGLDriverBase::CFramebufferBase::Self *>::value)), int>::type = 0> inline void DestroyDeleting(A1 a1) { glitch::video::CCommonGLDriverBase::CFramebufferBase::DestroyDeleting(g4_arg_cast<glitch::video::CCommonGLDriverBase::CFramebufferBase::Self *>(a1)); }
} } } }
namespace glitch { namespace video {
  float *distributeMeans(int a1, float *a2, int a3, float *a4, uint32_t *a5);
  // [Step 2: glitch::video::assignTexCoordUnits wired at end of header]
} }
namespace glitch { namespace video { namespace CCommonGLDriverBase {
  Self *Construct( Self *self, glitch::IDevice::Self *a2, glitch::video::IShaderManager::Self *a3);
  Self *Construct( Self *self, glitch::IDevice::Self *a2, glitch::video::IShaderManager::Self *a3, int a4);
} } }
namespace glitch { namespace video { namespace CGLSLShaderManager {
  glitch::video::CGLSLShaderCode::Self **createShaderCode( glitch::video::CGLSLShaderCode::Self **a1, glitch::video::ICodeShaderManager::Self *a2, char *a3, int a4, char *a5, int a6);
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  int appendBatch( Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, const glitch::video::CPrimitiveStream::Self *a3, glitch::video::CDriverBinding::Self **a4);
  Self *draw( Self *a1, boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, const glitch::video::CPrimitiveStream::Self *a3, glitch::video::CDriverBinding::Self **a4);
} } }
namespace glitch { namespace video {
  int assignTexCoordUnits( Self *self, glitch::video::SShaderParameterDef::Self *a2, int a3, glitch::video::SShaderVertexAttributeDef::Self *a4);
  template <typename A1> inline float * distributeMeans(A1 a1) { return glitch::video::distributeMeans(g4_arg_cast<int>(a1), g4_arg_cast<float *>(0), g4_arg_cast<int>(0), g4_arg_cast<float *>(0), g4_arg_cast<uint32_t *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::Self *>::value && g4_can_pass<A2, void (**)(void *, const char *, const char *, char *, bool)>::value)), int>::type = 0> inline int preprocessShaderSource(A1 a1, A2 a2) { return glitch::video::preprocessShaderSource(g4_arg_cast<glitch::video::Self *>(a1), g4_arg_cast<void (**)(void *, const char *, const char *, char *, bool)>(a2)); }
} }
namespace glitch { namespace video { namespace CCommonGLDriverBase { namespace CRenderTargetMSAABase {
  Self *Construct( Self *self);
} } } }
namespace glitch { namespace video { namespace CCommonGLDriverBase { namespace SCommonShadowState {
  Self *Construct( Self *self);
} } } }
namespace glitch { namespace video { namespace ICodeShaderManager {
  template <typename A1, typename A2> inline glitch::video::ICodeShaderManager::Self * getShaderCode(A1 a1, A2 a2) { return glitch::video::ICodeShaderManager::getShaderCode(g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<char *>(0)); }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  int appendBatch( Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, const glitch::video::CPrimitiveStream::Self *a3, glitch::video::CDriverBinding::Self **a4);
  Self *draw( Self *a1, boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, const glitch::video::CPrimitiveStream::Self *a3, glitch::video::CDriverBinding::Self **a4);
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *>::value && g4_can_pass<A3, const glitch::video::CPrimitiveStream::Self *>::value && g4_can_pass<A4, glitch::video::CDriverBinding::Self **>::value)), int>::type = 0> inline int appendBatch(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IVideoDriver::appendBatch(g4_arg_cast<Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *>(a2), g4_arg_cast<const glitch::video::CPrimitiveStream::Self *>(a3), g4_arg_cast<glitch::video::CDriverBinding::Self **>(a4)); }
} } }
namespace glitch { namespace video {
  glitch::video::Self *createOpenGLES2Driver(Self *self, glitch::IDevice::Self *a2);
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, float *>::value && g4_can_pass<A5, uint32_t *>::value)), int>::type = 0> inline float * distributeMeans(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::video::distributeMeans(g4_arg_cast<int>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<uint32_t *>(a5)); }
  template <typename A1> inline int kdTreeClustering(A1 a1) { return glitch::video::kdTreeClustering(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<void **>(0), g4_arg_cast<unsigned int>(0), g4_arg_cast<float *>(0)); }
  template <typename A1> inline int spatialGridClustering(A1 a1) { return glitch::video::spatialGridClustering(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(0), g4_arg_cast<float *>(0)); }
} }
namespace glitch { namespace video { namespace CBatchDriver {
  // [Step 2: glitch::video::CBatchDriver::drawInfo wired at end of header]
} } }
namespace glitch { namespace video { namespace CGLSLShaderCode {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGLSLShaderCode::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::CGLSLShaderCode::Construct(g4_arg_cast<glitch::video::CGLSLShaderCode::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char>(a6)); }
} } }
namespace glitch { namespace video { namespace IBuffer {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8> inline char * subData(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7, A8) { return glitch::video::IBuffer::subData(g4_arg_cast<glitch::video::IBuffer::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<size_t>(a3), g4_arg_cast<void *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6)); }
} } }
namespace glitch { namespace video { namespace ICodeShaderManager { namespace CShaderCodeManager {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8> inline glitch::video::ICodeShaderManager::CShaderCodeManager::Self * Construct(A1 a1, A2, A3, A4, A5, A6, A7, A8) { return glitch::video::ICodeShaderManager::CShaderCodeManager::Construct(g4_arg_cast<glitch::video::ICodeShaderManager::CShaderCodeManager::Self *>(a1)); }
} } } }
namespace glitch { namespace video { namespace IVideoDriver {
  int appendBatch( Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, const glitch::video::CPrimitiveStream::Self *a3, glitch::video::CDriverBinding::Self **a4);
  Self *draw( Self *a1, boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, const glitch::video::CPrimitiveStream::Self *a3, glitch::video::CDriverBinding::Self **a4);
} } }
namespace glitch { namespace video {
  // [Step 2: glitch::video::assignTextureParameterSubIDs wired at end of header]
} }
namespace glitch { namespace video { namespace CBatchDriver {
  int drawInfo( Self *self, const glitch::scene::SDrawInfo::Self *a2);
} } }
namespace glitch { namespace video { namespace ICodeShaderManager {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ICodeShaderManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, void *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, void *>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline const char ** getShaderInfo(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return glitch::video::ICodeShaderManager::getShaderInfo(g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<void *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<void *>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ICodeShaderManager::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, char *>::value && g4_can_pass<A7, unsigned int>::value && g4_can_pass<A8, unsigned int *>::value)), int>::type = 0> inline char * makeShaderCodeName(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return glitch::video::ICodeShaderManager::makeShaderCodeName(g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<char *>(a6), g4_arg_cast<unsigned int>(a7), g4_arg_cast<unsigned int *>(a8)); }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  int appendBatch( Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, const glitch::video::CPrimitiveStream::Self *a3, glitch::video::CDriverBinding::Self **a4);
  Self *draw( Self *a1, boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, const glitch::video::CPrimitiveStream::Self *a3, glitch::video::CDriverBinding::Self **a4);
} } }
namespace glitch { namespace video {
  void assignTextureParameterSubIDs(Self *self, glitch::video::SShaderParameterDef::Self *a2);
} }
namespace glitch { namespace video { namespace CGLSLShader {
  int linkProgram(Self *self);
} } }
namespace glitch { namespace video {
  int intrusive_ptr_release(Self *self);
  template <typename A1, typename A2> inline char ** getStringsInternal_eae253a0(A1, A2) { return glitch::video::getStringsInternal_eae253a0(); }
} }
namespace glitch { namespace video { namespace C2DDriver {
  void Destroy(glitch::video::Self **self);
} } }
namespace glitch { namespace video { namespace CBatchDriver {
  // [Step 2: glitch::video::CBatchDriver::Destroy wired at end of header]
  void Destroy(Self *self);
} } }
namespace glitch { namespace video { namespace CCommonGLDriverBase {
  template <typename A1, typename A2, typename A3, typename A4> inline volatile int32_t * drawQuads(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::CCommonGLDriverBase::drawQuads(g4_arg_cast<int *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<glitch::video::CVertexStreams::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<volatile int32_t *>(0), g4_arg_cast<volatile int32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1> inline glitch::core::CMatrix4<float> * fixUpProjectionMatrix(A1 a1) { return glitch::video::CCommonGLDriverBase::fixUpProjectionMatrix(g4_arg_cast<glitch::video::CCommonGLDriverBase::Self *>(a1), g4_arg_cast<glitch::core::CMatrix4<float> *>(0)); }
} } }
namespace glitch { namespace video { namespace CCommonGLDriverBase { namespace CFramebufferBase {
  void Destroy( Self *self);
} } } }
namespace glitch { namespace video { namespace CCommonGLDriverBase { namespace CRenderTargetBase {
  void Destroy( Self *self);
} } } }
namespace glitch { namespace video { namespace CGLSLShader {
  int compileAndLink(glitch::video::CGLSLShaderCode::Self **self);
  int deserializeAttributes( Self *self, glitch::io::IAttributes::Self *a2);
} } }
namespace glitch { namespace video { namespace CGLSLShaderManager {
  volatile int32_t **createShaderInternal( volatile int32_t **a1, glitch::video::IShaderManager::Self *a2, char *a3, int *a4, int *a5);
  volatile int32_t **createShader( volatile int32_t **a1, uint32_t *a2, char *a3, char *a4, char *a5, char *a6, char *a7, int a8, int a9);
  volatile int32_t **createShader( volatile int32_t **a1, int a2, char *a3, int *a4, int *a5);
} } }
namespace glitch { namespace video { namespace CImageWriterDDS {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CImageWriterDDS::Self *>::value)), int>::type = 0> inline glitch::video::CImageWriterDDS::Self * Construct(A1 a1) { return glitch::video::CImageWriterDDS::Construct(g4_arg_cast<glitch::video::CImageWriterDDS::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CImageWriterDDS::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline int isAWriteableFileExtension(A1 a1, A2 a2) { return glitch::video::CImageWriterDDS::isAWriteableFileExtension(g4_arg_cast<glitch::video::CImageWriterDDS::Self *>(a1), g4_arg_cast<char *>(a2)); }
} } }
namespace glitch { namespace video { namespace CImageWriterPNG {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline int writeImage(A1 a1, A2 a2, A3 a3) { return glitch::video::CImageWriterPNG::writeImage(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
} } }
namespace glitch { namespace video { namespace CImageWriterPVR {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CImageWriterPVR::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::video::CImageWriterPVR::Destroy(g4_arg_cast<glitch::video::CImageWriterPVR::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace CNullDriver { namespace CFramebuffer {
  void Destroy(Self *self);
} } } }
namespace glitch { namespace video { namespace CNullDriver { namespace CTexture {
  void Destroy(Self *self);
} } } }
namespace glitch { namespace video { namespace CNullShaderManager {
  void Destroy(Self *self);
} } }
namespace glitch { namespace video { namespace CVertexStreams {
  template <typename A1, typename A2, typename A3, typename A4> inline glitch::video::CVertexStreams::Self * addOffset(A1 a1, A2 a2, A3, A4) { return glitch::video::CVertexStreams::addOffset(g4_arg_cast<glitch::video::CVertexStreams::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3> inline unsigned int copyStreams(A1 a1, A2 a2, A3 a3) { return glitch::video::CVertexStreams::copyStreams(g4_arg_cast<glitch::video::CVertexStreams::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int>(0), g4_arg_cast<unsigned int>(0), g4_arg_cast<unsigned int>(0)); }
  template <typename A1, typename A2> inline int getStream(A1 a1, A2 a2) { return glitch::video::CVertexStreams::getStream(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2> inline int getStream_eae88f50(A1 a1, A2 a2) { return glitch::video::CVertexStreams::getStream_eae88f50(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
} } }
namespace glitch { namespace video { namespace IBuffer {
  bool hasVBO(Self *self);
  Self *setDirty(Self *self, char a2);
} } }
namespace glitch { namespace video { namespace IImageLoader { namespace CPackedContiguousMipmapChainDataReader {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, unsigned int *>::value && g4_can_pass<A4, uint8_t *>::value)), int>::type = 0> inline int readNextImageImpl(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::readNextImageImpl(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<unsigned int *>(a3), g4_arg_cast<uint8_t *>(a4)); }
} } } }
namespace glitch { namespace video { namespace IImageLoader { namespace IDataReader { namespace IOutputBufferPolicy {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline void Destroy(A1 a1, A2, A3, A4, A5, A6) { glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Destroy(g4_arg_cast<glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *>(a1)); }
} } } } }
namespace glitch { namespace video { namespace IMultipleRenderTarget {
  void Destroy(Self *self);
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint8_t>::value)), int>::type = 0> inline int getTargetType(A1 a1, A2 a2, A3 a3) { return glitch::video::IMultipleRenderTarget::getTargetType(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t>(a3)); }
} } }
namespace glitch { namespace video { namespace IShader {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShader::Self *>::value)), int>::type = 0> inline unsigned int removeBatchBaker(A1 a1) { return glitch::video::IShader::removeBatchBaker(g4_arg_cast<glitch::video::IShader::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IShaderCode {
  template <typename A1, typename A2> inline void Destroy_eae1d880(A1 a1, A2) { glitch::video::IShaderCode::Destroy_eae1d880(g4_arg_cast<glitch::video::IShaderCode::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace ITexture {
  Self *getRealTextureInternal(Self *self);
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  int setCurrentMaterial( Self *self, glitch::video::CMaterial::Self *a2, uint8_t a3, const glitch::video::CMaterialVertexAttributeMap::Self *a4);
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int draw3DBox(A1 a1, A2 a2, A3 a3) { return glitch::video::IVideoDriver::draw3DBox(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace video { namespace IVideoDriver { namespace IFramebuffer {
  void Destroy(Self *self);
} } } }
namespace glitch { namespace video {
  template <typename A1, typename A2> inline char ** getStringsInternal_eae3a900(A1, A2) { return glitch::video::getStringsInternal_eae3a900(); }
} }
namespace glitch { namespace video { namespace CBatchDriver {
  Self *setStartOfBatchCallback( Self *self, glitch::scene::IStartOfBatchCallback::Self *a2);
  Self *setEndOfBatchCallback( Self *self, glitch::scene::IEndOfBatchCallback::Self *a2);
  Self *setSegmentCompileCallback( Self *self, glitch::scene::ISegmentCompileCallback::Self *a2);
} } }
namespace glitch { namespace video { namespace CCommonGLDriverBase { namespace CBufferBase { namespace CSubDataImplTask {
  int Run( Self *self);
  void Destroy( volatile int32_t **self);
} } } } }
namespace glitch { namespace video { namespace CCommonGLDriverBase { namespace CRenderBufferBase {
  void Destroy( Self *self);
} } } }
namespace glitch { namespace video { namespace CGLSLShaderManager {
  template <typename A1> inline volatile int32_t ** createShaderInternal(A1 a1) { return glitch::video::CGLSLShaderManager::createShaderInternal(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<glitch::video::IShaderManager::Self *>(0), g4_arg_cast<char *>(0), g4_arg_cast<int *>(0), g4_arg_cast<int *>(0)); }
} } }
namespace glitch { namespace video { namespace CImageWriterPNG {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CImageWriterPNG::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline int isAWriteableFileExtension(A1 a1, A2 a2) { return glitch::video::CImageWriterPNG::isAWriteableFileExtension(g4_arg_cast<glitch::video::CImageWriterPNG::Self *>(a1), g4_arg_cast<char *>(a2)); }
} } }
namespace glitch { namespace video { namespace CLight {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CLight::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value)), int>::type = 0> inline int refreshAttenuationLookupTable(A1 a1, A2 a2) { return glitch::video::CLight::refreshAttenuationLookupTable(g4_arg_cast<glitch::video::CLight::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2)); }
} } }
namespace glitch { namespace video { namespace CLookupTableManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CLookupTableManager::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::video::CLookupTableManager::Destroy(g4_arg_cast<glitch::video::CLookupTableManager::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace CVirtualTexture {
  template <typename A1, typename A2, typename A3, typename A4> inline void generateMipmapsImpl(A1, A2, A3, A4) { glitch::video::CVirtualTexture::generateMipmapsImpl(); }
  template <typename A1, typename A2, typename A3> inline int getMappedPtr(A1, A2, A3) { return glitch::video::CVirtualTexture::getMappedPtr(); }
  template <typename A1, typename A2> inline int mapImpl(A1, A2) { return glitch::video::CVirtualTexture::mapImpl(); }
  template <typename A1, typename A2> inline int unbindImpl(A1, A2) { return glitch::video::CVirtualTexture::unbindImpl(); }
} } }
namespace glitch { namespace video { namespace IBatchBaker {
  void Destroy(Self *self);
} } }
namespace glitch { namespace video { namespace IImageWriter {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline void Destroy_eae54520(A1 a1, A2, A3, A4, A5, A6) { glitch::video::IImageWriter::Destroy_eae54520(g4_arg_cast<glitch::video::IImageWriter::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IRenderBuffer {
  void Destroy(Self *self);
} } }
namespace glitch { namespace video { namespace IShader {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShader::Self *>::value)), int>::type = 0> inline void Destroy_eae1d930(A1 a1) { glitch::video::IShader::Destroy_eae1d930(g4_arg_cast<glitch::video::IShader::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace SShaderParameterDef {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int16_t>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int16_t>::value && g4_can_pass<A9, uint8_t>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, volatile int32_t **>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int16_t>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int16_t>::value && g4_can_pass<A9, char>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return glitch::video::SShaderParameterDef::Construct(g4_arg_cast<int>(a1), g4_arg_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(a2), g4_arg_cast<char>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int16_t>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int16_t>(a8), g4_arg_cast<uint8_t>(a9)); }
} } }
namespace glitch { namespace video { namespace SShaderVertexAttributeDef {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, volatile int32_t **>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int16_t>::value && g4_can_pass<A6, int16_t>::value && g4_can_pass<A7, int16_t>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int16_t>::value && g4_can_pass<A6, int16_t>::value && g4_can_pass<A7, int16_t>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glitch::video::SShaderVertexAttributeDef::Construct(g4_arg_cast<int>(a1), g4_arg_cast<volatile int32_t **>(a2), g4_arg_cast<char>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int16_t>(a5), g4_arg_cast<int16_t>(a6), g4_arg_cast<int16_t>(a7)); }
} } }
namespace glitch { namespace video {
  template <typename A1, typename A2> inline char ** getStringsInternal_eae8b960(A1, A2) { return glitch::video::getStringsInternal_eae8b960(); }
} }
namespace glitch { namespace video { namespace CLight {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int serializeAttributes(A1 a1, A2 a2) { return glitch::video::CLight::serializeAttributes(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace video { namespace CMaterial {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *>::value && g4_can_pass<A2, glitch::io::IAttributes::Self *>::value)), int>::type = 0> inline int deserializeAttributes(A1 a1, A2 a2) { return glitch::video::CMaterial::deserializeAttributes(g4_arg_cast<glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *>(a1), g4_arg_cast<glitch::io::IAttributes::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterial::Self *>::value && g4_can_pass<A2, uint8_t>::value && g4_can_pass<A3, uint64_t>::value)), int>::type = 0> inline int updateParametersHashCode(A1 a1, A2 a2, A3 a3) { return glitch::video::CMaterial::updateParametersHashCode(g4_arg_cast<glitch::video::CMaterial::Self *>(a1), g4_arg_cast<uint8_t>(a2), g4_arg_cast<uint64_t>(a3)); }
} } }
namespace glitch { namespace video { namespace CVirtualTexture {
  template <typename A1, typename A2> inline void Destroy_eae742a0(A1 a1, A2) { glitch::video::CVirtualTexture::Destroy_eae742a0(g4_arg_cast<glitch::video::CVirtualTexture::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IBuffer { namespace CDirtyRangeSet {
  template <typename A1, typename A2, typename A3> inline unsigned int add(A1 a1, A2 a2, A3 a3) { return glitch::video::IBuffer::CDirtyRangeSet::add(g4_arg_cast<glitch::video::IBuffer::CDirtyRangeSet::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int>(0)); }
} } } }
namespace glitch { namespace video { namespace ILookupTableGenerator {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ILookupTableGenerator::Self *>::value)), int>::type = 0> inline void Destroy_eae54e70(A1 a1) { glitch::video::ILookupTableGenerator::Destroy_eae54e70(g4_arg_cast<glitch::video::ILookupTableGenerator::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IMultipleRenderTarget { namespace SAttachment {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline volatile int32_t ** opAssign(A1 a1, A2 a2, A3, A4, A5, A6) { return glitch::video::IMultipleRenderTarget::SAttachment::opAssign(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<const glitch::video::IMultipleRenderTarget::SAttachment::Self *>(a2)); }
} } } }
namespace glitch { namespace video { namespace ITexture {
  Self *getRealTextureInternal(const Self *self);
  template <typename A1, typename A2> inline int Construct(A1 a1, A2 a2) { return glitch::video::ITexture::Construct(g4_arg_cast<glitch::video::ITexture::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<glitch::video::IVideoDriver::Self *>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value)), int>::type = 0> inline int getFaceSizeInBytes(A1 a1) { return glitch::video::ITexture::getFaceSizeInBytes(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getFPS(A1 a1, A2 a2) { return glitch::video::IVideoDriver::getFPS(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace video { namespace CCommonGLDriverBase { namespace CRenderBufferBase { void Destroy_eadcdf50( glitch::video::CCommonGLDriverBase::CRenderBufferBase::Self *self); } } } }
namespace glitch { namespace video { namespace IRenderBuffer { void Destroy_eadcdfb0(glitch::video::IRenderBuffer::Self *self); } } }
namespace glitch { namespace video { namespace IBatchBaker { void Destroy_eadcdfe0(glitch::video::IBatchBaker::Self *self); } } }
namespace glitch { namespace video { namespace CCommonGLDriverBase { namespace CBufferBase { namespace CSubDataImplTask { void Destroy_eadde960( volatile int32_t **self); } } } } }
namespace glitch { namespace video { namespace CCommonGLDriverBase {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CCommonGLDriverBase::Self *>::value && g4_can_pass<A2, glitch::IDevice::Self *>::value && g4_can_pass<A3, glitch::video::IShaderManager::Self *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, Self *>::value && g4_can_pass<A2, glitch::IDevice::Self *>::value && g4_can_pass<A3, glitch::video::IShaderManager::Self *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline glitch::video::CCommonGLDriverBase::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::CCommonGLDriverBase::Construct(g4_arg_cast<glitch::video::CCommonGLDriverBase::Self *>(a1), g4_arg_cast<glitch::IDevice::Self *>(a2), g4_arg_cast<glitch::video::IShaderManager::Self *>(a3), g4_arg_cast<int>(a4)); }
} } }
namespace glitch { namespace video { namespace CGLSLShaderHandler {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0> inline Self * Construct(A1 a1) { return glitch::video::CGLSLShaderHandler::Construct(g4_arg_cast<Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace CLight {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return glitch::video::CLight::Construct(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
} } }
namespace glitch { namespace video { namespace CMaterial {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline void * init(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::video::CMaterial::init(g4_arg_cast<glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterial::Self *>::value && g4_can_pass<A2, uint8_t>::value && g4_can_pass<A3, uint64_t>::value)), int>::type = 0> inline int updateHashCode(A1 a1, A2 a2, A3 a3) { return glitch::video::CMaterial::updateHashCode(g4_arg_cast<glitch::video::CMaterial::Self *>(a1), g4_arg_cast<uint8_t>(a2), g4_arg_cast<uint64_t>(a3)); }
} } }
namespace glitch { namespace video { namespace IBuffer { namespace CDirtyRangeSet {
  template <typename A1, typename A2, typename A3, typename A4> inline void Destroy(A1 a1, A2, A3, A4) { glitch::video::IBuffer::CDirtyRangeSet::Destroy(g4_arg_cast<glitch::video::IBuffer::CDirtyRangeSet::Self *>(a1)); }
  template <typename A1, typename A2> inline unsigned int add(A1 a1, A2 a2) { return glitch::video::IBuffer::CDirtyRangeSet::add(g4_arg_cast<glitch::video::IBuffer::CDirtyRangeSet::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(0), g4_arg_cast<unsigned int>(0)); }
  template <typename A1, typename A2, typename A3> inline int clear(A1 a1, A2 a2, A3) { return glitch::video::IBuffer::CDirtyRangeSet::clear(g4_arg_cast<uint32_t **>(a1), g4_arg_cast<glitch::core::Self **>(a2)); }
} } } }
namespace glitch { namespace video { namespace IMultipleRenderTarget {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline char getTargetCount(A1 a1, A2 a2, A3, A4, A5, A6) { return glitch::video::IMultipleRenderTarget::getTargetCount(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace video { namespace IMultipleRenderTarget { namespace SAttachment {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IMultipleRenderTarget::SAttachment::Self *>::value && g4_can_pass<A2, const glitch::video::IMultipleRenderTarget::SAttachment::Self *>::value)), int>::type = 0> inline glitch::video::IMultipleRenderTarget::SAttachment::Self * Construct(A1 a1, A2 a2) { return glitch::video::IMultipleRenderTarget::SAttachment::Construct(g4_arg_cast<glitch::video::IMultipleRenderTarget::SAttachment::Self *>(a1), g4_arg_cast<const glitch::video::IMultipleRenderTarget::SAttachment::Self *>(a2)); }
} } } }
namespace glitch { namespace video { namespace IShaderManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value)), int>::type = 0> inline glitch::video::IShaderManager::Self * clearDriverSpecificResources(A1 a1) { return glitch::video::IShaderManager::clearDriverSpecificResources(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace ITexture {
  template <typename A1, typename A2> inline int copy(A1 a1, A2) { return glitch::video::ITexture::copy(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value)), int>::type = 0> inline unsigned int getPitch(A1 a1) { return glitch::video::ITexture::getPitch(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int getPrimitiveCountDrawn(A1 a1, A2 a2, A3 a3) { return glitch::video::IVideoDriver::getPrimitiveCountDrawn(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glitch { namespace video { namespace CLight {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline volatile int32_t ** allocate(A1 a1, A2 a2) { return glitch::video::CLight::allocate(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<uint32_t *>(a2)); }
} } }
namespace glitch { namespace video { namespace CMaterial {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterial::Self *>::value && g4_can_pass<A2, uint8_t>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, const glitch::video::CMaterial::Self *>::value && g4_can_pass<A5, uint8_t>::value && g4_can_pass<A6, uint64_t>::value && g4_can_pass<A7, bool>::value)), int>::type = 0> inline int areParametersEqual(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glitch::video::CMaterial::areParametersEqual(g4_arg_cast<glitch::video::CMaterial::Self *>(a1), g4_arg_cast<uint8_t>(a2), g4_arg_cast<char>(a3), g4_arg_cast<const glitch::video::CMaterial::Self *>(a4), g4_arg_cast<uint8_t>(a5), g4_arg_cast<uint64_t>(a6), g4_arg_cast<bool>(a7)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline int copyFrom(A1 a1, A2 a2) { return glitch::video::CMaterial::copyFrom(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2)); }
} } }
namespace glitch { namespace video { namespace IBuffer { namespace CDirtyRangeSet {
  template <typename A1, typename A2, typename A3> inline void Destroy(A1 a1, A2, A3) { glitch::video::IBuffer::CDirtyRangeSet::Destroy(g4_arg_cast<glitch::video::IBuffer::CDirtyRangeSet::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t **>::value && g4_can_pass<A2, glitch::core::Self **>::value)), int>::type = 0> inline int clear(A1 a1, A2 a2) { return glitch::video::IBuffer::CDirtyRangeSet::clear(g4_arg_cast<uint32_t **>(a1), g4_arg_cast<glitch::core::Self **>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4> inline int clear(A1 a1, A2 a2, A3, A4) { return glitch::video::IBuffer::CDirtyRangeSet::clear(g4_arg_cast<uint32_t **>(a1), g4_arg_cast<glitch::core::Self **>(a2)); }
} } } }
namespace glitch { namespace video { namespace IMultipleRenderTarget {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline int getTargetType(A1 a1, A2 a2, A3 a3, A4, A5, A6) { return glitch::video::IMultipleRenderTarget::getTargetType(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t>(a3)); }
} } }
namespace glitch { namespace video { namespace IShaderManager {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value && g4_can_pass<A2, const glitch::video::IShader::Self *>::value && g4_can_pass<A3, const glitch::video::IShader::Self *>::value)), int>::type = 0> inline glitch::video::IShaderManager::Self * createBatchBaker(A1 a1, A2 a2, A3 a3) { return glitch::video::IShaderManager::createBatchBaker(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1), g4_arg_cast<const glitch::video::IShader::Self *>(a2), g4_arg_cast<const glitch::video::IShader::Self *>(a3)); }
} } }
namespace glitch { namespace video { namespace ITexture {
  template <typename A1, typename A2> inline unsigned int computeSizeInBytes(A1 a1, A2) { return glitch::video::ITexture::computeSizeInBytes(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value)), int>::type = 0> inline int getVRAMSize(A1 a1) { return glitch::video::ITexture::getVRAMSize(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getDrawCall2DCount(A1 a1, A2 a2) { return glitch::video::IVideoDriver::getDrawCall2DCount(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  uint32_t *drawFullScreenQuad(
    int *a1, uint32_t *a2, int a3, glitch::video::CVertexStreams::Self *a4,
    int a5, int a6, volatile int32_t *a7, volatile int32_t *a8,
int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48);
} } }
namespace glitch { namespace video {
  template <typename A1, typename A2> inline glitch::video::CImageLoaderPVR::Self * createImageLoaderPVR(A1, A2) { return glitch::video::createImageLoaderPVR(); }
} }
namespace glitch { namespace video { namespace CImageWriterJPG {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CImageWriterJPG::Self *>::value)), int>::type = 0> inline void Destroy_eae54430(A1 a1) { glitch::video::CImageWriterJPG::Destroy_eae54430(g4_arg_cast<glitch::video::CImageWriterJPG::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace CLight {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CLight::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value)), int>::type = 0> inline unsigned int refreshSpotLookupTable(A1 a1, A2 a2) { return glitch::video::CLight::refreshSpotLookupTable(g4_arg_cast<glitch::video::CLight::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CLight::Self *>::value && g4_can_pass<A2, const glitch::core::CMatrix4<float> *>::value)), int>::type = 0> inline int setAbsoluteTransformation(A1 a1, A2 a2) { return glitch::video::CLight::setAbsoluteTransformation(g4_arg_cast<glitch::video::CLight::Self *>(a1), g4_arg_cast<const glitch::core::CMatrix4<float> *>(a2)); }
} } }
namespace glitch { namespace video { namespace CVertexStreams {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CVertexStreams::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> inline int updateStates(A1 a1, A2 a2) { return glitch::video::CVertexStreams::updateStates(g4_arg_cast<glitch::video::CVertexStreams::Self *>(a1), g4_arg_cast<bool>(a2)); }
} } }
namespace glitch { namespace video { namespace CVirtualTexture {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline int getScaleOffset(A1 a1, A2 a2, A3 a3) { return glitch::video::CVirtualTexture::getScaleOffset(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4> inline int getScaleOffset(A1 a1, A2 a2, A3 a3, A4) { return glitch::video::CVirtualTexture::getScaleOffset(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3)); }
} } }
namespace glitch { namespace video { namespace IImageLoader {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline int loadTextureData(A1, A2, A3, A4, A5, A6) { return glitch::video::IImageLoader::loadTextureData(); }
} } }
namespace glitch { namespace video { namespace IShaderManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::video::IShader::Self> *>::value)), int>::type = 0> inline int addShader(A1 a1, A2 a2) { return glitch::video::IShaderManager::addShader(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::IShader::Self> *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, bool>::value)), int>::type = 0> inline char * addShaderSearchPath(A1 a1, A2 a2, A3 a3) { return glitch::video::IShaderManager::addShaderSearchPath(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<bool>(a3)); }
} } }
namespace glitch { namespace video {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline unsigned int getTriangleCount(A1 a1, A2 a2) { return glitch::video::getTriangleCount(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2)); }
} }
namespace glitch { namespace video { namespace CMaterial {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterial::Self *>::value)), int>::type = 0> inline int getTechnique(A1 a1) { return glitch::video::CMaterial::getTechnique(g4_arg_cast<glitch::video::CMaterial::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterial::Self *>::value && g4_can_pass<A2, glitch::collada::CRootSceneNode::Self *>::value)), int>::type = 0> inline glitch::video::CMaterial::Self * setRootSceneNode(A1 a1, A2 a2) { return glitch::video::CMaterial::setRootSceneNode(g4_arg_cast<glitch::video::CMaterial::Self *>(a1), g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(a2)); }
} } }
namespace glitch { namespace video { namespace CVirtualTexture {
  template <typename A1, typename A2, typename A3> inline void Destroy_eae742a0(A1 a1, A2, A3) { glitch::video::CVirtualTexture::Destroy_eae742a0(g4_arg_cast<glitch::video::CVirtualTexture::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4> inline void Destroy_eae742a0(A1 a1, A2, A3, A4) { glitch::video::CVirtualTexture::Destroy_eae742a0(g4_arg_cast<glitch::video::CVirtualTexture::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IMultipleRenderTarget { namespace SAttachment {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline void Destroy(A1 a1, A2, A3, A4, A5, A6) { glitch::video::IMultipleRenderTarget::SAttachment::Destroy(g4_arg_cast<volatile int32_t **>(a1)); }
} } } }
namespace glitch { namespace video { namespace ITexture {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value && g4_can_pass<A2, uint8_t>::value)), int>::type = 0> inline unsigned int getPitch(A1 a1, A2 a2) { return glitch::video::ITexture::getPitch(g4_arg_cast<glitch::video::ITexture::Self *>(a1), g4_arg_cast<uint8_t>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value)), int>::type = 0> inline int getSlicePitch(A1 a1) { return glitch::video::ITexture::getSlicePitch(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value)), int>::type = 0> inline glitch::video::IVideoDriver::Self * popRenderTarget(A1 a1, A2 a2) { return glitch::video::IVideoDriver::popRenderTarget(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2)); }
} } }
namespace glitch { namespace video {
  template <typename A1, typename A2> inline int guessShaderVertexAttribute(A1 a1, A2) { return glitch::video::guessShaderVertexAttribute(g4_arg_cast<glitch::video::Self *>(a1)); }
} }
namespace glitch { namespace video { namespace CMaterial {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterial::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::video::CMaterial::Destroy(g4_arg_cast<glitch::video::CMaterial::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CMaterial::Self *>::value)), int>::type = 0> inline const glitch::video::CMaterial::Self ** removeFromRootSceneNode(A1 a1) { return glitch::video::CMaterial::removeFromRootSceneNode(g4_arg_cast<glitch::video::CMaterial::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IBuffer { namespace CDirtyRangeSet {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IBuffer::CDirtyRangeSet::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, const glitch::video::IBuffer::CDirtyRangeSet::Self *>::value)), int>::type = 0> inline uint32_t * merge(A1 a1, A2 a2, A3 a3) { return glitch::video::IBuffer::CDirtyRangeSet::merge(g4_arg_cast<glitch::video::IBuffer::CDirtyRangeSet::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<const glitch::video::IBuffer::CDirtyRangeSet::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, glitch::core::Self **>::value)), int>::type = 0> inline int merge(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IBuffer::CDirtyRangeSet::merge(g4_arg_cast<uint32_t **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<glitch::core::Self **>(a4)); }
} } } }
namespace glitch { namespace video { namespace IMultipleRenderTarget {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint8_t>::value && g4_can_pass<A6, uint8_t>::value)), int>::type = 0> inline int setTargetInternal(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::video::IMultipleRenderTarget::setTargetInternal(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint8_t>(a5), g4_arg_cast<uint8_t>(a6)); }
} } }
namespace glitch { namespace video { namespace IShaderManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IShaderManager::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::video::IShaderManager::Destroy(g4_arg_cast<glitch::video::IShaderManager::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace ITexture {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value)), int>::type = 0> inline bool isPowerOfTwo(A1 a1) { return glitch::video::ITexture::isPowerOfTwo(g4_arg_cast<glitch::video::ITexture::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::ITexture::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> inline int setDataDirty(A1 a1, A2 a2) { return glitch::video::ITexture::setDataDirty(g4_arg_cast<glitch::video::ITexture::Self *>(a1), g4_arg_cast<bool>(a2)); }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGlobalMaterialParameterManager::Self **>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::video::CLight::Self> *>::value)), int>::type = 0> inline int addDynamicLight(A1 a1, A2 a2) { return glitch::video::IVideoDriver::addDynamicLight(g4_arg_cast<glitch::video::CGlobalMaterialParameterManager::Self **>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::CLight::Self> *>(a2)); }
} } }
namespace glitch {
  namespace video {
    namespace SVertexStream {
      inline Self *getStreamData(Self *self) { return getStreamData(self, nullptr); }
    }
    namespace IBuffer {
      template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, size_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0>
      inline int setUsage(A1 a1, A2 a2) { return setUsage((size_t *)(uintptr_t)a1, (int)(uintptr_t)a2); }
    }
  }
} // namespace glitch
namespace glitch { namespace video { namespace CBatchDriver {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CBatchDriver::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::video::CBatchDriver::Destroy(g4_arg_cast<glitch::video::CBatchDriver::Self *>(a1)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::video::CBatchDriver::Destroy(g4_arg_cast<glitch::video::CBatchDriver::Self *>(0)); return 0; }
  template <typename A1, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, Extra1, ExtraRest...) { ::glitch::video::CBatchDriver::Destroy(g4_arg_cast<glitch::video::CBatchDriver::Self *>(a1)); return 0; }
} } }
namespace glitch { namespace video { namespace CBatchDriver {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CBatchDriver::Self *>::value && g4_can_pass<A2, const glitch::scene::SDrawInfo::Self *>::value)), int>::type = 0> inline auto drawInfo(A1 a1, A2 a2) { return ::glitch::video::CBatchDriver::drawInfo(g4_arg_cast<glitch::video::CBatchDriver::Self *>(a1), g4_arg_cast<const glitch::scene::SDrawInfo::Self *>(a2)); }
  template <typename A1> inline auto drawInfo(A1 a1) { return ::glitch::video::CBatchDriver::drawInfo(g4_arg_cast<glitch::video::CBatchDriver::Self *>(a1), g4_arg_cast<const glitch::scene::SDrawInfo::Self *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto drawInfo(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::video::CBatchDriver::drawInfo(g4_arg_cast<glitch::video::CBatchDriver::Self *>(a1), g4_arg_cast<const glitch::scene::SDrawInfo::Self *>(a2)); }
} } }
namespace glitch { namespace video { namespace CCommonGLDriverBase {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CCommonGLDriverBase::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::video::CCommonGLDriverBase::Destroy(g4_arg_cast<glitch::video::CCommonGLDriverBase::Self *>(a1)); return 0; }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CCommonGLDriverBase::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline int Destroy(A1 a1, A2 a2) { ::glitch::video::CCommonGLDriverBase::Destroy(g4_arg_cast<glitch::video::CCommonGLDriverBase::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::video::CCommonGLDriverBase::Destroy(g4_arg_cast<glitch::video::CCommonGLDriverBase::Self *>(0)); return 0; }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::video::CCommonGLDriverBase::Destroy(g4_arg_cast<glitch::video::CCommonGLDriverBase::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
} } }
namespace glitch { namespace video { namespace CGLSLShaderManager {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int *>::value)), int>::type = 0> inline auto createShader(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::video::CGLSLShaderManager::createShader(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, char *>::value && g4_can_pass<A6, char *>::value && g4_can_pass<A7, char *>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline auto createShader(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ::glitch::video::CGLSLShaderManager::createShader(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<char *>(a6), g4_arg_cast<char *>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  template <typename A1> inline auto createShader(A1 a1) { return ::glitch::video::CGLSLShaderManager::createShader(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(0), g4_arg_cast<char *>(0), g4_arg_cast<int *>(0), g4_arg_cast<int *>(0)); }
  template <typename A1, typename A2, typename A3> inline auto createShader(A1 a1, A2 a2, A3 a3) { return ::glitch::video::CGLSLShaderManager::createShader(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int *>(0), g4_arg_cast<int *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> inline auto createShader(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ::glitch::video::CGLSLShaderManager::createShader(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<char *>(a6), g4_arg_cast<char *>(a7), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename Extra1, typename... ExtraRest> inline auto createShader(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, Extra1, ExtraRest...) { return ::glitch::video::CGLSLShaderManager::createShader(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<char *>(a6), g4_arg_cast<char *>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
} } }
namespace glitch { namespace video { namespace CGLSLShaderManager {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CGLSLShaderCode::Self **>::value && g4_can_pass<A2, glitch::video::ICodeShaderManager::Self *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char *>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline auto createShaderCode(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::glitch::video::CGLSLShaderManager::createShaderCode(g4_arg_cast<glitch::video::CGLSLShaderCode::Self **>(a1), g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4> inline auto createShaderCode(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::video::CGLSLShaderManager::createShaderCode(g4_arg_cast<glitch::video::CGLSLShaderCode::Self **>(a1), g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename Extra1, typename... ExtraRest> inline auto createShaderCode(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, Extra1, ExtraRest...) { return ::glitch::video::CGLSLShaderManager::createShaderCode(g4_arg_cast<glitch::video::CGLSLShaderCode::Self **>(a1), g4_arg_cast<glitch::video::ICodeShaderManager::Self *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<int>(a6)); }
} } }
namespace glitch { namespace video { namespace CNullDriver {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CNullDriver::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::video::CNullDriver::Destroy(g4_arg_cast<glitch::video::CNullDriver::Self *>(a1)); return 0; }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CNullDriver::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline int Destroy(A1 a1, A2 a2) { ::glitch::video::CNullDriver::Destroy(g4_arg_cast<glitch::video::CNullDriver::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::video::CNullDriver::Destroy(g4_arg_cast<glitch::video::CNullDriver::Self *>(0)); return 0; }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::video::CNullDriver::Destroy(g4_arg_cast<glitch::video::CNullDriver::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
} } }
namespace glitch { namespace video { namespace COpenGLES2Driver {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::COpenGLES2Driver::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::video::COpenGLES2Driver::Destroy(g4_arg_cast<glitch::video::COpenGLES2Driver::Self *>(a1)); return 0; }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::COpenGLES2Driver::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline int Destroy(A1 a1, A2 a2) { ::glitch::video::COpenGLES2Driver::Destroy(g4_arg_cast<glitch::video::COpenGLES2Driver::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::video::COpenGLES2Driver::Destroy(g4_arg_cast<glitch::video::COpenGLES2Driver::Self *>(0)); return 0; }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::video::COpenGLES2Driver::Destroy(g4_arg_cast<glitch::video::COpenGLES2Driver::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::video::IVideoDriver::Destroy(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1)); return 0; }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline int Destroy(A1 a1, A2 a2) { ::glitch::video::IVideoDriver::Destroy(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::video::IVideoDriver::Destroy(g4_arg_cast<glitch::video::IVideoDriver::Self *>(0)); return 0; }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::video::IVideoDriver::Destroy(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, unsigned int *>::value)), int>::type = 0> inline auto createScreenShot(A1 a1, A2 a2, A3 a3) { return ::glitch::video::IVideoDriver::createScreenShot(g4_arg_cast<int *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<unsigned int *>(a3)); }
  template <typename A1> inline auto createScreenShot(A1 a1) { return ::glitch::video::IVideoDriver::createScreenShot(g4_arg_cast<int *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(0), g4_arg_cast<unsigned int *>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto createScreenShot(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::video::IVideoDriver::createScreenShot(g4_arg_cast<int *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<unsigned int *>(a3)); }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value)), int>::type = 0> inline int forceCommitTexture(A1 a1, A2 a2) { ::glitch::video::IVideoDriver::forceCommitTexture(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a2)); return 0; }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline int forceCommitTexture(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::video::IVideoDriver::forceCommitTexture(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a2)); return 0; }
} } }
namespace glitch { namespace video { namespace IVideoDriver {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A2, glitch::video::CMaterial::Self *>::value && g4_can_pass<A3, uint8_t>::value && g4_can_pass<A4, const glitch::video::CMaterialVertexAttributeMap::Self *>::value)), int>::type = 0> inline auto setCurrentMaterial(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::video::IVideoDriver::setCurrentMaterial(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<glitch::video::CMaterial::Self *>(a2), g4_arg_cast<uint8_t>(a3), g4_arg_cast<const glitch::video::CMaterialVertexAttributeMap::Self *>(a4)); }
  template <typename A1, typename A2, typename A3> inline auto setCurrentMaterial(A1 a1, A2 a2, A3 a3) { return ::glitch::video::IVideoDriver::setCurrentMaterial(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<glitch::video::CMaterial::Self *>(a2), g4_arg_cast<uint8_t>(a3), g4_arg_cast<const glitch::video::CMaterialVertexAttributeMap::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> inline auto setCurrentMaterial(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::video::IVideoDriver::setCurrentMaterial(g4_arg_cast<glitch::video::IVideoDriver::Self *>(a1), g4_arg_cast<glitch::video::CMaterial::Self *>(a2), g4_arg_cast<uint8_t>(a3), g4_arg_cast<const glitch::video::CMaterialVertexAttributeMap::Self *>(a4)); }
} } }
namespace glitch { namespace video {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::video::Self *>::value && g4_can_pass<A2, glitch::video::SShaderParameterDef::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, glitch::video::SShaderVertexAttributeDef::Self *>::value)), int>::type = 0> inline auto assignTexCoordUnits(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::video::assignTexCoordUnits(g4_arg_cast<glitch::video::Self *>(a1), g4_arg_cast<glitch::video::SShaderParameterDef::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<glitch::video::SShaderVertexAttributeDef::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> inline auto assignTexCoordUnits(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::video::assignTexCoordUnits(g4_arg_cast<glitch::video::Self *>(a1), g4_arg_cast<glitch::video::SShaderParameterDef::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<glitch::video::SShaderVertexAttributeDef::Self *>(a4)); }
} }
namespace glitch { namespace video {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::Self *>::value && g4_can_pass<A2, glitch::video::SShaderParameterDef::Self *>::value)), int>::type = 0> inline int assignTextureParameterSubIDs(A1 a1, A2 a2) { ::glitch::video::assignTextureParameterSubIDs(g4_arg_cast<glitch::video::Self *>(a1), g4_arg_cast<glitch::video::SShaderParameterDef::Self *>(a2)); return 0; }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline int assignTextureParameterSubIDs(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::video::assignTextureParameterSubIDs(g4_arg_cast<glitch::video::Self *>(a1), g4_arg_cast<glitch::video::SShaderParameterDef::Self *>(a2)); return 0; }
} }
namespace glitch { namespace video {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::Self *>::value && g4_can_pass<A2, glitch::IDevice::Self *>::value)), int>::type = 0> inline auto createOpenGLES2Driver(A1 a1, A2 a2) { return ::glitch::video::createOpenGLES2Driver(g4_arg_cast<glitch::video::Self *>(a1), g4_arg_cast<glitch::IDevice::Self *>(a2)); }
  template <typename A1> inline auto createOpenGLES2Driver(A1 a1) { return ::glitch::video::createOpenGLES2Driver(g4_arg_cast<glitch::video::Self *>(a1), g4_arg_cast<glitch::IDevice::Self *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto createOpenGLES2Driver(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::video::createOpenGLES2Driver(g4_arg_cast<glitch::video::Self *>(a1), g4_arg_cast<glitch::IDevice::Self *>(a2)); }
} }
namespace glitch { namespace video {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::Self *>::value)), int>::type = 0> inline auto intrusive_ptr_release(A1 a1) { return ::glitch::video::intrusive_ptr_release(g4_arg_cast<glitch::video::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto intrusive_ptr_release(A1 a1, Extra1, ExtraRest...) { return ::glitch::video::intrusive_ptr_release(g4_arg_cast<glitch::video::Self *>(a1)); }
} }
namespace glitch { namespace video { namespace SShaderParameterDef {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::SShaderParameterDef::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1) { return ::glitch::video::SShaderParameterDef::Construct(g4_arg_cast<glitch::video::SShaderParameterDef::Self *>(a1)); }
} } }
namespace glitch { namespace video { namespace IMultipleRenderTarget { namespace SAttachment {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IMultipleRenderTarget::SAttachment::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1) { return ::glitch::video::IMultipleRenderTarget::SAttachment::Construct(g4_arg_cast<glitch::video::IMultipleRenderTarget::SAttachment::Self *>(a1)); }
} } } }
