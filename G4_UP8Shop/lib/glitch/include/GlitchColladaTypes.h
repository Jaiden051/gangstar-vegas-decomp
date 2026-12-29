#pragma once
// Phase 2 Wave 26 Collada Non-SceneNode Slices: W26-S9A (67) + W26-S9B (18) + W26-S9C (34) = 119 classes.
// 100% Zero-PCH, ARM32/x86-verified against build_work/lib/x86/libGangstar4.so.
// Note: glitch::collada::CColladaFactory is defined in GlitchColladaFactoryDecl.h (0 cycles).
// Note: (anonymous namespace)::CDisableAllVBOFactory is defined in GlitchColladaTypes.cpp.

#include "Game/Rendering/GlitchSceneInterfaces.h"
#include "GlitchColladaFactoryDecl.h"
#include <cstddef>
#include <cstdint>

#if __has_include("GlitchCoreTypes.h")
#include "GlitchCoreTypes.h"
#define G4_COLLADA_HAS_RES_BASES 1
#endif

#if __has_include("GlitchSceneTypes.h")
#include "GlitchSceneTypes.h"
#define G4_COLLADA_HAS_SCENE_EVENTS_MGR 1
#endif

// Private empty EBO base (avoids ODR conflict with boost::noncopyable_::noncopyable in Glotv3/Core).
struct G4ColladaNonCopyable {
protected:
    G4ColladaNonCopyable() = default;
    ~G4ColladaNonCopyable() = default;
private:
    G4ColladaNonCopyable(const G4ColladaNonCopyable &) = delete;
    G4ColladaNonCopyable &operator=(const G4ColladaNonCopyable &) = delete;
};

// 4-byte weak-reference proxy base (matches x86 glitch::IWeakReferenced layout).
struct G4ColladaWeakReferenced {
    void *m_weakProxy;
};

// Storage trait so CAnimationIOParamTemplate<glitch::core::quaternion::Self> stays primary template
// (allows `template <> ...::apply(...)` in glitch_collada_part04.cpp while keeping sizeof == 44!).
template <typename T> struct G4ColladaParamStorage { using type = T; };
template <> struct G4ColladaParamStorage<glitch::core::quaternion::Self> { using type = G4GlitchQuat; };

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

// Non-polymorphic helper base for CAnimationTrackHandlers: sizeof=40, dsize=40.
struct CAnimationTrackHandlersCookie {
    struct Self { uint8_t opaque[256]; };
    uint32_t m_cookieFields[10];
    // Legacy static methods
    static int cleanup(glitch::collada::CAnimationTrackHandlersCookie::Self *self);
    static void Destroy(void **self);
    static int getHandlerBuffer(glitch::collada::CAnimationTrackHandlersCookie::Self *self, unsigned int a2);
    static int createHandlerBuffer(glitch::collada::CAnimationTrackHandlersCookie::Self *self, unsigned int *a2);
    static void releaseHandlerBuffer(glitch::collada::CAnimationTrackHandlersCookie::Self *self, unsigned int a2);
    static char * onPostAnimate(glitch::collada::CAnimationTrackHandlersCookie::Self *self);
    static int invalidate(glitch::collada::CAnimationTrackHandlersCookie::Self *self);
    static Self *Construct( Self *self);
};

struct SAnimationAccessor;
struct CSceneNode;

// ============================================================================
// W26-S9A: Animation Tracks (9 named classes + 58 CVirtualEx instantiations)
// ============================================================================

namespace animation_track {
// glitch::collada::animation_track::CApplicatorInfo (x86 _ZTV 0x2079500, 20 B, sizeof=4, dsize=4, nv=4)
class CApplicatorInfo {
public:
    struct Self { uint8_t opaque[256]; };
    CApplicatorInfo() = default;
    virtual ~CApplicatorInfo();
    virtual CApplicatorInfo * v_clone() const = 0; // [2]

    // Legacy static methods
    static void Destroy(glitch::collada::animation_track::CApplicatorInfo::Self *self);
};

// glitch::collada::animation_track::CMaterialApplicatorInfo (x86 _ZTV 0x2079518, 20 B, sizeof=12, dsize=12, nv=12)
class CMaterialApplicatorInfo : public CApplicatorInfo {
public:
    struct Self { uint8_t opaque[256]; };
    CMaterialApplicatorInfo() = default;
    ~CMaterialApplicatorInfo() override;
    CApplicatorInfo * v_clone() const override; // [2]

    uint32_t m_field4;
    uint32_t m_field8;

    // Legacy static methods
    static void Destroy(glitch::collada::animation_track::CMaterialApplicatorInfo::Self *self);
    static void Destroy_ead7e440(glitch::collada::animation_track::CMaterialApplicatorInfo::Self *self);
    static uint32_t *clone( glitch::collada::animation_track::CMaterialApplicatorInfo::Self *self);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2> static inline uint32_t * clone(A1 a1, A2) { return glitch::collada::animation_track::CMaterialApplicatorInfo::clone(g4_arg_cast<glitch::collada::animation_track::CMaterialApplicatorInfo::Self *>(a1)); }
};
} // namespace animation_track

// glitch::collada::IAnimationTrackEx (x86 _ZTV 0x20792a0, 92 B, sizeof=4, dsize=4, nv=4)
class IAnimationTrackEx {
public:
    struct Self { uint8_t opaque[256]; };
    IAnimationTrackEx() = default;
    virtual ~IAnimationTrackEx();
    virtual uint32_t v_getValueSize() const = 0; // [2]
    virtual void v_getIdentityValue(void *out) const = 0; // [3]
    virtual void v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const = 0; // [4]
    virtual void v_getDeltaValue(const void *vals, int32_t count, void *out) const; // [5]
    virtual void v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const; // [6]
    virtual void v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const = 0; // [7]
    virtual void v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const; // [8]
    virtual void v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const; // [9]
    virtual void v_applyDeltaValue(const void *vals, int32_t count, void *target, animation_track::CApplicatorInfo *info) const; // [10]
    virtual void v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const = 0; // [11]
    virtual void v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const = 0; // [12]
    virtual void v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const; // [13]
    virtual void v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const; // [14]
    virtual void v_getValue4(const SAnimationAccessor &acc, float time, void *out, bool loop) const = 0; // [15]
    virtual void v_applyValue5(const SAnimationAccessor &acc, float time, void *target, animation_track::CApplicatorInfo *info, bool loop) const; // [16]
    virtual void v_getValue5(const SAnimationAccessor &acc, float time, void *out, int32_t &hint, bool loop) const = 0; // [17]
    virtual void v_applyValue6(const SAnimationAccessor &acc, float time, void *target, animation_track::CApplicatorInfo *info, int32_t &hint, bool loop) const; // [18]
    virtual void v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const = 0; // [19]
    virtual int32_t v_getType() const; // [20]

    // Legacy static methods
    static void Destroy(glitch::collada::IAnimationTrackEx::Self *self);
};

// glitch::collada::CAnimationTrackEx (x86 _ZTV 0x2077e40, 100 B, sizeof=12, dsize=10, nv=12)
class CAnimationTrackEx : public IAnimationTrackEx {
public:
    struct Self { uint8_t opaque[256]; };
    CAnimationTrackEx() = default;
    ~CAnimationTrackEx() override;
    void v_getValue4(const SAnimationAccessor &acc, float time, void *out, bool loop) const override; // [15]
    void v_applyValue5(const SAnimationAccessor &acc, float time, void *target, animation_track::CApplicatorInfo *info, bool loop) const override; // [16]
    void v_getValue5(const SAnimationAccessor &acc, float time, void *out, int32_t &hint, bool loop) const override; // [17]
    void v_applyValue6(const SAnimationAccessor &acc, float time, void *target, animation_track::CApplicatorInfo *info, int32_t &hint, bool loop) const override; // [18]
    virtual void v_retrieveValue(void *src, void *out) const; // [21]
    virtual void v_getAdditiveValue(const void *src, void *out) const; // [22]

    uint32_t m_field4;
    int8_t m_field8;
    uint8_t m_field9; // dsize=10, sizeof=12

    // Legacy static methods
    static int16_t Construct(int a1, unsigned int a2, uint8_t a3);
    static void Destroy(glitch::collada::CAnimationTrackEx::Self *self);
    static void Destroy_ead7e520(glitch::collada::CAnimationTrackEx::Self *self);
    static void * retrieveValue(glitch::collada::CAnimationTrackEx::Self *self, void *src, void *dest);
    static int getValue(Self *self, const glitch::collada::SAnimationAccessor *a2, float a3, void *a4, int *a5, bool a6);
    static int applyValue(Self *self, const glitch::collada::SAnimationAccessor *a2, float a3, void *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5, int *a6, bool a7);
};

namespace animation_track {
// glitch::collada::animation_track::CFloatEx (x86 _ZTV 0x2079a00, 100 B, sizeof=12, dsize=10, nv=12)
class CFloatEx : public CAnimationTrackEx {
public:
    struct Self { uint8_t opaque[256]; };
    CFloatEx() = default;
    ~CFloatEx() override;
    uint32_t v_getValueSize() const override; // [2]
    void v_getIdentityValue(void *out) const override; // [3]
    void v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const override; // [4]
    void v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const override; // [7]
    void v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const override; // [8]
    void v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const override; // [11]
    void v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const override; // [12]
    void v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const override; // [19]

    // Legacy static variables (definitions in GlobalSymbols.cpp)
    static uintptr_t s_Instance[64];
    // Legacy static methods
    static int applyBlendedValue(glitch::collada::animation_track::CFloatEx::Self *self, float *a2, const float *a3, int a4, float *a5);
    static int getValueSize();
    static uint32_t * getIdentityValue(glitch::collada::animation_track::CFloatEx::Self *self, uint32_t *a2);
    static int getBlendedValue(glitch::collada::animation_track::CFloatEx::Self *self, float *a2, const float *a3, int a4, float *a5);
    static int getAddedValue(glitch::collada::animation_track::CFloatEx::Self *self, float *a2, const float *a3, int a4, float *a5);
    static void Destroy(glitch::collada::animation_track::CFloatEx::Self *self);
    static void Destroy_ead7e1d0(glitch::collada::animation_track::CFloatEx::Self *self);
    static void * applyValue(glitch::collada::animation_track::CFloatEx::Self *self, void *src, void *dest);
    static uint32_t *getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
    static float *getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
};

// glitch::collada::animation_track::CVector3dEx (x86 _ZTV 0x2079a80, 100 B, sizeof=12, dsize=10, nv=12)
class CVector3dEx : public CAnimationTrackEx {
public:
    struct Self { uint8_t opaque[256]; };
    CVector3dEx() = default;
    ~CVector3dEx() override;
    uint32_t v_getValueSize() const override; // [2]
    void v_getIdentityValue(void *out) const override; // [3]
    void v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const override; // [4]
    void v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const override; // [7]
    void v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const override; // [11]
    void v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const override; // [12]
    void v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const override; // [19]

    // Legacy static variables (definitions in GlobalSymbols.cpp)
    static uintptr_t s_Instance[64];
    // Legacy static methods
    static int getValueSize();
    static uint32_t * getIdentityValue(glitch::collada::animation_track::CVector3dEx::Self *self, uint32_t *a2);
    static void getAddedValue(glitch::collada::animation_track::CVector3dEx::Self *self, float *a2, const float *a3, int a4, float *a5);
    static void Destroy(glitch::collada::animation_track::CVector3dEx::Self *self);
    static void Destroy_ead7e230(glitch::collada::animation_track::CVector3dEx::Self *self);
    static void * applyValue(glitch::collada::animation_track::CVector3dEx::Self *self, void *src, void *dest);
    static void getBlendedValue( Self *self, float *a2, float *a3, int a4, float *a5);
    static int getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
    static float *getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::animation_track::CVector3dEx::Self *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, float *>::value)), int>::type = 0> static inline int getBlendedValue(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { ::glitch::collada::animation_track::CVector3dEx::getBlendedValue(g4_arg_cast<glitch::collada::animation_track::CVector3dEx::Self *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(a5)); return 0; }
    template <typename A1, typename A2, typename A3, typename A4> static inline int getBlendedValue(A1 a1, A2 a2, A3 a3, A4 a4) { ::glitch::collada::animation_track::CVector3dEx::getBlendedValue(g4_arg_cast<glitch::collada::animation_track::CVector3dEx::Self *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(0)); return 0; }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> static inline int getBlendedValue(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { ::glitch::collada::animation_track::CVector3dEx::getBlendedValue(g4_arg_cast<glitch::collada::animation_track::CVector3dEx::Self *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(a5)); return 0; }
};

// glitch::collada::animation_track::CVisibilityEx (x86 _ZTV 0x2079b00, 100 B, sizeof=12, dsize=10, nv=12)
class CVisibilityEx : public CAnimationTrackEx {
public:
    struct Self { uint8_t opaque[256]; };
    CVisibilityEx() = default;
    ~CVisibilityEx() override;
    uint32_t v_getValueSize() const override; // [2]
    void v_getIdentityValue(void *out) const override; // [3]
    void v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const override; // [4]
    void v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const override; // [7]
    void v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const override; // [8]
    void v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const override; // [9]
    void v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const override; // [11]
    void v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const override; // [12]
    void v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const override; // [13]
    void v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const override; // [14]
    void v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const override; // [19]
    void v_retrieveValue(void *src, void *out) const override; // [21]

    // Legacy static variables (definitions in GlobalSymbols.cpp)
    static uintptr_t s_Instance[64];
    // Legacy static methods
    static bool * retrieveValue(glitch::collada::animation_track::CVisibilityEx::Self *self, uint32_t *a2, bool *a3);
    static int applyValue(glitch::collada::animation_track::CVisibilityEx::Self *self, uint8_t *a2, void *a3);
    static int getValueSize();
    static uint32_t * getIdentityValue(glitch::collada::animation_track::CVisibilityEx::Self *self, uint32_t *a2);
    static void getBlendedValue(glitch::collada::animation_track::CVisibilityEx::Self *self, uint32_t *a2, const float *a3, int a4, uint32_t *a5);
    static void getAddedValue(glitch::collada::animation_track::CVisibilityEx::Self *self, uint32_t *a2, const float *a3, int a4, uint32_t *a5);
    static void Destroy(glitch::collada::animation_track::CVisibilityEx::Self *self);
    static void Destroy_ead7e260(glitch::collada::animation_track::CVisibilityEx::Self *self);
    static int applyAddedValue( Self *self, uint32_t *a2, const float *a3, int a4, void *a5);
    static int applyBlendedValue( Self *self, uint32_t *a2, const float *a3, int a4, void *a5);
    static int applyKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, void *a4);
    static int applyKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, void *a6);
    static uint32_t *getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
    static uint32_t *getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, uint32_t *a6);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::animation_track::CVisibilityEx::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, const float *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, void *>::value)), int>::type = 0> static inline auto applyAddedValue(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::collada::animation_track::CVisibilityEx::applyAddedValue(g4_arg_cast<glitch::collada::animation_track::CVisibilityEx::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<const float *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<void *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> static inline auto applyAddedValue(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::glitch::collada::animation_track::CVisibilityEx::applyAddedValue(g4_arg_cast<glitch::collada::animation_track::CVisibilityEx::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<const float *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<void *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::animation_track::CVisibilityEx::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, const float *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, void *>::value)), int>::type = 0> static inline auto applyBlendedValue(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::collada::animation_track::CVisibilityEx::applyBlendedValue(g4_arg_cast<glitch::collada::animation_track::CVisibilityEx::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<const float *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<void *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> static inline auto applyBlendedValue(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::glitch::collada::animation_track::CVisibilityEx::applyBlendedValue(g4_arg_cast<glitch::collada::animation_track::CVisibilityEx::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<const float *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<void *>(a5)); }
};

// glitch::collada::animation_track::CWeightEx (x86 _ZTV 0x2079b80, 100 B, sizeof=12, dsize=10, nv=12)
class CWeightEx : public CAnimationTrackEx {
public:
    struct Self { uint8_t opaque[256]; };
    CWeightEx() = default;
    ~CWeightEx() override;
    uint32_t v_getValueSize() const override; // [2]
    void v_getIdentityValue(void *out) const override; // [3]
    void v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const override; // [4]
    void v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const override; // [7]
    void v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const override; // [8]
    void v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const override; // [11]
    void v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const override; // [12]
    void v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const override; // [13]
    void v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const override; // [14]
    void v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const override; // [19]

    // Legacy static variables (definitions in GlobalSymbols.cpp)
    static uintptr_t s_Instance[64];
    // Legacy static methods
    static int getValueSize();
    static uint32_t * getIdentityValue(glitch::collada::animation_track::CWeightEx::Self *self, uint32_t *a2);
    static int getBlendedValue(glitch::collada::animation_track::CWeightEx::Self *self, float *a2, const float *a3, int a4, float *a5);
    static int getAddedValue(glitch::collada::animation_track::CWeightEx::Self *self, float *a2, const float *a3, int a4, float *a5);
    static int applyBlendedValue(glitch::collada::animation_track::CWeightEx::Self *self, float *a2, const float *a3, int a4, float *a5);
    static void Destroy(glitch::collada::animation_track::CWeightEx::Self *self);
    static void Destroy_ead7e290(glitch::collada::animation_track::CWeightEx::Self *self);
    static void * applyValue(glitch::collada::animation_track::CWeightEx::Self *self, void *src, void *dest);
    static uint32_t *applyKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
    static uint32_t *getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
    static float *getKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
    static float *applyKeyBasedValue( Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
};

// glitch::collada::animation_track::CTextureTransformEx (x86 _ZTV 0x2077ec0, 108 B, sizeof=12, dsize=10, nv=12)
class CTextureTransformEx : public CAnimationTrackEx {
public:
    struct Self { uint8_t opaque[256]; };
    CTextureTransformEx() = default;
    ~CTextureTransformEx() override;
    uint32_t v_getValueSize() const override; // [2]
    void v_getIdentityValue(void *out) const override; // [3]
    void v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const override; // [4]
    void v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const override; // [7]
    void v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const override; // [8]
    void v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const override; // [9]
    void v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const override; // [11]
    void v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const override; // [12]
    void v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const override; // [13]
    void v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const override; // [14]
    void v_getValue5(const SAnimationAccessor &acc, float time, void *out, int32_t &hint, bool loop) const override; // [17]
    void v_applyValue6(const SAnimationAccessor &acc, float time, void *target, animation_track::CApplicatorInfo *info, int32_t &hint, bool loop) const override; // [18]
    void v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const override; // [19]
    void v_retrieveValue(void *src, void *out) const override; // [21]
    virtual void v_getKeyBasedValue6(const SAnimationAccessor &acc, int32_t a, int32_t b, int32_t c, float t, void *out) const; // [23]
    virtual void v_getKeyBasedValue4(const SAnimationAccessor &acc, int32_t a, int32_t b, void *out) const; // [24]

    // Legacy static variables (definitions in GlobalSymbols.cpp)
    static uintptr_t Instance[64];
    // Legacy static methods
    static void Destroy(glitch::collada::animation_track::CTextureTransformEx::Self *self);
    static void Destroy_ead7e2c0(glitch::collada::animation_track::CTextureTransformEx::Self *self);
    static void retrieveValue();
    static int getValueSize();
    static void getKeyBasedValue();
    static void getKeyBasedValue(int);
    static uint32_t *getIdentityValue( Self *self, uint32_t *a2);
    static void getBlendedValue( Self *self, float *a2, const float *a3, int a4, float *a5);
    static void getAddedValue(Self *self, float *a2, const float *a3, int a4, float *a5);
    static int applyValue(Self *self, float *a2, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a3, glitch::collada::animation_track::CApplicatorInfo::Self *a4);
    static int applyKeyBasedValue(Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a6, glitch::collada::animation_track::CApplicatorInfo::Self *a7);
    static int applyKeyBasedValue(Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5);
    static float *getKeyBasedValue(Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, int a4, float a5, float *a6);
    static uint32_t *getKeyBasedValue(Self *self, const glitch::collada::SAnimationAccessor *a2, int a3, uint32_t *a4);
    static uint32_t *getValue(Self *self, const glitch::collada::SAnimationAccessor *a2, float a3, float *a4, int *a5, char a6);
    static int applyValue(Self *self, const glitch::collada::SAnimationAccessor *a2, float a3, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a4, glitch::collada::animation_track::CApplicatorInfo::Self *a5, int *a6, char a7);
    static int applyAddedValue(Self *self, Self *a2, const float *a3, float *a4, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a5);
    static int applyBlendedValue(Self *self, Self *a2, const float *a3, float *a4, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a5, glitch::collada::animation_track::CApplicatorInfo::Self *a6);
    // Legacy variadic/overload template shims
    template <typename... A> static inline int applyBlendedValueEx(A... a) { return g4_recovered_call<int, 5>(&g4r_d821e0, a...); }
};

// Empty policy/mixin hierarchy (matches DFD:L470..500 template parameter lists exactly)
template <typename T0, typename T1> struct SAnimationTypes {};
template <typename T0> struct SMaterialSetParam {};
template <typename T0, unsigned long long N1, typename T2, long long N3, typename T4> struct CMixin {};
template <typename T0, unsigned long long N1> struct CEmitterParamMixin {};
template <typename T0> struct CCameraSceneNodeFovyMixin {};
template <typename T0> struct CCameraSceneNodeMagyMixin {};
template <typename T0> struct CCameraSceneNodeZFarMixin {};
template <typename T0> struct CCameraSceneNodeZNearMixin {};
template <typename T0> struct CLightIntensityMixin {};
template <typename T0> struct CSceneNodeQuaternionAngleMixin {};
template <typename T0> struct CSceneNodeQuaternionMixin {};
template <typename T0> struct CEmitter3dParamXEx {};
template <typename T0> struct CEmitter3dParamYEx {};
template <typename T0> struct CEmitter3dParamZEx {};
template <typename T0> struct CEmitter3dParamMixin {};
template <typename T0> struct CLightColorMixin {};
template <typename T0> struct CSceneNodePositionXEx {};
template <typename T0> struct CSceneNodePositionYEx {};
template <typename T0> struct CSceneNodePositionZEx {};
template <typename T0> struct CSceneNodePositionMixin {};
template <typename T0> struct CSceneNodeScaleXEx {};
template <typename T0> struct CSceneNodeScaleYEx {};
template <typename T0> struct CSceneNodeScaleZEx {};
template <typename T0> struct CSceneNodeScaleMixin {};
template <typename T0, unsigned long long N1, typename T2> struct CEmitter3dParamComponentMixin {};
template <typename T0, unsigned long long N1, typename T2> struct CSceneNodePositionComponentMixin {};
template <typename T0, unsigned long long N1, typename T2> struct CSceneNodeScaleComponentMixin {};
template <typename T0, typename T1> struct CApplyValueEx {};

// Partial specialization of DFD:L499 CVirtualEx<T0> for all 58 CApplyValueEx<ValT, MixinT> tracks.
// x86 proven: EBO base CApplyValueEx @ +0, primary CAnimationTrackEx @ +0; sizeof=12, dsize=10, 23 slots.
template <typename ValT, typename MixinT>
struct CVirtualEx<CApplyValueEx<ValT, MixinT>> : public CApplyValueEx<ValT, MixinT>, public CAnimationTrackEx {
    CVirtualEx() = default;
    ~CVirtualEx() override = default;
    uint32_t v_getValueSize() const override; // [2]
    void v_getIdentityValue(void *out) const override; // [3]
    void v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const override; // [4]
    void v_getDeltaValue(const void *vals, int32_t count, void *out) const override; // [5]
    void v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const override; // [6]
    void v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const override; // [7]
    void v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const override; // [8]
    void v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const override; // [9]
    void v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const override; // [11]
    void v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const override; // [12]
    void v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const override; // [13]
    void v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const override; // [14]
    void v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const override; // [19]
    int32_t v_getType() const override; // [20]
    void v_retrieveValue(void *src, void *out) const override; // [21]
    void v_getAdditiveValue(const void *src, void *out) const override; // [22]
    static void Destroy(void *) {}
    static uint32_t *getInstance();
};

// Explicit member specialization & instantiation declarations (definitions in GlitchColladaTypes.cpp)
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, -1, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 0, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [2], glitch::collada::animation_track::CMixin<float, 2, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [2], float [2]>>, 1, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, -1, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [3], glitch::collada::animation_track::CMixin<float, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [3], float [3]>>, 0, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, -1, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 0, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 1, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 2, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [4], glitch::collada::animation_track::CMixin<float, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float [4], float [4]>>, 3, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float [5], glitch::collada::animation_track::CEmitterParamMixin<float, 5>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeFovyMixin<float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeMagyMixin<float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZFarMixin<float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CCameraSceneNodeZNearMixin<float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CLightIntensityMixin<float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<float, glitch::collada::animation_track::CMixin<float, 1, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<float, float>>, -1, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionAngleMixin<short>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::quaternion::Self, glitch::collada::animation_track::CSceneNodeQuaternionMixin<short>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamXEx<float>, 0, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamYEx<float>, 1, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamComponentMixin<glitch::collada::animation_track::CEmitter3dParamZEx<float>, 2, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CEmitter3dParamMixin<float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CLightColorMixin<unsigned char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<char>, 0, char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<float>, 0, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionXEx<short>, 0, short>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<char>, 1, char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<float>, 1, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionYEx<short>, 1, short>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<char>, 2, char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<float>, 2, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionComponentMixin<glitch::collada::animation_track::CSceneNodePositionZEx<short>, 2, short>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodePositionMixin<short>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<char>, 0, char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<float>, 0, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleXEx<short>, 0, short>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<char>, 1, char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<float>, 1, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleYEx<short>, 1, short>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<char>, 2, char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<float>, 2, float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleComponentMixin<glitch::collada::animation_track::CSceneNodeScaleZEx<short>, 2, short>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<float>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<glitch::core::vector3d<float>, glitch::collada::animation_track::CSceneNodeScaleMixin<short>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [3], glitch::collada::animation_track::CMixin<unsigned char, 3, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [3], glitch::video::SColor>>, -1, unsigned char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, -1, unsigned char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 0, unsigned char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 1, unsigned char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 2, unsigned char>>>;
template <> uint32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_getValueSize() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_getIdentityValue(void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_getBlendedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_getDeltaValue(const void *vals, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_getHandledValue(const void *vals, int32_t count, uint32_t handlingType, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_getAddedValue(const void *vals, const float *weights, int32_t count, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_applyBlendedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_applyAddedValue(const void *vals, const float *weights, int32_t count, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_getKeyBasedValue5(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_getKeyBasedValue3(const SAnimationAccessor &acc, int32_t k, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_applyKeyBasedValue6(const SAnimationAccessor &acc, int32_t k0, int32_t k1, float t, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_applyKeyBasedValue4(const SAnimationAccessor &acc, int32_t k, void *target, animation_track::CApplicatorInfo *info) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_applyValue3(const void *val, void *target, animation_track::CApplicatorInfo *info) const;
template <> int32_t CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_getType() const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_retrieveValue(void *src, void *out) const;
template <> void CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::v_getAdditiveValue(const void *src, void *out) const;
template <> uint32_t *CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>::getInstance();
extern template struct CVirtualEx<glitch::collada::animation_track::CApplyValueEx<unsigned char [4], glitch::collada::animation_track::CMixin<unsigned char, 4, glitch::collada::animation_track::SMaterialSetParam<glitch::collada::animation_track::SAnimationTypes<unsigned char [4], glitch::video::SColor>>, 3, unsigned char>>>;
} // namespace animation_track

// ============================================================================
// W26-S9B: Factory Subclasses, Meshes, Skinning & Readers (16 + Factory + Anon = 18)
// ============================================================================

// glitch::collada::CColladaFactoryChooseSkin (x86 _ZTV 0x206f9e0, 248 B, sizeof=8, dsize=8, nv=8)
class CColladaFactoryChooseSkin : public CColladaFactory {
public:
    typedef CColladaFactoryChooseSkin Self;
    CColladaFactoryChooseSkin() = default;
    ~CColladaFactoryChooseSkin() override;
    G4GlitchIntrusivePtrSret v_createMaterial4(const void *db, void *drv, void *mat, void *root) override; // [14]

    uint32_t m_skinChoice;

    // Legacy static methods
    static void Destroy(Self *self);
    static void Destroy_ead355e0(Self *self);
    static Self *Construct( Self *self, bool (*a2)(const glitch::video::STechnique::Self *, unsigned int));
    static glitch::collada::CRootSceneNode::Self *createMaterial(glitch::collada::CRootSceneNode::Self *a1, int a2, int a3, glf::Thread::Self *a4, int a5, glitch::collada::CRootSceneNode::Self *a6);
};

// glitch::collada::CColladaFactoryCommonSkinned (x86 _ZTV 0x2071040, 248 B, sizeof=8, dsize=8, nv=8)
class CColladaFactoryCommonSkinned : public CColladaFactoryChooseSkin {
public:
    struct Self { uint8_t opaque[256]; };
    CColladaFactoryCommonSkinned() = default;
    ~CColladaFactoryCommonSkinned() override;

    // Legacy static variables (definitions in GlobalSymbols.cpp)
    static uintptr_t Factory;
    // Legacy static methods
    static void DestroyDeleting(glitch::collada::CColladaFactoryCommonSkinned::Self *self);
    static void Destroy( Self *self);
    static void (**Construct( Self *self))(Self *__hidden self);
    // Legacy variadic/overload template shims
    template <typename... A> static inline void Destroy(A...) {}
};

// glitch::collada::CColladaFactoryWrapperBase (x86 _ZTV 0x206fae0, 248 B, sizeof=8, dsize=8, nv=8)
class CColladaFactoryWrapperBase : public CColladaFactory {
public:
    struct Self { uint8_t opaque[256]; };
    CColladaFactoryWrapperBase() = default;
    ~CColladaFactoryWrapperBase() override;
    G4GlitchIntrusivePtrSret v_createAnimator(const void *db) override; // [3]
    G4GlitchIntrusivePtrSret v_createLight(const void *db, void *light) override; // [4]
    bool v_useImageIDAsTextureHashName(const void *db, void *img) override; // [5]
    G4GlitchIntrusivePtrSret v_createImage(const void *db, void *drv, void *img) override; // [6]
    void v_getAdditionalEffects(const void *db, void *eff, void *effList) override; // [7]
    G4ColladaStringSret v_getEffectName(const void *db, const char *a, const char *b) override; // [8]
    void v_getSamplerState(const void *db, void *texPtr, void *samplerState) override; // [9]
    void v_getEffectPlatform(const void *db, void *eff, void *platMap) override; // [10]
    void v_getEffectPlatformTechniqueMap(const void *db, void *eff, void *platMap, void *techMap) override; // [11]
    G4GlitchIntrusivePtrSret v_createMaterialRenderer(const void *db, void *drv, void *eff, const char *name, const char *techName, void *root) override; // [13]
    G4GlitchIntrusivePtrSret v_createMaterial4(const void *db, void *drv, void *mat, void *root) override; // [14]
    G4GlitchIntrusivePtrSret v_createMaterial5(const void *db, void *drv, const void *rendererPtr, void *mat, void *root) override; // [15]
    G4GlitchIntrusivePtrSret v_createMaterialVertexAttributeMap(const void *db, void *instMat, const void *meshPtr, const void *matPtr, uint32_t flags, bool b) override; // [16]
    G4ColladaBufferConfig v_getVertexBufferConfig(const void *db, void *geom) override; // [17]
    G4ColladaBufferConfig v_getIndexBufferConfig(const void *db, void *geom) override; // [18]
    G4ColladaProcessBufferConfig v_getProcessBufferConfigCtrl(const void *db, void *ctrl) override; // [19]
    G4ColladaProcessBufferConfig v_getProcessBufferConfigMod(const void *db, void *modSkin) override; // [21]
    G4ColladaProcessBufferConfig v_getProcessBufferConfigEmit(const void *db, void *emitter) override; // [22]
    bool v_getResolveExternals(const void *db) override; // [23]
    uint32_t v_getExternalConstructionFlags(const void *db1, const void *db2, uint32_t flags) override; // [24]
    bool v_isSharingMeshBuffers(const void *db, void *geom) override; // [25]
    bool v_isSharingProcessBufferCtrl(const void *db, void *ctrl) override; // [26]
    bool v_isSharingProcessBufferMod(const void *db, void *modSkin) override; // [27]
    bool v_isSharingProcessBufferEmit(const void *db, void *emitter) override; // [28]
    bool v_isOptimizingOutSceneNode(const void *db, void *node) override; // [29]
    G4GlitchIntrusivePtrSret v_createGeometry(const void *db, void *drv, void *geom) override; // [32]
    G4GlitchIntrusivePtrSret v_createMorph(const void *db, void *drv, void *ctrl, void *root) override; // [33]
    G4GlitchIntrusivePtrSret v_createNode(const void *db, void *node) override; // [34]
    G4GlitchIntrusivePtrSret v_createBillboard(const void *db, void *node) override; // [35]
    G4GlitchIntrusivePtrSret v_createCameraNode(const void *db, void *cam) override; // [36]
    G4GlitchIntrusivePtrSret v_createMeshNode(const void *db, const void *meshPtr, void *extra) override; // [37]
    G4GlitchIntrusivePtrSret v_createSkinNode(const void *db, const void *meshPtr, void *extra) override; // [38]
    G4GlitchIntrusivePtrSret v_createModularSkinNode(const void *db, const void *meshPtr, void *extra) override; // [39]
    G4GlitchIntrusivePtrSret v_createScene(const void *db) override; // [40]
    G4GlitchIntrusivePtrSret v_createSkin(const void *db, void *drv, void *ctrl, void *root) override; // [41]
    G4GlitchIntrusivePtrSret v_createLodSelector(const void *db, void *ctrl, void *root) override; // [42]
    void * v_createModularSkin3(const void *db, void *modSkin, void *root) override; // [43]
    G4GlitchIntrusivePtrSret v_createModularSkin4(const void *db, void *drv, void *modSkin, void *root) override; // [44]
    G4GlitchIntrusivePtrSret v_createCoronas(const void *db, void *drv, void *coronas, void *root) override; // [45]
    G4GlitchIntrusivePtrSret v_createAnimationPackage(const void *db, const void *pkg) const override; // [47]
    G4GlitchIntrusivePtrSret v_createAnimatorGraph(const void *db, const void *animSetPtr, const void *graphNode) const override; // [48]
    G4GlitchIntrusivePtrSret v_createAnimationSet(const void *db, const void *pkg) const override; // [49]
    G4GlitchIntrusivePtrSret v_createIKSolver(const void *db, const void *artSys) const override; // [50]
    G4GlitchIntrusivePtrSret v_createGlitchNewParticleSystem(const void *db, void *drv, void *emitter, void *strings, void *root) override; // [51]
    G4GlitchIntrusivePtrSret v_createParticleSystemGravityForce(const void *db, void *force) override; // [52]
    G4GlitchIntrusivePtrSret v_createParticleSystemWindForce(const void *db, void *force) override; // [53]
    G4GlitchIntrusivePtrSret v_createParticleSystemDeflectorForce(const void *db, void *force) override; // [54]
    G4GlitchIntrusivePtrSret v_createParticleSystemVortexForce(const void *db, void *force) override; // [55]
    G4GlitchIntrusivePtrSret v_getExternalLightSceneNodeMat(const void *db, const void *matPtr, uint16_t a, uint32_t b, const char *name) override; // [56]
    G4GlitchIntrusivePtrSret v_getExternalLightSceneNodeRen(const void *db, const void *renPtr, uint16_t a, uint32_t b, const char *name) override; // [57]
    void v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB) override; // [58]
    bool v_getCreateAndAddAnimatorsForExternEmitters() override; // [59]

    CColladaFactory *m_wrapped;

    // Legacy static methods
    static void Destroy(glitch::collada::CColladaFactoryWrapperBase::Self *self);
    static glitch::collada::CColladaFactoryWrapperBase::Self * createAnimator(glitch::collada::CColladaFactoryWrapperBase::Self *self, const glitch::collada::CColladaDatabase::Self *a2, int a3);
    static int createLight(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int useImageIDAsTextureHashName(int a1, int a2, int a3);
    static int createImage(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int getAdditionalEffects(int a1, int a2, int a3, int a4);
    static glitch::collada::CColladaFactoryWrapperBase::Self * getEffectName(glitch::collada::CColladaFactoryWrapperBase::Self *self, const glitch::collada::CColladaDatabase::Self *a2, const char *a3, const char *a4, const char *a5);
    static int getSamplerState(int a1, int a2, int a3, int a4);
    static int getEffectPlatform(int a1, int a2, int a3, int a4);
    static int getEffectPlatformTechniqueMap(int a1, int a2, int a3, int a4, int a5);
    static int createMaterialRenderer(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
    static int createMaterial(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createMaterial_eacfbd70(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createMaterialVertexAttributeMap(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int getVertexBufferConfig(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int getIndexBufferConfig(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int getProcessBufferConfig(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int getProcessBufferConfig_eacfbef0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int getResolveExternals(glitch::collada::CColladaFactoryWrapperBase::Self *self, const glitch::collada::CColladaDatabase::Self *a2);
    static int getProcessBufferConfig_eacfbf50(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int getExternalConstructionFlags(glitch::collada::CColladaFactoryWrapperBase::Self *self, const glitch::collada::CColladaDatabase::Self *a2, const glitch::collada::CColladaDatabase::Self *a3, unsigned int a4);
    static int isSharingMeshBuffers(int a1, int a2, int a3);
    static int isSharingProcessBuffer(int a1, int a2, int a3);
    static int isSharingProcessBuffer_eacfc020(int a1, int a2, int a3);
    static int isSharingProcessBuffer_eacfc050(int a1, int a2, int a3);
    static int isOptimizingOutSceneNode(int a1, int a2, int a3);
    static int createGeometry(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createMorph(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createNode(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createBillboard(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createCameraNode(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createMeshNode(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createSkinNode(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createModularSkinNode(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static glitch::collada::CColladaFactoryWrapperBase::Self * createScene(glitch::collada::CColladaFactoryWrapperBase::Self *self, const glitch::collada::CColladaDatabase::Self *a2, int a3);
    static int createSkin(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createLodSelector(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createModularSkin(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createCoronas(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createAnimationPackage(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createAnimator(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createAnimationSet(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createIKSolver(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createGlitchNewParticleSystem(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createParticleSystemGravityForce(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createParticleSystemWindForce(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createParticleSystemDeflectorForce(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int createParticleSystemVortexForce(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int getExternalLightSceneNode(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int getExternalLightSceneNode_eacfc750(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    static int getShaderCompilerOptions(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static int getCreateAndAddAnimatorsForExternEmitters(glitch::collada::CColladaFactoryWrapperBase::Self *self);
    static void Destroy_eacfd280(glitch::collada::CColladaFactoryWrapperBase::Self *self);
    static int createModularSkin();
    static Self *Construct( Self *self, glitch::collada::CColladaFactory::Self *a2);
};

// glitch::collada::IMesh (x86 _ZTV 0x206fe40, 100 B, sizeof=40, dsize=40, nv=40)
class IMesh : public glitch::scene::IMesh, public glitch::collada::IObject {
public:
    struct Self { uint8_t opaque[256]; };
    IMesh() = default;
    ~IMesh() override;
    virtual int32_t v_getType() const = 0; // [14]
    virtual void v_onAnimate(float dt); // [15]
    virtual void v_onPrepareBufferForRendering(int32_t step, void *drv, uint32_t flags); // [16]
    virtual void v_releaseProcessBuffer(void *drv, uint32_t flags); // [17]
    virtual void v_init3(void *drv, bool b, const void *cfg); // [18]
    virtual void v_init4(void *drv, bool b, const void *cfg1, const void *cfg2); // [19]
    virtual void v_slot20(); // [20]
    virtual void v_setTransform(void *drv, const void *mat, const void *box); // [21]
    virtual IMesh * v_getSourceMesh() const = 0; // [22]

    uint32_t m_meshFields[2]; // +0x20..+0x27

    // Legacy static methods
    static void onAnimate();
    static int onPrepareBufferForRendering();
    static void releaseProcessBuffer();
    static void init();
    static void init_eacfcd60();
    static int setTransform(int a1, int a2, int a3, int a4);
    static void DestroyDeleting(glitch::collada::IMesh::Self *self);
    static void Destroy(Self *self);
    static void (**Construct( Self *self, const glitch::collada::CColladaDatabase::Self *a2))(Self *__hidden self);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::IMesh::Self *>::value && g4_can_pass<A2, const glitch::collada::CColladaDatabase::Self *>::value)), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) { return ::glitch::collada::IMesh::Construct(g4_arg_cast<glitch::collada::IMesh::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto Construct(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::IMesh::Construct(g4_arg_cast<glitch::collada::IMesh::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2)); }
};

// glitch::collada::CMesh (x86 _ZTV 0x206fbe0, 100 B, sizeof=84, dsize=84, nv=84)
class CMesh : public IMesh {
public:
    struct Self { uint8_t opaque[256]; };
    CMesh() = default;
    ~CMesh() override;
    G4GlitchIntrusivePtrSret clone() const override; // [3]
    uint32_t getMeshBufferCount() const override; // [4]
    G4GlitchIntrusivePtrSret getMeshBuffer(uint32_t nr) const override; // [5]
    G4GlitchIntrusivePtrSret getMaterial(uint32_t nr) const override; // [6]
    G4GlitchIntrusivePtrSret getMaterialVertexAttributeMap(uint32_t nr) const override; // [7]
    void setMaterial(uint32_t nr, const void *mat, const void *attrMap) override; // [8]
    const glitch::core::aabbox3d<float> & getBoundingBox() const override; // [9]
    void setBoundingBox(const glitch::core::aabbox3d<float> &box) override; // [11]
    int32_t v_getType() const override; // [14]
    IMesh * v_getSourceMesh() const override; // [22]

    uint32_t m_cmeshFields[11]; // +0x28..+0x53

    // Legacy static variables (definitions in GlobalSymbols.cpp)
    static uintptr_t ResFileSharedContentLock;
    static uintptr_t SBuffer;
    // Legacy static methods
    static int getType();
    static int getMeshBufferCount(glitch::collada::CMesh::Self *self);
    static char * getBoundingBox(glitch::collada::CMesh::Self *self);
    static uint32_t * setBoundingBox(uint32_t *a1, uint32_t *a2);
    static int getSourceMesh(glitch::collada::CMesh::Self *self);
    static glitch::collada::CMesh::Self * getMaterialVertexAttributeMap(glitch::collada::CMesh::Self *self, unsigned int a2, unsigned int a3);
    static glitch::collada::CMesh::Self * getMaterial(glitch::collada::CMesh::Self *self, unsigned int a2, unsigned int a3);
    static unsigned int setMaterial(int a1, unsigned int a2, volatile int32_t **a3, volatile int32_t **a4);
    static glitch::collada::CMesh::Self * getMeshBuffer(glitch::collada::CMesh::Self *self, unsigned int a2, unsigned int a3);
    static void Destroy(Self *self);
    static void DestroyDeleting(Self *self);
    static uint32_t *Construct( glitch::collada::IMesh::Self *a1, const glitch::collada::CColladaDatabase::Self *a2, int a3, uint32_t *a4, int a5, int a6, char a7, int a8);
    static Self *Construct(Self *self, char **a2);
    static Self *clone(Self *self, char **a2);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> static inline int getSourceMesh(A1 a1, A2, A3, A4, A5, A6, A7) { return glitch::collada::CMesh::getSourceMesh(g4_arg_cast<glitch::collada::CMesh::Self *>(a1)); }
    template <typename A1> static inline uint32_t * Construct(A1 a1) { return glitch::collada::CMesh::Construct(g4_arg_cast<glitch::collada::IMesh::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::IMesh::Self *>::value && g4_can_pass<A2, const glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return glitch::collada::CMesh::Construct(g4_arg_cast<glitch::collada::IMesh::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8)); }
};

// glitch::collada::CMorphingMesh (x86 _ZTV 0x206fd20, 100 B, sizeof=84, dsize=84, nv=84)
class CMorphingMesh : public IMesh {
public:
    struct Self { uint8_t opaque[256]; };
    CMorphingMesh() = default;
    ~CMorphingMesh() override;
    G4GlitchIntrusivePtrSret clone() const override; // [3]
    uint32_t getMeshBufferCount() const override; // [4]
    G4GlitchIntrusivePtrSret getMeshBuffer(uint32_t nr) const override; // [5]
    G4GlitchIntrusivePtrSret getMaterial(uint32_t nr) const override; // [6]
    G4GlitchIntrusivePtrSret getMaterialVertexAttributeMap(uint32_t nr) const override; // [7]
    void setMaterial(uint32_t nr, const void *mat, const void *attrMap) override; // [8]
    const glitch::core::aabbox3d<float> & getBoundingBox() const override; // [9]
    void setBoundingBox(const glitch::core::aabbox3d<float> &box) override; // [11]
    int32_t v_getType() const override; // [14]
    void v_onPrepareBufferForRendering(int32_t step, void *drv, uint32_t flags) override; // [16]
    void v_releaseProcessBuffer(void *drv, uint32_t flags) override; // [17]
    void v_init3(void *drv, bool b, const void *cfg) override; // [18]
    IMesh * v_getSourceMesh() const override; // [22]

    uint32_t m_morphFields[11]; // +0x28..+0x53

    // Legacy static methods
    static int getType();
    static glitch::collada::CMorphingMesh::Self * clone(glitch::collada::CMorphingMesh::Self *self);
    static int getSourceMesh(glitch::collada::CMorphingMesh::Self *self);
    static int getMeshBufferCount(glitch::collada::CMorphingMesh::Self *self);
    static int getBoundingBox(glitch::collada::CMorphingMesh::Self *self);
    static void setBoundingBox();
    static glitch::collada::CMorphingMesh::Self * getMaterialVertexAttributeMap(glitch::collada::CMorphingMesh::Self *self, unsigned int a2, int a3);
    static glitch::collada::CMorphingMesh::Self * getMaterial(glitch::collada::CMorphingMesh::Self *self, unsigned int a2, unsigned int a3);
    static volatile int32_t * setMaterial(int a1, int a2, volatile int32_t **a3, volatile int32_t **a4);
    static glitch::collada::CMorphingMesh::Self * getMeshBuffer(glitch::collada::CMorphingMesh::Self *self, unsigned int a2, int a3);
    static int init(int a1, int a2, uint8_t a3, int *a4);
    static void DestroyDeleting(glitch::collada::CRootSceneNode::Self **self);
    static void Destroy(glitch::collada::CRootSceneNode::Self **self);
    static int releaseProcessBuffer( Self *self, glitch::video::IVideoDriver::Self *a2, unsigned int a3);
    static int instanciateMesh( volatile int32_t ***self, glitch::video::IVideoDriver::Self *a2, glitch::collada::CRootSceneNode::Self *a3);
    static int onPrepareBufferForRendering( Self *a1, int a2, int a3, int a4);
    static volatile int32_t *Construct( glitch::collada::IMesh::Self *a1, const glitch::collada::CColladaDatabase::Self *a2, glitch::video::IVideoDriver::Self *a3, uint32_t *a4, int *a5);
    // Legacy variadic/overload template shims
    template <typename... Args> static inline int morph(Args... a) { return g4_recovered_call<int, 2>(&g4r_d0b380, a...); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CMorphingMesh::Self *>::value)), int>::type = 0> static inline int getBoundingBox(A1 a1) { return glitch::collada::CMorphingMesh::getBoundingBox(g4_arg_cast<glitch::collada::CMorphingMesh::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::IMesh::Self *>::value && g4_can_pass<A2, const glitch::collada::CColladaDatabase::Self *>::value && g4_can_pass<A3, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int *>::value)), int>::type = 0> static inline auto Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::collada::CMorphingMesh::Construct(g4_arg_cast<glitch::collada::IMesh::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> static inline auto Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::glitch::collada::CMorphingMesh::Construct(g4_arg_cast<glitch::collada::IMesh::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int *>(a5)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CRootSceneNode::Self **>::value)), int>::type = 0> static inline int Destroy(A1 a1) { ::glitch::collada::CMorphingMesh::Destroy(g4_arg_cast<glitch::collada::CRootSceneNode::Self **>(a1)); return 0; }
    template <typename Dummy = void> static inline int Destroy() { ::glitch::collada::CMorphingMesh::Destroy(g4_arg_cast<glitch::collada::CRootSceneNode::Self **>(0)); return 0; }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline int Destroy(A1 a1, Extra1, ExtraRest...) { ::glitch::collada::CMorphingMesh::Destroy(g4_arg_cast<glitch::collada::CRootSceneNode::Self **>(a1)); return 0; }
};

namespace detail {
// glitch::collada::detail::ISkinTechnique (x86 _ZTV 0x2071840, 48 B, sizeof=16, dsize=16, nv=16)
class ISkinTechnique {
public:
    typedef ISkinTechnique Self;
    ISkinTechnique() = default;
    virtual ~ISkinTechnique();
    virtual bool v_needOutputBuffer0() const = 0; // [2]
    virtual bool v_needOutputBuffer1(uint32_t idx) const = 0; // [3]
    virtual void v_init(void *skinBuf, void *meshBuf, void *drv, bool b, const void *cfg) = 0; // [4]
    virtual void v_skin3(uint32_t idx, void *skinBuf, void *meshBuf) = 0; // [5]
    virtual void v_skin4(uint32_t idx, void *skinBuf, void *meshBuf, void *matPtr) = 0; // [6]
    virtual bool v_checkAvailability(const void *tech, uint32_t flags) const = 0; // [7]
    virtual void v_attach(void *node) = 0; // [8]
    virtual void v_onPrepareBufferForRendering(int32_t step, uint32_t idx, void *drv, void *skinBuf, void *meshBuf) = 0; // [9]

    uint32_t m_fields[3]; // +0x04..+0x0f

    // Legacy static variables (definitions in GlobalSymbols.cpp)
    static uintptr_t ResFileSharedContentLock;
    // Legacy static methods
    static uint32_t *Construct(uint32_t *a1, int a2, int a3);
    static volatile int32_t *initProxyBuffer(int a1, int a2, volatile int32_t **a3, int a4, int a5);
    static void Destroy(Self *self);
    static void Destroy_D0(Self *self);
    // Legacy variadic/overload template shims
    template <typename... A> static inline int preparePtrCache(A... a) { return g4_recovered_call<int, 1>(&g4r_d74410, a...); }
};

// glitch::collada::detail::CHardwareMatrixSkinTechnique (x86 _ZTV 0x20717c0, 48 B, sizeof=40, dsize=40, nv=40)
class CHardwareMatrixSkinTechnique : public ISkinTechnique {
public:
    struct Self { uint8_t opaque[256]; };
    CHardwareMatrixSkinTechnique() = default;
    ~CHardwareMatrixSkinTechnique() override;
    bool v_needOutputBuffer0() const override; // [2]
    bool v_needOutputBuffer1(uint32_t idx) const override; // [3]
    void v_init(void *skinBuf, void *meshBuf, void *drv, bool b, const void *cfg) override; // [4]
    void v_skin3(uint32_t idx, void *skinBuf, void *meshBuf) override; // [5]
    void v_skin4(uint32_t idx, void *skinBuf, void *meshBuf, void *matPtr) override; // [6]
    bool v_checkAvailability(const void *tech, uint32_t flags) const override; // [7]
    void v_attach(void *node) override; // [8]
    void v_onPrepareBufferForRendering(int32_t step, uint32_t idx, void *drv, void *skinBuf, void *meshBuf) override; // [9]

    uint32_t m_hwFields[6]; // +0x10..+0x27

    // Legacy static methods
    static int needOutputBuffer();
    static int onPrepareBufferForRendering(int a1, int a2, int a3, int a4, int a5, int a6);
    static int init(int a1, volatile int32_t **a2, int a3, int a4);
    static Self *attach( Self *self, glitch::scene::ISceneNode::Self *a2);
    static int needOutputBuffer(unsigned int);
    static int skin(int a1, int a2, int a3, int a4, int a5, int a6, int a7, glitch::video::CMaterial::Self *a8);
    static int isHardwareTechnique(Self *self);
    static int checkAvailabilityStatic(glitch::collada::detail::CHardwareMatrixSkinTechnique::Self *self, const glitch::video::STechnique::Self *a2);
    static int checkAvailability(glitch::collada::detail::CHardwareMatrixSkinTechnique::Self *self, const glitch::video::STechnique::Self *a2, glitch::video::STechnique::Self *a3);
    static uint32_t *Construct(uint32_t *a1, int a2, int a3);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline auto Construct(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::detail::CHardwareMatrixSkinTechnique::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline auto Construct(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::detail::CHardwareMatrixSkinTechnique::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// glitch::collada::detail::CSoftwareSkinTechnique (x86 _ZTV 0x2071800, 48 B, sizeof=44, dsize=44, nv=44)
class CSoftwareSkinTechnique : public ISkinTechnique {
public:
    struct Self { uint8_t opaque[256]; };
    CSoftwareSkinTechnique() = default;
    ~CSoftwareSkinTechnique() override;
    bool v_needOutputBuffer0() const override; // [2]
    bool v_needOutputBuffer1(uint32_t idx) const override; // [3]
    void v_init(void *skinBuf, void *meshBuf, void *drv, bool b, const void *cfg) override; // [4]
    void v_skin3(uint32_t idx, void *skinBuf, void *meshBuf) override; // [5]
    void v_skin4(uint32_t idx, void *skinBuf, void *meshBuf, void *matPtr) override; // [6]
    bool v_checkAvailability(const void *tech, uint32_t flags) const override; // [7]
    void v_attach(void *node) override; // [8]
    void v_onPrepareBufferForRendering(int32_t step, uint32_t idx, void *drv, void *skinBuf, void *meshBuf) override; // [9]

    uint32_t m_swFields[7]; // +0x10..+0x2b

    // Legacy static methods
    static int needOutputBuffer();
    static int checkAvailability();
    static int onPrepareBufferForRendering(uint8_t *a1, int a2, unsigned int a3, int a4, int *a5, int a6);
    static int Construct(int a1, int a2, int a3);
    static int init(int a1, int a2, int a3, int a4, char a5, int *a6);
    static Self *attach( Self *self, glitch::scene::ISceneNode::Self *a2);
    static int needOutputBuffer(unsigned int);
    static int skin(int a1, int a2, int a3, int a4, int a5, int a6, int a7, glitch::video::CMaterial::Self *a8);
};

} // namespace detail

// glitch::collada::ISkinnedMesh (x86 _ZTV 0x206fec0, 156 B, sizeof=172, dsize=172, nv=172)
class ISkinnedMesh : public IMesh {
public:
    struct Self { uint8_t opaque[256]; };
    ISkinnedMesh() = default;
    ~ISkinnedMesh() override;
    glitch::core::aabbox3d<float> getTransformedBoundingBox(const glitch::core::CMatrix4<float> &m) const override; // [10]
    void setBoundingBox(const glitch::core::aabbox3d<float> &box) override; // [11]
    void v_releaseProcessBuffer(void *drv, uint32_t flags) override; // [17]
    void v_setTransform(void *drv, const void *mat, const void *box) override; // [21]
    virtual void v_updateTechnique1(uint32_t idx) = 0; // [23]
    virtual void v_skin1(uint32_t idx) = 0; // [24]
    virtual void v_skin2(uint32_t idx, void *matPtr) = 0; // [25]
    virtual bool v_needOutputBuffer0() const = 0; // [26]
    virtual bool v_needOutputBuffer1(uint32_t idx) const = 0; // [27]
    virtual void v_setIsSkinningEnabled(bool enabled); // [28]
    virtual glitch::core::CMatrix4<float> v_getTransform(const void *m) const; // [29]
    virtual uint32_t v_getSkinIndicesOffset(uint32_t idx) const; // [30]
    virtual void v_setSkinIndicesOffset(uint32_t idx, uint32_t off); // [31]
    virtual uint8_t v_getSkinMaxVertexWeightsCount(uint32_t idx) const; // [32]
    virtual void v_setSkinMaxVertexWeightsCount(uint32_t idx, uint8_t cnt); // [33]
    virtual detail::ISkinTechnique * v_getSkinTechnique(uint32_t idx) const; // [34]
    virtual G4ColladaProcessBufferConfig v_getProcessBufferConfig() const = 0; // [35]
    virtual const glitch::core::CMatrix4<float> & v_getBindShapeMatrix() const = 0; // [36]

    uint32_t m_skinnedFields[33]; // +0x28..+0xab

    // Legacy static methods
    static unsigned int setIsSkinningEnabled(glitch::collada::ISkinnedMesh::Self *self, int a2);
    static void setBoundingBox();
    static glitch::collada::ISkinnedMesh::Self * getTransformedBoundingBox(glitch::collada::ISkinnedMesh::Self *self, const glitch::core::CMatrix4<float> *a2);
    static int setTransform(int a1, int a2, int a3, int a4);
    static int getSkinIndicesOffset();
    static void setSkinIndicesOffset();
    static int getSkinMaxVertexWeightsCount();
    static void setSkinMaxVertexWeightsCount();
    static int getSkinTechnique();
    static void DestroyDeleting(glitch::collada::ISkinnedMesh::Self *self);
    static int releaseProcessBuffer( Self *self, glitch::video::IVideoDriver::Self *a2, char a3, int a4);
    static glitch::collada::ISkinnedMesh::Self *getTransform( Self *self, const glitch::core::CMatrix4<float> *a2, int a3);
    static void Destroy(Self *self);
    static int initIsSkinningDirty(Self *self, bool a2);
    static unsigned int updateIsSkinningDirty(Self *self, bool a2);
    static unsigned int forceIsSkinningDirty(Self *self, bool a2);
    static Self *onSkinningBufferUpdated( Self *self);
    // Legacy variadic/overload template shims
    template <typename A1> static inline unsigned int updateIsSkinningDirty(A1 a1) { return glitch::collada::ISkinnedMesh::updateIsSkinningDirty(g4_arg_cast<Self *>(a1), g4_arg_cast<bool>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISkinnedMesh::Self *>::value && g4_can_pass<A2, const glitch::core::CMatrix4<float> *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline auto getTransform(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::ISkinnedMesh::getTransform(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<const glitch::core::CMatrix4<float> *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1> static inline auto getTransform(A1 a1) { return ::glitch::collada::ISkinnedMesh::getTransform(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<const glitch::core::CMatrix4<float> *>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline auto getTransform(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::ISkinnedMesh::getTransform(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<const glitch::core::CMatrix4<float> *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISkinnedMesh::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> static inline auto initIsSkinningDirty(A1 a1, A2 a2) { return ::glitch::collada::ISkinnedMesh::initIsSkinningDirty(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<bool>(a2)); }
    template <typename A1> static inline auto initIsSkinningDirty(A1 a1) { return ::glitch::collada::ISkinnedMesh::initIsSkinningDirty(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<bool>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto initIsSkinningDirty(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ISkinnedMesh::initIsSkinningDirty(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<bool>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISkinnedMesh::Self *>::value && g4_can_pass<A2, glitch::video::IVideoDriver::Self *>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline auto releaseProcessBuffer(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::ISkinnedMesh::releaseProcessBuffer(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2> static inline auto releaseProcessBuffer(A1 a1, A2 a2) { return ::glitch::collada::ISkinnedMesh::releaseProcessBuffer(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<char>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> static inline auto releaseProcessBuffer(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::collada::ISkinnedMesh::releaseProcessBuffer(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self *>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4)); }
};

// glitch::collada::CSkinnedMesh (x86 _ZTV 0x206fda0, 156 B, sizeof=260, dsize=260, nv=260)
class CSkinnedMesh : public ISkinnedMesh {
public:
    struct Self { uint8_t opaque[256]; };
    CSkinnedMesh() = default;
    ~CSkinnedMesh() override;
    G4GlitchIntrusivePtrSret clone() const override; // [3]
    uint32_t getMeshBufferCount() const override; // [4]
    G4GlitchIntrusivePtrSret getMeshBuffer(uint32_t nr) const override; // [5]
    G4GlitchIntrusivePtrSret getMaterial(uint32_t nr) const override; // [6]
    G4GlitchIntrusivePtrSret getMaterialVertexAttributeMap(uint32_t nr) const override; // [7]
    void setMaterial(uint32_t nr, const void *mat, const void *attrMap) override; // [8]
    const glitch::core::aabbox3d<float> & getBoundingBox() const override; // [9]
    void onReservedSlot13() override; // [13]
    int32_t v_getType() const override; // [14]
    void v_onAnimate(float dt) override; // [15]
    void v_onPrepareBufferForRendering(int32_t step, void *drv, uint32_t flags) override; // [16]
    void v_releaseProcessBuffer(void *drv, uint32_t flags) override; // [17]
    void v_init3(void *drv, bool b, const void *cfg) override; // [18]
    void v_init4(void *drv, bool b, const void *cfg1, const void *cfg2) override; // [19]
    IMesh * v_getSourceMesh() const override; // [22]
    void v_updateTechnique1(uint32_t idx) override; // [23]
    void v_skin1(uint32_t idx) override; // [24]
    void v_skin2(uint32_t idx, void *matPtr) override; // [25]
    bool v_needOutputBuffer0() const override; // [26]
    bool v_needOutputBuffer1(uint32_t idx) const override; // [27]
    void v_setIsSkinningEnabled(bool enabled) override; // [28]
    uint32_t v_getSkinIndicesOffset(uint32_t idx) const override; // [30]
    void v_setSkinIndicesOffset(uint32_t idx, uint32_t off) override; // [31]
    uint8_t v_getSkinMaxVertexWeightsCount(uint32_t idx) const override; // [32]
    void v_setSkinMaxVertexWeightsCount(uint32_t idx, uint8_t cnt) override; // [33]
    detail::ISkinTechnique * v_getSkinTechnique(uint32_t idx) const override; // [34]
    G4ColladaProcessBufferConfig v_getProcessBufferConfig() const override; // [35]
    const glitch::core::CMatrix4<float> & v_getBindShapeMatrix() const override; // [36]

    uint32_t m_cskinnedFields[22]; // +0xac..+0x103

    // Legacy static methods
    static void init();
    static int getType();
    static int needOutputBuffer(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2);
    static glitch::collada::CSkinnedMesh::Self * clone(glitch::collada::CSkinnedMesh::Self *self);
    static int getSourceMesh(glitch::collada::CSkinnedMesh::Self *self);
    static int getMeshBufferCount(glitch::collada::CSkinnedMesh::Self *self);
    static int getBindShapeMatrix(glitch::collada::CSkinnedMesh::Self *self);
    static int getSkinIndicesOffset(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2);
    static unsigned int setSkinIndicesOffset(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2, char a3);
    static int getSkinMaxVertexWeightsCount(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2);
    static unsigned int setSkinMaxVertexWeightsCount(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2, uint8_t a3);
    static int getSkinTechnique(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2);
    static int updateMeshBuffers(glitch::collada::CSkinnedMesh::Self *self);
    static glitch::collada::CSkinnedMesh::Self * getMaterialVertexAttributeMap(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2, int a3);
    static glitch::collada::CSkinnedMesh::Self * getMaterial(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2, unsigned int a3);
    static int setMaterial(int a1, int a2, volatile int32_t **a3, volatile int32_t **a4);
    static glitch::collada::CSkinnedMesh::Self * getMeshBuffer(glitch::collada::CSkinnedMesh::Self *self, unsigned int a2, int a3);
    static int ConstructLegacy(glitch::collada::IMesh::Self *a1, const glitch::collada::CColladaDatabase::Self *a2, glitch::video::IVideoDriver::Self *a3, int a4, glitch::collada::CRootSceneNode::Self *a5, char a6) __asm__("_ZN6glitch7collada12CSkinnedMesh12CSkinnedMeshEPNS0_5IMesh4SelfEPKNS0_16CColladaDatabase4SelfEPNS_5video12IVideoDriver4SelfEiPNS0_14CRootSceneNode4SelfEc");
    static int reverifySkinTechnique(uint32_t *a1, int a2);
    static void Destroy(Self *self);
    static void DestroyDeleting(Self *self);
    static volatile int32_t *skin( Self *self, unsigned int a2);
    static volatile int32_t *skin(int a1, int a2, volatile int32_t **a3);
    static int16_t releaseProcessBuffer( Self *self, glitch::video::IVideoDriver::Self *a2, unsigned int a3);
    static Self *getProcessBufferConfig( Self *self, uint32_t *a2);
    static unsigned int instanciateMesh( Self *self, glitch::video::IVideoDriver::Self *a2, glitch::collada::CRootSceneNode::Self *a3);
    static int attach(Self *self, glitch::scene::ISceneNode::Self *a2);
    static int needOutputBuffer(Self *self);
    static unsigned int setIsSkinningEnabled(Self *self, int a2);
    static int updateTechnique(Self *self, unsigned int a2);
    static int16_t computeBoundingBox(glitch::collada::detail::ISkinTechnique **self);
    static glitch::collada::detail::ISkinTechnique **getBoundingBox( glitch::collada::detail::ISkinTechnique **self);
    static int init(glitch::collada::ISkinnedMesh::Self *a1, int a2, char a3, int a4, int a5);
    static int onAnimate(Self *self, float a2);
    static int onPrepareBufferForRendering( glitch::collada::ISkinnedMesh::Self *a1, int a2, int a3, int a4);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2> static inline int ConstructLegacy(A1 a1, A2 a2) { return glitch::collada::CSkinnedMesh::ConstructLegacy(g4_arg_cast<glitch::collada::IMesh::Self *>(a1), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a2), g4_arg_cast<glitch::video::IVideoDriver::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<glitch::collada::CRootSceneNode::Self *>(0), g4_arg_cast<char>(0)); }
    template <typename A1> static inline int reverifySkinTechnique(A1 a1) { return glitch::collada::CSkinnedMesh::reverifySkinTechnique(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CSkinnedMesh::Self *>::value && g4_can_pass<A2, glitch::scene::ISceneNode::Self *>::value)), int>::type = 0> static inline auto attach(A1 a1, A2 a2) { return ::glitch::collada::CSkinnedMesh::attach(g4_arg_cast<glitch::collada::CSkinnedMesh::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2)); }
    template <typename A1> static inline auto attach(A1 a1) { return ::glitch::collada::CSkinnedMesh::attach(g4_arg_cast<glitch::collada::CSkinnedMesh::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto attach(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CSkinnedMesh::attach(g4_arg_cast<glitch::collada::CSkinnedMesh::Self *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2)); }
};

// glitch::collada::CModularSkinnedMesh (x86 _ZTV 0x206fc60, 164 B, sizeof=268, dsize=268, nv=268)
class CModularSkinnedMesh : public ISkinnedMesh {
public:
    struct Self { uint8_t opaque[256]; };
    CModularSkinnedMesh() = default;
    ~CModularSkinnedMesh() override;
    G4GlitchIntrusivePtrSret clone() const override; // [3]
    uint32_t getMeshBufferCount() const override; // [4]
    G4GlitchIntrusivePtrSret getMeshBuffer(uint32_t nr) const override; // [5]
    G4GlitchIntrusivePtrSret getMaterial(uint32_t nr) const override; // [6]
    G4GlitchIntrusivePtrSret getMaterialVertexAttributeMap(uint32_t nr) const override; // [7]
    void setMaterial(uint32_t nr, const void *mat, const void *attrMap) override; // [8]
    const glitch::core::aabbox3d<float> & getBoundingBox() const override; // [9]
    void onReservedSlot13() override; // [13]
    int32_t v_getType() const override; // [14]
    void v_onAnimate(float dt) override; // [15]
    void v_onPrepareBufferForRendering(int32_t step, void *drv, uint32_t flags) override; // [16]
    void v_init3(void *drv, bool b, const void *cfg) override; // [18]
    IMesh * v_getSourceMesh() const override; // [22]
    void v_updateTechnique1(uint32_t idx) override; // [23]
    void v_skin1(uint32_t idx) override; // [24]
    void v_skin2(uint32_t idx, void *matPtr) override; // [25]
    bool v_needOutputBuffer0() const override; // [26]
    bool v_needOutputBuffer1(uint32_t idx) const override; // [27]
    void v_setIsSkinningEnabled(bool enabled) override; // [28]
    G4ColladaProcessBufferConfig v_getProcessBufferConfig() const override; // [35]
    const glitch::core::CMatrix4<float> & v_getBindShapeMatrix() const override; // [36]
    virtual G4GlitchIntrusivePtrSret v_getMaterialByCategoryId(uint32_t catId) const; // [37]
    virtual void v_updateTechnique0(); // [38]

    uint32_t m_modFields[21]; // +0xac..+0xff
    G4ColladaProcessBufferConfig m_procBufCfg; // +0x100..+0x10b

    // Legacy nested helper types
    struct glitch_collada_CModularSkinnedMesh_setCategoryModule_ovl4 {
        template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::true_type, A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CModularSkinnedMesh::setCategoryModule(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<bool>(a4)); }
        template <typename A1, typename A2, typename A3, typename A4> static inline auto call(std::false_type, A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CModularSkinnedMesh::setCategoryModule(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<bool>(a4)); }
      };
    // Legacy static methods
    static glitch::collada::CModularSkinnedMesh::Self * clone(glitch::collada::CModularSkinnedMesh::Self *self);
    static int getBindShapeMatrix();
    static int getType();
    static bool needOutputBuffer(glitch::collada::CModularSkinnedMesh::Self *self);
    static int needOutputBuffer(glitch::collada::CModularSkinnedMesh::Self *self, unsigned int a2);
    static int updateTechnique(glitch::collada::CModularSkinnedMesh::Self *self, unsigned int a2);
    static int updateTechnique(glitch::collada::CModularSkinnedMesh::Self *self);
    static int getSourceMesh();
    static int getMeshBufferCount(glitch::collada::CModularSkinnedMesh::Self *self);
    static unsigned int setIsSkinningEnabled(glitch::collada::CModularSkinnedMesh::Self *self, int a2);
    static glitch::collada::CModularSkinnedMesh::Self * getMaterialVertexAttributeMap(glitch::collada::CModularSkinnedMesh::Self *self, unsigned int a2, int a3);
    static glitch::collada::CModularSkinnedMesh::Self * getMaterialByCategoryId(glitch::collada::CModularSkinnedMesh::Self *self, unsigned int a2, int a3);
    static glitch::collada::CModularSkinnedMesh::Self * getMaterial(glitch::collada::CModularSkinnedMesh::Self *self, unsigned int a2, unsigned int a3);
    static volatile int32_t * setMaterial(int a1, int a2, volatile int32_t **a3, volatile int32_t **a4);
    static glitch::collada::CModularSkinnedMesh::Self * getMeshBuffer(glitch::collada::CModularSkinnedMesh::Self *self, unsigned int a2, int a3);
    static int ConstructLegacy(__m128d a1, ::glitch::collada::CModularSkinnedMesh::Self *a2, const glitch::collada::CColladaDatabase::Self *a3, int a4, int a5, int a6, char a7, uint32_t *a8, char a9) __asm__("_ZN6glitch7collada19CModularSkinnedMesh19CModularSkinnedMeshE7__m128dPNS1_4SelfEPKNS0_16CColladaDatabase4SelfEiiicPjc");
    static void findBiggestModules(int a1, int a2, uint32_t *a3);
    static int reallocate();
    static int setCategoryMaterialBinding(int a1, int a2, unsigned int *a3, int *a4);
    static int updateBuffers(int a1, int a2, int a3, int a4, __m128d a5, glitch::collada::CModularSkinnedMesh::Self *self, bool a7);
    static int onPrepareBufferForRendering(int a1, __m128d a2, glitch::collada::CModularSkinnedMesh::Self *a3, int a4, int a5, int a6);
    static int updateMeshBuffersInternal(int a1, int a2, __m128d a3, glitch::collada::CModularSkinnedMesh::Self *self);
    static int updateMeshBuffers(int a1, int a2, __m128d a3, glitch::collada::CModularSkinnedMesh::Self *self);
    static int setModule(__m128d a1, glitch::collada::CModularSkinnedMesh::Self *a2, int a3, int *a4);
    static int setModuleCount(__m128d a1, glitch::collada::CModularSkinnedMesh::Self *self, unsigned int a3, bool a4);
    static int setModules(int a1, unsigned int a2, __m128d a3, glitch::collada::CModularSkinnedMesh::Self *a4, int a5, unsigned int a6);
    static int init(int a1, int a2, __m128d a3, glitch::collada::CModularSkinnedMesh::Self *a4, int a5, char a6, int a7);
    static int getCategoryId(int);
    static int getModuleId(int);
    static void DestroyDeleting(glitch::collada::CModularSkinnedMesh::Self *self);
    static void Destroy(Self *self);
    static void skin();
    static Self *getProcessBufferConfig( Self *self, uint32_t *a2);
    static int getCategoryId(Self *self, char *s2);
    static int getCategoryName(Self *self, int a2);
    static int getModuleId(Self *self, char *s2);
    static int getModuleId( Self *self, int a2, char *s2);
    static int getModuleName( Self *self, int a2, int a3);
    static int getCategoryCount(Self *self);
    static int getCategoryModuleCount( Self *self, int a2);
    static int getCurrentModuleId( Self *self, int a2);
    static int getCurrentModuleName( Self *self, int a2);
    static int computeBoundingBox(Self *self);
    static char *getBoundingBox(Self *self);
    static uint32_t *getCategoryMaterialBinding( uint32_t *a1, int a2, int a3, unsigned int *a4);
    static int forceUpdateBuffer(Self *self);
    static int onAnimate(Self *self, float a2);
    static unsigned int setCategoryModule( Self *self, int a2, int a3, bool a4);
    static unsigned int setCategoryModule( Self *self, char *a2, char *a3, bool a4);
    static int skin( glitch::collada::ISkinnedMesh::Self *a1, int a2, int a3, int a4, char a5);
    static void skin(unsigned int);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8> static inline int ConstructLegacy(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return glitch::collada::CModularSkinnedMesh::ConstructLegacy(g4_arg_cast<__m128d>(a1), g4_arg_cast<::glitch::collada::CModularSkinnedMesh::Self *>(a2), g4_arg_cast<const glitch::collada::CColladaDatabase::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char>(a7), g4_arg_cast<uint32_t *>(a8), g4_arg_cast<char>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value)), int>::type = 0> static inline int updateTechnique(A1 a1) { return glitch::collada::CModularSkinnedMesh::updateTechnique(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { ::glitch::collada::CModularSkinnedMesh::Destroy(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); return 0; }
    template <typename Dummy = void> static inline int Destroy() { ::glitch::collada::CModularSkinnedMesh::Destroy(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(0)); return 0; }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline int Destroy(A1 a1, Extra1, ExtraRest...) { ::glitch::collada::CModularSkinnedMesh::Destroy(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); return 0; }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value)), int>::type = 0> static inline auto computeBoundingBox(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::computeBoundingBox(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto computeBoundingBox(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::computeBoundingBox(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value)), int>::type = 0> static inline auto forceUpdateBuffer(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::forceUpdateBuffer(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto forceUpdateBuffer(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::forceUpdateBuffer(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value)), int>::type = 0> static inline auto getCategoryCount(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::getCategoryCount(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto getCategoryCount(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getCategoryCount(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> static inline auto getCategoryId(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::getCategoryId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1> static inline auto getCategoryId(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::getCategoryId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<char *>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto getCategoryId(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getCategoryId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline auto getCategoryModuleCount(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::getCategoryModuleCount(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline auto getCategoryModuleCount(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::getCategoryModuleCount(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto getCategoryModuleCount(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getCategoryModuleCount(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline auto getCategoryName(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::getCategoryName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline auto getCategoryName(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::getCategoryName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto getCategoryName(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getCategoryName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline auto getCurrentModuleId(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::getCurrentModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline auto getCurrentModuleId(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::getCurrentModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto getCurrentModuleId(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getCurrentModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline auto getCurrentModuleName(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::getCurrentModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline auto getCurrentModuleName(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::getCurrentModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto getCurrentModuleName(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getCurrentModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> static inline auto getModuleId(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::getModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> static inline auto getModuleId(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CModularSkinnedMesh::getModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char *>(a3)); }
    template <typename A1> static inline auto getModuleId(A1 a1) { return ::glitch::collada::CModularSkinnedMesh::getModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<char *>(0)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline auto getModuleId(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getModuleId(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline auto getModuleName(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CModularSkinnedMesh::getModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2> static inline auto getModuleName(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::getModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline auto getModuleName(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::getModuleName(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, bool>::value) || (g4_can_pass<A1, glitch::collada::CModularSkinnedMesh::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, bool>::value)), int>::type = 0> static inline auto setCategoryModule(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch_collada_CModularSkinnedMesh_setCategoryModule_ovl4::call(std::integral_constant<bool, (!std::is_pointer<typename std::decay<A2>::type>::value)>{}, a1, a2, a3, a4); }
    template <typename A1, typename A2, typename A3> static inline auto setCategoryModule(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CModularSkinnedMesh::setCategoryModule(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<bool>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> static inline auto setCategoryModule(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::setCategoryModule(g4_arg_cast<glitch::collada::CModularSkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<bool>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, unsigned int>::value)), int>::type = 0> static inline int skin(A1 a1) { ::glitch::collada::CModularSkinnedMesh::skin(g4_arg_cast<unsigned int>(a1)); return 0; }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISkinnedMesh::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value)), int>::type = 0> static inline auto skin(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::glitch::collada::CModularSkinnedMesh::skin(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5)); }
    template <typename A1, typename A2> static inline auto skin(A1 a1, A2 a2) { return ::glitch::collada::CModularSkinnedMesh::skin(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline auto skin(A1 a1, A2 a2, A3 a3, A4 a4) { return ::glitch::collada::CModularSkinnedMesh::skin(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> static inline auto skin(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::glitch::collada::CModularSkinnedMesh::skin(g4_arg_cast<glitch::collada::ISkinnedMesh::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5)); }
};

// glitch::collada::CEventsManager (x86 _ZTV 0x207b8c0, 36 B, sizeof=24, dsize=24, nv=24)
#if defined(G4_COLLADA_HAS_SCENE_EVENTS_MGR)
class CEventsManager : public glitch::scene::IEventsManager {
#else
class CEventsManager : public glitch::IReferenceCounted {
#endif
public:
    struct Self { uint8_t opaque[256]; };
    CEventsManager() = default;
    ~CEventsManager() override;
#if defined(G4_COLLADA_HAS_SCENE_EVENTS_MGR)
    void onUpdate(float a, float b) override; // [3]
#else
    virtual void onUpdate(float a, float b); // [3]
#endif
#if defined(G4_COLLADA_HAS_SCENE_EVENTS_MGR)
    void onUpdate(float a, float b, float c, float d) override; // [4]
#else
    virtual void onUpdate(float a, float b, float c, float d); // [4]
#endif
#if defined(G4_COLLADA_HAS_SCENE_EVENTS_MGR)
    void onTimeJump() override; // [5]
#else
    virtual void onTimeJump(); // [5]
#endif
#if defined(G4_COLLADA_HAS_SCENE_EVENTS_MGR)
    int32_t getEventTimeFromEventName(const char *name) override; // [6]
#else
    virtual int32_t getEventTimeFromEventName(const char *name); // [6]
#endif

    uint32_t m_eventsFields[4]; // +0x08..+0x17

    // Legacy static methods
    static void Destroy(glitch::collada::CEventsManager::Self *self);
    static void Destroy_eadcdf80(glitch::collada::CEventsManager::Self *self);
    static int findEntryFrom(glitch::collada::CEventsManager::Self *self, float a2);
    static int * dispatchEvents(glitch::collada::CEventsManager::Self *self, int a2, int a3, float a4);
    static Self *onTimeJump( glitch::collada::CEventsManager::Self *self);
    static int getEventTimeFromEventName( glitch::collada::CEventsManager::Self *self, const char *s1);
    static void onUpdate( glitch::collada::CEventsManager::Self *self, float a2, float a3, float a4, float a5);
    static Self *onUpdate( glitch::collada::CEventsManager::Self *self, float a2, float a3);
};

// glitch::collada::COnDemandReader (x86 _ZTV 0x207b8e8, 24 B, sizeof=8, dsize=8, nv=8)
#if defined(G4_COLLADA_HAS_RES_BASES)
class COnDemandReader : public glitch::res::onDemandReader {
#else
class COnDemandReader {
#endif
public:
    struct Self { uint8_t opaque[256]; };
    COnDemandReader() = default;
#if defined(G4_COLLADA_HAS_RES_BASES)
    ~COnDemandReader() override;
#else
    virtual ~COnDemandReader();
#endif
#if defined(G4_COLLADA_HAS_RES_BASES)
    bool read(int32_t off, int32_t sz, void *dst) override; // [2]
#else
    virtual bool read(int32_t off, int32_t sz, void *dst); // [2]
#endif
#if defined(G4_COLLADA_HAS_RES_BASES)
    bool read(int32_t off, int32_t sz, void *dst, void (*cb)(int32_t, int32_t, void *, void *), void *userData) override; // [3]
#else
    virtual bool read(int32_t off, int32_t sz, void *dst, void (*cb)(int32_t, int32_t, void *, void *), void *userData); // [3]
#endif

    uint32_t m_reader; // +0x04

    // Legacy static methods
    static volatile int32_t *ConstructLegacy(Self *self, volatile int32_t **a2) __asm__("_ZN6glitch7collada15COnDemandReader15COnDemandReaderEPNS1_4SelfEPPVi");
    static void Destroy(volatile int32_t **self);
    static void DestroyDeleting(volatile int32_t **self);
    static int read(glitch::collada::COnDemandReader::Self *self, int a2, int a3, void *a4);
    static int read_ead8a610(glitch::collada::COnDemandReader::Self *self, int a2, int a3, void *a4);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2> static inline Self *Construct(A1 self, A2 file) { ConstructLegacy((Self *)(uintptr_t)self, (volatile int32_t **)(uintptr_t)file); return (Self *)(uintptr_t)self; }
    template <typename A1> static inline void Destroy(A1 self) { Destroy((volatile int32_t **)(uintptr_t)self); }
};

// glitch::collada::CResFileManager (x86 _ZTV 0x207b938, 20 B, sizeof=112, dsize=112, nv=112)
class CResFileManager : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    CResFileManager() = default;
    ~CResFileManager() override;

    uint32_t m_mgrFields[26]; // +0x08..+0x6f

    // Legacy static variables (definitions in GlobalSymbols.cpp)
    static uintptr_t Inst;
    // Legacy static methods
    static int postLoadProcess(glitch::collada::CResFileManager::Self *self, volatile int32_t ***a2, glitch::collada::CColladaDatabase::Self *a3, const boost::intrusive_ptr<glitch::io::IReadFile> *a4);
    static volatile int32_t *** get(glitch::collada::CResFileManager::Self *self, char *a2, glitch::collada::CColladaDatabase::Self *a3, glitch::collada::CColladaDatabase::Self *a4, char a5);
    static glitch::collada::CResFileManager::Self * load(glitch::collada::CResFileManager::Self *a1, char *a2, glitch::collada::CColladaDatabase::Self *a3, glitch::collada::CColladaDatabase::Self *a4, char a5);
    static int loadLodResFiles(int a1, uint32_t **a2, uint32_t *a3);
    static int loadLodResFiles(int a1, uint32_t **a2, int a3);
    static glitch::collada::CResFileManager::Self * get(glitch::collada::CResFileManager::Self *self, const boost::intrusive_ptr<glitch::collada::CResFile> *a2, glitch::collada::CColladaDatabase::Self *a3, glitch::collada::CColladaDatabase::Self *a4, glitch::collada::CColladaDatabase::Self *a5, char a6);
    static volatile int32_t *** get(glitch::collada::CResFileManager::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, glitch::collada::CColladaDatabase::Self *a3, glitch::collada::CColladaDatabase::Self *a4, bool a5, char a6);
    static glitch::collada::CResFileManager::Self * load(glitch::collada::CResFileManager::Self *a1, boost::intrusive_ptr<glitch::io::IReadFile> *a2, glitch::collada::CColladaDatabase::Self *a3, glitch::collada::CColladaDatabase::Self *a4, char a5, int a6, char a7);
    static void Destroy(glitch::collada::CResFileManager::Self *self);
    static void Destroy_eadbd5d0(glitch::collada::CResFileManager::Self *self);
    static int checkVersion();
    static int unload(int a1, int a2, char a3);
    static glitch::collada::CResFileManager::Self * ConstructLegacy(glitch::collada::CResFileManager::Self * a1, glitch::IDevice::Self * a2) __asm__("_ZN6glitch7collada15CResFileManager15CResFileManagerEPNS1_4SelfEPNS_7IDevice4SelfE");
    static int unloadAll(glitch::collada::CResFileManager::Self * a1);
    static Self *getReadFile( glitch::collada::CResFileManager::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, boost::intrusive_ptr<glitch::io::IReadFile> *a3);
    static int checkVersion(glitch::collada::CResFileManager::Self *self, const char *a2);
    static Self *get( glitch::collada::CResFileManager::Self *self, const char *a2, const char *a3);
    static int unload(glitch::collada::CResFileManager::Self *self, const char *a2, char a3);
    static int unload(glitch::collada::CResFileManager::Self *a1, int a2, char a3);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2, typename A3, typename A4> static inline volatile int32_t *** get(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::CResFileManager::get(g4_arg_cast<glitch::collada::CResFileManager::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a3), g4_arg_cast<glitch::collada::CColladaDatabase::Self *>(a4), g4_arg_cast<char>(0)); }
    template <typename A1> static inline Self *load(A1) { return nullptr; }
    template <typename A1> static inline auto Construct(A1 a1) { return ::glitch::collada::CResFileManager::ConstructLegacy(g4_arg_cast<glitch::collada::CResFileManager::Self *>(a1), 0); }
    template <typename A1, typename A2, typename... ExtraRest> static inline auto Construct(A1 a1, A2 a2, ExtraRest...) { return ::glitch::collada::CResFileManager::ConstructLegacy(g4_arg_cast<glitch::collada::CResFileManager::Self *>(a1), g4_arg_cast<glitch::IDevice::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CResFileManager::Self *>::value)), int>::type = 0> static inline auto unloadAll(A1 a1) { return ::glitch::collada::CResFileManager::unloadAll(g4_arg_cast<glitch::collada::CResFileManager::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto unloadAll(A1 a1, Extra1, ExtraRest...) { return ::glitch::collada::CResFileManager::unloadAll(g4_arg_cast<glitch::collada::CResFileManager::Self *>(a1)); }
};

// glitch::collada::CResFileReader (x86 _ZTV 0x207b900, 32 B, sizeof=8, dsize=8, nv=8)
#if defined(G4_COLLADA_HAS_RES_BASES)
class CResFileReader : public glitch::res::FileReader {
#else
class CResFileReader {
#endif
public:
    struct Self { uint8_t opaque[256]; };
    CResFileReader() = default;
#if defined(G4_COLLADA_HAS_RES_BASES)
    ~CResFileReader() override;
#else
    virtual ~CResFileReader();
#endif
#if defined(G4_COLLADA_HAS_RES_BASES)
    int32_t tell() override; // [2]
#else
    virtual int32_t tell(); // [2]
#endif
#if defined(G4_COLLADA_HAS_RES_BASES)
    int32_t read(void *buf, uint32_t size) override; // [3]
#else
    virtual int32_t read(void *buf, uint32_t size); // [3]
#endif
#if defined(G4_COLLADA_HAS_RES_BASES)
    bool seek(long offset, bool relative) override; // [4]
#else
    virtual bool seek(long offset, bool relative); // [4]
#endif
#if defined(G4_COLLADA_HAS_RES_BASES)
    int32_t getSize() override; // [5]
#else
    virtual int32_t getSize(); // [5]
#endif

    uint32_t m_file; // +0x04

    // Legacy static methods
    static void Destroy(volatile int32_t **self);
    static void Destroy_eaddea20(volatile int32_t **self);
    static int tell(glitch::collada::CResFileReader::Self *self);
    static int read(glitch::collada::CResFileReader::Self *self, void *a2, unsigned int a3);
    static int seek(glitch::collada::CResFileReader::Self *self, int a2, bool a3);
    static int getSize(glitch::collada::CResFileReader::Self *self);
};

// ============================================================================
// W26-S9C: Animation Core, IO Params, Motion Listeners & Parametric Controllers (34)
// ============================================================================

// glitch::collada::CAnimationFilterBase (x86 _ZTV 0x2077d18, 20 B, sizeof=16, dsize=16, nv=16)
class CAnimationFilterBase : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    CAnimationFilterBase() = default;
    ~CAnimationFilterBase() override;

    uint32_t m_fields[2]; // +0x08..+0x0f

    // Legacy static methods
    static volatile int32_t * Construct(glitch::collada::CAnimationFilterBase::Self *self, const void *g4p_a2) __asm__("_ZN6glitch7collada20CAnimationFilterBase9ConstructEPNS1_4SelfEPKN5boost13intrusive_ptrINS0_18ISceneNodeAnimator4SelfEEE");
    static volatile int32_t * Construct(volatile int32_t *a1, int a2);
    static glitch::collada::CAnimationFilterBase::Self * Construct(glitch::collada::CAnimationFilterBase::Self *self, const glitch::collada::CAnimationFilterBase::Self *a2);
    static int getMaskAllocationSize(glitch::collada::CAnimationFilterBase::Self *self);
    static void * init(void **self, const void **a2);
    static int set(glitch::collada::CAnimationFilterBase::Self *self, const glitch::collada::CAnimationFilterBase::Self *a2);
    static int merge(glitch::collada::CAnimationFilterBase::Self *self, const glitch::collada::CAnimationFilterBase::Self *a2);
    static int intersect(glitch::collada::CAnimationFilterBase::Self *self, const glitch::collada::CAnimationFilterBase::Self *a2);
    static int * inverse(glitch::collada::CAnimationFilterBase::Self *self);
    static unsigned int disableAnimation(glitch::collada::CAnimationFilterBase::Self *self);
    static int isNull(glitch::collada::CAnimationFilterBase::Self *self);
    static int disableAnimation(glitch::collada::CAnimationFilterBase::Self *self, void *a2);
    static uint32_t * disableAnimation(int a1, int a2, int a3);
    static int disableAnimation(glitch::collada::CAnimationFilterBase::Self *self, int a2);
    static uint32_t * disableAnimation(int a1, int a2);
    static int enableAnimation(glitch::collada::CAnimationFilterBase::Self *self);
    static int init(glitch::collada::CAnimationFilterBase::Self *self);
    static int enableAnimation(glitch::collada::CAnimationFilterBase::Self *self, void *a2);
    static uint32_t * enableAnimation(int a1, int a2, int a3);
    static uint32_t * enableAnimation(glitch::collada::CAnimationFilterBase::Self *self, int a2);
    static uint32_t * enableAnimation(int a1, int a2);
    static int getAnimationIndex(int a1, int a2, int a3);
    static bool isAnimationEnabled(int a1, int a2, int a3);
    static void Destroy(volatile int32_t **self);
    static void DestroyDeleting(volatile int32_t **self);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CAnimationFilterBase::Self *>::value && g4_can_pass<A2, const void *>::value) || (g4_can_pass<A1, volatile int32_t *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, glitch::collada::CAnimationFilterBase::Self *>::value && g4_can_pass<A2, const glitch::collada::CAnimationFilterBase::Self *>::value)), int>::type = 0> static inline volatile int32_t * Construct(A1 a1, A2 a2) { return glitch::collada::CAnimationFilterBase::Construct(g4_arg_cast<glitch::collada::CAnimationFilterBase::Self *>(a1), g4_arg_cast<const void *>(a2)); }
    template <typename A1, typename std::enable_if<!std::is_convertible<A1, volatile int32_t **>::value, int>::type = 0>
      static inline void Destroy(A1 self) { Destroy(reinterpret_cast<volatile int32_t **>(uintptr_t(self))); }
};

namespace detail {
// x86 proven: sizeof=16, dsize=16, 3 slots (exported for SProcessBufferAllocator<unsigned int, 0>).
template <typename Alloc>
struct CAnimationFilter : public CAnimationFilterBase {
    CAnimationFilter() = default;
    ~CAnimationFilter() override;
};
template <> CAnimationFilter<glitch::core::SProcessBufferAllocator<unsigned int, 0>>::~CAnimationFilter();
extern template struct CAnimationFilter<glitch::core::SProcessBufferAllocator<unsigned int, 0>>;
} // namespace detail

// glitch::collada::CAnimationGraph (x86 _ZTV 0x20791b8, 20 B, sizeof=72, dsize=72, nv=72)
class CAnimationGraph : public glitch::IReferenceCounted, public glitch::collada::IObject {
public:
    struct Self { uint8_t opaque[256]; };
    CAnimationGraph() = default;
    ~CAnimationGraph() override;

    uint32_t m_fields[10]; // +0x20..+0x47

    // Legacy static methods
    static inline void g4_animnode_null() {}
    static int updateControlledSyncBlenderNodeWeights(int a1, int a2, int a3);
    static void Destroy(Self *self);
    // Legacy variadic/overload template shims
    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}
    template <typename... A> static inline int bind(A...) { return 0; }
    template <typename... A> static inline int getGraphNodeId(A...) { return 0; }
    template <typename... A> static inline int updateControlledSyncBlenderNodeWeights(A...) { return 0; }
    template <typename P> static inline void g4_animnode_null(P p) { if (p) *(uint32_t *)(uintptr_t)p = 0; }
    template <typename P, typename... R> static inline void g4_animnode_null(P p, R...) { g4_animnode_null(p); }
    template <typename... A> static inline int getAnimatorNode(A... a) { g4_animnode_null(a...); return 0; }
    template <typename G, typename S> static inline int getGraphNodeId(G graph, S name) { return ::g4r_d64fc0((uint32_t *)(uintptr_t)graph, (void **)(uintptr_t)name); }
    template <typename G, typename R, typename I> static inline int bind(G graph, R root, I index) { ::g4r_d73b50((int32_t)(uintptr_t)graph, (char **)(uintptr_t)root, (int32_t)index); return 0; }
    template <typename S, typename G, typename I> static inline S getAnimatorNode(S sret, G graph, I id) { uint32_t node = *(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)graph + 0x24u) + 24u * (uint32_t)(intptr_t)id + 4u); *(uint32_t *)(uintptr_t)sret = node; if (node) __sync_add_and_fetch((volatile int32_t *)(uintptr_t)(node + *(int32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)node - 12u) + 4u), 1); return sret; }
};

// glitch::collada::CAnimationPackage (x86 _ZTV 0x20791a0, 20 B, sizeof=68, dsize=68, nv=68)
class CAnimationPackage : public glitch::IReferenceCounted, public glitch::collada::IObject {
public:
    typedef CAnimationPackage Self;
    CAnimationPackage() = default;
    ~CAnimationPackage() override;

    uint32_t m_fields[9]; // +0x20..+0x43

    // Legacy static methods
    static void Destroy(volatile int32_t **self);
    static void DestroyDeleting(volatile int32_t **self);
    // Legacy variadic/overload template shims
    template <typename T, typename D, typename P> static inline int Construct(T self, D db, P pack) { ::g4r_d63d10((uint32_t *)(uintptr_t)self, (uint32_t *)(uintptr_t)db, (uint32_t *)(uintptr_t)pack); return 0; }
    template <typename T, typename S> static inline volatile int32_t **getParametricController(T self, S name) { return (volatile int32_t **)::g4r_d6dac0((uint32_t *)(uintptr_t)self, (char *)name); }
};

// glitch::collada::CAnimationIO (x86 _ZTV 0x20791d0, 20 B, sizeof=20, dsize=20, nv=20)
class CAnimationIO : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    CAnimationIO() = default;
    ~CAnimationIO() override;

    uint32_t m_fields[3]; // +0x08..+0x13

    // Legacy static methods
    static void Destroy(Self *self);
    static void DestroyDeleting(Self *self);
};

// glitch::collada::CAnimationIOParam (x86 _ZTV 0x20798b0, 24 B, sizeof=20, dsize=17, nv=20)
class CAnimationIOParam : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    CAnimationIOParam() = default;
    ~CAnimationIOParam() override;
    virtual void v_apply() = 0; // [3]

    uint32_t m_fields[2]; // +0x08..+0x0f
    bool m_dirty; // +0x10 (dsize=17, sizeof=20)

    // Legacy static methods
    static void DestroyDeleting(glitch::collada::CAnimationIOParam::Self *self);
    // Legacy variadic/overload template shims
    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}
    template <typename... A> static inline const char *getName(A...) { return ""; }
};

// glitch::collada::CAnimationIOClipParam (x86 _ZTV 0x2079908, 24 B, sizeof=32, dsize=32, nv=32)
class CAnimationIOClipParam : public CAnimationIOParam {
public:
    typedef CAnimationIOClipParam Self;
    CAnimationIOClipParam() = default;
    ~CAnimationIOClipParam() override;
    void v_apply() override; // [3]

    uint32_t m_value; // +0x14
    uint32_t m_listSentinel[2]; // +0x18..+0x1f

    // Legacy static methods
    static void apply(CAnimationIOClipParam *self);
    static void Destroy(CAnimationIOClipParam *self);
    static void DestroyDeleting(CAnimationIOClipParam *self);
};

// glitch::collada::CAnimationIOStringParam (x86 _ZTV 0x20798d8, 24 B, sizeof=32, dsize=32, nv=32)
class CAnimationIOStringParam : public CAnimationIOParam {
public:
    typedef CAnimationIOStringParam Self;
    CAnimationIOStringParam() = default;
    ~CAnimationIOStringParam() override;
    void v_apply() override; // [3]

    uint32_t m_strRep; // +0x14
    uint32_t m_listSentinel[2]; // +0x18..+0x1f

    // Legacy static methods
    static void Destroy(CAnimationIOStringParam *self);
    static void DestroyDeleting(CAnimationIOStringParam *self);
    static void apply(CAnimationIOStringParam *self);
};

// x86 proven: int=32, float=32, vector2d=36, vector3d=40, quaternion=44; primary template!
template <typename T>
struct CAnimationIOParamTemplate : public CAnimationIOParam {
    typedef CAnimationIOParamTemplate Self;
    CAnimationIOParamTemplate() = default;
    ~CAnimationIOParamTemplate() override;
    void v_apply() override; // [3]

    typename G4ColladaParamStorage<T>::type m_value; // +0x14
    uint32_t m_listSentinel[2];                       // +0x14 + sizeof(m_value)

    static void Destroy(CAnimationIOParamTemplate<T> *self);
    static void DestroyDeleting(CAnimationIOParamTemplate<T> *self);
    static void apply(CAnimationIOParamTemplate<T> *self);
};
template <> void CAnimationIOParamTemplate<int>::v_apply();
template <> void CAnimationIOParamTemplate<int>::Destroy(CAnimationIOParamTemplate<int> *self);
template <> void CAnimationIOParamTemplate<int>::DestroyDeleting(CAnimationIOParamTemplate<int> *self);
template <> void CAnimationIOParamTemplate<int>::apply(CAnimationIOParamTemplate<int> *self);
extern template struct CAnimationIOParamTemplate<int>;
template <> void CAnimationIOParamTemplate<float>::v_apply();
template <> void CAnimationIOParamTemplate<float>::Destroy(CAnimationIOParamTemplate<float> *self);
template <> void CAnimationIOParamTemplate<float>::DestroyDeleting(CAnimationIOParamTemplate<float> *self);
template <> void CAnimationIOParamTemplate<float>::apply(CAnimationIOParamTemplate<float> *self);
extern template struct CAnimationIOParamTemplate<float>;
template <> void CAnimationIOParamTemplate<glitch::core::vector2d<float>>::v_apply();
template <> void CAnimationIOParamTemplate<glitch::core::vector2d<float>>::Destroy(CAnimationIOParamTemplate<glitch::core::vector2d<float>> *self);
template <> void CAnimationIOParamTemplate<glitch::core::vector2d<float>>::DestroyDeleting(CAnimationIOParamTemplate<glitch::core::vector2d<float>> *self);
template <> void CAnimationIOParamTemplate<glitch::core::vector2d<float>>::apply(CAnimationIOParamTemplate<glitch::core::vector2d<float>> *self);
extern template struct CAnimationIOParamTemplate<glitch::core::vector2d<float>>;
template <> void CAnimationIOParamTemplate<glitch::core::vector3d<float>>::v_apply();
template <> void CAnimationIOParamTemplate<glitch::core::vector3d<float>>::Destroy(CAnimationIOParamTemplate<glitch::core::vector3d<float>> *self);
template <> void CAnimationIOParamTemplate<glitch::core::vector3d<float>>::DestroyDeleting(CAnimationIOParamTemplate<glitch::core::vector3d<float>> *self);
template <> void CAnimationIOParamTemplate<glitch::core::vector3d<float>>::apply(CAnimationIOParamTemplate<glitch::core::vector3d<float>> *self);
extern template struct CAnimationIOParamTemplate<glitch::core::vector3d<float>>;
template <> void CAnimationIOParamTemplate<glitch::core::quaternion::Self>::v_apply();
template <> void CAnimationIOParamTemplate<glitch::core::quaternion::Self>::Destroy(CAnimationIOParamTemplate<glitch::core::quaternion::Self> *self);
template <> void CAnimationIOParamTemplate<glitch::core::quaternion::Self>::DestroyDeleting(CAnimationIOParamTemplate<glitch::core::quaternion::Self> *self);
template <> void CAnimationIOParamTemplate<glitch::core::quaternion::Self>::apply(CAnimationIOParamTemplate<glitch::core::quaternion::Self> *self);
extern template struct CAnimationIOParamTemplate<glitch::core::quaternion::Self>;

// glitch::collada::CAnimationSet (x86 _ZTV 0x2077d40, 68 B, sizeof=144, dsize=144, nv=144)
class CAnimationSet : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    CAnimationSet() = default;
    ~CAnimationSet() override;
    virtual void v_setMismatchBehavior(int32_t behavior); // [3]
    virtual void * v_getAnimationTrack(int32_t idx) const; // [4]
    virtual void * v_getAnimationTrackEx(int32_t idx); // [5]
    virtual void v_addAnimationLibraryName(const char *name); // [6]
    virtual void v_addAnimationLibraryDb(const void *db); // [7]
    virtual void v_remAnimationLibraryDb(void *db); // [8]
    virtual void v_remAnimationLibraryIdx(int32_t idx); // [9]
    virtual void v_compile(); // [10]
    virtual void v_addAnimation(const void *anim); // [11]
    virtual void v_remAnimation(const void *anim); // [12]
    virtual void * v_getChannelMut(uint32_t idx); // [13]
    virtual const void * v_getChannelConst(uint32_t idx) const; // [14]

    uint32_t m_setFields[34]; // +0x08..+0x8f

    // Legacy static variables (definitions in GlobalSymbols.cpp)
    static uintptr_t E_MISMATCH_BEHAVIOR;
    // Legacy static methods
    static glitch::collada::CAnimationSet::Self * Construct(glitch::collada::CAnimationSet::Self *self);
    static int getAnimationClipIndex(glitch::collada::CAnimationSet::Self *self, int a2, float a3);
    static int remAnimationTemplate(glitch::collada::CAnimationSet::Self *self);
    static void Destroy(glitch::collada::CAnimationSet::Self *self);
    static void Destroy_ead56170(glitch::collada::CAnimationSet::Self *self);
    static glitch::collada::CAnimationSet::Self * addAnimationTemplate(glitch::collada::CAnimationSet::Self *self, glitch::collada::CColladaDatabase::Self *a2);
    static glitch::collada::CAnimationSet::Self * addAnimationTemplate(glitch::collada::CAnimationSet::Self *self, glitch::collada::CSceneNode *a2);
    static int remAnimation();
    static int getChannel(glitch::collada::CAnimationSet::Self *self, unsigned int a2);
    static int getChannel_ead7dc80(glitch::collada::CAnimationSet::Self *self, unsigned int a2);
    static int getAnimationTrack(glitch::collada::CAnimationSet::Self *self, int a2);
    static int getAnimationTrackEx(glitch::collada::CAnimationSet::Self *self, int a2);
    static int setMismatchBehavior(int a1, int a2);
    static void remAnimationLibrary();
    static void remAnimationLibrary(int);
    static int addAnimationLibrary(Self *self, const char *a2);
};

// glitch::collada::CDynamicAnimationSet (x86 _ZTV 0x2077dc0, 68 B, sizeof=180, dsize=180, nv=180)
class CDynamicAnimationSet : public CAnimationSet {
public:
    struct Self { uint8_t opaque[256]; };
    CDynamicAnimationSet() = default;
    ~CDynamicAnimationSet() override;
    void v_addAnimationLibraryName(const char *name) override; // [6]
    void v_addAnimationLibraryDb(const void *db) override; // [7]
    void v_remAnimationLibraryDb(void *db) override; // [8]
    void v_compile() override; // [10]
    void v_addAnimation(const void *anim) override; // [11]
    void v_remAnimation(const void *anim) override; // [12]
    void * v_getChannelMut(uint32_t idx) override; // [13]
    const void * v_getChannelConst(uint32_t idx) const override; // [14]

    uint32_t m_dynFields[9]; // +0x90..+0xb3

    // Legacy static methods
    static glitch::collada::CDynamicAnimationSet::Self * Construct(glitch::collada::CDynamicAnimationSet::Self *self);
    static unsigned int getChannel(glitch::collada::CDynamicAnimationSet::Self *self, unsigned int a2);
    static unsigned int getChannel(const glitch::collada::CDynamicAnimationSet::Self *self, unsigned int a2);
    static int getDatabaseIndex(glitch::collada::CDynamicAnimationSet::Self *self, glitch::collada::CColladaDatabase::Self *a2);
    static glitch::collada::CDynamicAnimationSet::Self * clearTracks(glitch::collada::CDynamicAnimationSet::Self *self);
    static glitch::collada::CColladaDatabase::Self * clearSet(glitch::collada::CDynamicAnimationSet::Self *self);
    static void setDefaultAnimationLibrary(glitch::collada::CDynamicAnimationSet::Self *self, const glitch::collada::CColladaDatabase::Self *a2);
    static void setDefaultAnimationLibrary(glitch::collada::CDynamicAnimationSet::Self *self, unsigned int a2);
    static void remAnimationLibraryBindings(glitch::collada::CDynamicAnimationSet::Self *self, unsigned int a2);
    static void remAnimationLibraryBindings(glitch::collada::CDynamicAnimationSet::Self *self, glitch::collada::CColladaDatabase::Self *a2);
    static void overwriteAnimationLibraryBindings(glitch::collada::CDynamicAnimationSet::Self *self, const glitch::collada::CColladaDatabase::Self *a2, unsigned int a3);
    static void overwriteAnimationLibraryBindings(glitch::collada::CDynamicAnimationSet::Self *self, const glitch::collada::CColladaDatabase::Self *a2, glitch::collada::CColladaDatabase::Self *a3);
    static int remAnimation(uint32_t *a1, int a2);
    static void DestroyDeleting(glitch::collada::CDynamicAnimationSet::Self *self);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int remAnimation(A1 a1, A2 a2) { return glitch::collada::CDynamicAnimationSet::remAnimation(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
};

// glitch::collada::IAnimationSetTemplate (x86 _ZTV 0x2077e20, 24 B, sizeof=16, dsize=16, nv=16)
class IAnimationSetTemplate {
public:
    struct Self { uint8_t opaque[256]; };
    IAnimationSetTemplate() = default;
    virtual ~IAnimationSetTemplate();
    virtual bool v_isAnimationExist(const void *ch) = 0; // [2]
    virtual void v_getDefaultValue(const void *ch, void **out) const = 0; // [3]

    uint32_t m_fields[3]; // +0x04..+0x0f

    // Legacy static methods
    static unsigned int setUnAdded(glitch::collada::IAnimationSetTemplate::Self *self);
    static unsigned int addChannels(glitch::collada::IAnimationSetTemplate::Self *self);
    static void DestroyDeleting(glitch::collada::IAnimationSetTemplate::Self *self);
    static void Destroy(Self *self);
};

// glitch::collada::CAnimationSetTransformationTemplate (x86 _ZTV 0x2077d88, 24 B, sizeof=16, dsize=16, nv=16)
class CAnimationSetTransformationTemplate : public IAnimationSetTemplate {
public:
    struct Self { uint8_t opaque[256]; };
    CAnimationSetTransformationTemplate() = default;
    ~CAnimationSetTransformationTemplate() override;
    bool v_isAnimationExist(const void *ch) override; // [2]
    void v_getDefaultValue(const void *ch, void **out) const override; // [3]

    // Legacy static methods
    static glitch::collada::CAnimationSetTransformationTemplate::Self * Construct(glitch::collada::CAnimationSetTransformationTemplate::Self *self);
    static uint32_t * addTransformationTargets(int a1, int a2);
    static glitch::collada::CAnimationSetTransformationTemplate::Self * Construct(glitch::collada::CAnimationSetTransformationTemplate::Self *self, glitch::collada::CColladaDatabase::Self *a2);
    static uint32_t * addTransformationTargets(glitch::collada::CAnimationSetTransformationTemplate::Self *self, glitch::collada::CSceneNode *a2);
    static glitch::collada::CAnimationSetTransformationTemplate::Self * Construct(glitch::collada::CAnimationSetTransformationTemplate::Self *self, glitch::collada::CSceneNode *a2);
    static int isAnimationExist(int a1, int a2);
    static int getDefaultValue(int a1, int a2, int a3);
    static void DestroyDeleting(glitch::collada::CAnimationSetTransformationTemplate::Self *self);
    static void Destroy(Self *self);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, glitch::collada::CAnimationSetTransformationTemplate::Self *>::value && g4_can_pass<A2, glitch::collada::CSceneNode *>::value)), int>::type = 0> static inline uint32_t * addTransformationTargets(A1 a1, A2 a2) { return glitch::collada::CAnimationSetTransformationTemplate::addTransformationTargets(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// glitch::collada::CAnimationTargets (x86 _ZTV 0x20794d0, 20 B, sizeof=20, dsize=20, nv=20)
class CAnimationTargets : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    CAnimationTargets() = default;
    ~CAnimationTargets() override;

    uint32_t m_fields[3]; // +0x08..+0x13

    // Legacy static methods
    static void Destroy(glitch::collada::CAnimationTargets::Self *self);
    static void DestroyDeleting(Self *self);
    // Legacy variadic/overload template shims
    template <typename... Args> static inline int set(Args... a) { return g4_recovered_call<int, 2>(&g4r_d824a0, a...); }
};

// glitch::collada::CAnimationTrackHandlers (x86 _ZTV 0x2079468, 20 B, sizeof=84, dsize=84, nv=84)
class CAnimationTrackHandlers : public glitch::IReferenceCounted, public CAnimationTrackHandlersCookie {
public:
    struct Self { uint8_t opaque[256]; };
    CAnimationTrackHandlers() = default;
    ~CAnimationTrackHandlers() override;

    uint32_t m_handlerFields[9]; // +0x30..+0x53

    // Legacy static methods
    static void setCallback();
    static void setCallback_ead58290();
    static void setCallback_ead582a0();
    static void setCallback_ead582b0();
    static void setType();
    static void setType_ead582d0();
    static void setType_ead582e0();
    static void setType_ead582f0();
    static void setTrack();
    static void setTrack_ead58310();
    static uint32_t * setTrack(int a1, int a2, int a3, char a4);
    static uint32_t * setTrack(int a1, int a2, char a3);
    static uint32_t * setTrack(int a1, int a2, int a3, int a4, char a5);
    static void DestroyDeleting(glitch::collada::CAnimationTrackHandlers::Self *self);
    // Legacy variadic/overload template shims
    template <typename A1> static inline void setTrack_ead58310(A1) { glitch::collada::CAnimationTrackHandlers::setTrack_ead58310(); }
    template <typename A1, typename A2, typename A3> static inline void setType_ead582e0(A1, A2, A3) { glitch::collada::CAnimationTrackHandlers::setType_ead582e0(); }
};

// glitch::collada::CAnimationTrackWeights (x86 _ZTV 0x2047e98, 20 B, sizeof=36, dsize=36, nv=36)
class CAnimationTrackWeights : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    CAnimationTrackWeights() = default;
    ~CAnimationTrackWeights() override;

    uint32_t m_weightFields[7]; // +0x08..+0x23

    // Legacy static methods
    static char * getApplyFilter(glitch::collada::CAnimationTrackWeights::Self *self, int a2);
    static char * getBlendingFilter(glitch::collada::CAnimationTrackWeights::Self *self);
    static uint32_t * setFilters(glitch::collada::CAnimationTrackWeights::Self *self, int a2, float a3);
    static int setWeight(glitch::collada::CAnimationTrackWeights::Self *self, int a2, float a3);
    static uint32_t * setWeight(glitch::collada::CAnimationTrackWeights::Self *self, void *a2, float a3);
    static uint32_t * setWeight(glitch::collada::CAnimationTrackWeights::Self *a1, int a2, int a3, float a4);
    static uint32_t * setWeight(glitch::collada::CAnimationTrackWeights::Self *a1, uint32_t *a2, float a3);
    static int setWeight(glitch::collada::CAnimationTrackWeights::Self *self, float a2);
    // Legacy variadic/overload template shims
    template <typename A1> static inline int setWeight(A1 a1) { return glitch::collada::CAnimationTrackWeights::setWeight(g4_arg_cast<glitch::collada::CAnimationTrackWeights::Self *>(a1), g4_arg_cast<float>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CAnimationTrackWeights::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, float>::value) || (g4_can_pass<A1, glitch::collada::CAnimationTrackWeights::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float>::value) || (g4_can_pass<A1, glitch::collada::CAnimationTrackWeights::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, float>::value)), int>::type = 0> static inline uint32_t * setWeight(A1 a1, A2 a2, A3 a3) { return glitch::collada::CAnimationTrackWeights::setWeight(g4_arg_cast<glitch::collada::CAnimationTrackWeights::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<float>(a3)); }
    template <typename A1> static inline char * getApplyFilter(A1 a1) { return glitch::collada::CAnimationTrackWeights::getApplyFilter(g4_arg_cast<glitch::collada::CAnimationTrackWeights::Self *>(a1), g4_arg_cast<int>(0)); }
};

// glitch::collada::CAnimationTreeCookie (x86 _ZTV 0x2077da0, 20 B, sizeof=84, dsize=84, nv=84)
class CAnimationTreeCookie : public glitch::IReferenceCounted, public G4ColladaWeakReferenced {
public:
    struct Self { uint8_t opaque[256]; };
    CAnimationTreeCookie() = default;
    ~CAnimationTreeCookie() override;

    uint32_t m_treeFields[18]; // +0x0c..+0x53

    // Legacy static variables (definitions in GlobalSymbols.cpp)
    static uintptr_t setTarget;
    // Legacy static methods
    static void unbind();
    static void compile(glitch::collada::CAnimationTreeCookie::Self *self);
    static void DestroyDeleting(glitch::collada::CAnimationTreeCookie::Self *self);
    static void Destroy(Self *self);
};

// glitch::collada::CRootMotion (x86 _ZTV 0x2077e08, 20 B, sizeof=32, dsize=32, nv=32)
class CRootMotion : public glitch::IReferenceCounted, private G4ColladaNonCopyable {
public:
    struct Self { uint8_t opaque[256]; };
    CRootMotion() = default;
    ~CRootMotion() override;

    uint32_t m_rootMotionFields[6]; // +0x08..+0x1f

    // Legacy static methods
    static int enable(glitch::collada::CRootMotion::Self *self, bool a2);
    static void Destroy(volatile int32_t **self);
    static void Destroy_ead5a030(volatile int32_t **self);
    static glitch::collada::CRootMotion::Self * rotate(int **self, glitch::core::quaternion::Self *a2);
    static glitch::collada::CRootMotion::Self * rotateCallback(int a1, int a2, int a3, int a4, glitch::core::quaternion::Self *a5, int **a6);
    static int move(int a1, int a2);
    static int moveCallback(int a1, int a2, int a3, int a4, int a5, int a6);
};

// glitch::collada::IMotionListener (x86 _ZTV 0x2079540, 28 B, sizeof=8, dsize=8, nv=8)
class IMotionListener : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IMotionListener() = default;
    ~IMotionListener() override;
    virtual void v_move(glitch::core::vector3d<float> &v) = 0; // [3]
    virtual void v_rotate(void *quat) = 0; // [4]

    // Legacy static methods
    static void Destroy(glitch::collada::IMotionListener::Self *self);
    static void Destroy_ead7e410(glitch::collada::IMotionListener::Self *self);
};

// x86 proven: sizeof=140, dsize=140, 5 slots (matches DFD:L466 2-param forward decl).
template <typename T0, typename T1>
struct CMotionListener : public IMotionListener {
    CMotionListener() = default;
    ~CMotionListener() override;
    void v_move(glitch::core::vector3d<float> &v) override; // [3]
    void v_rotate(void *quat) override;                     // [4]

    uint32_t m_listenerFields[33]; // +0x08..+0x8b (132 B)
};
template <> void CMotionListener<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, void>::v_move(glitch::core::vector3d<float> &v);
template <> void CMotionListener<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, void>::v_rotate(void *quat);
extern template struct CMotionListener<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, void>;

// glitch::collada::IParametricController (x86 _ZTV 0x2079240, 36 B, sizeof=16, dsize=16, nv=16)
class IParametricController : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IParametricController() = default;
    ~IParametricController() override;
    virtual G4ColladaStringSret v_getId() const = 0; // [3]
    virtual uint32_t v_getWidth() const; // [4]
    virtual int32_t v_getClipWeights(const glitch::core::vector3d<float> &pt, void *weights, glitch::core::vector3d<float> *out) = 0; // [5]
    virtual void v_updateBlenderWeights(const void *blenderPtr, const glitch::core::vector3d<float> &pt, glitch::core::vector3d<float> *out); // [6]

    uint32_t m_paramCtrlFields[2]; // +0x08..+0x0f

    // Legacy static variables (definitions in GlobalSymbols.cpp)
    static float EPSILON_NEAR_ZERO;
    // Legacy static methods
    static void DestroyDeleting(glitch::collada::IParametricController::Self *self);
    static int getWidth(glitch::collada::IParametricController::Self *self);
    static void Destroy(Self *self);
    // Legacy variadic/overload template shims
    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A... a) { g4_recovered_call<void, 1>(&g4r_d48460, a...); }
    template <typename... Args> static inline int setAnimatorMode(Args... a) { return g4_recovered_call<int, 3>(&g4r_d66090, a...); }
};

// glitch::collada::CParametricControllerBlender (x86 _ZTV 0x2079200, 36 B, sizeof=52, dsize=52, nv=52)
class CParametricControllerBlender : public IParametricController {
public:
    struct Self { uint8_t opaque[256]; };
    CParametricControllerBlender() = default;
    ~CParametricControllerBlender() override;
    G4ColladaStringSret v_getId() const override; // [3]
    uint32_t v_getWidth() const override; // [4]
    int32_t v_getClipWeights(const glitch::core::vector3d<float> &pt, void *weights, glitch::core::vector3d<float> *out) override; // [5]
    void v_updateBlenderWeights(const void *blenderPtr, const glitch::core::vector3d<float> &pt, glitch::core::vector3d<float> *out) override; // [6]

    uint32_t m_blenderFields[9]; // +0x10..+0x33

    // Legacy static variables (definitions in GlobalSymbols.cpp)
    static uintptr_t SDelegateControllerSlot;
    // Legacy nested helper types
    struct SControllerSlot;
    // Legacy static methods
    static glitch::collada::CParametricControllerBlender::Self * getId(glitch::collada::CParametricControllerBlender::Self *self);
    static int getClipWeights();
    static void DestroyDeleting(glitch::collada::CParametricControllerBlender::Self *self);
    static int setWeight(glitch::collada::CParametricControllerBlender::Self *self, int a2, float a3);
    static int getWidth(glitch::collada::CParametricControllerBlender::Self *self);
    static void Destroy(Self *self);
    // Legacy variadic/overload template shims
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CParametricControllerBlender::Self *>::value)), int>::type = 0> static inline glitch::collada::CParametricControllerBlender::Self * getId(A1 a1) { return glitch::collada::CParametricControllerBlender::getId(g4_arg_cast<glitch::collada::CParametricControllerBlender::Self *>(a1)); }
};

// glitch::collada::CParametricControllerBase (x86 _ZTV 0x20708e0, 36 B, sizeof=44, dsize=44, nv=44)
class CParametricControllerBase : public IParametricController, public glitch::collada::IObject {
public:
    typedef CParametricControllerBase Self;
    CParametricControllerBase() = default;
    ~CParametricControllerBase() override;
    G4ColladaStringSret v_getId() const override; // [3]

    uint32_t m_baseField; // +0x28..+0x2b

    // Legacy static methods
    static Self *getId(Self *self, int a2);
    static void Destroy(Self *self);
    static void DestroyDeleting(Self *self);
    // Legacy variadic/overload template shims
    template <typename T, typename D, typename C, typename P> static inline void Construct(T self, D db, C ctrl, P dict) { ::g4r_d66130((int32_t)(uintptr_t)self, (int32_t *)(uintptr_t)db, (int32_t *)(uintptr_t)ctrl, (uint32_t **)(uintptr_t)dict); }
    template <typename... A> static inline void Destroy(A...) {}
};

// glitch::collada::CParametricController1DBase (x86 _ZTV 0x206f760, 44 B, sizeof=48, dsize=48, nv=48)
class CParametricController1DBase : public CParametricControllerBase {
public:
    struct Self { uint8_t opaque[256]; };
    CParametricController1DBase() = default;
    ~CParametricController1DBase() override;
    int32_t v_getClipWeights(const glitch::core::vector3d<float> &pt, void *weights, glitch::core::vector3d<float> *out) override; // [5]
    virtual double v_toGridCoord(const glitch::core::vector3d<float> &pt) const = 0; // [7]
    virtual glitch::core::vector3d<float> v_toWorldCoord(float coord) const = 0; // [8]

    uint32_t m_1dField; // +0x2c

    // Legacy static methods
    static int getClipWeights(uint32_t *a1, uint32_t *a2, int a3, uint32_t *a4);
    static int ConstructLegacy(uint32_t *a1, int a2, int a3, int a4) __asm__("_ZN6glitch7collada27CParametricController1DBase27CParametricController1DBaseEPjiii");
    static void DestroyDeleting(glitch::collada::CParametricController1DBase::Self *self);
    static void Destroy( Self *self);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> static inline int getClipWeights(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::CParametricController1DBase::getClipWeights(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4)); }
};

// glitch::collada::CCircularParametricController1d (x86 _ZTV 0x206f720, 44 B, sizeof=60, dsize=60, nv=60)
class CCircularParametricController1d : public CParametricController1DBase {
public:
    struct Self { uint8_t opaque[256]; };
    CCircularParametricController1d() = default;
    ~CCircularParametricController1d() override;
    double v_toGridCoord(const glitch::core::vector3d<float> &pt) const override; // [7]
    glitch::core::vector3d<float> v_toWorldCoord(float coord) const override; // [8]

    uint32_t m_circFields[3]; // +0x30..+0x3b

    // Legacy static methods
    static int toWorldCoord(glitch::collada::CCircularParametricController1d::Self *self, float a2, float a3);
    static long double toGridCoord(int a1, float *a2);
    static void Destroy(glitch::collada::CCircularParametricController1d::Self *self);
    static void Destroy_eacfec80(glitch::collada::CCircularParametricController1d::Self *self);
    static float *Construct( float *a1, int a2, int a3, int a4);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CCircularParametricController1d::Self *>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, float>::value)), int>::type = 0> static inline int toWorldCoord(A1 a1, A2 a2, A3 a3) { return glitch::collada::CCircularParametricController1d::toWorldCoord(g4_arg_cast<glitch::collada::CCircularParametricController1d::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<float>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CCircularParametricController1d::Self *>::value)), int>::type = 0> static inline void Destroy_eacfec80(A1 a1) { glitch::collada::CCircularParametricController1d::Destroy_eacfec80(g4_arg_cast<glitch::collada::CCircularParametricController1d::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline void Destroy_eacfec80(A1 a1, A2, A3) { glitch::collada::CCircularParametricController1d::Destroy_eacfec80(g4_arg_cast<glitch::collada::CCircularParametricController1d::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline float * Construct(A1 a1, A2 a2, A3 a3) { return glitch::collada::CCircularParametricController1d::Construct(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(0)); }
};

// glitch::collada::CParametricController2DBase (x86 _ZTV 0x206f7a0, 48 B, sizeof=48, dsize=48, nv=48)
class CParametricController2DBase : public CParametricControllerBase {
public:
    struct Self { uint8_t opaque[256]; };
    CParametricController2DBase() = default;
    ~CParametricController2DBase() override;
    virtual glitch::core::vector2d<float> v_toGridCoord(int32_t idx, const glitch::core::vector3d<float> &pt) const = 0; // [7]
    virtual glitch::core::vector3d<float> v_toWorldCoord(int32_t idx, const glitch::core::vector2d<float> &pt) const = 0; // [8]
    virtual glitch::core::vector3d<float> v_projectPoint(const glitch::core::vector3d<float> &pt) const = 0; // [9]

    uint32_t m_2dField; // +0x2c

    // Legacy static methods
    static void Destroy(glitch::collada::CParametricController2DBase::Self *self);
    static void Destroy_eacfebf0(glitch::collada::CParametricController2DBase::Self *self);
    static int ConstructLegacy(uint32_t *a1, int a2, int a3, int a4) __asm__("_ZN6glitch7collada27CParametricController2DBase27CParametricController2DBaseEPjiii");
    static int getSurfaceIndex(uint32_t *a1, int a2, int a3, float *a4);
    static int packClipWeights(int a1, uint32_t *a2, float *a3, float *a4);
    // Legacy variadic/overload template shims
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CParametricController2DBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::collada::CParametricController2DBase::Destroy(g4_arg_cast<glitch::collada::CParametricController2DBase::Self *>(a1)); }
};

// glitch::collada::CPlanarParametricController2d (x86 _ZTV 0x206f7e0, 48 B, sizeof=48, dsize=48, nv=48)
class CPlanarParametricController2d : public CParametricController2DBase {
public:
    struct Self { uint8_t opaque[256]; };
    CPlanarParametricController2d() = default;
    ~CPlanarParametricController2d() override;
    int32_t v_getClipWeights(const glitch::core::vector3d<float> &pt, void *weights, glitch::core::vector3d<float> *out) override; // [5]
    glitch::core::vector2d<float> v_toGridCoord(int32_t idx, const glitch::core::vector3d<float> &pt) const override; // [7]
    glitch::core::vector3d<float> v_toWorldCoord(int32_t idx, const glitch::core::vector2d<float> &pt) const override; // [8]
    glitch::core::vector3d<float> v_projectPoint(const glitch::core::vector3d<float> &pt) const override; // [9]

    // Legacy static methods
    static float * toGridCoord(float *a1, int a2, int a3, float *a4);
    static float * toWorldCoord(float *a1, int a2, int a3, float *a4);
    static int projectPoint(int a1, int a2, int a3);
    static int getClipWeights(uint32_t *a1, float *a2, float *a3, float *a4);
    static void DestroyDeleting(glitch::collada::CPlanarParametricController2d::Self *self);
    static void Destroy( Self *self);
    static void (**Construct( uint32_t *a1, int a2, int a3, int a4))(Self *__hidden self);
};

// glitch::collada::CSphericalParametricController2d (x86 _ZTV 0x206f820, 48 B, sizeof=48, dsize=48, nv=48)
class CSphericalParametricController2d : public CParametricController2DBase {
public:
    struct Self { uint8_t opaque[256]; };
    CSphericalParametricController2d() = default;
    ~CSphericalParametricController2d() override;
    int32_t v_getClipWeights(const glitch::core::vector3d<float> &pt, void *weights, glitch::core::vector3d<float> *out) override; // [5]
    glitch::core::vector2d<float> v_toGridCoord(int32_t idx, const glitch::core::vector3d<float> &pt) const override; // [7]
    glitch::core::vector3d<float> v_toWorldCoord(int32_t idx, const glitch::core::vector2d<float> &pt) const override; // [8]
    glitch::core::vector3d<float> v_projectPoint(const glitch::core::vector3d<float> &pt) const override; // [9]

    // Legacy static variables (definitions in GlobalSymbols.cpp)
    static float GridPlaneBitangents[24];
    static float GridPlaneNormals[24];
    static float GridPlaneTangents[24];
    // Legacy static methods
    static float * toGridCoord(float *a1, int a2, int a3, float *a4);
    static float * toWorldCoord(float *a1, int a2, int a3, float *a4);
    static float * projectPoint(float *a1, int a2, float *a3);
    static float *computeBarycentricCoords(float *a1, int a2, uint32_t *a3, float *a4);
    static int getClipWeights(uint32_t *a1, float *a2, float *a3, uint32_t *a4);
    static void DestroyDeleting(glitch::collada::CSphericalParametricController2d::Self *self);
    static void Destroy( Self *self);
    static void (**Construct( uint32_t *a1, int a2, int a3, int a4))(Self *__hidden self);
};

// glitch::collada::CParametricController3d (x86 _ZTV 0x206f8a0, 44 B, sizeof=48, dsize=48, nv=48)
class CParametricController3d : public CParametricControllerBase {
public:
    struct Self { uint8_t opaque[256]; };
    CParametricController3d() = default;
    ~CParametricController3d() override;
    int32_t v_getClipWeights(const glitch::core::vector3d<float> &pt, void *weights, glitch::core::vector3d<float> *out) override; // [5]
    virtual glitch::core::vector3d<float> v_toGridCoord(const glitch::core::vector3d<float> &pt) const; // [7]
    virtual glitch::core::vector3d<float> v_toWorldCoord(const glitch::core::vector3d<float> &pt) const; // [8]

    uint32_t m_3dField; // +0x2c

    // Legacy static methods
    static uint32_t * toGridCoord(uint32_t *a1, int a2, uint32_t *a3);
    static uint32_t * toWorldCoord(uint32_t *a1, int a2, uint32_t *a3);
    static int ConstructLegacy(uint32_t *a1, int a2, int a3, int a4) __asm__("_ZN6glitch7collada23CParametricController3d23CParametricController3dEPjiii");
    static int packClipWeights(int a1, uint32_t *a2, float *a3, float *a4);
    static int getClipWeights(int *a1, uint32_t *a2, float *a3, uint32_t *a4);
    static void DestroyDeleting(glitch::collada::CParametricController3d::Self *self);
    static void Destroy( Self *self);
    static float *getVolume(int a1, float *a2, float *a3);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> static inline uint32_t * toWorldCoord(A1 a1, A2 a2, A3 a3) { return glitch::collada::CParametricController3d::toWorldCoord(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
};

// glitch::collada::CCylindricalParametricController3D (x86 _ZTV 0x206f860, 44 B, sizeof=64, dsize=64, nv=64)
class CCylindricalParametricController3D : public CParametricController3d {
public:
    struct Self { uint8_t opaque[256]; };
    CCylindricalParametricController3D() = default;
    ~CCylindricalParametricController3D() override;
    int32_t v_getClipWeights(const glitch::core::vector3d<float> &pt, void *weights, glitch::core::vector3d<float> *out) override; // [5]
    glitch::core::vector3d<float> v_toGridCoord(const glitch::core::vector3d<float> &pt) const override; // [7]
    glitch::core::vector3d<float> v_toWorldCoord(const glitch::core::vector3d<float> &pt) const override; // [8]

    uint32_t m_cylFields[4]; // +0x30..+0x3f

    // Legacy static methods
    static float * toWorldCoord(float *a1, int a2, float *a3);
    static float * toGridCoord(float *a1, int a2, float *a3);
    static int getClipWeights(int *a1, uint32_t *a2, float *a3, uint32_t *a4);
    static void DestroyDeleting(glitch::collada::CCylindricalParametricController3D::Self *self);
    static void Destroy( Self *self);
    static float *Construct( float *a1, int a2, int a3, int a4);
    static int getClipWeights(int a1, int a2, float *a3, float *a4);
};

} // namespace collada
} // namespace glitch
