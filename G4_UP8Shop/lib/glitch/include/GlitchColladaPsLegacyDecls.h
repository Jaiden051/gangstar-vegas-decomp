#pragma once
// Unified PCH eviction legacy declarations (Wave26_28A:GlitchColladaPsLegacyDecls.h) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "GlitchLegacyFwd.h"

namespace glitch {
  namespace collada {
    namespace ps {
      namespace CDeflector { struct Self { uint8_t opaque[256]; }; }
      namespace CGravity { struct Self { uint8_t opaque[256]; }; }
      struct CParticleSystemBatcher {
        typedef CParticleSystemBatcher Self;
      static Self *Construct( Self *self, glitch::video::IVideoDriver::Self *a2);
      static Self *Construct( Self *self, const Self *a2);
      static void releaseBuffers();
      static int createVertexBuffer( Self *self, unsigned int a2, unsigned int a3);
      static int updateIndexBuffer( Self *self, int a2);
      static int createIndexBuffer( Self *self, unsigned int a2);
      static uint32_t *setIndexRange( Self *self, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5);
      static int getMaxVertices( Self *self);
      static int getMaxIndices( Self *self);
      static Self *getOutputVertexStreams( Self *self, int a2);
      static char *getOutputPrimitiveStream( Self *self);
      static Self *resetStreams( Self *self);
      static void mapStreams( Self *self, uint8_t a2);
      static void unmapStreams( Self *self);
        uint8_t opaque[256];
        static void Destroy(CParticleSystemBatcher *);
        static bool isCompatible(CParticleSystemBatcher *, unsigned int);
        static CParticleSystemBatcher *opAssign(CParticleSystemBatcher *self, const CParticleSystemBatcher *a2);
        
        
        template <typename... A> static inline int updateVertexBuffer(A... a) { return g4_recovered_call<int, 2>(&g4r_d10af0, a...); }
        
      };
      namespace CVortex { struct Self { uint8_t opaque[256]; }; }
      struct CWind {
      static uint32_t *Construct(uint32_t *a1, int a2);
      static float *apply(float ***a1, float **a2, float **a3, int a4);
        uint8_t opaque[256];
        typedef CWind Self;
        
      };
      namespace CParticleSystemStripBaker {
        struct SSnapshot;
      } // namespace CParticleSystemStripBaker
    } // namespace ps
  } // namespace collada
} // namespace glitch
namespace g4_std {
  namespace vector_collada_ps_CParticleSyst_5b2ffd {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_collada_ps_CParticleSyst_5b2ffd
} // namespace g4_std
namespace glitch {
  namespace collada {
    namespace ps {
      struct Self { uint8_t opaque[256]; };
      namespace CBlobDomain {
        struct Self { uint8_t opaque[256]; };
      } // namespace CBlobDomain
      namespace CBoxDomain {
        struct Self { uint8_t opaque[256]; };
      } // namespace CBoxDomain
      namespace CForceProxy_collada_ps_CDeflector_473752 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CForceProxy_collada_ps_CDeflector_473752
      namespace CForceProxy_collada_ps_CGravity_7823ae {
        struct Self { uint8_t opaque[256]; };
      } // namespace CForceProxy_collada_ps_CGravity_7823ae
      namespace CForceProxy_collada_ps_CVortex_408d46 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CForceProxy_collada_ps_CVortex_408d46
      namespace CForceProxy_collada_ps_CWind_7e51e3 {
        struct Self { uint8_t opaque[256]; };
      } // namespace CForceProxy_collada_ps_CWind_7e51e3
      namespace CGeometryDomain {
        struct Self { uint8_t opaque[256]; };
      } // namespace CGeometryDomain
      namespace CLineDomain {
        struct Self { uint8_t opaque[256]; };
      } // namespace CLineDomain
      namespace CParticleSystem {
        struct Self { uint8_t opaque[256]; };
      } // namespace CParticleSystem
      namespace CParticleSystemBatchingManager {
        struct Self { uint8_t opaque[256]; };
      } // namespace CParticleSystemBatchingManager
      namespace CParticleSystemBillboardBaker {
        struct Self { uint8_t opaque[256]; };
      } // namespace CParticleSystemBillboardBaker
      namespace CParticleSystemForcesModel {
        struct Self { uint8_t opaque[256]; };
      } // namespace CParticleSystemForcesModel
      namespace CParticleSystemGenerationModel {
        struct Self { uint8_t opaque[256]; };
      } // namespace CParticleSystemGenerationModel
      namespace CParticleSystemLifeModel {
        struct Self { uint8_t opaque[256]; };
      } // namespace CParticleSystemLifeModel
      namespace CParticleSystemManager {
        struct Self { uint8_t opaque[256]; };
      } // namespace CParticleSystemManager
      namespace CParticleSystemMotionModel {
        struct Self { uint8_t opaque[256]; };
      } // namespace CParticleSystemMotionModel
      namespace CParticleSystemRenderDataModel {
        struct Self { uint8_t opaque[256]; };
      } // namespace CParticleSystemRenderDataModel
      namespace CParticleSystemSpinModel {
        struct Self { uint8_t opaque[256]; };
      } // namespace CParticleSystemSpinModel
      namespace CParticleSystemStripBaker {
        struct Self { uint8_t opaque[256]; };
      } // namespace CParticleSystemStripBaker
      namespace CPointDomain {
        struct Self { uint8_t opaque[256]; };
      } // namespace CPointDomain
      namespace CSphereDomain {
        struct Self { uint8_t opaque[256]; };
      } // namespace CSphereDomain
      namespace IForce {
        struct Self { uint8_t opaque[256]; };
      } // namespace IForce
      namespace IParticleContext {
        struct Self { uint8_t opaque[256]; };
      } // namespace IParticleContext
      namespace IParticleSystemBaker {
        struct Self { uint8_t opaque[256]; };
      } // namespace IParticleSystemBaker
    } // namespace ps
  } // namespace collada
} // namespace glitch
namespace g4_std {
  namespace vector_collada_ps_CParticleSyst_5b2ffd {
    int Construct(int a1, int a2, std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *self, const std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *a4);
    std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> * opAssign(std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *self, const std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *a2);
  } // namespace vector_collada_ps_CParticleSyst_5b2ffd
} // namespace g4_std
namespace glitch {
  namespace collada {
    namespace ps {
      namespace CBlobDomain {
        glitch::collada::ps::CBlobDomain::Self * transform(glitch::collada::ps::CBlobDomain::Self *self, const glitch::core::CMatrix4<float> *a2);
        float * generate(float *a1, int a2, int *a3);
        float * generate(float *a1, int a2, int *a3, float a4);
      } // namespace CBlobDomain
      namespace CBoxDomain {
        float * generate(float *a1, float *a2, int *a3);
        float * generate(float *a1, float *a2, int *a3, float a4);
      } // namespace CBoxDomain
      namespace CForceProxy_collada_ps_CDeflector_473752 {
        void Destroy(glitch::collada::ps::CForceProxy<glitch::collada::ps::CDeflector::Self> *self);
        void Destroy_ead7e320(glitch::collada::ps::CForceProxy<glitch::collada::ps::CDeflector::Self> *self);
        int apply(int a1, float **a2, float **a3, int a4);
      } // namespace CForceProxy_collada_ps_CDeflector_473752
      namespace CForceProxy_collada_ps_CGravity_7823ae {
        void Destroy(glitch::collada::ps::CForceProxy<glitch::collada::ps::CGravity::Self> *self);
        void Destroy_ead7e350(glitch::collada::ps::CForceProxy<glitch::collada::ps::CGravity::Self> *self);
        float * apply(int a1, float **a2, float **a3, int a4);
      } // namespace CForceProxy_collada_ps_CGravity_7823ae
      namespace CForceProxy_collada_ps_CVortex_408d46 {
        void Destroy(glitch::collada::ps::CForceProxy<glitch::collada::ps::CVortex::Self> *self);
        void Destroy_ead7e380(glitch::collada::ps::CForceProxy<glitch::collada::ps::CVortex::Self> *self);
        float * apply(int a1, float **a2, float **a3, float *a4);
      } // namespace CForceProxy_collada_ps_CVortex_408d46
      namespace CForceProxy_collada_ps_CWind_7e51e3 {
        void Destroy(glitch::collada::ps::CForceProxy<glitch::collada::ps::CWind> *self);
        void Destroy_ead7e3b0(glitch::collada::ps::CForceProxy<glitch::collada::ps::CWind> *self);
        float * apply(int a1, float **a2, float **a3, int a4);
      } // namespace CForceProxy_collada_ps_CWind_7e51e3
      namespace CGeometryDomain {
        glitch::collada::ps::CGeometryDomain::Self * transform(glitch::collada::ps::CGeometryDomain::Self *self, const glitch::core::CMatrix4<float> *a2);
      } // namespace CGeometryDomain
      namespace CLineDomain {
        float * generate(float *a1, float *a2, int *a3, float a4);
        int generate(int a1, float *a2, int *a3);
      } // namespace CLineDomain
      namespace CParticleSystem {
        extern uintptr_t ParameterOffsets;
        int update(glitch::collada::ps::CParticleSystem::Self *self, float a2);
      } // namespace CParticleSystem
      namespace CParticleSystemBatchingManager {
        namespace SRegisteredBatch { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
        void Destroy(pthread_mutex_t **self);
        void Destroy_eacff260(pthread_mutex_t **self);
      } // namespace CParticleSystemBatchingManager
      namespace CParticleSystemBillboardBaker {
        int fillParticleIndexBuffer(glitch::collada::ps::CParticleSystemBillboardBaker::Self *self);
      } // namespace CParticleSystemBillboardBaker
      namespace CParticleSystemForcesModel {
        void Destroy(glitch::collada::ps::CParticleSystemForcesModel::Self *self, int *a2);
        int addPForce(glitch::collada::ps::CParticleSystemForcesModel::Self *self, glitch::collada::ps::IForce::Self *a2);
        char * removePForce(glitch::collada::ps::CParticleSystemForcesModel::Self *self, glitch::collada::ps::IForce::Self *a2);
        void removePForce(glitch::collada::ps::CParticleSystemForcesModel::Self *self, int a2);
        void resetPForcesModel();
        void initPForces();
        int getParameterImpl(int a1, int a2);
        unsigned int sortForces(glitch::collada::ps::CParticleSystemForcesModel::Self *self);
        int * applyPForces(int **a1, int a2, int a3);
        unsigned int initPForcesModel(glitch::collada::ps::CParticleSystemForcesModel::Self *self);
      } // namespace CParticleSystemForcesModel
      namespace CParticleSystemGenerationModel {
        glitch::collada::ps::CParticleSystemGenerationModel::Self * Construct(glitch::collada::ps::CParticleSystemGenerationModel::Self *self);
        void Destroy(glitch::collada::ps::CParticleSystemGenerationModel::Self *self, int *a2);
        void initGenerationModel();
        glitch::collada::ps::CParticleSystemGenerationModel::Self * resetGenerationModel(glitch::collada::ps::CParticleSystemGenerationModel::Self *self);
        int getParameterImpl(int a1, int a2);
      } // namespace CParticleSystemGenerationModel
      namespace CParticleSystemLifeModel {
        glitch::collada::ps::CParticleSystemLifeModel::Self * Construct(glitch::collada::ps::CParticleSystemLifeModel::Self *self);
        void Destroy(glitch::collada::ps::CParticleSystemLifeModel::Self *self, int *a2);
        void initPLifeModel();
        void resetPLifeModel();
        int initPLife(float *a1, int *a2, int *a3);
        int applyPLife(uint32_t *a1, int a2, int a3);
        int getParameterImpl(int a1, int a2);
      } // namespace CParticleSystemLifeModel
      namespace CParticleSystemManager {
        int updateBatchIndex(pthread_mutex_t **self, unsigned int a2);
        uint32_t * allocateParticle(glitch::collada::ps::CParticleSystemManager::Self *self);
      } // namespace CParticleSystemManager
      namespace CParticleSystemMotionModel {
        extern uintptr_t UpdateLastWorldMatrixPeriod;
        glitch::collada::ps::CParticleSystemMotionModel::Self * Construct(glitch::collada::ps::CParticleSystemMotionModel::Self *self);
        void Destroy(glitch::collada::ps::CParticleSystemMotionModel::Self *self, int *a2);
        void initPMotionModel();
        void resetPMotionModel();
        float * initPMotion(int a1, float **a2, float **a3);
        int applySpeedScale(int *a1, int *a2, int *a3);
        float * applyPMotion(float *a1, float **a2, float **a3);
        int getParameterImpl(int a1, int a2);
      } // namespace CParticleSystemMotionModel
      namespace CParticleSystemRenderDataModel {
        int Construct(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
        void Destroy(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self, int *a2);
        glitch::collada::ps::CParticleSystemRenderDataModel::Self * resetRenderDataModel(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
        int getBuffer(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
        void releaseBuffer(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
        int updateRenderData(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
        unsigned int registerForRendering(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self, bool a2, bool a3);
        glitch::collada::ps::CParticleSystemBatcher * flushRendering(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
        glitch::collada::ps::CParticleSystemRenderDataModel::Self * updateBatchIndex(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self, unsigned int a2);
        char * applyRenderData(float *a1, char *a2, char *a3);
      } // namespace CParticleSystemRenderDataModel
      namespace CParticleSystemSpinModel {
        bool isSpinAxisInLocalSpace(glitch::collada::ps::CParticleSystemSpinModel::Self *self);
        void initPSpinModel();
        void resetPSpinModel();
        void applyPSpin(float *a1, float **a2, float **a3);
        int getParameterImpl(int a1, int a2);
      } // namespace CParticleSystemSpinModel
      namespace CParticleSystemStripBaker {
        struct SSnapshot;
        int16_t generateParticleId(glitch::collada::ps::CParticleSystemStripBaker::Self *self);
        int fillParticleIndexBuffer(glitch::collada::ps::CParticleSystemStripBaker::Self *self);
        int bake();
      } // namespace CParticleSystemStripBaker
      namespace CPointDomain {
        float * generate(float *a1, float *a2, int a3, float a4);
        uint32_t * generate(uint32_t *a1, uint32_t *a2);
        glitch::collada::ps::CPointDomain::Self * transform(glitch::collada::ps::CPointDomain::Self *self, const glitch::core::CMatrix4<float> *a2);
      } // namespace CPointDomain
      namespace CSphereDomain {
        float * transform(glitch::collada::ps::CSphereDomain::Self *self, const glitch::core::CMatrix4<float> *a2);
      } // namespace CSphereDomain
      namespace IForce {
        void Destroy(glitch::collada::ps::IForce::Self *self);
        void Destroy_ead7e4c0(glitch::collada::ps::IForce::Self *self);
      } // namespace IForce
      namespace IParticleContext {
        void Destroy(glitch::collada::ps::IParticleContext::Self *self);
        unsigned int resize(glitch::collada::ps::IParticleContext::Self *self, unsigned int a2);
      } // namespace IParticleContext
      namespace IParticleSystemBaker {
        extern uintptr_t E_INDEX_BUFFER_TYPE_INDEX;
        extern uintptr_t MaxParticles[64];
        extern uintptr_t SMaxParticle;
        extern uintptr_t StaticIndexBufferLock;
        extern uintptr_t StaticIndexBuffers[64];
        void Destroy(glitch::collada::ps::IParticleSystemBaker::Self *self);
        void Destroy_eacfd900(glitch::collada::ps::IParticleSystemBaker::Self *self);
      } // namespace IParticleSystemBaker
      namespace CConeDomain { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
      namespace CCylinderDomain { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
      namespace CDeflector { /* Self already defined */ }

      namespace CGravity { /* Self already defined */ }
      struct CParticleSystemBatcher;
      namespace CParticleSystemColorModel { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A... a) { g4_recovered_call<void, 2>(&g4r_d17350, a...); } }
      namespace CParticleSystemEmitterModel { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A... a) { g4_recovered_call<void, 2>(&g4r_d18780, a...); } }
      namespace CParticleSystemGeometryBaker {
        struct Self { uint8_t opaque[256]; };
        void (**CParticleSystemGeometryBaker(Self *self, int a2))(Self *__hidden self);
        int fillParticleIndexBuffer(Self *self, const glitch::scene::CMeshBuffer *a2);
        int * getSpinning(int a1, int a2, float *a3, int a4);
        uint32_t * mapSource(int a1, int a2, int a3, int a4, uint32_t *a5, int a6, uint32_t *a7);
        int resetSourceIterators(int a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, int a7, int a8, int a9, int a10);
      }
      namespace CParticleSystemSizeModel { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A... a) { g4_recovered_call<void, 2>(&g4r_d1b6c0, a...); } }
      extern uintptr_t CRandomGenerator;
      namespace CSmoothRandomGenerator { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
      namespace CVortex { /* Self already defined */ }
      struct CWind;
      namespace IEmissionDomain { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
      extern uintptr_t SAgeSort;
      extern uintptr_t SAlphaSort;
      extern uintptr_t SParticle;
      extern uintptr_t SSortPriorityForce;
    } // namespace ps
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
    namespace ps {
      namespace CBlobDomain {
        int CBlobDomain(int a1, uint32_t *a2, float *a3);
      } // namespace CBlobDomain
    } // namespace ps
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
    namespace ps {
      namespace CGeometryDomain {
        int CGeometryDomain(int a1, volatile int32_t **a2);
      } // namespace CGeometryDomain
    } // namespace ps
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
    namespace ps {
      namespace CParticleSystemForcesModel {
        void (**CParticleSystemForcesModel(::glitch::collada::ps::CParticleSystemForcesModel::Self *self))(::glitch::collada::ps::CParticleSystemForcesModel::Self *);
        template <typename A1, typename A2> inline void CParticleSystemForcesModel(A1 a1, A2) { ::glitch::collada::ps::CParticleSystemForcesModel::CParticleSystemForcesModel(g4_arg_cast<::glitch::collada::ps::CParticleSystemForcesModel::Self *>(a1)); }
      } // namespace CParticleSystemForcesModel
    } // namespace ps
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
    namespace ps {
      namespace CParticleSystemStripBaker {
        unsigned int CParticleSystemStripBaker(void ***self, glitch::collada::ps::CParticleSystem::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, char *a12, char *a13, int a14, int a15, void **a16, char *a17);
      } // namespace CParticleSystemStripBaker
    } // namespace ps
  } // namespace collada
} // namespace glitch
namespace glitch { namespace collada { namespace ps { namespace CParticleSystem {
  int getParameter(uint32_t *a1, int a2);
} } } }
namespace g4_std { namespace vector_collada_ps_CParticleSyst_5b2ffd {
  int Construct(int a1, int a2, std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *self, const std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *a4);
  template <typename A1, typename A2> inline int Construct(A1, A2) { return 0; }
  std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> * opAssign(std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *self, const std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *a2);
} }
namespace glitch { namespace collada { namespace ps {
  int getParticleSystemBillboardBatchingManager();
} } }
namespace glitch { namespace collada { namespace ps { namespace CBlobDomain {
  int getType();
} } } }
namespace glitch { namespace collada { namespace ps { namespace CBoxDomain {
  int getType();
} } } }
namespace glitch { namespace collada { namespace ps { namespace CDeflector {
  int Construct(int a1, int a2);
  long double GetFrictionCoefficient(glitch::collada::ps::CDeflector::Self *self, float a2, float a3, float a4, float a5);
  int apply(glitch::collada::ps::CDeflector::Self *a1, float **a2, float **a3, int a4);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CGeometryDomain {
  int setGeometry(int a1, volatile int32_t **a2);
  int getType();
} } } }
namespace glitch { namespace collada { namespace ps { namespace CLineDomain {
  int getType();
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystem {
  int getParameterImpl(uint32_t *a1, int a2);
  int init(glitch::collada::ps::CParticleSystem::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemBatchingManager {
  int getInstancePtr();
  void releaseBatch();
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemBillboardBaker {
  int createIndexBuffer(glitch::collada::ps::CParticleSystemBillboardBaker::Self *self, glitch::collada::ps::CParticleSystem::Self *a2, const glitch::scene::CMeshBuffer *a3, glitch::video::CPrimitiveStream::Self *a4);
  int generateParticleId();
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  int createParticleSystem(pthread_mutex_t **self);
  int releaseInactiveEmitters(pthread_mutex_t **self, int a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemRenderDataModel {
  int deallocate(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
  int getParameterImpl(int a1, int a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemStripBaker {
  int bakeContinuous(unsigned int a1, int *a2, int *a3, int *a4, uint32_t *a5);
  int createIndexBuffer(glitch::collada::ps::CParticleSystemStripBaker::Self *self, glitch::collada::ps::CParticleSystem::Self *a2, const glitch::scene::CMeshBuffer *a3, glitch::video::CPrimitiveStream::Self *a4);
  int getNumVerticesPerParticle();
  int getNumIndicesPerParticle();
} } } }
namespace glitch { namespace collada { namespace ps { namespace CPointDomain {
  int getType();
} } } }
namespace glitch { namespace collada { namespace ps { namespace CSphereDomain {
  int getType();
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleSystemBaker {
  int64_t applyVirtualTextureOffsetScale(int64_t a1);
  int removeStaticIndexBuffer(int a1, int a2, unsigned int a3);
} } } }
namespace g4_std { namespace vector_collada_ps_CParticleSyst_5b2ffd {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>::value && g4_can_pass<A2, const std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>::value)), int>::type = 0> inline std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> * opAssign(A1 a1, A2 a2) { return g4_std::vector_collada_ps_CParticleSyst_5b2ffd::opAssign(g4_arg_cast<std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>(a1), g4_arg_cast<const std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>(a2)); }
} }
namespace glitch { namespace collada { namespace ps { namespace IParticleSystemBaker {
  template <typename A1, typename A2> inline int removeStaticIndexBuffer(A1 a1, A2 a2) { return glitch::collada::ps::IParticleSystemBaker::removeStaticIndexBuffer(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(0)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystem {
  // [Step 2: glitch::collada::ps::CParticleSystem::Destroy wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystem {
  void Destroy(Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystem {
  void Destroy( Self *self, int *a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystem {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getParameter(A1 a1, A2 a2) { return glitch::collada::ps::CParticleSystem::getParameter(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemForcesModel {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemForcesModel::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline void Destroy(A1 a1, A2 a2) { glitch::collada::ps::CParticleSystemForcesModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemForcesModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGenerationModel {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemGenerationModel::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline void Destroy(A1 a1, A2 a2) { glitch::collada::ps::CParticleSystemGenerationModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemGenerationModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemLifeModel {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemLifeModel::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline void Destroy(A1 a1, A2 a2) { glitch::collada::ps::CParticleSystemLifeModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemLifeModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  // [Step 2: glitch::collada::ps::CParticleSystemManager::Construct wired at end of header]
  // [Step 2: glitch::collada::ps::CParticleSystemManager::deallocateParticle wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemMotionModel {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemMotionModel::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline void Destroy(A1 a1, A2 a2) { glitch::collada::ps::CParticleSystemMotionModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemMotionModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemRenderDataModel {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemRenderDataModel::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline void Destroy(A1 a1, A2 a2) { glitch::collada::ps::CParticleSystemRenderDataModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemRenderDataModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CBoxDomain {
  // [Step 2: glitch::collada::ps::CBoxDomain::update wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps {
  // [Batch 17B] CConeDomain/CCylinderDomain converted to namespaces
} } }
namespace glitch { namespace collada { namespace ps { namespace CBoxDomain {
  Self *update(Self *self);
  Self *Construct(Self *self, float *a2, float *a3, float *a4);
  Self *transform( Self *a1, float *a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CGeometryDomain {
  float *generatePointInDomain(float *a1, int a2, int *a3);
  float *generate(float *a1, float *a2, int *a3);
  float *generate(float *a1, float *a2, int *a3, float a4);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CLineDomain {
  // [Step 2: glitch::collada::ps::CLineDomain::update wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CLineDomain {
  // [Step 2: glitch::collada::ps::CLineDomain::Construct wired at end of header]
  glitch::collada::ps::CLineDomain::Self *update( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CLineDomain {
  glitch::collada::ps::CLineDomain::Self *Construct( Self *self, float *a2);
  // [Step 2: glitch::collada::ps::CLineDomain::transform wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSpinModel {
  // [Step 2: glitch::collada::ps::CParticleSystemSpinModel::Destroy wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CLineDomain {
  Self *transform( Self *a1, float *a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CPointDomain {
  uint32_t *Construct(uint32_t *a1, uint32_t *a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CSphereDomain {
  uint32_t *Construct(uint32_t *a1, uint32_t *a2, uint32_t *a3);
  float *generatePositionInDomain(float *a1, int a2, int *a3);
  float *generate(float *a1, int a2, int *a3);
  float *generate(float *a1, float *a2, int *a3, float a4);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CBoxDomain {
  glitch::collada::ps::CBoxDomain::Self *Construct(glitch::collada::ps::CBoxDomain::Self *self, float *a2, float *a3, float *a4);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  // [Step 2: glitch::collada::ps::CParticleSystemManager::deleteParticleSystem wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSpinModel {
  void Destroy( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleContext {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleContext::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::collada::ps::IParticleContext::Destroy(g4_arg_cast<glitch::collada::ps::IParticleContext::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSpinModel { void DestroyDeleting(Self *self); } } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSizeModel { void DestroyDeleting(Self *self); } } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystem {
  Self *Construct( Self *self, int *a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGenerationModel {
  void Destroy( Self *self);
  // [Step 3: glitch::collada::ps::CParticleSystemGenerationModel::Destroy wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemLifeModel {
  void Destroy( Self *self);
  // [Step 3: glitch::collada::ps::CParticleSystemLifeModel::Destroy wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemMotionModel {
  void Destroy( Self *self);
  // [Step 3: glitch::collada::ps::CParticleSystemMotionModel::Destroy wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CBlobDomain {
  void DestroyDeleting(glitch::collada::ps::CBlobDomain::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CBoxDomain {
  void DestroyDeleting(glitch::collada::ps::CBoxDomain::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CConeDomain {
  void DestroyDeleting(glitch::collada::ps::CConeDomain::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CCylinderDomain {
  void DestroyDeleting(glitch::collada::ps::CCylinderDomain::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CGeometryDomain {
  void DestroyDeleting(glitch::collada::ps::CGeometryDomain::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CLineDomain {
  void DestroyDeleting(glitch::collada::ps::CLineDomain::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystem {
  void DestroyDeleting(glitch::collada::ps::CParticleSystem::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemBillboardBaker {
  void DestroyDeleting(glitch::collada::ps::CParticleSystemBillboardBaker::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemColorModel {
  void DestroyDeleting(glitch::collada::ps::CParticleSystemColorModel::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemEmitterModel {
  void DestroyDeleting(glitch::collada::ps::CParticleSystemEmitterModel::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemForcesModel {
  void DestroyDeleting(glitch::collada::ps::CParticleSystemForcesModel::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGenerationModel {
  void DestroyDeleting(glitch::collada::ps::CParticleSystemGenerationModel::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemLifeModel {
  void DestroyDeleting(glitch::collada::ps::CParticleSystemLifeModel::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemMotionModel {
  void DestroyDeleting(glitch::collada::ps::CParticleSystemMotionModel::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemRenderDataModel {
  void DestroyDeleting(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemStripBaker {
  void DestroyDeleting(glitch::collada::ps::CParticleSystemStripBaker::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CPointDomain {
  void DestroyDeleting(glitch::collada::ps::CPointDomain::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CSphereDomain {
  void DestroyDeleting(glitch::collada::ps::CSphereDomain::Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CConeDomain {
  float *generatePointInDomain(float *a1, int a2, int *a3);
  float *generate(float *a1, float *a2, int *a3);
  float *generate(float *a1, float *a2, int *a3, float a4);
  Self *update(float **self);
  Self *Construct( Self *self, float *a2, float *a3, float *a4);
  Self *transform( Self *a1, float *a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CCylinderDomain {
  float *generatePointInDomain(float *a1, int a2, int *a3);
  float *generate(float *a1, float *a2, int *a3);
  float *generate(float *a1, float *a2, int *a3, float a4);
  Self *update(float **self);
  Self *Construct( Self *self, float *a2, float *a3);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CGravity {
  // [Step 2: glitch::collada::ps::CGravity::apply wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemColorModel {
  void Destroy( Self *self);
  // deduped DestroyDeleting
  // [Step 2: glitch::collada::ps::CParticleSystemColorModel::getParameterImpl wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemEmitterModel {
  // [Step 2: glitch::collada::ps::CParticleSystemEmitterModel::getParameterImpl wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSizeModel {
  void Destroy( Self *self);
  // [Step 2: glitch::collada::ps::CParticleSystemSizeModel::getParameterImpl wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CSmoothRandomGenerator {
  extern uintptr_t Series;
} } } }
namespace glitch { namespace collada { namespace ps { namespace CVortex {
  // [Step 2: glitch::collada::ps::CVortex::apply wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CCylinderDomain {
  Self *transform( Self *a1, float *a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemEmitterModel {
  volatile int32_t *setEmitterGeometry(int a1, int *a2);
  int initPEmitterModel( Self *self);
  // [Step 2: glitch::collada::ps::CParticleSystemEmitterModel::resetPEmitterModelTransform wired at end of header]
  Self *Construct( Self *self, int *a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemForcesModel {
  void Destroy( Self *self);
  // [Step 3: glitch::collada::ps::CParticleSystemForcesModel::Destroy wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGenerationModel {
  template <typename A1, typename A2> inline glitch::collada::ps::CParticleSystemGenerationModel::Self * Construct(A1 a1, A2 a2) { return (glitch::collada::ps::CParticleSystemGenerationModel::Self *)(uintptr_t)glitch::collada::ps::CParticleSystemGenerationModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemGenerationModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemLifeModel {
  template <typename A1, typename A2> inline glitch::collada::ps::CParticleSystemLifeModel::Self * Construct(A1 a1, A2 a2) { return (glitch::collada::ps::CParticleSystemLifeModel::Self *)(uintptr_t)glitch::collada::ps::CParticleSystemLifeModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemLifeModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemMotionModel {
  template <typename A1, typename A2> inline glitch::collada::ps::CParticleSystemMotionModel::Self * Construct(A1 a1, A2 a2) { return (glitch::collada::ps::CParticleSystemMotionModel::Self *)(uintptr_t)glitch::collada::ps::CParticleSystemMotionModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemMotionModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemRenderDataModel {
  template <typename A1, typename A2> inline int Construct(A1 a1, A2 a2) { return (int)(uintptr_t)glitch::collada::ps::CParticleSystemRenderDataModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemRenderDataModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSpinModel {
  // [Step 2: glitch::collada::ps::CParticleSystemSpinModel::Construct wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleContext {
  // [Step 2: glitch::collada::ps::IParticleContext::Construct wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  // [Step 2: glitch::collada::ps::CParticleSystemManager::initParameterOffsets wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemEmitterModel {
  Self *Construct( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CGeometryDomain {
  // [Step 2: glitch::collada::ps::CGeometryDomain::stop wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemBillboardBaker {
  float *getParticleAxis( int a1, uint32_t *a2, float *a3, float *a4);
  // [Step 2: glitch::collada::ps::CParticleSystemBillboardBaker::bake wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemEmitterModel {
  void Destroy( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CGeometryDomain {
  volatile int32_t *stop(Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleSystemBaker {
  // [Step 2: glitch::collada::ps::IParticleSystemBaker::createVertexBuffer wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGeometryBaker {
  // [Step 2: glitch::collada::ps::CParticleSystemGeometryBaker::createIndexBuffer wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSpinModel {
  float *initPSpin(int a1, float **a2, float **a3);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CSmoothRandomGenerator {
  // [Step 2: glitch::collada::ps::CSmoothRandomGenerator::rand wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleSystemBaker {
  int createVertexBuffer( Self *self, glitch::collada::ps::CParticleSystem::Self *a2, const glitch::scene::CMeshBuffer *a3, unsigned int a4, glitch::video::CVertexStreams::Self **a5);
  // [Step 2: glitch::collada::ps::IParticleSystemBaker::initVirtualTextureOffsetScale wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGeometryBaker {
  int createIndexBuffer( Self *self, glitch::collada::ps::CParticleSystem::Self *a2, const glitch::scene::CMeshBuffer *a3, glitch::video::CPrimitiveStream::Self *a4);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CGeometryDomain {
  volatile int32_t *start(volatile int32_t **self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemBatchingManager {
  // [Step 2: glitch::collada::ps::CParticleSystemBatchingManager::registerParticleSystem wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  void Destroy(pthread_mutex_t **self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystem {
  // [Step 3: glitch::collada::ps::CParticleSystem::Construct wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemBatchingManager {
  // [Step 2: glitch::collada::ps::CParticleSystemBatchingManager::unmapAllStreams wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  int allocateEmitter( Self *self, glitch::collada::ps::CParticleSystem::Self *a2, unsigned int a3);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CBlobDomain {
  void Destroy(Self *self);
  Self *resetLastPosition( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CBoxDomain {
  void Destroy(Self *self);
  Self *resetLastPosition( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CConeDomain {
  void Destroy(Self *self);
  int getType();
  Self *resetLastPosition( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CCylinderDomain {
  void Destroy(Self *self);
  int getType();
  Self *resetLastPosition( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CForceProxy_collada_ps_CVortex_408d46 {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float **>::value && g4_can_pass<A3, float **>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline float * apply(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::ps::CForceProxy_collada_ps_CVortex_408d46::apply(g4_arg_cast<int>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3), g4_arg_cast<float *>(a4)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CGeometryDomain {
  Self *resetLastPosition( Self *self);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, volatile int32_t **>::value)), int>::type = 0> inline int setGeometry(A1 a1, A2 a2) { return glitch::collada::ps::CGeometryDomain::setGeometry(g4_arg_cast<int>(a1), g4_arg_cast<volatile int32_t **>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CLineDomain {
  void Destroy(Self *self);
  Self *resetLastPosition( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystem {
  glitch::collada::ps::CParticleSystemRenderDataModel::Self *reset( Self *self);
  // [Step 2: glitch::collada::ps::CParticleSystem::getParticleSystem wired at end of header]
  Self *getParticleSystem( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemBillboardBaker {
  void Destroy( Self *self);
  int getNumVerticesPerParticle( Self *self);
  int getNumIndicesPerParticle( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemColorModel {
  // [Step 2: glitch::collada::ps::CParticleSystemColorModel::resetPColorModel wired at end of header]
  // [Step 2: glitch::collada::ps::CParticleSystemColorModel::initPColor wired at end of header]
  // [Step 2: glitch::collada::ps::CParticleSystemColorModel::applyPColor wired at end of header]
  // [Step 2: glitch::collada::ps::CParticleSystemColorModel::initPColorModel wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemEmitterModel {
  // [Step 2: glitch::collada::ps::CParticleSystemEmitterModel::resetPEmitterModel wired at end of header]
  // [Step 2: glitch::collada::ps::CParticleSystemEmitterModel::initPPosition wired at end of header]
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0> inline int initPEmitterModel(A1 a1) { return glitch::collada::ps::CParticleSystemEmitterModel::initPEmitterModel(g4_arg_cast<Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemForcesModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemForcesModel::Self *>::value)), int>::type = 0> inline unsigned int initPForcesModel(A1 a1) { return glitch::collada::ps::CParticleSystemForcesModel::initPForcesModel(g4_arg_cast<glitch::collada::ps::CParticleSystemForcesModel::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemForcesModel::Self *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, glitch::collada::ps::CParticleSystemForcesModel::Self *>::value && g4_can_pass<A2, glitch::collada::ps::IForce::Self *>::value)), int>::type = 0> inline void removePForce(A1 a1, A2 a2) { glitch::collada::ps::CParticleSystemForcesModel::removePForce(g4_arg_cast<glitch::collada::ps::CParticleSystemForcesModel::Self *>(a1), g4_arg_cast<int>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGenerationModel {
  Self *generateParticles( Self *self, float *a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGeometryBaker {
  int getNumVerticesPerParticle( Self *self);
  int getNumIndicesPerParticle( Self *self);
  int generateParticleId();
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemLifeModel {
  template <typename A1, typename A2, typename A3> inline void Destroy(A1 a1, A2 a2, A3) { glitch::collada::ps::CParticleSystemLifeModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemLifeModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  int releaseEmitter( Self *self, glitch::collada::ps::CParticleSystem::Self *a2);
  // [Step 2: glitch::collada::ps::CParticleSystemManager::activateEmitter wired at end of header]
  // [Step 2: glitch::collada::ps::CParticleSystemManager::unactivateEmitter wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemMotionModel {
  template <typename A1, typename A2, typename A3, typename A4> inline void Destroy(A1 a1, A2 a2, A3, A4) { glitch::collada::ps::CParticleSystemMotionModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemMotionModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemRenderDataModel {
  void allocate(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
  int initRenderDataModel(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemRenderDataModel::Self *>::value)), int>::type = 0> inline void releaseBuffer(A1 a1) { glitch::collada::ps::CParticleSystemRenderDataModel::releaseBuffer(g4_arg_cast<glitch::collada::ps::CParticleSystemRenderDataModel::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSizeModel {
  // [Step 2: glitch::collada::ps::CParticleSystemSizeModel::resetPSizeModel wired at end of header]
  // [Step 2: glitch::collada::ps::CParticleSystemSizeModel::initPSize wired at end of header]
  // [Step 2: glitch::collada::ps::CParticleSystemSizeModel::applyPSize wired at end of header]
  // [Step 2: glitch::collada::ps::CParticleSystemSizeModel::initPSizeModel wired at end of header]
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemStripBaker {
  void Destroy( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CPointDomain {
  void Destroy(Self *self);
  Self *resetLastPosition( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CSmoothRandomGenerator {
  int registerGenerator( Self *self, uint16_t a2, unsigned int a3);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CSphereDomain {
  void Destroy(Self *self);
  Self *resetLastPosition( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleSystemBaker {
  // [Step 2: glitch::collada::ps::IParticleSystemBaker::fillIndexBuffer wired at end of header]
  template <typename... Args> inline int addStaticIndexBuffer(Args... a) { return g4_recovered_call<int, 3>(&g4r_d34300, a...); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CBlobDomain {
  template <typename A1, typename A2> inline int CBlobDomain(A1 a1, A2 a2) { return glitch::collada::ps::CBlobDomain::CBlobDomain(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<float *>(0)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CGeometryDomain {
  void Destroy(Self *self);
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, float>::value)), int>::type = 0> inline float * generate(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::ps::CGeometryDomain::generate(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<float>(a4)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CGravity {
  uint32_t *Construct(uint32_t *a1, int a2);
  float *apply(float ***a1, float **a2, float **a3, int a4);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystem {
  void (**Construct( Self *self))(Self *__hidden self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemBatchingManager {
  Self *Construct( Self *self);
  glitch::collada::ps::CParticleSystemBatcher *clearRendering( Self *self, unsigned int a2, unsigned int a3);
  int *renderBatch( Self *self, unsigned int a2);
  unsigned int flushRendering( Self *self, unsigned int a2);
  unsigned int updateVertexCount( Self *self, unsigned int a2, unsigned int a3, unsigned int a4);
  unsigned int incrPSRegisteredCount( Self *self, unsigned int a2, unsigned int a3);
  unsigned int incrPSRenderedCount( Self *self, unsigned int a2, unsigned int a3);
  unsigned int resetPSRenderedCount( Self *self, unsigned int a2, unsigned int a3);
  unsigned int registerForRendering( Self *a1, unsigned int a2, unsigned int a3, glitch::video::CMaterialRenderer::Self ***a4, uint32_t *a5, uint8_t *a6);
  int getPSRegisteredCount( Self *self, unsigned int a2, unsigned int a3);
  int getPSRenderedCount( Self *self, unsigned int a2, unsigned int a3);
  Self *getVertexStreams( Self *self, unsigned int a2, int a3);
  char *getIndexStreams( Self *self, unsigned int a2);
  char *getRegisteredBatchLock( Self *self);
  bool isCompatible( Self *self, unsigned int a2, unsigned int a3);
  void mapAllStreams( Self *self, unsigned int a2, char a3);
  void unmapAllStreams( Self *self, unsigned int a2);
  int unregisterParticleSystem( pthread_mutex_t **self, glitch::collada::ps::CParticleSystem::Self *a2, unsigned int a3);
  int getPositionStreamMap( Self *self, unsigned int a2);
  int getTexCoordStreamMap( Self *self, unsigned int a2);
  int getColorStreamMap( Self *self, unsigned int a2);
  int getNormalStreamMap( Self *self, unsigned int a2);
  int getIndexStreamMap( Self *self, unsigned int a2);
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value)), int>::type = 0> inline void Destroy_eacff260(A1 a1) { glitch::collada::ps::CParticleSystemBatchingManager::Destroy_eacff260(g4_arg_cast<pthread_mutex_t **>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemBatchingManager { namespace SRegisteredBatch {
  void *Construct( Self *self, const Self *a2);
} } } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemBillboardBaker {
  Self *Construct( Self *self, glitch::collada::ps::CParticleSystem::Self *a2, bool a3);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemColorModel {
  Self *Construct( Self *self, int *a2);
  Self *Construct( Self *self);
  void Destroy( Self *self, int *a2);
  Self *initPColorModel( Self *self);
  Self *resetPColorModel( Self *self);
  int initPColor(int a1, int *a2, int *a3);
  int applyUVAnimation(int a1, int *a2, int *a3);
  int applyDiffuseAnimation(int a1, int *a2, int *a3);
  int applyUVAndDiffuseAnimation( float *a1, float **a2, float **a3);
  int applyPColor(int a1, int *a2, int *a3);
  int getParameterImpl(int a1, int a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemEmitterModel {
  void Destroy( Self *self, int *a2);
  int resetPEmitterModelTransform( Self *self);
  int resetPEmitterModel( Self *self);
  int initPPosition(int a1, uint32_t **a2, uint32_t **a3);
  int getParameterImpl(int a1, int a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemForcesModel {
  Self *Construct( Self *self, int *a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGenerationModel {
  Self *Construct( Self *self, int *a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGeometryBaker {
  void Destroy( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemLifeModel {
  Self *Construct( Self *self, int *a2);
  template <typename A1> inline int applyPLife(A1 a1) { return glitch::collada::ps::CParticleSystemLifeModel::applyPLife(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getParameterImpl(A1 a1, A2 a2) { return glitch::collada::ps::CParticleSystemLifeModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  pthread_mutex_t **Construct( Self *self);
  int activateEmitter( pthread_mutex_t **self, glitch::collada::ps::CParticleSystem::Self *a2);
  int unactivateEmitter( pthread_mutex_t **self, glitch::collada::ps::CParticleSystem::Self *a2);
  int deleteParticleSystem( pthread_mutex_t **self, glitch::collada::ps::CParticleSystem::Self *a2);
  char *initParameterOffsets( Self *self, glitch::collada::ps::CParticleSystem::Self *a2);
  uint32_t *deallocateParticle(uint32_t *a1, uint32_t *a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemMotionModel {
  Self *Construct( Self *self, int *a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemRenderDataModel {
  void Destroy( Self *self);
  Self *Construct( Self *self, int *a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSizeModel {
  Self *Construct( Self *self, int *a2);
  int Construct( Self *self);
  void Destroy( Self *self, int *a2);
  void initPSizeModel();
  void resetPSizeModel();
  float *initPSize(int a1, float **a2, float **a3);
  int applyPSize(float *a1, int a2, int *a3);
  int getParameterImpl(int a1, int a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSpinModel {
  Self *Construct( Self *self, int *a2);
  Self *Construct( Self *self);
  void Destroy( Self *self, int *a2);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CPointDomain {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline uint32_t * generate(A1 a1, A2 a2) { return glitch::collada::ps::CPointDomain::generate(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CSmoothRandomGenerator {
  unsigned int Construct( Self *self);
  long double rand( Self *self, uint16_t a2, float a3, unsigned int a4);
  long double rand( Self *self, uint16_t a2, float a3, unsigned int a4, float a5);
  long double rand( Self *self, uint16_t a2, float a3, unsigned int a4, float a5, float a6);
  float *randVec( float *a1, Self *a2, uint16_t a3, float *a4, unsigned int a5);
  float *randVec( float *a1, Self *a2, uint16_t a3, float *a4, unsigned int a5, float *a6);
  float *randVec( float *a1, Self *a2, uint16_t a3, float *a4, unsigned int a5, float *a6, float *a7);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CVortex {
  uint32_t *Construct(uint32_t *a1, int a2);
  float *apply(float ***a1, float **a2, float **a3, float *a4);
} } } }
namespace glitch { namespace collada { namespace ps { namespace IEmissionDomain {
  void Destroy(Self *self);
  void start();
  void stop();
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleContext {
  Self *Construct( Self *self);
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleSystemBaker {
  // [Step 2: glitch::collada::ps::IParticleSystemBaker::Construct wired at end of header]
  Self *Construct( Self *self);
  int *initVirtualTextureOffsetScale( Self *self, glitch::collada::ps::CParticleSystem::Self *a2);
  Self *setBufferMappingFlag( Self *self, unsigned int a2);
  uint16_t *fillIndexBuffer( int a1, glitch::video::IBuffer::Self **a2, uint16_t *a3, int16_t a4, unsigned int a5, int16_t a6, int a7, int a8);
  void *getStaticIndexBufferLock();
} } } }
namespace glitch { namespace collada { namespace ps { namespace CGeometryDomain {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, volatile int32_t **>::value)), int>::type = 0> inline int CGeometryDomain(A1 a1, A2 a2) { return glitch::collada::ps::CGeometryDomain::CGeometryDomain(g4_arg_cast<int>(a1), g4_arg_cast<volatile int32_t **>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemMotionModel {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float **>::value && g4_can_pass<A3, float **>::value)), int>::type = 0> inline float * applyPMotion(A1 a1, A2 a2, A3 a3) { return glitch::collada::ps::CParticleSystemMotionModel::applyPMotion(g4_arg_cast<float *>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleContext {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleContext::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline unsigned int resize(A1 a1, A2 a2) { return glitch::collada::ps::IParticleContext::resize(g4_arg_cast<glitch::collada::ps::IParticleContext::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleSystemBaker {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline int removeStaticIndexBuffer(A1 a1, A2 a2, A3 a3) { return glitch::collada::ps::IParticleSystemBaker::removeStaticIndexBuffer(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(a3)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace IEmissionDomain { void Destroy_ead35430(glitch::collada::ps::IEmissionDomain::Self *self); } } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGeometryBaker { void Destroy_ead35560( glitch::collada::ps::CParticleSystemGeometryBaker::Self *self); } } } }
namespace g4_std { namespace vector_collada_ps_CParticleSyst_5b2ffd {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>::value && g4_can_pass<A4, const std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return g4_std::vector_collada_ps_CParticleSyst_5b2ffd::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>(a3), g4_arg_cast<const std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>(a4)); }
} }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGenerationModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemGenerationModel::Self *>::value)), int>::type = 0> inline glitch::collada::ps::CParticleSystemGenerationModel::Self * Construct(A1 a1) { return glitch::collada::ps::CParticleSystemGenerationModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemGenerationModel::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemMotionModel {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getParameterImpl(A1 a1, A2 a2) { return glitch::collada::ps::CParticleSystemMotionModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value)), int>::type = 0> inline int createParticleSystem(A1 a1) { return glitch::collada::ps::CParticleSystemManager::createParticleSystem(g4_arg_cast<pthread_mutex_t **>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemRenderDataModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemRenderDataModel::Self *>::value)), int>::type = 0> inline int Construct(A1 a1) { return glitch::collada::ps::CParticleSystemRenderDataModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemRenderDataModel::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleSystemBaker {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleSystemBaker::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glitch::collada::ps::IParticleSystemBaker::Destroy(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemBillboardBaker {
  int bake(
    glitch::collada::ps::IParticleSystemBaker::Self *a1,
    glitch::collada::ps::CParticleSystem::Self *a2,
    int a3,
    int a4,
    int a5,
    int a6,
    int a7,
    int a8,
    int a9,
    int a10,
    int a11,
    int a12,
    int a13,
    int a14,
    int a15,
    int a16,
    int a17,
    int a18,
    int a19,
    int a20,
    int a21,
    int a22,
    int a23,
    int a24,
    int a25,
    int a26,
    int a27,
    int a28,
    int a29,
    int a30,
    int a31,
    int a32,
    int a33,
    int a34,
    int a35,
    int a36,
    int a37,
    int a38,
    int a39,
    glitch::video::IBuffer::Self ***a40,
    glitch::video::IBuffer::Self ***a41,
    int a42, int a43, int a44,
    glitch::video::IBuffer::Self ***a45,
    glitch::video::IBuffer::Self ***a46,
    int a47,
    int a48,
    int a49,
    int a50,
    int a51,
    int a52,
    int a53,
    int a54,
    int a55,
    int a56,
    int a57,
    int a58,
    uint16_t a59, int a60, int a61, int a62, int a63, uint16_t a64);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemBatchingManager {
  int registerParticleSystem(
    glitch::collada::ps::CParticleSystemBatchingManager::Self *self,
    glitch::collada::ps::CParticleSystem::Self *a2,
    unsigned int *a3, int a4, char *a5,
    int a6,
    int a7,
    int a8,
    int a9,
    int a10,
    int a11,
    int a12,
    int a13,
    int a14,
    unsigned int a15, int a16, int a17, pthread_mutex_t **a18,
    int a19,
    int a20,
    int a21,
    int a22,
    int a23,
    int a24,
    int a25,
    int a26,
    void *a27, int a28, int a29, void *a30, int a31, int a32, void *a33,
    int a34, int a35, int a36, int a37, char a38);
} } } }
namespace glitch { namespace collada { namespace ps { namespace CLineDomain {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline int generate(A1 a1, A2 a2, A3 a3) { return glitch::collada::ps::CLineDomain::generate(g4_arg_cast<int>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<int *>(a3)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGenerationModel {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getParameterImpl(A1 a1, A2 a2) { return glitch::collada::ps::CParticleSystemGenerationModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemForcesModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemForcesModel::Self *>::value)), int>::type = 0> inline unsigned int sortForces(A1 a1) { return glitch::collada::ps::CParticleSystemForcesModel::sortForces(g4_arg_cast<glitch::collada::ps::CParticleSystemForcesModel::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemMotionModel {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float **>::value && g4_can_pass<A3, float **>::value)), int>::type = 0> inline float * initPMotion(A1 a1, A2 a2, A3 a3) { return glitch::collada::ps::CParticleSystemMotionModel::initPMotion(g4_arg_cast<int>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGenerationModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemGenerationModel::Self *>::value)), int>::type = 0> inline glitch::collada::ps::CParticleSystemGenerationModel::Self * resetGenerationModel(A1 a1) { return glitch::collada::ps::CParticleSystemGenerationModel::resetGenerationModel(g4_arg_cast<glitch::collada::ps::CParticleSystemGenerationModel::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemRenderDataModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemRenderDataModel::Self *>::value)), int>::type = 0> inline int deallocate(A1 a1) { return glitch::collada::ps::CParticleSystemRenderDataModel::deallocate(g4_arg_cast<glitch::collada::ps::CParticleSystemRenderDataModel::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemRenderDataModel::Self *>::value)), int>::type = 0> inline glitch::collada::ps::CParticleSystemRenderDataModel::Self * resetRenderDataModel(A1 a1) { return glitch::collada::ps::CParticleSystemRenderDataModel::resetRenderDataModel(g4_arg_cast<glitch::collada::ps::CParticleSystemRenderDataModel::Self *>(a1)); }
} } } }
namespace glitch {
  namespace collada {
    namespace ps { namespace CParticleSystemManager {
      void CParticleSystemManager(Self *self);
      void Destroy(Self *self);
    } }
  } // namespace collada
} // namespace glitch
namespace glitch { namespace collada { namespace ps { namespace CBoxDomain {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CBoxDomain::Self *>::value)), int>::type = 0> inline auto update(A1 a1) { return ::glitch::collada::ps::CBoxDomain::update(g4_arg_cast<glitch::collada::ps::CBoxDomain::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto update(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CBoxDomain::update(g4_arg_cast<glitch::collada::ps::CBoxDomain::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CGeometryDomain {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CGeometryDomain::Self *>::value)), int>::type = 0> inline auto stop(A1 a1) { return ::glitch::collada::ps::CGeometryDomain::stop(g4_arg_cast<glitch::collada::ps::CGeometryDomain::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto stop(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CGeometryDomain::stop(g4_arg_cast<glitch::collada::ps::CGeometryDomain::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CGravity {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, float ***>::value && g4_can_pass<A2, float **>::value && g4_can_pass<A3, float **>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline auto apply(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::ps::CGravity::apply(g4_arg_cast<float ***>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3> inline auto apply(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CGravity::apply(g4_arg_cast<float ***>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> inline auto apply(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::collada::ps::CGravity::apply(g4_arg_cast<float ***>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3), g4_arg_cast<int>(a4)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CLineDomain {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CLineDomain::Self *>::value && g4_can_pass<A2, float *>::value)), int>::type = 0> inline auto Construct(A1 a1, A2 a2) { return ::glitch::collada::ps::CLineDomain::Construct(g4_arg_cast<glitch::collada::ps::CLineDomain::Self *>(a1), g4_arg_cast<float *>(a2)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto Construct(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CLineDomain::Construct(g4_arg_cast<glitch::collada::ps::CLineDomain::Self *>(a1), g4_arg_cast<float *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CLineDomain {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CLineDomain::Self *>::value && g4_can_pass<A2, float *>::value)), int>::type = 0> inline auto transform(A1 a1, A2 a2) { return ::glitch::collada::ps::CLineDomain::transform(g4_arg_cast<glitch::collada::ps::CLineDomain::Self *>(a1), g4_arg_cast<float *>(a2)); }
  template <typename A1> inline auto transform(A1 a1) { return ::glitch::collada::ps::CLineDomain::transform(g4_arg_cast<glitch::collada::ps::CLineDomain::Self *>(a1), g4_arg_cast<float *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto transform(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CLineDomain::transform(g4_arg_cast<glitch::collada::ps::CLineDomain::Self *>(a1), g4_arg_cast<float *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CLineDomain {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CLineDomain::Self *>::value)), int>::type = 0> inline auto update(A1 a1) { return ::glitch::collada::ps::CLineDomain::update(g4_arg_cast<glitch::collada::ps::CLineDomain::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto update(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CLineDomain::update(g4_arg_cast<glitch::collada::ps::CLineDomain::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystem {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystem::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::collada::ps::CParticleSystem::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a1)); return 0; }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystem::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline int Destroy(A1 a1, A2 a2) { ::glitch::collada::ps::CParticleSystem::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::collada::ps::CParticleSystem::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(0)); return 0; }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::collada::ps::CParticleSystem::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystem {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystem::Self *>::value)), int>::type = 0> inline auto getParticleSystem(A1 a1) { return ::glitch::collada::ps::CParticleSystem::getParticleSystem(g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto getParticleSystem(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystem::getParticleSystem(g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemBatchingManager {
  int registerParticleSystem(glitch::collada::ps::CParticleSystemBatchingManager::Self * a1, glitch::collada::ps::CParticleSystem::Self * a2, unsigned int * a3, int a4, char * a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, unsigned int a15, int a16, int a17, pthread_mutex_t ** a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, void * a27, int a28, int a29, void * a30, int a31, int a32, void * a33, int a34, int a35, int a36, int a37, char a38);
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename A15, typename A16, typename A17, typename A18, typename A19, typename A20, typename A21, typename A22, typename A23, typename A24, typename A25, typename A26, typename A27, typename A28, typename A29, typename A30, typename A31, typename A32, typename A33, typename A34, typename A35, typename A36, typename A37, typename A38, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemBatchingManager::Self *>::value && g4_can_pass<A2, glitch::collada::ps::CParticleSystem::Self *>::value && g4_can_pass<A3, unsigned int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value && g4_can_pass<A12, int>::value && g4_can_pass<A13, int>::value && g4_can_pass<A14, int>::value && g4_can_pass<A15, unsigned int>::value && g4_can_pass<A16, int>::value && g4_can_pass<A17, int>::value && g4_can_pass<A18, pthread_mutex_t **>::value && g4_can_pass<A19, int>::value && g4_can_pass<A20, int>::value && g4_can_pass<A21, int>::value && g4_can_pass<A22, int>::value && g4_can_pass<A23, int>::value && g4_can_pass<A24, int>::value && g4_can_pass<A25, int>::value && g4_can_pass<A26, int>::value && g4_can_pass<A27, void *>::value && g4_can_pass<A28, int>::value && g4_can_pass<A29, int>::value && g4_can_pass<A30, void *>::value && g4_can_pass<A31, int>::value && g4_can_pass<A32, int>::value && g4_can_pass<A33, void *>::value && g4_can_pass<A34, int>::value && g4_can_pass<A35, int>::value && g4_can_pass<A36, int>::value && g4_can_pass<A37, int>::value && g4_can_pass<A38, char>::value)), int>::type = 0> inline auto registerParticleSystem(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14, A15 a15, A16 a16, A17 a17, A18 a18, A19 a19, A20 a20, A21 a21, A22 a22, A23 a23, A24 a24, A25 a25, A26 a26, A27 a27, A28 a28, A29 a29, A30 a30, A31 a31, A32 a32, A33 a33, A34 a34, A35 a35, A36 a36, A37 a37, A38 a38) { return ::glitch::collada::ps::CParticleSystemBatchingManager::registerParticleSystem(g4_arg_cast<glitch::collada::ps::CParticleSystemBatchingManager::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<unsigned int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11), g4_arg_cast<int>(a12), g4_arg_cast<int>(a13), g4_arg_cast<int>(a14), g4_arg_cast<unsigned int>(a15), g4_arg_cast<int>(a16), g4_arg_cast<int>(a17), g4_arg_cast<pthread_mutex_t **>(a18), g4_arg_cast<int>(a19), g4_arg_cast<int>(a20), g4_arg_cast<int>(a21), g4_arg_cast<int>(a22), g4_arg_cast<int>(a23), g4_arg_cast<int>(a24), g4_arg_cast<int>(a25), g4_arg_cast<int>(a26), g4_arg_cast<void *>(a27), g4_arg_cast<int>(a28), g4_arg_cast<int>(a29), g4_arg_cast<void *>(a30), g4_arg_cast<int>(a31), g4_arg_cast<int>(a32), g4_arg_cast<void *>(a33), g4_arg_cast<int>(a34), g4_arg_cast<int>(a35), g4_arg_cast<int>(a36), g4_arg_cast<int>(a37), g4_arg_cast<char>(a38)); }
  template <typename A1, typename A2> inline auto registerParticleSystem(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemBatchingManager::registerParticleSystem(g4_arg_cast<glitch::collada::ps::CParticleSystemBatchingManager::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<unsigned int *>(0), g4_arg_cast<int>(0), g4_arg_cast<char *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<unsigned int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<pthread_mutex_t **>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<void *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<void *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<void *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename A15, typename A16, typename A17, typename A18, typename A19, typename A20, typename A21, typename A22, typename A23, typename A24, typename A25, typename A26, typename A27, typename A28, typename A29, typename A30, typename A31, typename A32, typename A33, typename A34, typename A35, typename A36, typename A37, typename A38, typename Extra1, typename... ExtraRest> inline auto registerParticleSystem(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14, A15 a15, A16 a16, A17 a17, A18 a18, A19 a19, A20 a20, A21 a21, A22 a22, A23 a23, A24 a24, A25 a25, A26 a26, A27 a27, A28 a28, A29 a29, A30 a30, A31 a31, A32 a32, A33 a33, A34 a34, A35 a35, A36 a36, A37 a37, A38 a38, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemBatchingManager::registerParticleSystem(g4_arg_cast<glitch::collada::ps::CParticleSystemBatchingManager::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<unsigned int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11), g4_arg_cast<int>(a12), g4_arg_cast<int>(a13), g4_arg_cast<int>(a14), g4_arg_cast<unsigned int>(a15), g4_arg_cast<int>(a16), g4_arg_cast<int>(a17), g4_arg_cast<pthread_mutex_t **>(a18), g4_arg_cast<int>(a19), g4_arg_cast<int>(a20), g4_arg_cast<int>(a21), g4_arg_cast<int>(a22), g4_arg_cast<int>(a23), g4_arg_cast<int>(a24), g4_arg_cast<int>(a25), g4_arg_cast<int>(a26), g4_arg_cast<void *>(a27), g4_arg_cast<int>(a28), g4_arg_cast<int>(a29), g4_arg_cast<void *>(a30), g4_arg_cast<int>(a31), g4_arg_cast<int>(a32), g4_arg_cast<void *>(a33), g4_arg_cast<int>(a34), g4_arg_cast<int>(a35), g4_arg_cast<int>(a36), g4_arg_cast<int>(a37), g4_arg_cast<char>(a38)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemBatchingManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemBatchingManager::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline int unmapAllStreams(A1 a1, A2 a2) { ::glitch::collada::ps::CParticleSystemBatchingManager::unmapAllStreams(g4_arg_cast<glitch::collada::ps::CParticleSystemBatchingManager::Self *>(a1), g4_arg_cast<unsigned int>(a2)); return 0; }
  template <typename A1> inline int unmapAllStreams(A1 a1) { ::glitch::collada::ps::CParticleSystemBatchingManager::unmapAllStreams(g4_arg_cast<glitch::collada::ps::CParticleSystemBatchingManager::Self *>(a1), g4_arg_cast<unsigned int>(0)); return 0; }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline int unmapAllStreams(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::collada::ps::CParticleSystemBatchingManager::unmapAllStreams(g4_arg_cast<glitch::collada::ps::CParticleSystemBatchingManager::Self *>(a1), g4_arg_cast<unsigned int>(a2)); return 0; }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemBillboardBaker {
  int bake(glitch::collada::ps::IParticleSystemBaker::Self * a1, glitch::collada::ps::CParticleSystem::Self * a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, glitch::video::IBuffer::Self *** a40, glitch::video::IBuffer::Self *** a41, int a42, int a43, int a44, glitch::video::IBuffer::Self *** a45, glitch::video::IBuffer::Self *** a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int a57, int a58, uint16_t a59, int a60, int a61, int a62, int a63, uint16_t a64);
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename A15, typename A16, typename A17, typename A18, typename A19, typename A20, typename A21, typename A22, typename A23, typename A24, typename A25, typename A26, typename A27, typename A28, typename A29, typename A30, typename A31, typename A32, typename A33, typename A34, typename A35, typename A36, typename A37, typename A38, typename A39, typename A40, typename A41, typename A42, typename A43, typename A44, typename A45, typename A46, typename A47, typename A48, typename A49, typename A50, typename A51, typename A52, typename A53, typename A54, typename A55, typename A56, typename A57, typename A58, typename A59, typename A60, typename A61, typename A62, typename A63, typename A64, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleSystemBaker::Self *>::value && g4_can_pass<A2, glitch::collada::ps::CParticleSystem::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value && g4_can_pass<A12, int>::value && g4_can_pass<A13, int>::value && g4_can_pass<A14, int>::value && g4_can_pass<A15, int>::value && g4_can_pass<A16, int>::value && g4_can_pass<A17, int>::value && g4_can_pass<A18, int>::value && g4_can_pass<A19, int>::value && g4_can_pass<A20, int>::value && g4_can_pass<A21, int>::value && g4_can_pass<A22, int>::value && g4_can_pass<A23, int>::value && g4_can_pass<A24, int>::value && g4_can_pass<A25, int>::value && g4_can_pass<A26, int>::value && g4_can_pass<A27, int>::value && g4_can_pass<A28, int>::value && g4_can_pass<A29, int>::value && g4_can_pass<A30, int>::value && g4_can_pass<A31, int>::value && g4_can_pass<A32, int>::value && g4_can_pass<A33, int>::value && g4_can_pass<A34, int>::value && g4_can_pass<A35, int>::value && g4_can_pass<A36, int>::value && g4_can_pass<A37, int>::value && g4_can_pass<A38, int>::value && g4_can_pass<A39, int>::value && g4_can_pass<A40, glitch::video::IBuffer::Self ***>::value && g4_can_pass<A41, glitch::video::IBuffer::Self ***>::value && g4_can_pass<A42, int>::value && g4_can_pass<A43, int>::value && g4_can_pass<A44, int>::value && g4_can_pass<A45, glitch::video::IBuffer::Self ***>::value && g4_can_pass<A46, glitch::video::IBuffer::Self ***>::value && g4_can_pass<A47, int>::value && g4_can_pass<A48, int>::value && g4_can_pass<A49, int>::value && g4_can_pass<A50, int>::value && g4_can_pass<A51, int>::value && g4_can_pass<A52, int>::value && g4_can_pass<A53, int>::value && g4_can_pass<A54, int>::value && g4_can_pass<A55, int>::value && g4_can_pass<A56, int>::value && g4_can_pass<A57, int>::value && g4_can_pass<A58, int>::value && g4_can_pass<A59, uint16_t>::value && g4_can_pass<A60, int>::value && g4_can_pass<A61, int>::value && g4_can_pass<A62, int>::value && g4_can_pass<A63, int>::value && g4_can_pass<A64, uint16_t>::value)), int>::type = 0> inline auto bake(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14, A15 a15, A16 a16, A17 a17, A18 a18, A19 a19, A20 a20, A21 a21, A22 a22, A23 a23, A24 a24, A25 a25, A26 a26, A27 a27, A28 a28, A29 a29, A30 a30, A31 a31, A32 a32, A33 a33, A34 a34, A35 a35, A36 a36, A37 a37, A38 a38, A39 a39, A40 a40, A41 a41, A42 a42, A43 a43, A44 a44, A45 a45, A46 a46, A47 a47, A48 a48, A49 a49, A50 a50, A51 a51, A52 a52, A53 a53, A54 a54, A55 a55, A56 a56, A57 a57, A58 a58, A59 a59, A60 a60, A61 a61, A62 a62, A63 a63, A64 a64) { return ::glitch::collada::ps::CParticleSystemBillboardBaker::bake(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11), g4_arg_cast<int>(a12), g4_arg_cast<int>(a13), g4_arg_cast<int>(a14), g4_arg_cast<int>(a15), g4_arg_cast<int>(a16), g4_arg_cast<int>(a17), g4_arg_cast<int>(a18), g4_arg_cast<int>(a19), g4_arg_cast<int>(a20), g4_arg_cast<int>(a21), g4_arg_cast<int>(a22), g4_arg_cast<int>(a23), g4_arg_cast<int>(a24), g4_arg_cast<int>(a25), g4_arg_cast<int>(a26), g4_arg_cast<int>(a27), g4_arg_cast<int>(a28), g4_arg_cast<int>(a29), g4_arg_cast<int>(a30), g4_arg_cast<int>(a31), g4_arg_cast<int>(a32), g4_arg_cast<int>(a33), g4_arg_cast<int>(a34), g4_arg_cast<int>(a35), g4_arg_cast<int>(a36), g4_arg_cast<int>(a37), g4_arg_cast<int>(a38), g4_arg_cast<int>(a39), g4_arg_cast<glitch::video::IBuffer::Self ***>(a40), g4_arg_cast<glitch::video::IBuffer::Self ***>(a41), g4_arg_cast<int>(a42), g4_arg_cast<int>(a43), g4_arg_cast<int>(a44), g4_arg_cast<glitch::video::IBuffer::Self ***>(a45), g4_arg_cast<glitch::video::IBuffer::Self ***>(a46), g4_arg_cast<int>(a47), g4_arg_cast<int>(a48), g4_arg_cast<int>(a49), g4_arg_cast<int>(a50), g4_arg_cast<int>(a51), g4_arg_cast<int>(a52), g4_arg_cast<int>(a53), g4_arg_cast<int>(a54), g4_arg_cast<int>(a55), g4_arg_cast<int>(a56), g4_arg_cast<int>(a57), g4_arg_cast<int>(a58), g4_arg_cast<uint16_t>(a59), g4_arg_cast<int>(a60), g4_arg_cast<int>(a61), g4_arg_cast<int>(a62), g4_arg_cast<int>(a63), g4_arg_cast<uint16_t>(a64)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9> inline auto bake(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ::glitch::collada::ps::CParticleSystemBillboardBaker::bake(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<glitch::video::IBuffer::Self ***>(0), g4_arg_cast<glitch::video::IBuffer::Self ***>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<glitch::video::IBuffer::Self ***>(0), g4_arg_cast<glitch::video::IBuffer::Self ***>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint16_t>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint16_t>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename A15, typename A16, typename A17, typename A18, typename A19, typename A20, typename A21, typename A22, typename A23, typename A24, typename A25, typename A26, typename A27, typename A28, typename A29, typename A30, typename A31, typename A32, typename A33, typename A34, typename A35, typename A36, typename A37, typename A38, typename A39, typename A40, typename A41, typename A42, typename A43, typename A44, typename A45, typename A46, typename A47, typename A48, typename A49, typename A50, typename A51, typename A52, typename A53, typename A54, typename A55, typename A56, typename A57, typename A58, typename A59, typename A60, typename A61, typename A62, typename A63, typename A64, typename Extra1, typename... ExtraRest> inline auto bake(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14, A15 a15, A16 a16, A17 a17, A18 a18, A19 a19, A20 a20, A21 a21, A22 a22, A23 a23, A24 a24, A25 a25, A26 a26, A27 a27, A28 a28, A29 a29, A30 a30, A31 a31, A32 a32, A33 a33, A34 a34, A35 a35, A36 a36, A37 a37, A38 a38, A39 a39, A40 a40, A41 a41, A42 a42, A43 a43, A44 a44, A45 a45, A46 a46, A47 a47, A48 a48, A49 a49, A50 a50, A51 a51, A52 a52, A53 a53, A54 a54, A55 a55, A56 a56, A57 a57, A58 a58, A59 a59, A60 a60, A61 a61, A62 a62, A63 a63, A64 a64, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemBillboardBaker::bake(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11), g4_arg_cast<int>(a12), g4_arg_cast<int>(a13), g4_arg_cast<int>(a14), g4_arg_cast<int>(a15), g4_arg_cast<int>(a16), g4_arg_cast<int>(a17), g4_arg_cast<int>(a18), g4_arg_cast<int>(a19), g4_arg_cast<int>(a20), g4_arg_cast<int>(a21), g4_arg_cast<int>(a22), g4_arg_cast<int>(a23), g4_arg_cast<int>(a24), g4_arg_cast<int>(a25), g4_arg_cast<int>(a26), g4_arg_cast<int>(a27), g4_arg_cast<int>(a28), g4_arg_cast<int>(a29), g4_arg_cast<int>(a30), g4_arg_cast<int>(a31), g4_arg_cast<int>(a32), g4_arg_cast<int>(a33), g4_arg_cast<int>(a34), g4_arg_cast<int>(a35), g4_arg_cast<int>(a36), g4_arg_cast<int>(a37), g4_arg_cast<int>(a38), g4_arg_cast<int>(a39), g4_arg_cast<glitch::video::IBuffer::Self ***>(a40), g4_arg_cast<glitch::video::IBuffer::Self ***>(a41), g4_arg_cast<int>(a42), g4_arg_cast<int>(a43), g4_arg_cast<int>(a44), g4_arg_cast<glitch::video::IBuffer::Self ***>(a45), g4_arg_cast<glitch::video::IBuffer::Self ***>(a46), g4_arg_cast<int>(a47), g4_arg_cast<int>(a48), g4_arg_cast<int>(a49), g4_arg_cast<int>(a50), g4_arg_cast<int>(a51), g4_arg_cast<int>(a52), g4_arg_cast<int>(a53), g4_arg_cast<int>(a54), g4_arg_cast<int>(a55), g4_arg_cast<int>(a56), g4_arg_cast<int>(a57), g4_arg_cast<int>(a58), g4_arg_cast<uint16_t>(a59), g4_arg_cast<int>(a60), g4_arg_cast<int>(a61), g4_arg_cast<int>(a62), g4_arg_cast<int>(a63), g4_arg_cast<uint16_t>(a64)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemColorModel {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline auto applyPColor(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CParticleSystemColorModel::applyPColor(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3)); }
  template <typename A1, typename A2> inline auto applyPColor(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemColorModel::applyPColor(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto applyPColor(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemColorModel::applyPColor(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemColorModel {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getParameterImpl(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemColorModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline auto getParameterImpl(A1 a1) { return ::glitch::collada::ps::CParticleSystemColorModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getParameterImpl(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemColorModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemColorModel {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline auto initPColor(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CParticleSystemColorModel::initPColor(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3)); }
  template <typename A1, typename A2> inline auto initPColor(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemColorModel::initPColor(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto initPColor(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemColorModel::initPColor(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemColorModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemColorModel::Self *>::value)), int>::type = 0> inline auto initPColorModel(A1 a1) { return ::glitch::collada::ps::CParticleSystemColorModel::initPColorModel(g4_arg_cast<glitch::collada::ps::CParticleSystemColorModel::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto initPColorModel(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemColorModel::initPColorModel(g4_arg_cast<glitch::collada::ps::CParticleSystemColorModel::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemColorModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemColorModel::Self *>::value)), int>::type = 0> inline auto resetPColorModel(A1 a1) { return ::glitch::collada::ps::CParticleSystemColorModel::resetPColorModel(g4_arg_cast<glitch::collada::ps::CParticleSystemColorModel::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto resetPColorModel(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemColorModel::resetPColorModel(g4_arg_cast<glitch::collada::ps::CParticleSystemColorModel::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemEmitterModel {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getParameterImpl(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemEmitterModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline auto getParameterImpl(A1 a1) { return ::glitch::collada::ps::CParticleSystemEmitterModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getParameterImpl(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemEmitterModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemEmitterModel {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t **>::value && g4_can_pass<A3, uint32_t **>::value)), int>::type = 0> inline auto initPPosition(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CParticleSystemEmitterModel::initPPosition(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t **>(a2), g4_arg_cast<uint32_t **>(a3)); }
  template <typename A1, typename A2> inline auto initPPosition(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemEmitterModel::initPPosition(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t **>(a2), g4_arg_cast<uint32_t **>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto initPPosition(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemEmitterModel::initPPosition(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t **>(a2), g4_arg_cast<uint32_t **>(a3)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemEmitterModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemEmitterModel::Self *>::value)), int>::type = 0> inline auto resetPEmitterModel(A1 a1) { return ::glitch::collada::ps::CParticleSystemEmitterModel::resetPEmitterModel(g4_arg_cast<glitch::collada::ps::CParticleSystemEmitterModel::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto resetPEmitterModel(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemEmitterModel::resetPEmitterModel(g4_arg_cast<glitch::collada::ps::CParticleSystemEmitterModel::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemEmitterModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemEmitterModel::Self *>::value)), int>::type = 0> inline auto resetPEmitterModelTransform(A1 a1) { return ::glitch::collada::ps::CParticleSystemEmitterModel::resetPEmitterModelTransform(g4_arg_cast<glitch::collada::ps::CParticleSystemEmitterModel::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto resetPEmitterModelTransform(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemEmitterModel::resetPEmitterModelTransform(g4_arg_cast<glitch::collada::ps::CParticleSystemEmitterModel::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGeometryBaker {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemGeometryBaker::Self *>::value && g4_can_pass<A2, glitch::collada::ps::CParticleSystem::Self *>::value && g4_can_pass<A3, const glitch::scene::CMeshBuffer *>::value && g4_can_pass<A4, glitch::video::CPrimitiveStream::Self *>::value)), int>::type = 0> inline auto createIndexBuffer(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::ps::CParticleSystemGeometryBaker::createIndexBuffer(g4_arg_cast<glitch::collada::ps::CParticleSystemGeometryBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<const glitch::scene::CMeshBuffer *>(a3), g4_arg_cast<glitch::video::CPrimitiveStream::Self *>(a4)); }
  template <typename A1, typename A2, typename A3> inline auto createIndexBuffer(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CParticleSystemGeometryBaker::createIndexBuffer(g4_arg_cast<glitch::collada::ps::CParticleSystemGeometryBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<const glitch::scene::CMeshBuffer *>(a3), g4_arg_cast<glitch::video::CPrimitiveStream::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> inline auto createIndexBuffer(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemGeometryBaker::createIndexBuffer(g4_arg_cast<glitch::collada::ps::CParticleSystemGeometryBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<const glitch::scene::CMeshBuffer *>(a3), g4_arg_cast<glitch::video::CPrimitiveStream::Self *>(a4)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemManager::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1) { return ::glitch::collada::ps::CParticleSystemManager::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemManager::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto Construct(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemManager::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemManager::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, glitch::collada::ps::CParticleSystem::Self *>::value)), int>::type = 0> inline auto activateEmitter(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemManager::activateEmitter(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2)); }
  template <typename A1> inline auto activateEmitter(A1 a1) { return ::glitch::collada::ps::CParticleSystemManager::activateEmitter(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto activateEmitter(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemManager::activateEmitter(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline auto deallocateParticle(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemManager::deallocateParticle(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
  template <typename A1> inline auto deallocateParticle(A1 a1) { return ::glitch::collada::ps::CParticleSystemManager::deallocateParticle(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto deallocateParticle(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemManager::deallocateParticle(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, glitch::collada::ps::CParticleSystem::Self *>::value)), int>::type = 0> inline auto deleteParticleSystem(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemManager::deleteParticleSystem(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2)); }
  template <typename A1> inline auto deleteParticleSystem(A1 a1) { return ::glitch::collada::ps::CParticleSystemManager::deleteParticleSystem(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto deleteParticleSystem(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemManager::deleteParticleSystem(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemManager::Self *>::value && g4_can_pass<A2, glitch::collada::ps::CParticleSystem::Self *>::value)), int>::type = 0> inline auto initParameterOffsets(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemManager::initParameterOffsets(g4_arg_cast<glitch::collada::ps::CParticleSystemManager::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2)); }
  template <typename A1> inline auto initParameterOffsets(A1 a1) { return ::glitch::collada::ps::CParticleSystemManager::initParameterOffsets(g4_arg_cast<glitch::collada::ps::CParticleSystemManager::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto initParameterOffsets(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemManager::initParameterOffsets(g4_arg_cast<glitch::collada::ps::CParticleSystemManager::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, glitch::collada::ps::CParticleSystem::Self *>::value)), int>::type = 0> inline auto unactivateEmitter(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemManager::unactivateEmitter(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2)); }
  template <typename A1> inline auto unactivateEmitter(A1 a1) { return ::glitch::collada::ps::CParticleSystemManager::unactivateEmitter(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto unactivateEmitter(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemManager::unactivateEmitter(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSizeModel {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline auto applyPSize(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CParticleSystemSizeModel::applyPSize(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
  template <typename A1, typename A2> inline auto applyPSize(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemSizeModel::applyPSize(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto applyPSize(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemSizeModel::applyPSize(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSizeModel {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getParameterImpl(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemSizeModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline auto getParameterImpl(A1 a1) { return ::glitch::collada::ps::CParticleSystemSizeModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getParameterImpl(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemSizeModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSizeModel {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float **>::value && g4_can_pass<A3, float **>::value)), int>::type = 0> inline auto initPSize(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CParticleSystemSizeModel::initPSize(g4_arg_cast<int>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3)); }
  template <typename A1, typename A2> inline auto initPSize(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemSizeModel::initPSize(g4_arg_cast<int>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto initPSize(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemSizeModel::initPSize(g4_arg_cast<int>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSizeModel {
  template <typename Extra1, typename... ExtraRest> inline int initPSizeModel(Extra1, ExtraRest...) { ::glitch::collada::ps::CParticleSystemSizeModel::initPSizeModel(); return 0; }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSizeModel {
  template <typename Extra1, typename... ExtraRest> inline int resetPSizeModel(Extra1, ExtraRest...) { ::glitch::collada::ps::CParticleSystemSizeModel::resetPSizeModel(); return 0; }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSpinModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemSpinModel::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1) { return ::glitch::collada::ps::CParticleSystemSpinModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemSpinModel::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemSpinModel::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline auto Construct(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemSpinModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemSpinModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto Construct(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemSpinModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemSpinModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemSpinModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemSpinModel::Self *>::value)), int>::type = 0> inline int Destroy(A1 a1) { ::glitch::collada::ps::CParticleSystemSpinModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemSpinModel::Self *>(a1)); return 0; }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemSpinModel::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline int Destroy(A1 a1, A2 a2) { ::glitch::collada::ps::CParticleSystemSpinModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemSpinModel::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
  template <typename Dummy = void> inline int Destroy() { ::glitch::collada::ps::CParticleSystemSpinModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemSpinModel::Self *>(0)); return 0; }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::collada::ps::CParticleSystemSpinModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemSpinModel::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CSmoothRandomGenerator {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CSmoothRandomGenerator::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, float>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> inline auto rand(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::ps::CSmoothRandomGenerator::rand(g4_arg_cast<glitch::collada::ps::CSmoothRandomGenerator::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<float>(a3), g4_arg_cast<unsigned int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CSmoothRandomGenerator::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, float>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, float>::value)), int>::type = 0> inline auto rand(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::collada::ps::CSmoothRandomGenerator::rand(g4_arg_cast<glitch::collada::ps::CSmoothRandomGenerator::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<float>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<float>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CSmoothRandomGenerator::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, float>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, float>::value && g4_can_pass<A6, float>::value)), int>::type = 0> inline auto rand(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::glitch::collada::ps::CSmoothRandomGenerator::rand(g4_arg_cast<glitch::collada::ps::CSmoothRandomGenerator::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<float>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<float>(a5), g4_arg_cast<float>(a6)); }
  template <typename A1, typename A2, typename A3> inline auto rand(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CSmoothRandomGenerator::rand(g4_arg_cast<glitch::collada::ps::CSmoothRandomGenerator::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<float>(a3), g4_arg_cast<unsigned int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename Extra1, typename... ExtraRest> inline auto rand(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, Extra1, ExtraRest...) { return ::glitch::collada::ps::CSmoothRandomGenerator::rand(g4_arg_cast<glitch::collada::ps::CSmoothRandomGenerator::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<float>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<float>(a5), g4_arg_cast<float>(a6)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CVortex {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, float ***>::value && g4_can_pass<A2, float **>::value && g4_can_pass<A3, float **>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline auto apply(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::ps::CVortex::apply(g4_arg_cast<float ***>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3), g4_arg_cast<float *>(a4)); }
  template <typename A1, typename A2, typename A3> inline auto apply(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CVortex::apply(g4_arg_cast<float ***>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3), g4_arg_cast<float *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> inline auto apply(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::collada::ps::CVortex::apply(g4_arg_cast<float ***>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3), g4_arg_cast<float *>(a4)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleContext {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleContext::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1) { return ::glitch::collada::ps::IParticleContext::Construct(g4_arg_cast<glitch::collada::ps::IParticleContext::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto Construct(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::IParticleContext::Construct(g4_arg_cast<glitch::collada::ps::IParticleContext::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleSystemBaker {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleSystemBaker::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1) { return ::glitch::collada::ps::IParticleSystemBaker::Construct(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto Construct(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::IParticleSystemBaker::Construct(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleSystemBaker {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleSystemBaker::Self *>::value && g4_can_pass<A2, glitch::collada::ps::CParticleSystem::Self *>::value && g4_can_pass<A3, const glitch::scene::CMeshBuffer *>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, glitch::video::CVertexStreams::Self **>::value)), int>::type = 0> inline auto createVertexBuffer(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::collada::ps::IParticleSystemBaker::createVertexBuffer(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<const glitch::scene::CMeshBuffer *>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<glitch::video::CVertexStreams::Self **>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4> inline auto createVertexBuffer(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::ps::IParticleSystemBaker::createVertexBuffer(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<const glitch::scene::CMeshBuffer *>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<glitch::video::CVertexStreams::Self **>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> inline auto createVertexBuffer(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::glitch::collada::ps::IParticleSystemBaker::createVertexBuffer(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<const glitch::scene::CMeshBuffer *>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<glitch::video::CVertexStreams::Self **>(a5)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleSystemBaker {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, glitch::video::IBuffer::Self **>::value && g4_can_pass<A3, uint16_t *>::value && g4_can_pass<A4, int16_t>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, int16_t>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline auto fillIndexBuffer(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ::glitch::collada::ps::IParticleSystemBaker::fillIndexBuffer(g4_arg_cast<int>(a1), g4_arg_cast<glitch::video::IBuffer::Self **>(a2), g4_arg_cast<uint16_t *>(a3), g4_arg_cast<int16_t>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<int16_t>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> inline auto fillIndexBuffer(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ::glitch::collada::ps::IParticleSystemBaker::fillIndexBuffer(g4_arg_cast<int>(a1), g4_arg_cast<glitch::video::IBuffer::Self **>(a2), g4_arg_cast<uint16_t *>(a3), g4_arg_cast<int16_t>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<int16_t>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename Extra1, typename... ExtraRest> inline auto fillIndexBuffer(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, Extra1, ExtraRest...) { return ::glitch::collada::ps::IParticleSystemBaker::fillIndexBuffer(g4_arg_cast<int>(a1), g4_arg_cast<glitch::video::IBuffer::Self **>(a2), g4_arg_cast<uint16_t *>(a3), g4_arg_cast<int16_t>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<int16_t>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace IParticleSystemBaker {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleSystemBaker::Self *>::value && g4_can_pass<A2, glitch::collada::ps::CParticleSystem::Self *>::value)), int>::type = 0> inline auto initVirtualTextureOffsetScale(A1 a1, A2 a2) { return ::glitch::collada::ps::IParticleSystemBaker::initVirtualTextureOffsetScale(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2)); }
  template <typename A1> inline auto initVirtualTextureOffsetScale(A1 a1) { return ::glitch::collada::ps::IParticleSystemBaker::initVirtualTextureOffsetScale(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto initVirtualTextureOffsetScale(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::IParticleSystemBaker::initVirtualTextureOffsetScale(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemGenerationModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemGenerationModel::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { ::glitch::collada::ps::CParticleSystemGenerationModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemGenerationModel::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemLifeModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemLifeModel::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { ::glitch::collada::ps::CParticleSystemLifeModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemLifeModel::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemMotionModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemMotionModel::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { ::glitch::collada::ps::CParticleSystemMotionModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemMotionModel::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemForcesModel {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemForcesModel::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { ::glitch::collada::ps::CParticleSystemForcesModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemForcesModel::Self *>(a1)); }
} } } }
namespace glitch { namespace collada { namespace ps { namespace CParticleSystem {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystem::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1) { return ::glitch::collada::ps::CParticleSystem::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a1)); }
} } } }
