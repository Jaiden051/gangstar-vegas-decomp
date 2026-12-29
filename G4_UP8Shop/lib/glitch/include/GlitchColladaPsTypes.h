#pragma once

// Phase 2 Wave 26 Slice W26-S6: 31 Polymorphic `glitch::collada::ps::*` Classes
// (49 sub-vtables, 220 vtable slots, 10 VTTs, 9 construction vtables _ZTC, 100% Zero-PCH)
// + 4 non-polymorphic force helper classes (CDeflector, CGravity, CVortex, CWind).

#include "Core/Utils/DecompTypes.h"
#include "Game/Rendering/GlitchZeroPchCore.h"
#if __has_include("GlitchVideoTypes.h")
#include "GlitchVideoTypes.h"
#else
namespace glitch { namespace video { namespace IBuffer { struct Self; } namespace IVideoDriver { struct Self; } } }
#endif
namespace glitch { namespace scene { struct CMeshBuffer; } namespace video { namespace CMaterialRenderer { struct Self; } namespace CPrimitiveStream { struct Self; } namespace CVertexStreams { struct Self; } } }

#include <cstddef>
#include <cstdint>

namespace glitch {
namespace collada {
namespace ps {

class CParticleSystem;
struct CParticleSystemBatcher;

class IParticleContext {
public:
    struct Self { uint8_t opaque[256]; };
    IParticleContext() = default;
    virtual ~IParticleContext();
    virtual void *getParameter(int32_t param) = 0;
    virtual CParticleSystem *getParticleSystem() = 0;

    uint32_t m_fields04[16];
    bool     m_flag44;
    bool     m_flag45;
    bool     m_flag46;
    float    m_scale48[3];
    void    *m_animBlock54;
    uint32_t m_fields58[28];

    static void Destroy(glitch::collada::ps::IParticleContext::Self *self);
    static unsigned int resize(glitch::collada::ps::IParticleContext::Self *self, unsigned int a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleContext::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::collada::ps::IParticleContext::Destroy(g4_arg_cast<glitch::collada::ps::IParticleContext::Self *>(a1)); }
    static Self *Construct( Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleContext::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline unsigned int resize(A1 a1, A2 a2) { return glitch::collada::ps::IParticleContext::resize(g4_arg_cast<glitch::collada::ps::IParticleContext::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleContext::Self *>::value)), int>::type = 0> static inline auto Construct(A1 a1) { return ::glitch::collada::ps::IParticleContext::Construct(g4_arg_cast<glitch::collada::ps::IParticleContext::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto Construct(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::IParticleContext::Construct(g4_arg_cast<glitch::collada::ps::IParticleContext::Self *>(a1)); }
};

class IForce {
public:
    struct Self { uint8_t opaque[256]; };
    IForce() = default;
    virtual ~IForce();
    virtual void v_apply(void *begin, void *end, IParticleContext *ctx) = 0;

    void    *m_parameters;
    uint32_t m_forceType;

    static void Destroy(glitch::collada::ps::IForce::Self *self);
    static void Destroy_ead7e4c0(glitch::collada::ps::IForce::Self *self);
};

class CParticleSystemGenerationModel : public virtual IParticleContext {
public:
    struct Self { uint8_t opaque[256]; };
    CParticleSystemGenerationModel() = default;
    ~CParticleSystemGenerationModel() override;

    uint32_t m_gen04[10];

    static glitch::collada::ps::CParticleSystemGenerationModel::Self * Construct(glitch::collada::ps::CParticleSystemGenerationModel::Self *self);
    static void Destroy(glitch::collada::ps::CParticleSystemGenerationModel::Self *self, int *a2);
    static void initGenerationModel();
    static glitch::collada::ps::CParticleSystemGenerationModel::Self * resetGenerationModel(glitch::collada::ps::CParticleSystemGenerationModel::Self *self);
    static int getParameterImpl(int a1, int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemGenerationModel::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline void Destroy(A1 a1, A2 a2) { glitch::collada::ps::CParticleSystemGenerationModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemGenerationModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
    static void Destroy( Self *self);
    static void DestroyDeleting(glitch::collada::ps::CParticleSystemGenerationModel::Self *self);
    template <typename A1, typename A2> static inline glitch::collada::ps::CParticleSystemGenerationModel::Self * Construct(A1 a1, A2 a2) { return (glitch::collada::ps::CParticleSystemGenerationModel::Self *)(uintptr_t)glitch::collada::ps::CParticleSystemGenerationModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemGenerationModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
    static Self *generateParticles( Self *self, float *a2);
    static Self *Construct( Self *self, int *a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemGenerationModel::Self *>::value)), int>::type = 0> static inline glitch::collada::ps::CParticleSystemGenerationModel::Self * Construct(A1 a1) { return glitch::collada::ps::CParticleSystemGenerationModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemGenerationModel::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int getParameterImpl(A1 a1, A2 a2) { return glitch::collada::ps::CParticleSystemGenerationModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemGenerationModel::Self *>::value)), int>::type = 0> static inline glitch::collada::ps::CParticleSystemGenerationModel::Self * resetGenerationModel(A1 a1) { return glitch::collada::ps::CParticleSystemGenerationModel::resetGenerationModel(g4_arg_cast<glitch::collada::ps::CParticleSystemGenerationModel::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemGenerationModel::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ::glitch::collada::ps::CParticleSystemGenerationModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemGenerationModel::Self *>(a1)); }
};

class CParticleSystemEmitterModel : public virtual IParticleContext {
public:
    struct Self { uint8_t opaque[256]; };
    CParticleSystemEmitterModel() = default;
    ~CParticleSystemEmitterModel() override;

    uint32_t m_emit04[6];
    bool     m_flag1c;

    template <typename... A> static inline void Destroy(A... a) { g4_recovered_call<void, 2>(&g4r_d18780, a...); }
    static void DestroyDeleting(glitch::collada::ps::CParticleSystemEmitterModel::Self *self);
    static volatile int32_t *setEmitterGeometry(int a1, int *a2);
    static int initPEmitterModel( Self *self);
    static Self *Construct( Self *self, int *a2);
    static Self *Construct( Self *self);
    static void Destroy( Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0> static inline int initPEmitterModel(A1 a1) { return glitch::collada::ps::CParticleSystemEmitterModel::initPEmitterModel(g4_arg_cast<Self *>(a1)); }
    static void Destroy( Self *self, int *a2);
    static int resetPEmitterModelTransform( Self *self);
    static int resetPEmitterModel( Self *self);
    static int initPPosition(int a1, uint32_t **a2, uint32_t **a3);
    static int getParameterImpl(int a1, int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline auto getParameterImpl(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemEmitterModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline auto getParameterImpl(A1 a1) { return ::glitch::collada::ps::CParticleSystemEmitterModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto getParameterImpl(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemEmitterModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t **>::value && g4_can_pass<A3, uint32_t **>::value)), int>::type = 0> static inline auto initPPosition(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CParticleSystemEmitterModel::initPPosition(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t **>(a2), g4_arg_cast<uint32_t **>(a3)); }
    template <typename A1, typename A2> static inline auto initPPosition(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemEmitterModel::initPPosition(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t **>(a2), g4_arg_cast<uint32_t **>(0)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline auto initPPosition(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemEmitterModel::initPPosition(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t **>(a2), g4_arg_cast<uint32_t **>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemEmitterModel::Self *>::value)), int>::type = 0> static inline auto resetPEmitterModel(A1 a1) { return ::glitch::collada::ps::CParticleSystemEmitterModel::resetPEmitterModel(g4_arg_cast<glitch::collada::ps::CParticleSystemEmitterModel::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto resetPEmitterModel(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemEmitterModel::resetPEmitterModel(g4_arg_cast<glitch::collada::ps::CParticleSystemEmitterModel::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemEmitterModel::Self *>::value)), int>::type = 0> static inline auto resetPEmitterModelTransform(A1 a1) { return ::glitch::collada::ps::CParticleSystemEmitterModel::resetPEmitterModelTransform(g4_arg_cast<glitch::collada::ps::CParticleSystemEmitterModel::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto resetPEmitterModelTransform(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemEmitterModel::resetPEmitterModelTransform(g4_arg_cast<glitch::collada::ps::CParticleSystemEmitterModel::Self *>(a1)); }
};

class CParticleSystemLifeModel : public virtual IParticleContext {
public:
    struct Self { uint8_t opaque[256]; };
    CParticleSystemLifeModel() = default;
    ~CParticleSystemLifeModel() override;

    uint32_t m_life04[3];

    static glitch::collada::ps::CParticleSystemLifeModel::Self * Construct(glitch::collada::ps::CParticleSystemLifeModel::Self *self);
    static void Destroy(glitch::collada::ps::CParticleSystemLifeModel::Self *self, int *a2);
    static void initPLifeModel();
    static void resetPLifeModel();
    static int initPLife(float *a1, int *a2, int *a3);
    static int applyPLife(uint32_t *a1, int a2, int a3);
    static int getParameterImpl(int a1, int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemLifeModel::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline void Destroy(A1 a1, A2 a2) { glitch::collada::ps::CParticleSystemLifeModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemLifeModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
    static void Destroy( Self *self);
    static void DestroyDeleting(glitch::collada::ps::CParticleSystemLifeModel::Self *self);
    template <typename A1, typename A2> static inline glitch::collada::ps::CParticleSystemLifeModel::Self * Construct(A1 a1, A2 a2) { return (glitch::collada::ps::CParticleSystemLifeModel::Self *)(uintptr_t)glitch::collada::ps::CParticleSystemLifeModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemLifeModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename A2, typename A3> static inline void Destroy(A1 a1, A2 a2, A3) { glitch::collada::ps::CParticleSystemLifeModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemLifeModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
    static Self *Construct( Self *self, int *a2);
    template <typename A1> static inline int applyPLife(A1 a1) { return glitch::collada::ps::CParticleSystemLifeModel::applyPLife(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int getParameterImpl(A1 a1, A2 a2) { return glitch::collada::ps::CParticleSystemLifeModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemLifeModel::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ::glitch::collada::ps::CParticleSystemLifeModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemLifeModel::Self *>(a1)); }
};

class CParticleSystemSizeModel : public virtual IParticleContext {
public:
    struct Self { uint8_t opaque[256]; };
    CParticleSystemSizeModel() = default;
    ~CParticleSystemSizeModel() override;

    uint32_t m_size04[16];

    template <typename... A> static inline void Destroy(A... a) { g4_recovered_call<void, 2>(&g4r_d1b6c0, a...); }
    static void DestroyDeleting(Self *self);
    static void Destroy( Self *self);
    static Self *Construct( Self *self, int *a2);
    static int Construct( Self *self);
    static void Destroy( Self *self, int *a2);
    static void initPSizeModel();
    static void resetPSizeModel();
    static float *initPSize(int a1, float **a2, float **a3);
    static int applyPSize(float *a1, int a2, int *a3);
    static int getParameterImpl(int a1, int a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> static inline auto applyPSize(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CParticleSystemSizeModel::applyPSize(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
    template <typename A1, typename A2> static inline auto applyPSize(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemSizeModel::applyPSize(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(0)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline auto applyPSize(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemSizeModel::applyPSize(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline auto getParameterImpl(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemSizeModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline auto getParameterImpl(A1 a1) { return ::glitch::collada::ps::CParticleSystemSizeModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto getParameterImpl(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemSizeModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float **>::value && g4_can_pass<A3, float **>::value)), int>::type = 0> static inline auto initPSize(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CParticleSystemSizeModel::initPSize(g4_arg_cast<int>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3)); }
    template <typename A1, typename A2> static inline auto initPSize(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemSizeModel::initPSize(g4_arg_cast<int>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(0)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline auto initPSize(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemSizeModel::initPSize(g4_arg_cast<int>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3)); }
    template <typename Extra1, typename... ExtraRest> static inline int initPSizeModel(Extra1, ExtraRest...) { ::glitch::collada::ps::CParticleSystemSizeModel::initPSizeModel(); return 0; }
    template <typename Extra1, typename... ExtraRest> static inline int resetPSizeModel(Extra1, ExtraRest...) { ::glitch::collada::ps::CParticleSystemSizeModel::resetPSizeModel(); return 0; }
};

class CParticleSystemMotionModel : public virtual IParticleContext {
public:
    struct Self { uint8_t opaque[256]; };
    CParticleSystemMotionModel() = default;
    ~CParticleSystemMotionModel() override;

    uint32_t m_motion04[28];

    static uintptr_t UpdateLastWorldMatrixPeriod;
    static glitch::collada::ps::CParticleSystemMotionModel::Self * Construct(glitch::collada::ps::CParticleSystemMotionModel::Self *self);
    static void Destroy(glitch::collada::ps::CParticleSystemMotionModel::Self *self, int *a2);
    static void initPMotionModel();
    static void resetPMotionModel();
    static float * initPMotion(int a1, float **a2, float **a3);
    static int applySpeedScale(int *a1, int *a2, int *a3);
    static float * applyPMotion(float *a1, float **a2, float **a3);
    static int getParameterImpl(int a1, int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemMotionModel::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline void Destroy(A1 a1, A2 a2) { glitch::collada::ps::CParticleSystemMotionModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemMotionModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
    static void Destroy( Self *self);
    static void DestroyDeleting(glitch::collada::ps::CParticleSystemMotionModel::Self *self);
    template <typename A1, typename A2> static inline glitch::collada::ps::CParticleSystemMotionModel::Self * Construct(A1 a1, A2 a2) { return (glitch::collada::ps::CParticleSystemMotionModel::Self *)(uintptr_t)glitch::collada::ps::CParticleSystemMotionModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemMotionModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline void Destroy(A1 a1, A2 a2, A3, A4) { glitch::collada::ps::CParticleSystemMotionModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemMotionModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
    static Self *Construct( Self *self, int *a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float **>::value && g4_can_pass<A3, float **>::value)), int>::type = 0> static inline float * applyPMotion(A1 a1, A2 a2, A3 a3) { return glitch::collada::ps::CParticleSystemMotionModel::applyPMotion(g4_arg_cast<float *>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int getParameterImpl(A1 a1, A2 a2) { return glitch::collada::ps::CParticleSystemMotionModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float **>::value && g4_can_pass<A3, float **>::value)), int>::type = 0> static inline float * initPMotion(A1 a1, A2 a2, A3 a3) { return glitch::collada::ps::CParticleSystemMotionModel::initPMotion(g4_arg_cast<int>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemMotionModel::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ::glitch::collada::ps::CParticleSystemMotionModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemMotionModel::Self *>(a1)); }
};

class CParticleSystemSpinModel : public virtual IParticleContext {
public:
    struct Self { uint8_t opaque[256]; };
    CParticleSystemSpinModel() = default;
    ~CParticleSystemSpinModel() override;
    virtual bool isSpinAxisInLocalSpace() const;

    uint32_t m_spin04[24];

    static bool isSpinAxisInLocalSpace(glitch::collada::ps::CParticleSystemSpinModel::Self *self);
    static void initPSpinModel();
    static void resetPSpinModel();
    static void applyPSpin(float *a1, float **a2, float **a3);
    static int getParameterImpl(int a1, int a2);
    static void Destroy( Self *self);
    static void DestroyDeleting(Self *self);
    static float *initPSpin(int a1, float **a2, float **a3);
    static Self *Construct( Self *self, int *a2);
    static Self *Construct( Self *self);
    static void Destroy( Self *self, int *a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemSpinModel::Self *>::value)), int>::type = 0> static inline auto Construct(A1 a1) { return ::glitch::collada::ps::CParticleSystemSpinModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemSpinModel::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemSpinModel::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemSpinModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemSpinModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto Construct(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemSpinModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemSpinModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemSpinModel::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { ::glitch::collada::ps::CParticleSystemSpinModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemSpinModel::Self *>(a1)); return 0; }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemSpinModel::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline int Destroy(A1 a1, A2 a2) { ::glitch::collada::ps::CParticleSystemSpinModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemSpinModel::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
    template <typename Dummy = void> static inline int Destroy() { ::glitch::collada::ps::CParticleSystemSpinModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemSpinModel::Self *>(0)); return 0; }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::collada::ps::CParticleSystemSpinModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemSpinModel::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
};

class CParticleSystemColorModel : public virtual IParticleContext {
public:
    struct Self { uint8_t opaque[256]; };
    CParticleSystemColorModel() = default;
    ~CParticleSystemColorModel() override;

    uint32_t m_color04[16];
    uint32_t m_u64_44_lo;
    uint32_t m_u64_44_hi;
    uint32_t m_u64_4c_lo;
    uint32_t m_u64_4c_hi;
    uint32_t m_u64_54_lo;
    uint32_t m_u64_54_hi;

    template <typename... A> static inline void Destroy(A... a) { g4_recovered_call<void, 2>(&g4r_d17350, a...); }
    static void DestroyDeleting(glitch::collada::ps::CParticleSystemColorModel::Self *self);
    static void Destroy( Self *self);
    static Self *Construct( Self *self, int *a2);
    static Self *Construct( Self *self);
    static void Destroy( Self *self, int *a2);
    static Self *initPColorModel( Self *self);
    static Self *resetPColorModel( Self *self);
    static int initPColor(int a1, int *a2, int *a3);
    static int applyUVAnimation(int a1, int *a2, int *a3);
    static int applyDiffuseAnimation(int a1, int *a2, int *a3);
    static int applyUVAndDiffuseAnimation( float *a1, float **a2, float **a3);
    static int applyPColor(int a1, int *a2, int *a3);
    static int getParameterImpl(int a1, int a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> static inline auto applyPColor(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CParticleSystemColorModel::applyPColor(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3)); }
    template <typename A1, typename A2> static inline auto applyPColor(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemColorModel::applyPColor(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(0)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline auto applyPColor(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemColorModel::applyPColor(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline auto getParameterImpl(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemColorModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline auto getParameterImpl(A1 a1) { return ::glitch::collada::ps::CParticleSystemColorModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto getParameterImpl(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemColorModel::getParameterImpl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> static inline auto initPColor(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CParticleSystemColorModel::initPColor(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3)); }
    template <typename A1, typename A2> static inline auto initPColor(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemColorModel::initPColor(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(0)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline auto initPColor(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemColorModel::initPColor(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemColorModel::Self *>::value)), int>::type = 0> static inline auto initPColorModel(A1 a1) { return ::glitch::collada::ps::CParticleSystemColorModel::initPColorModel(g4_arg_cast<glitch::collada::ps::CParticleSystemColorModel::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto initPColorModel(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemColorModel::initPColorModel(g4_arg_cast<glitch::collada::ps::CParticleSystemColorModel::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemColorModel::Self *>::value)), int>::type = 0> static inline auto resetPColorModel(A1 a1) { return ::glitch::collada::ps::CParticleSystemColorModel::resetPColorModel(g4_arg_cast<glitch::collada::ps::CParticleSystemColorModel::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto resetPColorModel(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemColorModel::resetPColorModel(g4_arg_cast<glitch::collada::ps::CParticleSystemColorModel::Self *>(a1)); }
};

class CParticleSystemRenderDataModel : public virtual IParticleContext {
public:
    struct Self { uint8_t opaque[256]; };
    CParticleSystemRenderDataModel() = default;
    ~CParticleSystemRenderDataModel() override;

    uint32_t m_render04[36];

    static int Construct(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
    static void Destroy(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self, int *a2);
    static glitch::collada::ps::CParticleSystemRenderDataModel::Self * resetRenderDataModel(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
    static int getBuffer(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
    static void releaseBuffer(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
    static int updateRenderData(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
    static unsigned int registerForRendering(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self, bool a2, bool a3);
    static glitch::collada::ps::CParticleSystemBatcher * flushRendering(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
    static glitch::collada::ps::CParticleSystemRenderDataModel::Self * updateBatchIndex(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self, unsigned int a2);
    static char * applyRenderData(float *a1, char *a2, char *a3);
    static int deallocate(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
    static int getParameterImpl(int a1, int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemRenderDataModel::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline void Destroy(A1 a1, A2 a2) { glitch::collada::ps::CParticleSystemRenderDataModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemRenderDataModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
    static void DestroyDeleting(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
    template <typename A1, typename A2> static inline int Construct(A1 a1, A2 a2) { return (int)(uintptr_t)glitch::collada::ps::CParticleSystemRenderDataModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemRenderDataModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
    static void allocate(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
    static int initRenderDataModel(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemRenderDataModel::Self *>::value)), int>::type = 0> static inline void releaseBuffer(A1 a1) { glitch::collada::ps::CParticleSystemRenderDataModel::releaseBuffer(g4_arg_cast<glitch::collada::ps::CParticleSystemRenderDataModel::Self *>(a1)); }
    static void Destroy( Self *self);
    static Self *Construct( Self *self, int *a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemRenderDataModel::Self *>::value)), int>::type = 0> static inline int Construct(A1 a1) { return glitch::collada::ps::CParticleSystemRenderDataModel::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystemRenderDataModel::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemRenderDataModel::Self *>::value)), int>::type = 0> static inline int deallocate(A1 a1) { return glitch::collada::ps::CParticleSystemRenderDataModel::deallocate(g4_arg_cast<glitch::collada::ps::CParticleSystemRenderDataModel::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemRenderDataModel::Self *>::value)), int>::type = 0> static inline glitch::collada::ps::CParticleSystemRenderDataModel::Self * resetRenderDataModel(A1 a1) { return glitch::collada::ps::CParticleSystemRenderDataModel::resetRenderDataModel(g4_arg_cast<glitch::collada::ps::CParticleSystemRenderDataModel::Self *>(a1)); }
};

class CParticleSystemForcesModel : public virtual IParticleContext {
public:
    struct Self { uint8_t opaque[256]; };
    CParticleSystemForcesModel() = default;
    ~CParticleSystemForcesModel() override;

    uint32_t m_forces04[3];
    bool     m_flag10;

    static void Destroy(glitch::collada::ps::CParticleSystemForcesModel::Self *self, int *a2);
    static int addPForce(glitch::collada::ps::CParticleSystemForcesModel::Self *self, glitch::collada::ps::IForce::Self *a2);
    static char * removePForce(glitch::collada::ps::CParticleSystemForcesModel::Self *self, glitch::collada::ps::IForce::Self *a2);
    static void removePForce(glitch::collada::ps::CParticleSystemForcesModel::Self *self, int a2);
    static void resetPForcesModel();
    static void initPForces();
    static int getParameterImpl(int a1, int a2);
    static unsigned int sortForces(glitch::collada::ps::CParticleSystemForcesModel::Self *self);
    static int * applyPForces(int **a1, int a2, int a3);
    static unsigned int initPForcesModel(glitch::collada::ps::CParticleSystemForcesModel::Self *self);
    static void (**LegacyConstruct(::glitch::collada::ps::CParticleSystemForcesModel::Self *self))(::glitch::collada::ps::CParticleSystemForcesModel::Self *);
    template <typename A1, typename A2> static inline void LegacyConstruct(A1 a1, A2) { ::glitch::collada::ps::CParticleSystemForcesModel::LegacyConstruct(g4_arg_cast<::glitch::collada::ps::CParticleSystemForcesModel::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemForcesModel::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline void Destroy(A1 a1, A2 a2) { glitch::collada::ps::CParticleSystemForcesModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemForcesModel::Self *>(a1), g4_arg_cast<int *>(a2)); }
    static void DestroyDeleting(glitch::collada::ps::CParticleSystemForcesModel::Self *self);
    static void Destroy( Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemForcesModel::Self *>::value)), int>::type = 0> static inline unsigned int initPForcesModel(A1 a1) { return glitch::collada::ps::CParticleSystemForcesModel::initPForcesModel(g4_arg_cast<glitch::collada::ps::CParticleSystemForcesModel::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemForcesModel::Self *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, glitch::collada::ps::CParticleSystemForcesModel::Self *>::value && g4_can_pass<A2, glitch::collada::ps::IForce::Self *>::value)), int>::type = 0> static inline void removePForce(A1 a1, A2 a2) { glitch::collada::ps::CParticleSystemForcesModel::removePForce(g4_arg_cast<glitch::collada::ps::CParticleSystemForcesModel::Self *>(a1), g4_arg_cast<int>(a2)); }
    static Self *Construct( Self *self, int *a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemForcesModel::Self *>::value)), int>::type = 0> static inline unsigned int sortForces(A1 a1) { return glitch::collada::ps::CParticleSystemForcesModel::sortForces(g4_arg_cast<glitch::collada::ps::CParticleSystemForcesModel::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemForcesModel::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ::glitch::collada::ps::CParticleSystemForcesModel::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystemForcesModel::Self *>(a1)); }
};

class CParticleSystem
    : public virtual IParticleContext
    , public CParticleSystemGenerationModel
    , public CParticleSystemEmitterModel
    , public CParticleSystemLifeModel
    , public CParticleSystemSizeModel
    , public CParticleSystemMotionModel
    , public CParticleSystemSpinModel
    , public CParticleSystemColorModel
    , public CParticleSystemRenderDataModel
    , public CParticleSystemForcesModel {
public:
    struct Self { uint8_t opaque[256]; };
    CParticleSystem() = default;
    ~CParticleSystem() override;
    CParticleSystem *getParticleSystem() override;
    void *getParameter(int32_t param) override;

    uint32_t m_field27c;
    bool     m_flag280;
    float    m_float284;
    float    m_float288;
    uint32_t m_field28c;

    static uintptr_t ParameterOffsets;
    static int update(glitch::collada::ps::CParticleSystem::Self *self, float a2);
    static int getParameter(uint32_t *a1, int a2);
    static int getParameterImpl(uint32_t *a1, int a2);
    static int init(glitch::collada::ps::CParticleSystem::Self *self);
    static void Destroy(Self *self);
    static void Destroy( Self *self, int *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int getParameter(A1 a1, A2 a2) { return glitch::collada::ps::CParticleSystem::getParameter(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    static Self *Construct( Self *self, int *a2);
    static void DestroyDeleting(glitch::collada::ps::CParticleSystem::Self *self);
    static glitch::collada::ps::CParticleSystemRenderDataModel::Self *reset( Self *self);
    static Self *getParticleSystem( Self *self);
    static void (**Construct( Self *self))(Self *__hidden self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystem::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { ::glitch::collada::ps::CParticleSystem::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a1)); return 0; }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystem::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline int Destroy(A1 a1, A2 a2) { ::glitch::collada::ps::CParticleSystem::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
    template <typename Dummy = void> static inline int Destroy() { ::glitch::collada::ps::CParticleSystem::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(0)); return 0; }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline int Destroy(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::collada::ps::CParticleSystem::Destroy(g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a1), g4_arg_cast<int *>(a2)); return 0; }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystem::Self *>::value)), int>::type = 0> static inline auto getParticleSystem(A1 a1) { return ::glitch::collada::ps::CParticleSystem::getParticleSystem(g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto getParticleSystem(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystem::getParticleSystem(g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystem::Self *>::value)), int>::type = 0> static inline auto Construct(A1 a1) { return ::glitch::collada::ps::CParticleSystem::Construct(g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a1)); }
};

struct CParticleSystemBatcher {
    typedef CParticleSystemBatcher Self;
    CParticleSystemBatcher() = default;
    virtual ~CParticleSystemBatcher();

    uint32_t m_fields04[33];

    static Self *Construct(Self *self, glitch::video::IVideoDriver::Self *a2);
    static Self *Construct(Self *self, const Self *a2);
    static void releaseBuffers();
    static int createVertexBuffer(Self *self, unsigned int a2, unsigned int a3);
    static int updateIndexBuffer(Self *self, int a2);
    static int createIndexBuffer(Self *self, unsigned int a2);
    static uint32_t *setIndexRange(Self *self, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5);
    static int getMaxVertices(Self *self);
    static int getMaxIndices(Self *self);
    static Self *getOutputVertexStreams(Self *self, int a2);
    static char *getOutputPrimitiveStream(Self *self);
    static Self *resetStreams(Self *self);
    static void mapStreams(Self *self, uint8_t a2);
    static void unmapStreams(Self *self);
    static void Destroy(CParticleSystemBatcher *);
    static bool isCompatible(CParticleSystemBatcher *, unsigned int);
    static CParticleSystemBatcher *opAssign(CParticleSystemBatcher *self, const CParticleSystemBatcher *a2);
    template <typename... A> static inline int updateVertexBuffer(A... a) { return g4_recovered_call<int, 2>(&g4r_d10af0, a...); }
};

class CParticleSystemBatchingManager {
public:
    struct Self { uint8_t opaque[256]; };
    struct SRegisteredBatch {
        struct Self { uint8_t opaque[256]; };
        template <typename... A> static inline void Destroy(A...) {}
        static void *Construct( Self *self, const Self *a2);
    };
    CParticleSystemBatchingManager() = default;
    virtual ~CParticleSystemBatchingManager();

    uint32_t m_fields04[10];

    static void Destroy(pthread_mutex_t **self);
    static void Destroy_eacff260(pthread_mutex_t **self);
    static int getInstancePtr();
    static void releaseBatch();
    static Self *Construct( Self *self);
    static glitch::collada::ps::CParticleSystemBatcher *clearRendering( Self *self, unsigned int a2, unsigned int a3);
    static int *renderBatch( Self *self, unsigned int a2);
    static unsigned int flushRendering( Self *self, unsigned int a2);
    static unsigned int updateVertexCount( Self *self, unsigned int a2, unsigned int a3, unsigned int a4);
    static unsigned int incrPSRegisteredCount( Self *self, unsigned int a2, unsigned int a3);
    static unsigned int incrPSRenderedCount( Self *self, unsigned int a2, unsigned int a3);
    static unsigned int resetPSRenderedCount( Self *self, unsigned int a2, unsigned int a3);
    static unsigned int registerForRendering( Self *a1, unsigned int a2, unsigned int a3, glitch::video::CMaterialRenderer::Self ***a4, uint32_t *a5, uint8_t *a6);
    static int getPSRegisteredCount( Self *self, unsigned int a2, unsigned int a3);
    static int getPSRenderedCount( Self *self, unsigned int a2, unsigned int a3);
    static Self *getVertexStreams( Self *self, unsigned int a2, int a3);
    static char *getIndexStreams( Self *self, unsigned int a2);
    static char *getRegisteredBatchLock( Self *self);
    static bool isCompatible( Self *self, unsigned int a2, unsigned int a3);
    static void mapAllStreams( Self *self, unsigned int a2, char a3);
    static void unmapAllStreams( Self *self, unsigned int a2);
    static int unregisterParticleSystem( pthread_mutex_t **self, glitch::collada::ps::CParticleSystem::Self *a2, unsigned int a3);
    static int getPositionStreamMap( Self *self, unsigned int a2);
    static int getTexCoordStreamMap( Self *self, unsigned int a2);
    static int getColorStreamMap( Self *self, unsigned int a2);
    static int getNormalStreamMap( Self *self, unsigned int a2);
    static int getIndexStreamMap( Self *self, unsigned int a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value)), int>::type = 0> static inline void Destroy_eacff260(A1 a1) { glitch::collada::ps::CParticleSystemBatchingManager::Destroy_eacff260(g4_arg_cast<pthread_mutex_t **>(a1)); }
    static int registerParticleSystem(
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
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename A15, typename A16, typename A17, typename A18, typename A19, typename A20, typename A21, typename A22, typename A23, typename A24, typename A25, typename A26, typename A27, typename A28, typename A29, typename A30, typename A31, typename A32, typename A33, typename A34, typename A35, typename A36, typename A37, typename A38, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemBatchingManager::Self *>::value && g4_can_pass<A2, glitch::collada::ps::CParticleSystem::Self *>::value && g4_can_pass<A3, unsigned int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value && g4_can_pass<A12, int>::value && g4_can_pass<A13, int>::value && g4_can_pass<A14, int>::value && g4_can_pass<A15, unsigned int>::value && g4_can_pass<A16, int>::value && g4_can_pass<A17, int>::value && g4_can_pass<A18, pthread_mutex_t **>::value && g4_can_pass<A19, int>::value && g4_can_pass<A20, int>::value && g4_can_pass<A21, int>::value && g4_can_pass<A22, int>::value && g4_can_pass<A23, int>::value && g4_can_pass<A24, int>::value && g4_can_pass<A25, int>::value && g4_can_pass<A26, int>::value && g4_can_pass<A27, void *>::value && g4_can_pass<A28, int>::value && g4_can_pass<A29, int>::value && g4_can_pass<A30, void *>::value && g4_can_pass<A31, int>::value && g4_can_pass<A32, int>::value && g4_can_pass<A33, void *>::value && g4_can_pass<A34, int>::value && g4_can_pass<A35, int>::value && g4_can_pass<A36, int>::value && g4_can_pass<A37, int>::value && g4_can_pass<A38, char>::value)), int>::type = 0> static inline auto registerParticleSystem(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14, A15 a15, A16 a16, A17 a17, A18 a18, A19 a19, A20 a20, A21 a21, A22 a22, A23 a23, A24 a24, A25 a25, A26 a26, A27 a27, A28 a28, A29 a29, A30 a30, A31 a31, A32 a32, A33 a33, A34 a34, A35 a35, A36 a36, A37 a37, A38 a38) { return ::glitch::collada::ps::CParticleSystemBatchingManager::registerParticleSystem(g4_arg_cast<glitch::collada::ps::CParticleSystemBatchingManager::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<unsigned int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11), g4_arg_cast<int>(a12), g4_arg_cast<int>(a13), g4_arg_cast<int>(a14), g4_arg_cast<unsigned int>(a15), g4_arg_cast<int>(a16), g4_arg_cast<int>(a17), g4_arg_cast<pthread_mutex_t **>(a18), g4_arg_cast<int>(a19), g4_arg_cast<int>(a20), g4_arg_cast<int>(a21), g4_arg_cast<int>(a22), g4_arg_cast<int>(a23), g4_arg_cast<int>(a24), g4_arg_cast<int>(a25), g4_arg_cast<int>(a26), g4_arg_cast<void *>(a27), g4_arg_cast<int>(a28), g4_arg_cast<int>(a29), g4_arg_cast<void *>(a30), g4_arg_cast<int>(a31), g4_arg_cast<int>(a32), g4_arg_cast<void *>(a33), g4_arg_cast<int>(a34), g4_arg_cast<int>(a35), g4_arg_cast<int>(a36), g4_arg_cast<int>(a37), g4_arg_cast<char>(a38)); }
    template <typename A1, typename A2> static inline auto registerParticleSystem(A1 a1, A2 a2) { return ::glitch::collada::ps::CParticleSystemBatchingManager::registerParticleSystem(g4_arg_cast<glitch::collada::ps::CParticleSystemBatchingManager::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<unsigned int *>(0), g4_arg_cast<int>(0), g4_arg_cast<char *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<unsigned int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<pthread_mutex_t **>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<void *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<void *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<void *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename A15, typename A16, typename A17, typename A18, typename A19, typename A20, typename A21, typename A22, typename A23, typename A24, typename A25, typename A26, typename A27, typename A28, typename A29, typename A30, typename A31, typename A32, typename A33, typename A34, typename A35, typename A36, typename A37, typename A38, typename Extra1, typename... ExtraRest> static inline auto registerParticleSystem(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14, A15 a15, A16 a16, A17 a17, A18 a18, A19 a19, A20 a20, A21 a21, A22 a22, A23 a23, A24 a24, A25 a25, A26 a26, A27 a27, A28 a28, A29 a29, A30 a30, A31 a31, A32 a32, A33 a33, A34 a34, A35 a35, A36 a36, A37 a37, A38 a38, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemBatchingManager::registerParticleSystem(g4_arg_cast<glitch::collada::ps::CParticleSystemBatchingManager::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<unsigned int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11), g4_arg_cast<int>(a12), g4_arg_cast<int>(a13), g4_arg_cast<int>(a14), g4_arg_cast<unsigned int>(a15), g4_arg_cast<int>(a16), g4_arg_cast<int>(a17), g4_arg_cast<pthread_mutex_t **>(a18), g4_arg_cast<int>(a19), g4_arg_cast<int>(a20), g4_arg_cast<int>(a21), g4_arg_cast<int>(a22), g4_arg_cast<int>(a23), g4_arg_cast<int>(a24), g4_arg_cast<int>(a25), g4_arg_cast<int>(a26), g4_arg_cast<void *>(a27), g4_arg_cast<int>(a28), g4_arg_cast<int>(a29), g4_arg_cast<void *>(a30), g4_arg_cast<int>(a31), g4_arg_cast<int>(a32), g4_arg_cast<void *>(a33), g4_arg_cast<int>(a34), g4_arg_cast<int>(a35), g4_arg_cast<int>(a36), g4_arg_cast<int>(a37), g4_arg_cast<char>(a38)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemBatchingManager::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int unmapAllStreams(A1 a1, A2 a2) { ::glitch::collada::ps::CParticleSystemBatchingManager::unmapAllStreams(g4_arg_cast<glitch::collada::ps::CParticleSystemBatchingManager::Self *>(a1), g4_arg_cast<unsigned int>(a2)); return 0; }
    template <typename A1> static inline int unmapAllStreams(A1 a1) { ::glitch::collada::ps::CParticleSystemBatchingManager::unmapAllStreams(g4_arg_cast<glitch::collada::ps::CParticleSystemBatchingManager::Self *>(a1), g4_arg_cast<unsigned int>(0)); return 0; }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline int unmapAllStreams(A1 a1, A2 a2, Extra1, ExtraRest...) { ::glitch::collada::ps::CParticleSystemBatchingManager::unmapAllStreams(g4_arg_cast<glitch::collada::ps::CParticleSystemBatchingManager::Self *>(a1), g4_arg_cast<unsigned int>(a2)); return 0; }
};

class IParticleSystemBaker {
public:
    struct Self { uint8_t opaque[256]; };
    IParticleSystemBaker() = default;
    virtual ~IParticleSystemBaker();
    virtual void v_createIndexBuffer(CParticleSystem *ps, const void *mb, void *primStream) = 0;
    virtual void v_createVertexBuffer(CParticleSystem *ps, const void *mb, uint32_t n, void *vs);
    virtual void v_bake(CParticleSystem *ps, const void *mb, void *vs, const void *mat, uint32_t n, void *posBuf, void *uvBuf, void *colBuf, void *normBuf) = 0;
    virtual void v_fillParticleIndexBuffer(const void *mb) = 0;
    virtual uint32_t v_getNumVerticesPerParticle() const = 0;
    virtual uint32_t v_getNumIndicesPerParticle() const = 0;
    virtual uint32_t v_generateParticleId() const = 0;

    uint32_t m_fields04[9];

    static uintptr_t E_INDEX_BUFFER_TYPE_INDEX;
    static uintptr_t MaxParticles[64];
    static uintptr_t SMaxParticle;
    static uintptr_t StaticIndexBufferLock;
    static uintptr_t StaticIndexBuffers[64];
    static void Destroy(glitch::collada::ps::IParticleSystemBaker::Self *self);
    static void Destroy_eacfd900(glitch::collada::ps::IParticleSystemBaker::Self *self);
    static int64_t applyVirtualTextureOffsetScale(int64_t a1);
    static int removeStaticIndexBuffer(int a1, int a2, unsigned int a3);
    template <typename A1, typename A2> static inline int removeStaticIndexBuffer(A1 a1, A2 a2) { return glitch::collada::ps::IParticleSystemBaker::removeStaticIndexBuffer(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(0)); }
    static int createVertexBuffer( Self *self, glitch::collada::ps::CParticleSystem::Self *a2, const glitch::scene::CMeshBuffer *a3, unsigned int a4, glitch::video::CVertexStreams::Self **a5);
    template <typename... Args> static inline int addStaticIndexBuffer(Args... a) { return g4_recovered_call<int, 3>(&g4r_d34300, a...); }
    static Self *Construct( Self *self);
    static int *initVirtualTextureOffsetScale( Self *self, glitch::collada::ps::CParticleSystem::Self *a2);
    static Self *setBufferMappingFlag( Self *self, unsigned int a2);
    static uint16_t *fillIndexBuffer( int a1, glitch::video::IBuffer::Self **a2, uint16_t *a3, int16_t a4, unsigned int a5, int16_t a6, int a7, int a8);
    static void *getStaticIndexBufferLock();
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> static inline int removeStaticIndexBuffer(A1 a1, A2 a2, A3 a3) { return glitch::collada::ps::IParticleSystemBaker::removeStaticIndexBuffer(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleSystemBaker::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::collada::ps::IParticleSystemBaker::Destroy(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleSystemBaker::Self *>::value)), int>::type = 0> static inline auto Construct(A1 a1) { return ::glitch::collada::ps::IParticleSystemBaker::Construct(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto Construct(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::IParticleSystemBaker::Construct(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleSystemBaker::Self *>::value && g4_can_pass<A2, glitch::collada::ps::CParticleSystem::Self *>::value && g4_can_pass<A3, const glitch::scene::CMeshBuffer *>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, glitch::video::CVertexStreams::Self **>::value)), int>::type = 0> static inline auto createVertexBuffer(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::collada::ps::IParticleSystemBaker::createVertexBuffer(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<const glitch::scene::CMeshBuffer *>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<glitch::video::CVertexStreams::Self **>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline auto createVertexBuffer(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::ps::IParticleSystemBaker::createVertexBuffer(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<const glitch::scene::CMeshBuffer *>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<glitch::video::CVertexStreams::Self **>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> static inline auto createVertexBuffer(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::glitch::collada::ps::IParticleSystemBaker::createVertexBuffer(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<const glitch::scene::CMeshBuffer *>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<glitch::video::CVertexStreams::Self **>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, glitch::video::IBuffer::Self **>::value && g4_can_pass<A3, uint16_t *>::value && g4_can_pass<A4, int16_t>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, int16_t>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> static inline auto fillIndexBuffer(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ::glitch::collada::ps::IParticleSystemBaker::fillIndexBuffer(g4_arg_cast<int>(a1), g4_arg_cast<glitch::video::IBuffer::Self **>(a2), g4_arg_cast<uint16_t *>(a3), g4_arg_cast<int16_t>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<int16_t>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> static inline auto fillIndexBuffer(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ::glitch::collada::ps::IParticleSystemBaker::fillIndexBuffer(g4_arg_cast<int>(a1), g4_arg_cast<glitch::video::IBuffer::Self **>(a2), g4_arg_cast<uint16_t *>(a3), g4_arg_cast<int16_t>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<int16_t>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename Extra1, typename... ExtraRest> static inline auto fillIndexBuffer(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, Extra1, ExtraRest...) { return ::glitch::collada::ps::IParticleSystemBaker::fillIndexBuffer(g4_arg_cast<int>(a1), g4_arg_cast<glitch::video::IBuffer::Self **>(a2), g4_arg_cast<uint16_t *>(a3), g4_arg_cast<int16_t>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<int16_t>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleSystemBaker::Self *>::value && g4_can_pass<A2, glitch::collada::ps::CParticleSystem::Self *>::value)), int>::type = 0> static inline auto initVirtualTextureOffsetScale(A1 a1, A2 a2) { return ::glitch::collada::ps::IParticleSystemBaker::initVirtualTextureOffsetScale(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2)); }
    template <typename A1> static inline auto initVirtualTextureOffsetScale(A1 a1) { return ::glitch::collada::ps::IParticleSystemBaker::initVirtualTextureOffsetScale(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto initVirtualTextureOffsetScale(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::IParticleSystemBaker::initVirtualTextureOffsetScale(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2)); }
};

class CParticleSystemBillboardBaker : public IParticleSystemBaker {
public:
    struct Self { uint8_t opaque[256]; };
    CParticleSystemBillboardBaker() = default;
    ~CParticleSystemBillboardBaker() override;
    void v_createIndexBuffer(CParticleSystem *ps, const void *mb, void *primStream) override;
    void v_bake(CParticleSystem *ps, const void *mb, void *vs, const void *mat, uint32_t n, void *posBuf, void *uvBuf, void *colBuf, void *normBuf) override;
    void v_fillParticleIndexBuffer(const void *mb) override;
    uint32_t v_getNumVerticesPerParticle() const override;
    uint32_t v_getNumIndicesPerParticle() const override;
    uint32_t v_generateParticleId() const override;

    uint32_t m_billboard28[3];

    static int fillParticleIndexBuffer(glitch::collada::ps::CParticleSystemBillboardBaker::Self *self);
    static int createIndexBuffer(glitch::collada::ps::CParticleSystemBillboardBaker::Self *self, glitch::collada::ps::CParticleSystem::Self *a2, const glitch::scene::CMeshBuffer *a3, glitch::video::CPrimitiveStream::Self *a4);
    static int generateParticleId();
    static void DestroyDeleting(glitch::collada::ps::CParticleSystemBillboardBaker::Self *self);
    static float *getParticleAxis( int a1, uint32_t *a2, float *a3, float *a4);
    static void Destroy( Self *self);
    static int getNumVerticesPerParticle( Self *self);
    static int getNumIndicesPerParticle( Self *self);
    static Self *Construct( Self *self, glitch::collada::ps::CParticleSystem::Self *a2, bool a3);
    static int bake(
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
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename A15, typename A16, typename A17, typename A18, typename A19, typename A20, typename A21, typename A22, typename A23, typename A24, typename A25, typename A26, typename A27, typename A28, typename A29, typename A30, typename A31, typename A32, typename A33, typename A34, typename A35, typename A36, typename A37, typename A38, typename A39, typename A40, typename A41, typename A42, typename A43, typename A44, typename A45, typename A46, typename A47, typename A48, typename A49, typename A50, typename A51, typename A52, typename A53, typename A54, typename A55, typename A56, typename A57, typename A58, typename A59, typename A60, typename A61, typename A62, typename A63, typename A64, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::IParticleSystemBaker::Self *>::value && g4_can_pass<A2, glitch::collada::ps::CParticleSystem::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value && g4_can_pass<A12, int>::value && g4_can_pass<A13, int>::value && g4_can_pass<A14, int>::value && g4_can_pass<A15, int>::value && g4_can_pass<A16, int>::value && g4_can_pass<A17, int>::value && g4_can_pass<A18, int>::value && g4_can_pass<A19, int>::value && g4_can_pass<A20, int>::value && g4_can_pass<A21, int>::value && g4_can_pass<A22, int>::value && g4_can_pass<A23, int>::value && g4_can_pass<A24, int>::value && g4_can_pass<A25, int>::value && g4_can_pass<A26, int>::value && g4_can_pass<A27, int>::value && g4_can_pass<A28, int>::value && g4_can_pass<A29, int>::value && g4_can_pass<A30, int>::value && g4_can_pass<A31, int>::value && g4_can_pass<A32, int>::value && g4_can_pass<A33, int>::value && g4_can_pass<A34, int>::value && g4_can_pass<A35, int>::value && g4_can_pass<A36, int>::value && g4_can_pass<A37, int>::value && g4_can_pass<A38, int>::value && g4_can_pass<A39, int>::value && g4_can_pass<A40, glitch::video::IBuffer::Self ***>::value && g4_can_pass<A41, glitch::video::IBuffer::Self ***>::value && g4_can_pass<A42, int>::value && g4_can_pass<A43, int>::value && g4_can_pass<A44, int>::value && g4_can_pass<A45, glitch::video::IBuffer::Self ***>::value && g4_can_pass<A46, glitch::video::IBuffer::Self ***>::value && g4_can_pass<A47, int>::value && g4_can_pass<A48, int>::value && g4_can_pass<A49, int>::value && g4_can_pass<A50, int>::value && g4_can_pass<A51, int>::value && g4_can_pass<A52, int>::value && g4_can_pass<A53, int>::value && g4_can_pass<A54, int>::value && g4_can_pass<A55, int>::value && g4_can_pass<A56, int>::value && g4_can_pass<A57, int>::value && g4_can_pass<A58, int>::value && g4_can_pass<A59, uint16_t>::value && g4_can_pass<A60, int>::value && g4_can_pass<A61, int>::value && g4_can_pass<A62, int>::value && g4_can_pass<A63, int>::value && g4_can_pass<A64, uint16_t>::value)), int>::type = 0> static inline auto bake(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14, A15 a15, A16 a16, A17 a17, A18 a18, A19 a19, A20 a20, A21 a21, A22 a22, A23 a23, A24 a24, A25 a25, A26 a26, A27 a27, A28 a28, A29 a29, A30 a30, A31 a31, A32 a32, A33 a33, A34 a34, A35 a35, A36 a36, A37 a37, A38 a38, A39 a39, A40 a40, A41 a41, A42 a42, A43 a43, A44 a44, A45 a45, A46 a46, A47 a47, A48 a48, A49 a49, A50 a50, A51 a51, A52 a52, A53 a53, A54 a54, A55 a55, A56 a56, A57 a57, A58 a58, A59 a59, A60 a60, A61 a61, A62 a62, A63 a63, A64 a64) { return ::glitch::collada::ps::CParticleSystemBillboardBaker::bake(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11), g4_arg_cast<int>(a12), g4_arg_cast<int>(a13), g4_arg_cast<int>(a14), g4_arg_cast<int>(a15), g4_arg_cast<int>(a16), g4_arg_cast<int>(a17), g4_arg_cast<int>(a18), g4_arg_cast<int>(a19), g4_arg_cast<int>(a20), g4_arg_cast<int>(a21), g4_arg_cast<int>(a22), g4_arg_cast<int>(a23), g4_arg_cast<int>(a24), g4_arg_cast<int>(a25), g4_arg_cast<int>(a26), g4_arg_cast<int>(a27), g4_arg_cast<int>(a28), g4_arg_cast<int>(a29), g4_arg_cast<int>(a30), g4_arg_cast<int>(a31), g4_arg_cast<int>(a32), g4_arg_cast<int>(a33), g4_arg_cast<int>(a34), g4_arg_cast<int>(a35), g4_arg_cast<int>(a36), g4_arg_cast<int>(a37), g4_arg_cast<int>(a38), g4_arg_cast<int>(a39), g4_arg_cast<glitch::video::IBuffer::Self ***>(a40), g4_arg_cast<glitch::video::IBuffer::Self ***>(a41), g4_arg_cast<int>(a42), g4_arg_cast<int>(a43), g4_arg_cast<int>(a44), g4_arg_cast<glitch::video::IBuffer::Self ***>(a45), g4_arg_cast<glitch::video::IBuffer::Self ***>(a46), g4_arg_cast<int>(a47), g4_arg_cast<int>(a48), g4_arg_cast<int>(a49), g4_arg_cast<int>(a50), g4_arg_cast<int>(a51), g4_arg_cast<int>(a52), g4_arg_cast<int>(a53), g4_arg_cast<int>(a54), g4_arg_cast<int>(a55), g4_arg_cast<int>(a56), g4_arg_cast<int>(a57), g4_arg_cast<int>(a58), g4_arg_cast<uint16_t>(a59), g4_arg_cast<int>(a60), g4_arg_cast<int>(a61), g4_arg_cast<int>(a62), g4_arg_cast<int>(a63), g4_arg_cast<uint16_t>(a64)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9> static inline auto bake(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ::glitch::collada::ps::CParticleSystemBillboardBaker::bake(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<glitch::video::IBuffer::Self ***>(0), g4_arg_cast<glitch::video::IBuffer::Self ***>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<glitch::video::IBuffer::Self ***>(0), g4_arg_cast<glitch::video::IBuffer::Self ***>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint16_t>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint16_t>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename A15, typename A16, typename A17, typename A18, typename A19, typename A20, typename A21, typename A22, typename A23, typename A24, typename A25, typename A26, typename A27, typename A28, typename A29, typename A30, typename A31, typename A32, typename A33, typename A34, typename A35, typename A36, typename A37, typename A38, typename A39, typename A40, typename A41, typename A42, typename A43, typename A44, typename A45, typename A46, typename A47, typename A48, typename A49, typename A50, typename A51, typename A52, typename A53, typename A54, typename A55, typename A56, typename A57, typename A58, typename A59, typename A60, typename A61, typename A62, typename A63, typename A64, typename Extra1, typename... ExtraRest> static inline auto bake(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14, A15 a15, A16 a16, A17 a17, A18 a18, A19 a19, A20 a20, A21 a21, A22 a22, A23 a23, A24 a24, A25 a25, A26 a26, A27 a27, A28 a28, A29 a29, A30 a30, A31 a31, A32 a32, A33 a33, A34 a34, A35 a35, A36 a36, A37 a37, A38 a38, A39 a39, A40 a40, A41 a41, A42 a42, A43 a43, A44 a44, A45 a45, A46 a46, A47 a47, A48 a48, A49 a49, A50 a50, A51 a51, A52 a52, A53 a53, A54 a54, A55 a55, A56 a56, A57 a57, A58 a58, A59 a59, A60 a60, A61 a61, A62 a62, A63 a63, A64 a64, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemBillboardBaker::bake(g4_arg_cast<glitch::collada::ps::IParticleSystemBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11), g4_arg_cast<int>(a12), g4_arg_cast<int>(a13), g4_arg_cast<int>(a14), g4_arg_cast<int>(a15), g4_arg_cast<int>(a16), g4_arg_cast<int>(a17), g4_arg_cast<int>(a18), g4_arg_cast<int>(a19), g4_arg_cast<int>(a20), g4_arg_cast<int>(a21), g4_arg_cast<int>(a22), g4_arg_cast<int>(a23), g4_arg_cast<int>(a24), g4_arg_cast<int>(a25), g4_arg_cast<int>(a26), g4_arg_cast<int>(a27), g4_arg_cast<int>(a28), g4_arg_cast<int>(a29), g4_arg_cast<int>(a30), g4_arg_cast<int>(a31), g4_arg_cast<int>(a32), g4_arg_cast<int>(a33), g4_arg_cast<int>(a34), g4_arg_cast<int>(a35), g4_arg_cast<int>(a36), g4_arg_cast<int>(a37), g4_arg_cast<int>(a38), g4_arg_cast<int>(a39), g4_arg_cast<glitch::video::IBuffer::Self ***>(a40), g4_arg_cast<glitch::video::IBuffer::Self ***>(a41), g4_arg_cast<int>(a42), g4_arg_cast<int>(a43), g4_arg_cast<int>(a44), g4_arg_cast<glitch::video::IBuffer::Self ***>(a45), g4_arg_cast<glitch::video::IBuffer::Self ***>(a46), g4_arg_cast<int>(a47), g4_arg_cast<int>(a48), g4_arg_cast<int>(a49), g4_arg_cast<int>(a50), g4_arg_cast<int>(a51), g4_arg_cast<int>(a52), g4_arg_cast<int>(a53), g4_arg_cast<int>(a54), g4_arg_cast<int>(a55), g4_arg_cast<int>(a56), g4_arg_cast<int>(a57), g4_arg_cast<int>(a58), g4_arg_cast<uint16_t>(a59), g4_arg_cast<int>(a60), g4_arg_cast<int>(a61), g4_arg_cast<int>(a62), g4_arg_cast<int>(a63), g4_arg_cast<uint16_t>(a64)); }
};

class CParticleSystemGeometryBaker : public IParticleSystemBaker {
public:
    struct Self { uint8_t opaque[256]; };
    CParticleSystemGeometryBaker() = default;
    ~CParticleSystemGeometryBaker() override;
    void v_createIndexBuffer(CParticleSystem *ps, const void *mb, void *primStream) override;
    void v_bake(CParticleSystem *ps, const void *mb, void *vs, const void *mat, uint32_t n, void *posBuf, void *uvBuf, void *colBuf, void *normBuf) override;
    void v_fillParticleIndexBuffer(const void *mb) override;
    uint32_t v_getNumVerticesPerParticle() const override;
    uint32_t v_getNumIndicesPerParticle() const override;
    uint32_t v_generateParticleId() const override;

    uint32_t m_geom28[2];

    static void (**Construct(Self *self, int a2))(Self *__hidden self) __asm__("_ZN6glitch7collada2ps28CParticleSystemGeometryBaker28CParticleSystemGeometryBakerEPNS2_4SelfEi");
    static int fillParticleIndexBuffer(Self *self, const glitch::scene::CMeshBuffer *a2);
    static int * getSpinning(int a1, int a2, float *a3, int a4);
    static uint32_t * mapSource(int a1, int a2, int a3, int a4, uint32_t *a5, int a6, uint32_t *a7);
    static int resetSourceIterators(int a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, int a7, int a8, int a9, int a10);
    static int createIndexBuffer( Self *self, glitch::collada::ps::CParticleSystem::Self *a2, const glitch::scene::CMeshBuffer *a3, glitch::video::CPrimitiveStream::Self *a4);
    static int getNumVerticesPerParticle( Self *self);
    static int getNumIndicesPerParticle( Self *self);
    static int generateParticleId();
    static void Destroy( Self *self);
    static void Destroy_ead35560( glitch::collada::ps::CParticleSystemGeometryBaker::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CParticleSystemGeometryBaker::Self *>::value && g4_can_pass<A2, glitch::collada::ps::CParticleSystem::Self *>::value && g4_can_pass<A3, const glitch::scene::CMeshBuffer *>::value && g4_can_pass<A4, glitch::video::CPrimitiveStream::Self *>::value)), int>::type = 0> static inline auto createIndexBuffer(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::ps::CParticleSystemGeometryBaker::createIndexBuffer(g4_arg_cast<glitch::collada::ps::CParticleSystemGeometryBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<const glitch::scene::CMeshBuffer *>(a3), g4_arg_cast<glitch::video::CPrimitiveStream::Self *>(a4)); }
    template <typename A1, typename A2, typename A3> static inline auto createIndexBuffer(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CParticleSystemGeometryBaker::createIndexBuffer(g4_arg_cast<glitch::collada::ps::CParticleSystemGeometryBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<const glitch::scene::CMeshBuffer *>(a3), g4_arg_cast<glitch::video::CPrimitiveStream::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> static inline auto createIndexBuffer(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::collada::ps::CParticleSystemGeometryBaker::createIndexBuffer(g4_arg_cast<glitch::collada::ps::CParticleSystemGeometryBaker::Self *>(a1), g4_arg_cast<glitch::collada::ps::CParticleSystem::Self *>(a2), g4_arg_cast<const glitch::scene::CMeshBuffer *>(a3), g4_arg_cast<glitch::video::CPrimitiveStream::Self *>(a4)); }
};

class CParticleSystemStripBaker : public IParticleSystemBaker {
public:
    struct Self { uint8_t opaque[256]; };
    struct SSnapshot;
    CParticleSystemStripBaker() = default;
    ~CParticleSystemStripBaker() override;
    void v_createIndexBuffer(CParticleSystem *ps, const void *mb, void *primStream) override;
    void v_bake(CParticleSystem *ps, const void *mb, void *vs, const void *mat, uint32_t n, void *posBuf, void *uvBuf, void *colBuf, void *normBuf) override;
    void v_fillParticleIndexBuffer(const void *mb) override;
    uint32_t v_getNumVerticesPerParticle() const override;
    uint32_t v_getNumIndicesPerParticle() const override;
    uint32_t v_generateParticleId() const override;

    uint32_t m_strip28;
    G4GlitchVecRaw m_snapshots;

    static int16_t generateParticleId(glitch::collada::ps::CParticleSystemStripBaker::Self *self);
    static int fillParticleIndexBuffer(glitch::collada::ps::CParticleSystemStripBaker::Self *self);
    static int bake();
    static unsigned int Construct(void ***self, glitch::collada::ps::CParticleSystem::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, char *a12, char *a13, int a14, int a15, void **a16, char *a17);
    static int bakeContinuous(unsigned int a1, int *a2, int *a3, int *a4, uint32_t *a5);
    static int createIndexBuffer(glitch::collada::ps::CParticleSystemStripBaker::Self *self, glitch::collada::ps::CParticleSystem::Self *a2, const glitch::scene::CMeshBuffer *a3, glitch::video::CPrimitiveStream::Self *a4);
    static int getNumVerticesPerParticle();
    static int getNumIndicesPerParticle();
    static void DestroyDeleting(glitch::collada::ps::CParticleSystemStripBaker::Self *self);
    static void Destroy( Self *self);
};

class IEmissionDomain {
public:
    struct Self { uint8_t opaque[256]; };
    IEmissionDomain() = default;
    virtual ~IEmissionDomain();
    virtual void v_start();
    virtual void v_stop();
    virtual glitch::core::vector3d<float> v_generate(void *rng, float t) const = 0;
    virtual glitch::core::vector3d<float> v_generate(void *rng) const = 0;
    virtual void v_transform(const void *mat4) = 0;
    virtual void resetLastPosition() = 0;
    virtual uint32_t v_getType() const = 0;

    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}
    static void Destroy(Self *self);
    static void start();
    static void stop();
    static void Destroy_ead35430(glitch::collada::ps::IEmissionDomain::Self *self);
};

class CBlobDomain : public IEmissionDomain {
public:
    struct Self { uint8_t opaque[256]; };
    CBlobDomain() = default;
    ~CBlobDomain() override;
    glitch::core::vector3d<float> v_generate(void *rng, float t) const override;
    glitch::core::vector3d<float> v_generate(void *rng) const override;
    void v_transform(const void *mat4) override;
    void resetLastPosition() override;
    uint32_t v_getType() const override;

    uint32_t m_fields04[9];

    static glitch::collada::ps::CBlobDomain::Self * transform(glitch::collada::ps::CBlobDomain::Self *self, const glitch::core::CMatrix4<float> *a2);
    static float * generate(float *a1, int a2, int *a3);
    static float * generate(float *a1, int a2, int *a3, float a4);
    static int Construct(int a1, uint32_t *a2, float *a3);
    static int getType();
    static void DestroyDeleting(glitch::collada::ps::CBlobDomain::Self *self);
    static void Destroy(Self *self);
    static Self *resetLastPosition( Self *self);
    template <typename A1, typename A2> static inline int Construct(A1 a1, A2 a2) { return glitch::collada::ps::CBlobDomain::Construct(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<float *>(0)); }
};

class CBoxDomain : public IEmissionDomain {
public:
    struct Self { uint8_t opaque[256]; };
    CBoxDomain() = default;
    ~CBoxDomain() override;
    glitch::core::vector3d<float> v_generate(void *rng, float t) const override;
    glitch::core::vector3d<float> v_generate(void *rng) const override;
    void v_transform(const void *mat4) override;
    void resetLastPosition() override;
    uint32_t v_getType() const override;

    uint32_t m_fields04[24];

    static float * generate(float *a1, float *a2, int *a3);
    static float * generate(float *a1, float *a2, int *a3, float a4);
    static int getType();
    static Self *update(Self *self);
    static Self *Construct(Self *self, float *a2, float *a3, float *a4);
    static Self *transform( Self *a1, float *a2);
    static void DestroyDeleting(glitch::collada::ps::CBoxDomain::Self *self);
    static void Destroy(Self *self);
    static Self *resetLastPosition( Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CBoxDomain::Self *>::value)), int>::type = 0> static inline auto update(A1 a1) { return ::glitch::collada::ps::CBoxDomain::update(g4_arg_cast<glitch::collada::ps::CBoxDomain::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto update(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CBoxDomain::update(g4_arg_cast<glitch::collada::ps::CBoxDomain::Self *>(a1)); }
};

class CConeDomain : public IEmissionDomain {
public:
    struct Self { uint8_t opaque[256]; };
    CConeDomain() = default;
    ~CConeDomain() override;
    glitch::core::vector3d<float> v_generate(void *rng, float t) const override;
    glitch::core::vector3d<float> v_generate(void *rng) const override;
    void v_transform(const void *mat4) override;
    void resetLastPosition() override;
    uint32_t v_getType() const override;

    uint32_t m_fields04[23];
    bool     m_flag60;

    template <typename... A> static inline void Destroy(A...) {}
    static void DestroyDeleting(glitch::collada::ps::CConeDomain::Self *self);
    static float *generatePointInDomain(float *a1, int a2, int *a3);
    static float *generate(float *a1, float *a2, int *a3);
    static float *generate(float *a1, float *a2, int *a3, float a4);
    static Self *update(float **self);
    static Self *Construct( Self *self, float *a2, float *a3, float *a4);
    static Self *transform( Self *a1, float *a2);
    static void Destroy(Self *self);
    static int getType();
    static Self *resetLastPosition( Self *self);
};

class CCylinderDomain : public IEmissionDomain {
public:
    struct Self { uint8_t opaque[256]; };
    CCylinderDomain() = default;
    ~CCylinderDomain() override;
    glitch::core::vector3d<float> v_generate(void *rng, float t) const override;
    glitch::core::vector3d<float> v_generate(void *rng) const override;
    void v_transform(const void *mat4) override;
    void resetLastPosition() override;
    uint32_t v_getType() const override;

    uint32_t m_fields04[19];

    template <typename... A> static inline void Destroy(A...) {}
    static void DestroyDeleting(glitch::collada::ps::CCylinderDomain::Self *self);
    static float *generatePointInDomain(float *a1, int a2, int *a3);
    static float *generate(float *a1, float *a2, int *a3);
    static float *generate(float *a1, float *a2, int *a3, float a4);
    static Self *update(float **self);
    static Self *Construct( Self *self, float *a2, float *a3);
    static Self *transform( Self *a1, float *a2);
    static void Destroy(Self *self);
    static int getType();
    static Self *resetLastPosition( Self *self);
};

class CGeometryDomain : public IEmissionDomain {
public:
    struct Self { uint8_t opaque[256]; };
    CGeometryDomain() = default;
    ~CGeometryDomain() override;
    void v_start() override;
    void v_stop() override;
    glitch::core::vector3d<float> v_generate(void *rng, float t) const override;
    glitch::core::vector3d<float> v_generate(void *rng) const override;
    void v_transform(const void *mat4) override;
    void resetLastPosition() override;
    uint32_t v_getType() const override;

    uint32_t m_fields04[41];

    static glitch::collada::ps::CGeometryDomain::Self * transform(glitch::collada::ps::CGeometryDomain::Self *self, const glitch::core::CMatrix4<float> *a2);
    static int Construct(int a1, volatile int32_t **a2);
    static int setGeometry(int a1, volatile int32_t **a2);
    static int getType();
    static float *generatePointInDomain(float *a1, int a2, int *a3);
    static float *generate(float *a1, float *a2, int *a3);
    static float *generate(float *a1, float *a2, int *a3, float a4);
    static void DestroyDeleting(glitch::collada::ps::CGeometryDomain::Self *self);
    static volatile int32_t *stop(Self *self);
    static volatile int32_t *start(volatile int32_t **self);
    static Self *resetLastPosition( Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, volatile int32_t **>::value)), int>::type = 0> static inline int setGeometry(A1 a1, A2 a2) { return glitch::collada::ps::CGeometryDomain::setGeometry(g4_arg_cast<int>(a1), g4_arg_cast<volatile int32_t **>(a2)); }
    static void Destroy(Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, float>::value)), int>::type = 0> static inline float * generate(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::ps::CGeometryDomain::generate(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<float>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, volatile int32_t **>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return glitch::collada::ps::CGeometryDomain::Construct(g4_arg_cast<int>(a1), g4_arg_cast<volatile int32_t **>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CGeometryDomain::Self *>::value)), int>::type = 0> static inline auto stop(A1 a1) { return ::glitch::collada::ps::CGeometryDomain::stop(g4_arg_cast<glitch::collada::ps::CGeometryDomain::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto stop(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CGeometryDomain::stop(g4_arg_cast<glitch::collada::ps::CGeometryDomain::Self *>(a1)); }
};

class CLineDomain : public IEmissionDomain {
public:
    struct Self { uint8_t opaque[256]; };
    CLineDomain() = default;
    ~CLineDomain() override;
    glitch::core::vector3d<float> v_generate(void *rng, float t) const override;
    glitch::core::vector3d<float> v_generate(void *rng) const override;
    void v_transform(const void *mat4) override;
    void resetLastPosition() override;
    uint32_t v_getType() const override;

    uint32_t m_fields04[13];

    static float * generate(float *a1, float *a2, int *a3, float a4);
    static int generate(int a1, float *a2, int *a3);
    static int getType();
    static glitch::collada::ps::CLineDomain::Self *update( Self *self);
    static glitch::collada::ps::CLineDomain::Self *Construct( Self *self, float *a2);
    static Self *transform( Self *a1, float *a2);
    static void DestroyDeleting(glitch::collada::ps::CLineDomain::Self *self);
    static void Destroy(Self *self);
    static Self *resetLastPosition( Self *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> static inline int generate(A1 a1, A2 a2, A3 a3) { return glitch::collada::ps::CLineDomain::generate(g4_arg_cast<int>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<int *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CLineDomain::Self *>::value && g4_can_pass<A2, float *>::value)), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) { return ::glitch::collada::ps::CLineDomain::Construct(g4_arg_cast<glitch::collada::ps::CLineDomain::Self *>(a1), g4_arg_cast<float *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto Construct(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CLineDomain::Construct(g4_arg_cast<glitch::collada::ps::CLineDomain::Self *>(a1), g4_arg_cast<float *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CLineDomain::Self *>::value && g4_can_pass<A2, float *>::value)), int>::type = 0> static inline auto transform(A1 a1, A2 a2) { return ::glitch::collada::ps::CLineDomain::transform(g4_arg_cast<glitch::collada::ps::CLineDomain::Self *>(a1), g4_arg_cast<float *>(a2)); }
    template <typename A1> static inline auto transform(A1 a1) { return ::glitch::collada::ps::CLineDomain::transform(g4_arg_cast<glitch::collada::ps::CLineDomain::Self *>(a1), g4_arg_cast<float *>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto transform(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ps::CLineDomain::transform(g4_arg_cast<glitch::collada::ps::CLineDomain::Self *>(a1), g4_arg_cast<float *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ps::CLineDomain::Self *>::value)), int>::type = 0> static inline auto update(A1 a1) { return ::glitch::collada::ps::CLineDomain::update(g4_arg_cast<glitch::collada::ps::CLineDomain::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto update(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::ps::CLineDomain::update(g4_arg_cast<glitch::collada::ps::CLineDomain::Self *>(a1)); }
};

class CPointDomain : public IEmissionDomain {
public:
    struct Self { uint8_t opaque[256]; };
    CPointDomain() = default;
    ~CPointDomain() override;
    glitch::core::vector3d<float> v_generate(void *rng, float t) const override;
    glitch::core::vector3d<float> v_generate(void *rng) const override;
    void v_transform(const void *mat4) override;
    void resetLastPosition() override;
    uint32_t v_getType() const override;

    uint32_t m_fields04[6];

    static float * generate(float *a1, float *a2, int a3, float a4);
    static uint32_t * generate(uint32_t *a1, uint32_t *a2);
    static glitch::collada::ps::CPointDomain::Self * transform(glitch::collada::ps::CPointDomain::Self *self, const glitch::core::CMatrix4<float> *a2);
    static int getType();
    static uint32_t *Construct(uint32_t *a1, uint32_t *a2);
    static void DestroyDeleting(glitch::collada::ps::CPointDomain::Self *self);
    static void Destroy(Self *self);
    static Self *resetLastPosition( Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline uint32_t * generate(A1 a1, A2 a2) { return glitch::collada::ps::CPointDomain::generate(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
};

class CSphereDomain : public IEmissionDomain {
public:
    struct Self { uint8_t opaque[256]; };
    CSphereDomain() = default;
    ~CSphereDomain() override;
    glitch::core::vector3d<float> v_generate(void *rng, float t) const override;
    glitch::core::vector3d<float> v_generate(void *rng) const override;
    void v_transform(const void *mat4) override;
    void resetLastPosition() override;
    uint32_t v_getType() const override;

    uint32_t m_fields04[8];

    static float * transform(glitch::collada::ps::CSphereDomain::Self *self, const glitch::core::CMatrix4<float> *a2);
    static int getType();
    static uint32_t *Construct(uint32_t *a1, uint32_t *a2, uint32_t *a3);
    static float *generatePositionInDomain(float *a1, int a2, int *a3);
    static float *generate(float *a1, int a2, int *a3);
    static float *generate(float *a1, float *a2, int *a3, float a4);
    static void DestroyDeleting(glitch::collada::ps::CSphereDomain::Self *self);
    static void Destroy(Self *self);
    static Self *resetLastPosition( Self *self);
};

struct CDeflector {
    struct Self { uint8_t opaque[256]; };
    uint32_t m_data[17];

    static int Construct(int a1, int a2);
    static long double GetFrictionCoefficient(glitch::collada::ps::CDeflector::Self *self, float a2, float a3, float a4, float a5);
    static int apply(glitch::collada::ps::CDeflector::Self *a1, float **a2, float **a3, int a4);
};

struct CGravity {
    struct Self { uint8_t opaque[256]; };
    void *m_params;

    static uint32_t *Construct(uint32_t *a1, int a2);
    static float *apply(float ***a1, float **a2, float **a3, int a4);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, float ***>::value && g4_can_pass<A2, float **>::value && g4_can_pass<A3, float **>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline auto apply(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::ps::CGravity::apply(g4_arg_cast<float ***>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3> static inline auto apply(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CGravity::apply(g4_arg_cast<float ***>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> static inline auto apply(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::collada::ps::CGravity::apply(g4_arg_cast<float ***>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3), g4_arg_cast<int>(a4)); }
};

struct CVortex {
    struct Self { uint8_t opaque[256]; };
    void *m_params;

    static uint32_t *Construct(uint32_t *a1, int a2);
    static float *apply(float ***a1, float **a2, float **a3, float *a4);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, float ***>::value && g4_can_pass<A2, float **>::value && g4_can_pass<A3, float **>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> static inline auto apply(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::ps::CVortex::apply(g4_arg_cast<float ***>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3), g4_arg_cast<float *>(a4)); }
    template <typename A1, typename A2, typename A3> static inline auto apply(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ps::CVortex::apply(g4_arg_cast<float ***>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3), g4_arg_cast<float *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> static inline auto apply(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::collada::ps::CVortex::apply(g4_arg_cast<float ***>(a1), g4_arg_cast<float **>(a2), g4_arg_cast<float **>(a3), g4_arg_cast<float *>(a4)); }
};

struct CWind {
    typedef CWind Self;
    void *m_params;

    static uint32_t *Construct(uint32_t *a1, int a2);
    static float *apply(float ***a1, float **a2, float **a3, int a4);
};

template <typename T>
struct CForceProxy : public IForce, public T {
    CForceProxy() = default;
    ~CForceProxy() override;
    void v_apply(void *begin, void *end, IParticleContext *ctx) override;
};

template <> void CForceProxy<CDeflector>::v_apply(void *begin, void *end, IParticleContext *ctx);
template <> void CForceProxy<CGravity>::v_apply(void *begin, void *end, IParticleContext *ctx);
template <> void CForceProxy<CVortex>::v_apply(void *begin, void *end, IParticleContext *ctx);
template <> void CForceProxy<CWind>::v_apply(void *begin, void *end, IParticleContext *ctx);

extern template struct CForceProxy<CDeflector>;
extern template struct CForceProxy<CGravity>;
extern template struct CForceProxy<CVortex>;
extern template struct CForceProxy<CWind>;

} // namespace ps
} // namespace collada
} // namespace glitch
