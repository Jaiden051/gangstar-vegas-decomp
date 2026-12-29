#pragma once
// Unified PCH eviction legacy declarations (Wave26_28A:GlitchColladaPsLegacyDecls.h) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "GlitchLegacyFwd.h"
#include "GlitchColladaPsTypes.h"

namespace glitch {
  namespace collada {
     // namespace ps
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
      namespace CParticleSystemManager {
        struct Self { uint8_t opaque[256]; };
      } // namespace CParticleSystemManager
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
      namespace CParticleSystemManager {
        int updateBatchIndex(pthread_mutex_t **self, unsigned int a2);
        uint32_t * allocateParticle(glitch::collada::ps::CParticleSystemManager::Self *self);
      } // namespace CParticleSystemManager

      extern uintptr_t CRandomGenerator;
      namespace CSmoothRandomGenerator { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
      extern uintptr_t SAgeSort;
      extern uintptr_t SAlphaSort;
      extern uintptr_t SParticle;
      extern uintptr_t SSortPriorityForce;
    } // namespace ps
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
     // namespace ps
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
     // namespace ps
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
     // namespace ps
  } // namespace collada
} // namespace glitch
namespace glitch {
  namespace collada {
     // namespace ps
  } // namespace collada
} // namespace glitch

namespace g4_std { namespace vector_collada_ps_CParticleSyst_5b2ffd {
  int Construct(int a1, int a2, std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *self, const std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *a4);
  template <typename A1, typename A2> inline int Construct(A1, A2) { return 0; }
  std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> * opAssign(std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *self, const std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *a2);
} }
namespace glitch { namespace collada { namespace ps {
  int getParticleSystemBillboardBatchingManager();
} } }

namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  int createParticleSystem(pthread_mutex_t **self);
  int releaseInactiveEmitters(pthread_mutex_t **self, int a2);
} } } }

namespace g4_std { namespace vector_collada_ps_CParticleSyst_5b2ffd {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>::value && g4_can_pass<A2, const std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>::value)), int>::type = 0> inline std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> * opAssign(A1 a1, A2 a2) { return g4_std::vector_collada_ps_CParticleSyst_5b2ffd::opAssign(g4_arg_cast<std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>(a1), g4_arg_cast<const std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>(a2)); }
} }

namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  // [Step 2: glitch::collada::ps::CParticleSystemManager::Construct wired at end of header]
  // [Step 2: glitch::collada::ps::CParticleSystemManager::deallocateParticle wired at end of header]
} } } }

namespace glitch { namespace collada { namespace ps {
  // [Batch 17B] CConeDomain/CCylinderDomain converted to namespaces
} } }

namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  // [Step 2: glitch::collada::ps::CParticleSystemManager::deleteParticleSystem wired at end of header]
} } } }

namespace glitch { namespace collada { namespace ps { namespace CSmoothRandomGenerator {
  extern uintptr_t Series;
} } } }

namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  // [Step 2: glitch::collada::ps::CParticleSystemManager::initParameterOffsets wired at end of header]
} } } }

namespace glitch { namespace collada { namespace ps { namespace CSmoothRandomGenerator {
  // [Step 2: glitch::collada::ps::CSmoothRandomGenerator::rand wired at end of header]
} } } }

namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  void Destroy(pthread_mutex_t **self);
} } } }

namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  int allocateEmitter( Self *self, glitch::collada::ps::CParticleSystem::Self *a2, unsigned int a3);
} } } }

namespace glitch { namespace collada { namespace ps { namespace CForceProxy_collada_ps_CVortex_408d46 {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float **>::value && g4_can_pass<A3, float **>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline float * apply(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::ps::CForceProxy_collada_ps_CVortex_408d46::apply(g4_arg_cast<int>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3), g4_arg_cast<float *>(a4)); }
} } } }

namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  int releaseEmitter( Self *self, glitch::collada::ps::CParticleSystem::Self *a2);
  // [Step 2: glitch::collada::ps::CParticleSystemManager::activateEmitter wired at end of header]
  // [Step 2: glitch::collada::ps::CParticleSystemManager::unactivateEmitter wired at end of header]
} } } }

namespace glitch { namespace collada { namespace ps { namespace CSmoothRandomGenerator {
  int registerGenerator( Self *self, uint16_t a2, unsigned int a3);
} } } }

namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  pthread_mutex_t **Construct( Self *self);
  int activateEmitter( pthread_mutex_t **self, glitch::collada::ps::CParticleSystem::Self *a2);
  int unactivateEmitter( pthread_mutex_t **self, glitch::collada::ps::CParticleSystem::Self *a2);
  int deleteParticleSystem( pthread_mutex_t **self, glitch::collada::ps::CParticleSystem::Self *a2);
  char *initParameterOffsets( Self *self, glitch::collada::ps::CParticleSystem::Self *a2);
  uint32_t *deallocateParticle(uint32_t *a1, uint32_t *a2);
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

namespace g4_std { namespace vector_collada_ps_CParticleSyst_5b2ffd {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>::value && g4_can_pass<A4, const std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return g4_std::vector_collada_ps_CParticleSyst_5b2ffd::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>(a3), g4_arg_cast<const std::vector<glitch::collada::ps::CParticleSystemStripBaker::SSnapshot> *>(a4)); }
} }

namespace glitch { namespace collada { namespace ps { namespace CParticleSystemManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value)), int>::type = 0> inline int createParticleSystem(A1 a1) { return glitch::collada::ps::CParticleSystemManager::createParticleSystem(g4_arg_cast<pthread_mutex_t **>(a1)); }
} } } }

namespace glitch {
  namespace collada {
    namespace ps { namespace CParticleSystemManager {
      void CParticleSystemManager(Self *self);
      void Destroy(Self *self);
    } }
  } // namespace collada
} // namespace glitch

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

namespace glitch { namespace collada { namespace ps { namespace CSmoothRandomGenerator {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CSmoothRandomGenerator::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, float>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> inline auto rand(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::ps::CSmoothRandomGenerator::rand(g4_arg_cast<glitch::collada::ps::CSmoothRandomGenerator::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<float>(a3), g4_arg_cast<unsigned int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CSmoothRandomGenerator::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, float>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, float>::value)), int>::type = 0> inline auto rand(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::collada::ps::CSmoothRandomGenerator::rand(g4_arg_cast<glitch::collada::ps::CSmoothRandomGenerator::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<float>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<float>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CSmoothRandomGenerator::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, float>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, float>::value && g4_can_pass<A6, float>::value)), int>::type = 0> inline auto rand(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::glitch::collada::ps::CSmoothRandomGenerator::rand(g4_arg_cast<glitch::collada::ps::CSmoothRandomGenerator::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<float>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<float>(a5), g4_arg_cast<float>(a6)); }
  template <typename A1, typename A2, typename A3> inline auto rand(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CSmoothRandomGenerator::rand(g4_arg_cast<glitch::collada::ps::CSmoothRandomGenerator::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<float>(a3), g4_arg_cast<unsigned int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename Extra1, typename... ExtraRest> inline auto rand(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, Extra1, ExtraRest...) { return ::glitch::collada::ps::CSmoothRandomGenerator::rand(g4_arg_cast<glitch::collada::ps::CSmoothRandomGenerator::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<float>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<float>(a5), g4_arg_cast<float>(a6)); }
} } } }


