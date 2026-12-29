#pragma once
// Phase 2 Wave 26 Collada Slice W26-S9D1: 11 VTT Animation Dictionaries, Timelines & Animators.
// IAnimationDictionary + CAnimationDictionary (2 VTT classes) are ALWAYS active (0 W26-S8 deps).
// The 9 scene::ITimelineController / scene::ISceneNodeAnimator subclasses auto-activate when
// GlitchSceneTypes.h (W26-S8) is present via __has_include("GlitchSceneTypes.h").
// 100% Zero-PCH, ARM32/x86-verified.

#include "GlitchColladaTypes.h"

namespace glitch {
namespace collada {

// Always-active VTT Animation Dictionaries (2 VTT classes, 0 W26-S8 dependencies)
// glitch::collada::IAnimationDictionary (x86 _ZTV 0x20790c0, 64 B, sizeof=12, dsize=12, nv=4)
class IAnimationDictionary : public virtual glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IAnimationDictionary() = default;
    ~IAnimationDictionary() override;
    virtual int32_t v_getClipIndex(const char *name) const = 0; // [2]
    virtual int32_t v_getAnimationClipIDStr(const char *name) const = 0; // [3]
    virtual int32_t v_getAnimationClipIDIdx(int32_t idx) const = 0; // [4]
    virtual G4GlitchIntrusivePtrSret v_getAnimationSet() const = 0; // [5]

    // Legacy static methods
    static void Destroy(glitch::collada::IAnimationDictionary::Self *self);
    static void Destroy(glitch::collada::IAnimationDictionary::Self *self, int *vtt);
    static void DestroyDeleting(Self *self);
    // Legacy variadic/overload template shims
    template <typename A1, typename std::enable_if<!g4_can_pass<A1, glitch::collada::IAnimationDictionary::Self *>::value, int>::type = 0> static inline void Destroy(A1 a1) { Destroy(g4_arg_cast<glitch::collada::IAnimationDictionary::Self *>(a1)); }
};

// glitch::collada::CAnimationDictionary (x86 _ZTV 0x2079160, 64 B, sizeof=60, dsize=60, nv=52)
class CAnimationDictionary : public IAnimationDictionary, public glitch::collada::IObject {
public:
    struct Self { uint8_t opaque[256]; };
    CAnimationDictionary() = default;
    ~CAnimationDictionary() override;
    int32_t v_getClipIndex(const char *name) const override; // [2]
    int32_t v_getAnimationClipIDStr(const char *name) const override; // [3]
    int32_t v_getAnimationClipIDIdx(int32_t idx) const override; // [4]
    G4GlitchIntrusivePtrSret v_getAnimationSet() const override; // [5]

    uint32_t m_dictFields[6]; // +0x1c..+0x33

    // Legacy static methods
    static int getAnimationClipID( glitch::collada::CAnimationDictionary::Self *self, int a2);
    static int getAnimationClipID(Self *self, const char *a2);
    static Self *getAnimationSet(Self *self, int a2);
    // Legacy variadic/overload template shims
    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, glitch::collada::CAnimationDictionary::Self *>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline int getAnimationClipID(A1 a1, A2 a2) { return getAnimationClipID(g4_arg_cast<glitch::collada::CAnimationDictionary::Self *>(a1), g4_arg_cast<int>(a2)); }
};

#if __has_include("GlitchSceneTypes.h")
#define G4_S9D1_ANIM_CLASSES_ACTIVE 1

// Non-polymorphic helper base for CSceneNodeAnimatorBlender / SynchronizedBlender (sizeof=44, dsize=44).
struct CSceneNodeAnimatorBlenderBase {
    struct Self { uint8_t opaque[256]; };
    uint32_t m_blenderBaseFields[11];
    // Legacy static methods
    static signed int normalizeWeights(glitch::collada::CSceneNodeAnimatorBlenderBase::Self *self);
    static signed int prepareWeightsTable(glitch::collada::CSceneNodeAnimatorBlenderBase::Self *self);
    static int applyTrackValue(int a1, int a2, int a3, int *a4);
    static int applyTrackBlendedValue(int a1, int a2, int a3, int a4, int a5, int *a6);
    static int computeTrackBlendedValue(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static uint16_t * computeBlendedValue(int a1, uint32_t *a2, int a3, uint32_t *a4, int a5);
    static int applyBlendedValue(int a1, uint32_t *a2, int a3, int *a4);
    static int checkBlendingPassThrought(float **a1, int a2, int a3, int a4, uint8_t *a5);
    static int checkBlendingPassThrought(float **a1, int a2, int a3);
    static Self *Construct( Self *self);
    // Legacy variadic/overload template shims
    template <typename A1> static inline int applyBlendedValue(A1 a1) { return glitch::collada::CSceneNodeAnimatorBlenderBase::applyBlendedValue(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int *>(0)); }
    template <typename A1> static inline uint16_t * computeBlendedValue(A1 a1) { return glitch::collada::CSceneNodeAnimatorBlenderBase::computeBlendedValue(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CSceneNodeAnimatorBlenderBase::Self *>::value)), int>::type = 0> static inline signed int prepareWeightsTable(A1 a1) { return glitch::collada::CSceneNodeAnimatorBlenderBase::prepareWeightsTable(g4_arg_cast<glitch::collada::CSceneNodeAnimatorBlenderBase::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0> static inline Self * Construct(A1 a1) { return glitch::collada::CSceneNodeAnimatorBlenderBase::Construct(g4_arg_cast<Self *>(a1)); }
};

// glitch::collada::CTimelineController (x86 _ZTV 0x207ba60, 140 B, sizeof=72, dsize=72, nv=64)
class CTimelineController : public glitch::scene::ITimelineController {
public:
    struct Self { uint8_t opaque[256]; };
    CTimelineController() = default;
    void update(float dt) override; // [0]
    bool willReachClipEnd(float dt) override; // [1]
    ~CTimelineController() override;
    void jumpTo(float time) override; // [4]
    void setClip(int32_t idx) override; // [5]
    void setClip(const char *name) override; // [6]
    int32_t getClipIndex(const char *name) const override; // [7]
    int32_t getClipCount() const override; // [8]
    double getClipStart(int32_t clip) const override; // [9]
    double getClipEnd(int32_t clip) const override; // [10]
    double getClipLength(int32_t clip) const override; // [11]
    double getCurrentClipStart() const override; // [12]
    double getCurrentClipEnd() const override; // [13]
    double getCurrentClipLength() const override; // [14]
    int32_t getCurrentClipIndex() const override; // [15]
    double getCurrentClipReferenceTime() const override; // [16]
    const char * getClipName(int32_t clip) const override; // [17]
    void setLoop(bool loop) override; // [18]
    bool getLoop() const override; // [19]
    void setScale(float scale) override; // [20]
    double getScale() const override; // [21]
    void setRange(float a, float b, bool c) override; // [22]
    void setEventsManager(glitch::scene::IEventsManager *mgr) override; // [23]
    void setEventsCallback(void (*cb)(const glitch::scene::STriggeredEvent &, void *), void *ud) override; // [24]

    uint32_t m_tcFields[10]; // +0x18..+0x3f

    // Legacy static methods
    static Self *Construct(Self *self, int *a2);
    static Self *Construct(Self *self);
    static void Destroy(Self *self);
    static void DestroyDeleting(glitch::collada::CTimelineController::Self *self);
    static int setAnimationClips(uint32_t * a1, uint32_t * a2);
    static bool willReachClipEnd( glitch::collada::CTimelineController::Self *self, float a2);
    static int setClip(glitch::collada::CTimelineController::Self *self, const char *a2);
    static int getClipCount(glitch::collada::CTimelineController::Self *self);
    static long double getClipStart( glitch::collada::CTimelineController::Self *self, int a2);
    static long double getClipEnd( glitch::collada::CTimelineController::Self *self, int a2);
    static long double getClipLength( glitch::collada::CTimelineController::Self *self, int a2);
    static int getCurrentClipStart(glitch::collada::CTimelineController::Self *self);
    static int getCurrentClipEnd(glitch::collada::CTimelineController::Self *self);
    static int getCurrentClipLength(glitch::collada::CTimelineController::Self *self);
    static int getCurrentClipIndex(glitch::collada::CTimelineController::Self *self);
    static long double getCurrentClipReferenceTime( glitch::collada::CTimelineController::Self *self);
    static void *getClipName(glitch::collada::CTimelineController::Self *self, int a2);
    static Self *setLoop( glitch::collada::CTimelineController::Self *self, bool a2);
    static int getLoop(glitch::collada::CTimelineController::Self *self);
    static long double getScale(glitch::collada::CTimelineController::Self *self);
    static Self *setScale( glitch::collada::CTimelineController::Self *self, float a2);
    static int setEventsCallback(int a1, int a2, int a3);
    static int update(glitch::collada::CTimelineController::Self *self, float a2);
    static Self *setRange( glitch::collada::CTimelineController::Self *self, float a2, float a3, bool a4);
    static int setClip(glitch::collada::CTimelineController::Self *self, int a2);
    static int jumpTo(glitch::collada::CTimelineController::Self *self, float a2);
    static int getClipIndex(glitch::collada::CTimelineController::Self *self, char *s2);
    static volatile int32_t *setEventsManager( glitch::collada::CTimelineController::Self *self, glitch::scene::IEventsManager::Self *a2);
    static void Destroy( volatile int32_t **self, volatile int32_t **a2);
    static Self *init( glitch::collada::CTimelineController::Self *self, float a2, float a3);
    // Legacy variadic/overload template shims
    template <typename... A> static inline void Destroy(A... a) { g4_recovered_call<void, 2>(&g4r_dac2f0, a...); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline auto setAnimationClips(A1 a1, A2 a2) { return ::glitch::collada::CTimelineController::setAnimationClips(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1> static inline auto setAnimationClips(A1 a1) { return ::glitch::collada::CTimelineController::setAnimationClips(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto setAnimationClips(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CTimelineController::setAnimationClips(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
};

// glitch::collada::CNoTimelineController (x86 _ZTV 0x20795e0, 140 B, sizeof=72, dsize=72, nv=64)
class CNoTimelineController : public CTimelineController {
public:
    struct Self { uint8_t opaque[256]; };
    CNoTimelineController() = default;
    void update(float dt) override; // [0]
    ~CNoTimelineController() override;

    // Legacy static methods
    static void DestroyDeleting(glitch::collada::CNoTimelineController::Self *self);
    static void Destroy( Self *self);
    static int update(Self *self, float a2);
    // Legacy variadic/overload template shims
    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}
};

// glitch::collada::CTimelineControllerClone (x86 _ZTV 0x2071720, 140 B, sizeof=36, dsize=36, nv=28)
class CTimelineControllerClone : public glitch::scene::ITimelineController {
public:
    struct Self { uint8_t opaque[256]; };
    CTimelineControllerClone() = default;
    void update(float dt) override; // [0]
    bool willReachClipEnd(float dt) override; // [1]
    ~CTimelineControllerClone() override;
    void jumpTo(float time) override; // [4]
    void setClip(int32_t idx) override; // [5]
    void setClip(const char *name) override; // [6]
    int32_t getClipIndex(const char *name) const override; // [7]
    int32_t getClipCount() const override; // [8]
    double getClipStart(int32_t clip) const override; // [9]
    double getClipEnd(int32_t clip) const override; // [10]
    double getClipLength(int32_t clip) const override; // [11]
    double getCurrentClipStart() const override; // [12]
    double getCurrentClipEnd() const override; // [13]
    double getCurrentClipLength() const override; // [14]
    int32_t getCurrentClipIndex() const override; // [15]
    double getCurrentClipReferenceTime() const override; // [16]
    const char * getClipName(int32_t clip) const override; // [17]
    void setLoop(bool loop) override; // [18]
    bool getLoop() const override; // [19]
    void setScale(float scale) override; // [20]
    double getScale() const override; // [21]
    void setRange(float a, float b, bool c) override; // [22]

    uint32_t m_clonedCtrl; // +0x18

    // Legacy static methods
    static void update();
    static int willReachClipEnd( Self *self, float a2);
    static int jumpTo( Self *self, float a2);
    static int setLoop( Self *self, bool a2);
    static int getLoop(Self *self);
    static int getScale(Self *self);
    static int setScale( Self *self, float a2);
    static int setRange( Self *self, float a2, float a3, bool a4);
    static int setClip(Self *self, int a2);
    static int setClip( Self *self, const char *a2);
    static int getClipIndex( Self *self, const char *a2);
    static int getClipCount(Self *self);
    static int getClipStart( Self *self, int a2);
    static int getClipEnd( Self *self, int a2);
    static int getClipLength( Self *self, int a2);
    static int getCurrentClipStart( Self *self);
    static int getCurrentClipEnd( Self *self);
    static int getCurrentClipLength( Self *self);
    static int getCurrentClipIndex( Self *self);
    static int getCurrentClipReferenceTime( Self *self);
    static int getClipName( Self *self, int a2);
    static volatile int32_t *ConstructLegacy(glitch::scene::ITimelineController::Self *a1, int *a2, volatile int32_t **a3) __asm__("_ZN6glitch7collada24CTimelineControllerClone24CTimelineControllerCloneEPNS_5scene19ITimelineController4SelfEPiPPVi");
    static volatile int32_t *ConstructLegacy(glitch::scene::ITimelineController::Self *a1, volatile int32_t **a2) __asm__("_ZN6glitch7collada24CTimelineControllerClone24CTimelineControllerCloneEPNS_5scene19ITimelineController4SelfEPPVi");
    static void Destroy(Self *self);
    static void DestroyDeleting(Self *self);
    static void Destroy(Self *self, int *a2);
    // Legacy variadic/overload template shims
    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}
};

// glitch::collada::ISceneNodeAnimator (x86 _ZTV 0x2078fc0, 224 B, sizeof=48, dsize=48, nv=40)
class ISceneNodeAnimator : public glitch::scene::ISceneNodeAnimator {
public:
    struct Self { uint8_t opaque[256]; };
    ISceneNodeAnimator() = default;
    void serializeAttributes(void *out, glitch::io::SAttributeReadWriteOptions *options) const override; // [0]
    void deserializeAttributes(void *in, glitch::io::SAttributeReadWriteOptions *options) override; // [1]
    ~ISceneNodeAnimator() override;
    void animateNode(glitch::scene::ISceneNode *node, float dt) override; // [4]
    void updateTime(float dt) override; // [6]
    G4GlitchIntrusivePtrSret clone() const override; // [8]
    void onBind(glitch::scene::ISceneNode *node) override; // [11]
    void onUnbind(glitch::scene::ISceneNode *node) override; // [12]
    double getLength() const override; // [18]
    virtual CAnimationSet * v_getAnimationSet() = 0; // [21]
    virtual void v_onBindEx(void *node, void *cookiePtr); // [22]
    virtual void v_onUnbindEx(void *rootNode, void *cookiePtr); // [23]
    virtual void v_animateEx(float dt, void *cookiePtr) = 0; // [24]
    virtual void v_setAnimationDictionary(const void *dictPtr); // [25]
    virtual void v_computeAnimationValues(float dt, void *cookiePtr, void *blendUnit) = 0; // [26]
    virtual void v_slot27(); // [27]
    virtual void v_applyAnimationValues(float dt, void *cookiePtr) = 0; // [28]
    virtual void v_getAnimationValue(int32_t idx, float t, void *out) = 0; // [29]
    virtual void v_slot30(); // [30]
    virtual void v_slot31(); // [31]
    virtual void v_slot32(); // [32]
    virtual void v_slot33(); // [33]
    virtual void v_slot34(); // [34]
    virtual void v_slot35(); // [35]
    virtual void v_slot36(); // [36]
    virtual void v_slot37(); // [37]
    virtual void v_slot38(); // [38]
    virtual void v_slot39(); // [39]
    virtual void v_slot40(); // [40]

    uint32_t m_animFields[6]; // +0x10..+0x27

    // Legacy static methods
    static void Destroy(glitch::collada::ISceneNodeAnimator::Self *self, int *a2);
    static void (**ConstructLegacy(::glitch::collada::ISceneNodeAnimator::Self *self, int *a2))(::glitch::collada::ISceneNodeAnimator::Self *) __asm__("_ZN6glitch7collada18ISceneNodeAnimator18ISceneNodeAnimatorEPNS1_4SelfEPi");
    static void (**ConstructLegacy(::glitch::collada::ISceneNodeAnimator::Self *self))(::glitch::collada::ISceneNodeAnimator::Self *) __asm__("_ZN6glitch7collada18ISceneNodeAnimator18ISceneNodeAnimatorEPNS1_4SelfE");
    static void onBindEx();
    static void onUnbindEx();
    static void setAnimationDictionary();
    static void DestroyDeleting(glitch::collada::ISceneNodeAnimator::Self *self);
    static int onUnbind( Self *self, glitch::scene::ISceneNode::Self *a2);
    static int animateNode( Self *self, glitch::scene::ISceneNode::Self *a2, float a3);
    static int updateTime(Self *self, float a2);
    static long double getLength(Self *self);
    static Self *clone(Self *self);
    static void Destroy(Self *self);
    // Legacy variadic/overload template shims
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISceneNodeAnimator::Self *>::value) || (g4_can_pass<A1, ::glitch::collada::ISceneNodeAnimator::Self *>::value)), int>::type = 0> static inline auto ConstructLegacy(A1 a1) { return ::glitch::collada::ISceneNodeAnimator::ConstructLegacy(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISceneNodeAnimator::Self *>::value && g4_can_pass<A2, int *>::value) || (g4_can_pass<A1, ::glitch::collada::ISceneNodeAnimator::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline auto ConstructLegacy(A1 a1, A2 a2) { return ::glitch::collada::ISceneNodeAnimator::ConstructLegacy(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto ConstructLegacy(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ISceneNodeAnimator::ConstructLegacy(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISceneNodeAnimator::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> static inline auto updateTime(A1 a1, A2 a2) { return ::glitch::collada::ISceneNodeAnimator::updateTime(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1), g4_arg_cast<float>(a2)); }
    template <typename Dummy = void> static inline auto updateTime() { return ::glitch::collada::ISceneNodeAnimator::updateTime(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(0), g4_arg_cast<float>(0)); }
    template <typename A1> static inline auto updateTime(A1 a1) { return ::glitch::collada::ISceneNodeAnimator::updateTime(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1), g4_arg_cast<float>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto updateTime(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::ISceneNodeAnimator::updateTime(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1), g4_arg_cast<float>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISceneNodeAnimator::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ::glitch::collada::ISceneNodeAnimator::Destroy(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1)); }
};

// glitch::collada::CSceneNodeAnimatorBlender (x86 _ZTV 0x2078100, 232 B, sizeof=92, dsize=92, nv=84)
class CSceneNodeAnimatorBlender : public ISceneNodeAnimator, public CSceneNodeAnimatorBlenderBase {
public:
    struct Self { uint8_t opaque[256]; };
    CSceneNodeAnimatorBlender() = default;
    ~CSceneNodeAnimatorBlender() override;
    double getLength() const override; // [18]
    CAnimationSet * v_getAnimationSet() override; // [21]
    void v_onBindEx(void *node, void *cookiePtr) override; // [22]
    void v_onUnbindEx(void *rootNode, void *cookiePtr) override; // [23]
    void v_animateEx(float dt, void *cookiePtr) override; // [24]
    void v_setAnimationDictionary(const void *dictPtr) override; // [25]
    void v_computeAnimationValues(float dt, void *cookiePtr, void *blendUnit) override; // [26]
    void v_applyAnimationValues(float dt, void *cookiePtr) override; // [28]
    void v_getAnimationValue(int32_t idx, float t, void *out) override; // [29]
    virtual void v_compile(); // [41]
    virtual void v_addAnimator(const void *animPtr); // [42]

    // Legacy static methods
    static int animateEx(int a1, int a2, glitch::collada::CAnimationTreeCookie::Self **a3);
    static int getAnimator(glitch::collada::CSceneNodeAnimatorBlender::Self *self, int a2);
    static int prepareAnimationValues(uint32_t *a1, int64_t a2, int a3);
    static int getWeightIndex(glitch::collada::CSceneNodeAnimatorBlender::Self *self, const boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self> *a2);
    static int computeAnimationValues(float **a1, int64_t a2, uint32_t *a3);
    static volatile int32_t * applyAnimationValues(float **a1, int64_t a2);
    static void compile();
    static void (**ConstructLegacy(::glitch::collada::CSceneNodeAnimatorBlender::Self *self))(::glitch::collada::CSceneNodeAnimatorBlender::Self *) __asm__("_ZN6glitch7collada25CSceneNodeAnimatorBlender25CSceneNodeAnimatorBlenderEPNS1_4SelfE");
    static void (**ConstructLegacy(::glitch::collada::CSceneNodeAnimatorBlender::Self *self, int *a2))(::glitch::collada::CSceneNodeAnimatorBlender::Self *) __asm__("_ZN6glitch7collada25CSceneNodeAnimatorBlender25CSceneNodeAnimatorBlenderEPNS1_4SelfEPi");
    static int onUnbindEx(int a1, int a2, int a3);
    static int setAnimationDictionary(int a1, int a2);
    static void getAnimationValue();
    static int onBindEx(uint32_t *a1, int a2, int *a3);
    static int getAnimationSet( Self *self);
    static int getLength(Self *self);
    static unsigned int addAnimator( glitch::collada::CSceneNodeAnimatorBlender::Self *self, volatile int32_t **a2);
    // Legacy variadic/overload template shims
    template <typename A1> static inline int prepareAnimationValues(A1 a1) { return glitch::collada::CSceneNodeAnimatorBlender::prepareAnimationValues(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int64_t>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CSceneNodeAnimatorBlender::Self *>::value) || (g4_can_pass<A1, ::glitch::collada::CSceneNodeAnimatorBlender::Self *>::value)), int>::type = 0> static inline auto ConstructLegacy(A1 a1) { return ::glitch::collada::CSceneNodeAnimatorBlender::ConstructLegacy(g4_arg_cast<glitch::collada::CSceneNodeAnimatorBlender::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CSceneNodeAnimatorBlender::Self *>::value && g4_can_pass<A2, int *>::value) || (g4_can_pass<A1, ::glitch::collada::CSceneNodeAnimatorBlender::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline auto ConstructLegacy(A1 a1, A2 a2) { return ::glitch::collada::CSceneNodeAnimatorBlender::ConstructLegacy(g4_arg_cast<glitch::collada::CSceneNodeAnimatorBlender::Self *>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto ConstructLegacy(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CSceneNodeAnimatorBlender::ConstructLegacy(g4_arg_cast<glitch::collada::CSceneNodeAnimatorBlender::Self *>(a1), g4_arg_cast<int *>(a2)); }
};

// glitch::collada::CSceneNodeAnimatorTrackBlender (x86 _ZTV 0x2078b40, 232 B, sizeof=108, dsize=108, nv=100)
class CSceneNodeAnimatorTrackBlender : public CSceneNodeAnimatorBlender {
public:
    struct Self { uint8_t opaque[256]; };
    CSceneNodeAnimatorTrackBlender() = default;
    ~CSceneNodeAnimatorTrackBlender() override;
    void v_onBindEx(void *node, void *cookiePtr) override; // [22]
    void v_onUnbindEx(void *rootNode, void *cookiePtr) override; // [23]
    void v_computeAnimationValues(float dt, void *cookiePtr, void *blendUnit) override; // [26]
    void v_applyAnimationValues(float dt, void *cookiePtr) override; // [28]

    uint32_t m_trackBlenderFields[4]; // +0x54..+0x63

    // Legacy static methods
    static int onBindEx(uint32_t *a1, int a2, int *a3);
    static int setAnimators(glitch::collada::CSceneNodeAnimatorTrackBlender::Self *self, const boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self> *a2, const boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self> *a3);
    static volatile int32_t * setTrackWeights(int a1, int *a2);
    static int initAnimatorFilters(int a1, int *a2, int *a3);
    static int computeAnimationValues(int a1, int64_t a2, uint32_t *a3);
    static volatile int32_t * applyAnimationValues(int a1, int64_t a2);
    static void (**ConstructLegacy(::glitch::collada::CSceneNodeAnimatorTrackBlender::Self *self))(::glitch::collada::CSceneNodeAnimatorTrackBlender::Self *) __asm__("_ZN6glitch7collada30CSceneNodeAnimatorTrackBlender30CSceneNodeAnimatorTrackBlenderEPNS1_4SelfE");
    static void (**ConstructLegacy(::glitch::collada::CSceneNodeAnimatorTrackBlender::Self *self, int *a2))(::glitch::collada::CSceneNodeAnimatorTrackBlender::Self *) __asm__("_ZN6glitch7collada30CSceneNodeAnimatorTrackBlender30CSceneNodeAnimatorTrackBlenderEPNS1_4SelfEPi");
    static void DestroyDeleting(glitch::collada::CSceneNodeAnimatorTrackBlender::Self *self);
    static volatile int32_t *onUnbindEx(uint32_t *a1, int a2, int a3);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline volatile int32_t * setTrackWeights(A1 a1, A2 a2) { return glitch::collada::CSceneNodeAnimatorTrackBlender::setTrackWeights(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CSceneNodeAnimatorTrackBlender::Self *>::value) || (g4_can_pass<A1, ::glitch::collada::CSceneNodeAnimatorTrackBlender::Self *>::value)), int>::type = 0> static inline auto ConstructLegacy(A1 a1) { return ::glitch::collada::CSceneNodeAnimatorTrackBlender::ConstructLegacy(g4_arg_cast<glitch::collada::CSceneNodeAnimatorTrackBlender::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::CSceneNodeAnimatorTrackBlender::Self *>::value && g4_can_pass<A2, int *>::value) || (g4_can_pass<A1, ::glitch::collada::CSceneNodeAnimatorTrackBlender::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline auto ConstructLegacy(A1 a1, A2 a2) { return ::glitch::collada::CSceneNodeAnimatorTrackBlender::ConstructLegacy(g4_arg_cast<glitch::collada::CSceneNodeAnimatorTrackBlender::Self *>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto ConstructLegacy(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::glitch::collada::CSceneNodeAnimatorTrackBlender::ConstructLegacy(g4_arg_cast<glitch::collada::CSceneNodeAnimatorTrackBlender::Self *>(a1), g4_arg_cast<int *>(a2)); }
};

// glitch::collada::CSceneNodeAnimatorSet (x86 _ZTV 0x20783c0, 232 B, sizeof=92, dsize=92, nv=84)
class CSceneNodeAnimatorSet : public ISceneNodeAnimator {
public:
    struct Self { uint8_t opaque[256]; };
    CSceneNodeAnimatorSet() = default;
    ~CSceneNodeAnimatorSet() override;
    void setAnimationClip(int32_t idx) override; // [13]
    void setAnimationClip(const char *name) override; // [14]
    int32_t getAnimationClipIndex(const char *name) override; // [15]
    void setTimelineCtrl(const void *ctrl) override; // [16]
    CAnimationSet * v_getAnimationSet() override; // [21]
    void v_onBindEx(void *node, void *cookiePtr) override; // [22]
    void v_onUnbindEx(void *rootNode, void *cookiePtr) override; // [23]
    void v_animateEx(float dt, void *cookiePtr) override; // [24]
    void v_setAnimationDictionary(const void *dictPtr) override; // [25]
    void v_computeAnimationValues(float dt, void *cookiePtr, void *blendUnit) override; // [26]
    void v_applyAnimationValues(float dt, void *cookiePtr) override; // [28]
    void v_getAnimationValue(int32_t idx, float t, void *out) override; // [29]
    virtual void v_setCurrentAnimation(int32_t idx); // [41]
    virtual void v_getAnimationValues(float t1, float t2, void *cookiePtr, void *blendUnit); // [42]

    uint32_t m_setFields[11]; // +0x28..+0x53

    // Legacy static methods
    static int animateEx(int a1, int a2, glitch::collada::CAnimationTreeCookie::Self **a3);
    static long double getAnimationLength(glitch::collada::CSceneNodeAnimatorSet::Self *self, int a2, unsigned int a3);
    static long double getAnimationStart(glitch::collada::CSceneNodeAnimatorSet::Self *self, unsigned int a2, int a3);
    static long double getAnimationEnd(glitch::collada::CSceneNodeAnimatorSet::Self *self, unsigned int a2, int a3);
    static int setCurrentAnimation(glitch::collada::CSceneNodeAnimatorSet::Self *self, unsigned int a2);
    static char * getAnimationDictionary(glitch::collada::CSceneNodeAnimatorSet::Self *self);
    static int setMode(int a1, int a2);
    static int getCurrentAnimation(glitch::collada::CSceneNodeAnimatorSet::Self *self);
    static int getAnimationData(glitch::collada::CSceneNodeAnimatorSet::Self *self, float a2, int a3, glitch::collada::CColladaDatabase::Self *a4, int a5, int a6);
    static int getAnimationValue(glitch::collada::CSceneNodeAnimatorSet::Self *self, int a2, int64_t a3);
    static volatile int32_t * computeAnimationNoHandlingAdditiveValuesEx(glitch::collada::CSceneNodeAnimatorSet::Self *a1, float a2, int a3, uint32_t *a4, int a5, void (***a6)(glitch::collada::detail::CBlendingBuffer<glitch::core::SProcessBufferAllocator<unsigned char, false>> *__hidden self), int a7, void (**a8)(glitch::collada::detail::CBlendingBuffer<glitch::core::SProcessBufferAllocator<unsigned char, false>> *__hidden self), volatile int32_t *a9, glitch::core::Self *a10, int a11, char a12, glitch::collada::CSceneNodeAnimatorSet::Self *a13);
    static int computeAnimationNoHandlingValuesEx(int **a1, int64_t a2, uint32_t *a3);
    static volatile int32_t * computeAnimationAdditiveValuesEx(glitch::collada::CSceneNodeAnimatorSet::Self *a1, float a2, int a3, uint32_t *a4, int a5, void (***a6)(glitch::collada::detail::CBlendingBuffer<glitch::core::SProcessBufferAllocator<unsigned char, false>> *__hidden self), int a7, void (**a8)(glitch::collada::detail::CBlendingBuffer<glitch::core::SProcessBufferAllocator<unsigned char, false>> *__hidden self), volatile int32_t *a9, glitch::core::Self *a10, int a11, char a12, glitch::collada::CSceneNodeAnimatorSet::Self *a13);
    static volatile int32_t * computeAnimationValuesEx(int **a1, int64_t a2, uint32_t *a3);
    static volatile int32_t * applyAnimationValuesEx(glitch::collada::CSceneNodeAnimatorSet::Self *a1, float a2, int *a3);
    static int prepareAnimationHandlingValues(int **a1, unsigned int a2, int64_t a3, int a4);
    static int prepareAnimationHandlingValues(int **a1, void *a2, unsigned int a3, int a4);
    static const glitch::collada::CAnimationFilterBase::Self * applyAnimationHandlingValues(glitch::collada::ISceneNodeAnimator::Self *a1, void *a2, volatile int32_t **a3);
    static const glitch::collada::CAnimationFilterBase::Self * computeAnimationHandlingValues(glitch::collada::ISceneNodeAnimator::Self *a1, void *a2, volatile int32_t **a3);
    static int computeAnimationValues(glitch::collada::ISceneNodeAnimator::Self *a1, void *a2, volatile int32_t **a3, uint32_t *a4);
    static const glitch::collada::CAnimationFilterBase::Self * computeAnimationHandlingValues(int **a1, unsigned int a2, int64_t a3, uint32_t *a4);
    static int getAnimationValues(int **a1, unsigned int a2, int64_t a3, uint32_t *a4);
    static char * getAnimationSet(glitch::collada::CSceneNodeAnimatorSet::Self *self);
    static void onUnbindEx();
    static int setTimelineCtrl(uint32_t *a1, uint32_t **a2);
    static int getAnimationClipIndex(Self *self, char *a2);
    static int setAnimationClip(Self *self, char *a2);
    static int setAnimationClip(Self *self, int a2);
    static volatile int32_t *onBindEx(int a1, int a2, int *a3);
    static uint32_t *setAnimationDictionary(glitch::scene::ISceneNodeAnimator::Self *a1, int *a2);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2> static inline int Construct(A1 a1, A2 a2) { return (int)(uintptr_t)::g4r_d79c00((uint32_t *)(uintptr_t)a1, (uint32_t *)(uintptr_t)a2); }
    template <typename A1, typename A2> static inline int ConstructFromDatabase(A1 a1, A2 a2) { return (int)(uintptr_t)::g4r_d7ab50((int32_t *)(uintptr_t)a1, (int32_t)(uintptr_t)a2); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int setMode(A1 a1, A2 a2) { return glitch::collada::CSceneNodeAnimatorSet::setMode(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline int computeAnimationNoHandlingValuesEx(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::CSceneNodeAnimatorSet::computeAnimationNoHandlingValuesEx(g4_arg_cast<int **>(a1), (int64_t)g4_pack64(a2, a3), g4_arg_cast<uint32_t *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline volatile int32_t * computeAnimationValuesEx(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::collada::CSceneNodeAnimatorSet::computeAnimationValuesEx(g4_arg_cast<int **>(a1), (int64_t)g4_pack64(a2, a3), g4_arg_cast<uint32_t *>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> static inline auto onBindEx(A1 a1, A2 a2, A3 a3) { return ::glitch::collada::CSceneNodeAnimatorSet::onBindEx(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
    template <typename A1, typename A2> static inline auto onBindEx(A1 a1, A2 a2) { return ::glitch::collada::CSceneNodeAnimatorSet::onBindEx(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(0)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline auto onBindEx(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::glitch::collada::CSceneNodeAnimatorSet::onBindEx(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
};

// glitch::collada::CSceneNodeAnimatorSnapShot (x86 _ZTV 0x2078780, 236 B, sizeof=108, dsize=108, nv=100)
class CSceneNodeAnimatorSnapShot : public CSceneNodeAnimatorSet {
public:
    struct Self { uint8_t opaque[256]; };
    CSceneNodeAnimatorSnapShot() = default;
    ~CSceneNodeAnimatorSnapShot() override;
    void v_onBindEx(void *node, void *cookiePtr) override; // [22]
    void v_onUnbindEx(void *rootNode, void *cookiePtr) override; // [23]
    void v_computeAnimationValues(float dt, void *cookiePtr, void *blendUnit) override; // [26]
    void v_applyAnimationValues(float dt, void *cookiePtr) override; // [28]
    virtual void v_setInput(const void *animPtr); // [43]

    uint32_t m_snapFields[3]; // +0x54..+0x5f
    bool m_snapDirty; // +0x60 (nv_dsize=97, nvsize=100)

    // Legacy static methods
    static int captureFrame(glitch::collada::CSceneNodeAnimatorSnapShot::Self *self, int a2, int a3, int a4, int a5, int a6, int a7, uint8_t a8, uint32_t *a9);
    static int onBindEx(glitch::collada::CSceneNodeAnimatorSnapShot::Self *a1, int a2, int *a3);
    static int computeAnimationValues(int a1, int a2, int *a3, uint32_t *a4);
    static int applyAnimationValues(int a1, int a2, int *a3);
    static int prepareForCapture(glitch::collada::CSceneNodeAnimatorSnapShot::Self *self);
    static volatile int32_t *onUnbindEx(int a1);
    static uint32_t *setInput(Self *self, const boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self> *a2);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2> static inline int computeAnimationValues(A1 a1, A2 a2) { return glitch::collada::CSceneNodeAnimatorSnapShot::computeAnimationValues(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(0), g4_arg_cast<uint32_t *>(0)); }
    template <typename A1> static inline int captureFrame(A1 a1) { return glitch::collada::CSceneNodeAnimatorSnapShot::captureFrame(g4_arg_cast<glitch::collada::CSceneNodeAnimatorSnapShot::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint8_t>(0), g4_arg_cast<uint32_t *>(0)); }
    template <typename A1, typename A2> static inline int Construct(A1 a1, A2 a2) { ::g4r_d7aa40((uint32_t *)(uintptr_t)a1, (int32_t)(uintptr_t)a2); return 0; }
    template <typename... Args> static inline int prepareForCapture(Args...) { return 0; }
};

// glitch::collada::CSceneNodeAnimatorSynchronizedBlender (x86 _ZTV 0x2078e00, 224 B, sizeof=112, dsize=112, nv=104)
class CSceneNodeAnimatorSynchronizedBlender : public ISceneNodeAnimator, public CSceneNodeAnimatorBlenderBase {
public:
    struct Self { uint8_t opaque[256]; };
    CSceneNodeAnimatorSynchronizedBlender() = default;
    ~CSceneNodeAnimatorSynchronizedBlender() override;
    double getLength() const override; // [18]
    CAnimationSet * v_getAnimationSet() override; // [21]
    void v_onBindEx(void *node, void *cookiePtr) override; // [22]
    void v_onUnbindEx(void *rootNode, void *cookiePtr) override; // [23]
    void v_animateEx(float dt, void *cookiePtr) override; // [24]
    void v_setAnimationDictionary(const void *dictPtr) override; // [25]
    void v_computeAnimationValues(float dt, void *cookiePtr, void *blendUnit) override; // [26]
    void v_applyAnimationValues(float dt, void *cookiePtr) override; // [28]
    void v_getAnimationValue(int32_t idx, float t, void *out) override; // [29]

    uint32_t m_syncFields[5]; // +0x54..+0x67

    // Legacy static methods
    static int onBindEx(uint32_t *a1, int a2, volatile int32_t **a3);
    static int animateEx(int a1, int a2, glitch::collada::CAnimationTreeCookie::Self **a3);
    static int setAnimatorsMode(uint32_t *a1, int a2);
    static int getCurrentAnimation(glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *self, int a2, int *a3, int *a4);
    static int getCurrentAnimation(glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *self, int a2);
    static int getCurrentAnimationClip(glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *self, int a2);
    static long double getAnimationLength(glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *self);
    static int adjustTimeline(glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *self);
    static int setCurrentAnimation(glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *self, int a2, int a3, int a4);
    static int prepareAnimationHandlingValuesEx(glitch::collada::ISceneNodeAnimator::Self *a1, float a2, unsigned int a3, int a4);
    static int prepareAnimationNoHandlingValuesEx(uint32_t *a1, float a2, int a3, int a4);
    static int prepareAnimationHandlingValues(glitch::collada::CAnimationFilterBase::Self **a1, float a2, unsigned int a3);
    static glitch::collada::CAnimationFilterBase::Self * prepareAnimationValues(glitch::collada::CAnimationFilterBase::Self **a1, float a2, int a3, int a4);
    static int computeAnimationValues(glitch::collada::ISceneNodeAnimator::Self *a1, float a2, volatile int32_t **a3, uint32_t *a4);
    static volatile int32_t * applyAnimationValues(glitch::collada::ISceneNodeAnimator::Self *a1, float a2, int *a3);
    static int Construct(uint32_t *a1, int *a2);
    static int Construct(glitch::collada::ISceneNodeAnimator::Self *a1, int *a2, int *a3);
    static int onUnbindEx(int a1, int a2, int a3);
    static int setAnimationDictionary(int a1, int a2);
    static void getAnimationValue();
    static char *getAnimationSet( Self *self);
    static long double getLength( Self *self);
    // Legacy variadic/overload template shims
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::collada::ISceneNodeAnimator::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3) { return glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Construct(g4_arg_cast<glitch::collada::ISceneNodeAnimator::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3)); }
};

#endif // __has_include("GlitchSceneTypes.h")

} // namespace collada
} // namespace glitch
