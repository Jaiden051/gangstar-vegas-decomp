// Phase 2 Wave 26 Collada Slice W26-S9D1: 11 VTT Animation Dictionaries, Timelines & Animators.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// 100% Zero-PCH, ARM32/x86-verified.

#include "GlitchColladaAnimTypes.h"
#include <cstring>

namespace {
static inline uint32_t g4_f32_to_u32(float f) {
    uint32_t u = 0u;
    std::memcpy(&u, &f, sizeof(u));
    return u;
}
static inline int64_t g4_pack_i64(uint32_t lo, uint32_t hi) {
    uint64_t v = static_cast<uint64_t>(lo) | (static_cast<uint64_t>(hi) << 32);
    return static_cast<int64_t>(v);
}
} // namespace

int gll_operator_delete_arr(int ptr);
int sub_5459C0(volatile int32_t *ptr);

// Always-active W26-S9D1 Dictionary slot targets
extern "C" uintptr_t g4s_d3f7d0(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada20CAnimationDictionary18getAnimationClipIDEPNS1_4SelfEPKc");
extern "C" uintptr_t g4s_d3f810(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada20CAnimationDictionary18getAnimationClipIDEPNS1_4SelfEi");
extern "C" void g4s_d45ed0(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada20CAnimationDictionary15getAnimationSetEPNS1_4SelfEi");
extern "C" uintptr_t g4s_d628a0(uintptr_t, uintptr_t) __asm__("g4r_d628a0");
extern "C" void g4slot_collada_db_destroy(void *) __asm__("_ZN6glitch7collada16CColladaDatabase7DestroyEPPPVi");

// --- glitch::collada::IAnimationDictionary ---
glitch::collada::IAnimationDictionary::~IAnimationDictionary() {}

// --- glitch::collada::CAnimationDictionary ---
glitch::collada::CAnimationDictionary::~CAnimationDictionary() {
    // Own-fields-only teardown (x86 g4r_d62670 without VTT vptr stomping)
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[10] != 0u)
        gll_operator_delete_arr(static_cast<int>(w[10]));
    if (w[7] != 0u)
        sub_5459C0(reinterpret_cast<volatile int32_t *>(w[7]));
    g4slot_collada_db_destroy(reinterpret_cast<uint8_t *>(this) + 8);
}

int32_t glitch::collada::CAnimationDictionary::v_getClipIndex(const char *name) const {
    return static_cast<int32_t>(g4s_d628a0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(name)));
}

int32_t glitch::collada::CAnimationDictionary::v_getAnimationClipIDStr(const char *name) const {
    return static_cast<int32_t>(g4s_d3f7d0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(name)));
}

int32_t glitch::collada::CAnimationDictionary::v_getAnimationClipIDIdx(int32_t idx) const {
    return static_cast<int32_t>(g4s_d3f810(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(idx)));
}

G4GlitchIntrusivePtrSret glitch::collada::CAnimationDictionary::v_getAnimationSet() const {
    G4GlitchIntrusivePtrSret ret{};
    g4s_d45ed0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this));
    return ret;
}

namespace {
template <typename T> struct G4TailProbe : public T { uint8_t m_tailByte; };
template <typename T> struct G4VttNvProbe : public T { uint8_t m_nvTail; };
} // namespace

static_assert(sizeof(glitch::collada::IAnimationDictionary) == 12, "sizeof mismatch: glitch::collada::IAnimationDictionary");
static_assert(alignof(glitch::collada::IAnimationDictionary) == 4, "alignof mismatch: glitch::collada::IAnimationDictionary");
static_assert(sizeof(G4VttNvProbe<glitch::collada::IAnimationDictionary>) == 16, "VTT nv_dsize mismatch: glitch::collada::IAnimationDictionary");
static_assert(sizeof(glitch::collada::CAnimationDictionary) == 60, "sizeof mismatch: glitch::collada::CAnimationDictionary");
static_assert(alignof(glitch::collada::CAnimationDictionary) == 4, "alignof mismatch: glitch::collada::CAnimationDictionary");
static_assert(sizeof(G4VttNvProbe<glitch::collada::CAnimationDictionary>) == 64, "VTT nv_dsize mismatch: glitch::collada::CAnimationDictionary");

#if defined(G4_S9D1_ANIM_CLASSES_ACTIVE)

// S8B-dependent W26-S9D1 Timeline & Animator slot targets
extern "C" void g4s_8acd00(void) __asm__("_Z10sub_8ACD00v");
extern "C" void g4s_8acd10(void) __asm__("_Z10sub_8ACD10v");
extern "C" void g4s_8acd20(void) __asm__("_Z10sub_8ACD20v");
extern "C" void g4s_8acd30(void) __asm__("_Z10sub_8ACD30v");
extern "C" void g4s_8acd40(void) __asm__("_Z10sub_8ACD40v");
extern "C" void g4s_8acd50(void) __asm__("_Z10sub_8ACD50v");
extern "C" void g4s_8acd60(void) __asm__("_Z10sub_8ACD60v");
extern "C" void g4s_8acd70(void) __asm__("_Z10sub_8ACD70v");
extern "C" void g4s_8acd80(void) __asm__("_Z10sub_8ACD80v");
extern "C" void g4s_8acd90(void) __asm__("_Z10sub_8ACD90v");
extern "C" void g4s_8acda0(void) __asm__("_Z10sub_8ACDA0v");
extern "C" void g4s_8acdb0(void) __asm__("_Z10sub_8ACDB0v");
extern "C" void g4s_d3e890(void) __asm__("_ZN6glitch7collada24CTimelineControllerClone6updateEv");
extern "C" uintptr_t g4s_d3e8a0(uintptr_t, float) __asm__("_ZN6glitch7collada24CTimelineControllerClone16willReachClipEndEPNS1_4SelfEf");
extern "C" void g4s_d3e8c0(uintptr_t, float) __asm__("_ZN6glitch7collada24CTimelineControllerClone6jumpToEPNS1_4SelfEf");
extern "C" void g4s_d3e8e0(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada24CTimelineControllerClone7setLoopEPNS1_4SelfEb");
extern "C" uintptr_t g4s_d3e910(uintptr_t) __asm__("_ZN6glitch7collada24CTimelineControllerClone7getLoopEPNS1_4SelfE");
extern "C" double g4s_d3e930(uintptr_t) __asm__("g4_tcc_getScale");
extern "C" void g4s_d3e950(uintptr_t, float) __asm__("_ZN6glitch7collada24CTimelineControllerClone8setScaleEPNS1_4SelfEf");
extern "C" void g4s_d3e970(uintptr_t, float, float, uintptr_t) __asm__("_ZN6glitch7collada24CTimelineControllerClone8setRangeEPNS1_4SelfEffb");
extern "C" void g4s_d3e9b0(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada24CTimelineControllerClone7setClipEPNS1_4SelfEi");
extern "C" void g4s_d3e9d0(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada24CTimelineControllerClone7setClipEPNS1_4SelfEPKc");
extern "C" uintptr_t g4s_d3e9f0(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada24CTimelineControllerClone12getClipIndexEPNS1_4SelfEPKc");
extern "C" uintptr_t g4s_d3ea10(uintptr_t) __asm__("_ZN6glitch7collada24CTimelineControllerClone12getClipCountEPNS1_4SelfE");
extern "C" double g4s_d3ea30(uintptr_t, uintptr_t) __asm__("g4_tcc_getClipStart");
extern "C" double g4s_d3ea50(uintptr_t, uintptr_t) __asm__("g4_tcc_getClipEnd");
extern "C" double g4s_d3ea70(uintptr_t, uintptr_t) __asm__("g4_tcc_getClipLength");
extern "C" double g4s_d3ea90(uintptr_t) __asm__("g4_tcc_getCurrentClipStart");
extern "C" double g4s_d3eab0(uintptr_t) __asm__("g4_tcc_getCurrentClipEnd");
extern "C" double g4s_d3ead0(uintptr_t) __asm__("g4_tcc_getCurrentClipLength");
extern "C" uintptr_t g4s_d3eaf0(uintptr_t) __asm__("_ZN6glitch7collada24CTimelineControllerClone19getCurrentClipIndexEPNS1_4SelfE");
extern "C" double g4s_d3eb10(uintptr_t) __asm__("g4_tcc_getCurrentClipReferenceTime");
extern "C" uintptr_t g4s_d3eb30(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada24CTimelineControllerClone11getClipNameEPNS1_4SelfEi");
extern "C" void g4s_d3f4c0(uintptr_t, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada25CSceneNodeAnimatorBlender10onUnbindExEiii");
extern "C" void g4s_d3f520(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada25CSceneNodeAnimatorBlender22setAnimationDictionaryEii");
extern "C" uintptr_t g4s_d3f570(uintptr_t) __asm__("_ZN6glitch7collada25CSceneNodeAnimatorBlender15getAnimationSetEPNS1_4SelfE");
extern "C" double g4s_d3f590(uintptr_t) __asm__("g4_snab_getLength");
extern "C" void g4s_d3f5b0(void) __asm__("_ZN6glitch7collada25CSceneNodeAnimatorBlender17getAnimationValueEv");
extern "C" void g4s_d3f5c0(void) __asm__("_ZN6glitch7collada21CSceneNodeAnimatorSet10onUnbindExEv");
extern "C" void g4s_d3f5d0(uintptr_t, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada37CSceneNodeAnimatorSynchronizedBlender10onUnbindExEiii");
extern "C" void g4s_d3f630(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada37CSceneNodeAnimatorSynchronizedBlender22setAnimationDictionaryEii");
extern "C" void g4s_d3f680(void) __asm__("_ZN6glitch7collada37CSceneNodeAnimatorSynchronizedBlender17getAnimationValueEv");
extern "C" uintptr_t g4s_d3f690(uintptr_t) __asm__("_ZN6glitch7collada37CSceneNodeAnimatorSynchronizedBlender15getAnimationSetEPNS1_4SelfE");
extern "C" double g4s_d3f6a0(uintptr_t) __asm__("_ZN6glitch7collada37CSceneNodeAnimatorSynchronizedBlender9getLengthEPNS1_4SelfE");
extern "C" void g4s_d3f6b0(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada18ISceneNodeAnimator8onUnbindEPNS1_4SelfEPNS_5scene10ISceneNode4SelfE");
extern "C" void g4s_d3f6f0(void) __asm__("_ZN6glitch7collada18ISceneNodeAnimator8onBindExEv");
extern "C" void g4s_d3f700(void) __asm__("_ZN6glitch7collada18ISceneNodeAnimator10onUnbindExEv");
extern "C" void g4s_d3f710(uintptr_t, uintptr_t, float) __asm__("_ZN6glitch7collada18ISceneNodeAnimator11animateNodeEPNS1_4SelfEPNS_5scene10ISceneNode4SelfEf");
extern "C" void g4s_d3f740(uintptr_t, float) __asm__("_ZN6glitch7collada18ISceneNodeAnimator10updateTimeEPNS1_4SelfEf");
extern "C" double g4s_d3f770(uintptr_t) __asm__("_ZN6glitch7collada18ISceneNodeAnimator9getLengthEPNS1_4SelfE");
extern "C" void g4s_d3f780(void) __asm__("_ZN6glitch7collada18ISceneNodeAnimator22setAnimationDictionaryEv");
extern "C" uintptr_t g4s_d407b0(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada21CSceneNodeAnimatorSet21getAnimationClipIndexEPNS1_4SelfEPc");
extern "C" void g4s_d40800(uintptr_t, uintptr_t) __asm__("g4r_d40800");
extern "C" void g4s_d40890(uintptr_t, uintptr_t) __asm__("g4r_d40890");
extern "C" void g4s_d42740(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada26CSceneNodeAnimatorSnapShot22computeAnimationValuesEiiPiPj");
extern "C" void g4s_d45a00(uintptr_t) __asm__("_ZN6glitch7collada18ISceneNodeAnimator5cloneEPNS1_4SelfE");
extern "C" void g4s_d46160(uintptr_t, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada26CSceneNodeAnimatorSnapShot20applyAnimationValuesEiiPi");
extern "C" void g4s_d47e00(uintptr_t, uintptr_t) __asm__("g4r_d47e00");
extern "C" void g4s_d47f10(uintptr_t, uintptr_t, uintptr_t) __asm__("g4r_d47f10");
extern "C" void g4s_d48110(uintptr_t, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada21CSceneNodeAnimatorSet8onBindExEiiPi");
extern "C" void g4s_d48170(uintptr_t, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada25CSceneNodeAnimatorBlender8onBindExEPjiPi");
extern "C" void g4s_d48200(uintptr_t, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada30CSceneNodeAnimatorTrackBlender10onUnbindExEPjii");
extern "C" void g4s_d483c0(uintptr_t, uintptr_t) __asm__("g4r_d483c0");
extern "C" void g4s_d48fb0(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada26CSceneNodeAnimatorSnapShot8setInputEPNS1_4SelfEPKN5boost13intrusive_ptrINS0_18ISceneNodeAnimator4SelfEEE");
extern "C" void g4s_d555a0(uintptr_t, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada37CSceneNodeAnimatorSynchronizedBlender8onBindExEPjiPPVi");
extern "C" void g4s_d556f0(uintptr_t, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada30CSceneNodeAnimatorTrackBlender8onBindExEPjiPi");
extern "C" void g4s_d595c0(uintptr_t, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada37CSceneNodeAnimatorSynchronizedBlender9animateExEiiPPNS0_20CAnimationTreeCookie4SelfE");
extern "C" void g4s_d59620(uintptr_t, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada21CSceneNodeAnimatorSet9animateExEiiPPNS0_20CAnimationTreeCookie4SelfE");
extern "C" void g4s_d59680(uintptr_t, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada25CSceneNodeAnimatorBlender9animateExEiiPPNS0_20CAnimationTreeCookie4SelfE");
extern "C" void g4s_d5b270(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada21CSceneNodeAnimatorSet19setCurrentAnimationEPNS1_4SelfEj");
extern "C" void g4s_d5b5e0(uintptr_t, uintptr_t, int64_t) __asm__("_ZN6glitch7collada21CSceneNodeAnimatorSet17getAnimationValueEPNS1_4SelfEix");
extern "C" void g4s_d5da40(uintptr_t, uintptr_t, uintptr_t) __asm__("g4r_d5da40");
extern "C" void g4s_d5eb10(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada21CSceneNodeAnimatorSet22computeAnimationValuesEPNS0_18ISceneNodeAnimator4SelfEPvPPViPj");
extern "C" void g4s_d5f100(uintptr_t, uint32_t, uint32_t, uint32_t, uintptr_t) __asm__("g4r_d5f100");
extern "C" void g4s_d5f500(uintptr_t, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada26CSceneNodeAnimatorSnapShot8onBindExEPNS1_4SelfEiPi");
extern "C" void g4s_d5f790(uintptr_t, uint32_t, uint32_t, uintptr_t) __asm__("g4r_d5f790");
extern "C" void g4s_d5fe50(uintptr_t, uint32_t, uint32_t) __asm__("g4r_d5fe50");
extern "C" void g4s_d61430(uintptr_t, float, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada37CSceneNodeAnimatorSynchronizedBlender22computeAnimationValuesEPNS0_18ISceneNodeAnimator4SelfEfPPViPj");
extern "C" void g4s_d61590(uintptr_t, float, uintptr_t) __asm__("_ZN6glitch7collada37CSceneNodeAnimatorSynchronizedBlender20applyAnimationValuesEPNS0_18ISceneNodeAnimator4SelfEfPi");
extern "C" void g4s_d7b1a0(uintptr_t, uintptr_t) __asm__("g4r_d7b1a0");
extern "C" uintptr_t g4s_d7dcc0(uintptr_t) __asm__("_ZN6glitch7collada21CSceneNodeAnimatorSet15getAnimationSetEPNS1_4SelfE");
extern "C" void g4s_d7dcf0(void) __asm__("_ZN6glitch7collada25CSceneNodeAnimatorBlender7compileEv");
extern "C" void g4s_d7ec30(uintptr_t, float) __asm__("g4r_d7ec30");
extern "C" void g4s_d86060(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada25CSceneNodeAnimatorBlender11addAnimatorEPNS1_4SelfEPPVi");
extern "C" uintptr_t g4s_d8a700(uintptr_t, float) __asm__("_ZN6glitch7collada19CTimelineController16willReachClipEndEPNS1_4SelfEf");
extern "C" void g4s_d8a730(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada19CTimelineController7setClipEPNS1_4SelfEPKc");
extern "C" uintptr_t g4s_d8a770(uintptr_t) __asm__("_ZN6glitch7collada19CTimelineController12getClipCountEPNS1_4SelfE");
extern "C" double g4s_d8a780(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada19CTimelineController12getClipStartEPNS1_4SelfEi");
extern "C" double g4s_d8a7d0(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada19CTimelineController10getClipEndEPNS1_4SelfEi");
extern "C" double g4s_d8a820(uintptr_t, uintptr_t) __asm__("g4r_d8a820");
extern "C" double g4s_d8a890(uintptr_t) __asm__("g4_tc_getCurrentClipStart");
extern "C" double g4s_d8a8b0(uintptr_t) __asm__("g4_tc_getCurrentClipEnd");
extern "C" double g4s_d8a8d0(uintptr_t) __asm__("g4_tc_getCurrentClipLength");
extern "C" uintptr_t g4s_d8a8f0(uintptr_t) __asm__("_ZN6glitch7collada19CTimelineController19getCurrentClipIndexEPNS1_4SelfE");
extern "C" double g4s_d8a900(uintptr_t) __asm__("_ZN6glitch7collada19CTimelineController27getCurrentClipReferenceTimeEPNS1_4SelfE");
extern "C" uintptr_t g4s_d8a930(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada19CTimelineController11getClipNameEPNS1_4SelfEi");
extern "C" void g4s_d8a960(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada19CTimelineController7setLoopEPNS1_4SelfEb");
extern "C" uintptr_t g4s_d8a970(uintptr_t) __asm__("_ZN6glitch7collada19CTimelineController7getLoopEPNS1_4SelfE");
extern "C" double g4s_d8a980(uintptr_t) __asm__("_ZN6glitch7collada19CTimelineController8getScaleEPNS1_4SelfE");
extern "C" void g4s_d8a990(uintptr_t, float) __asm__("_ZN6glitch7collada19CTimelineController8setScaleEPNS1_4SelfEf");
extern "C" void g4s_d8a9a0(uintptr_t, uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada19CTimelineController17setEventsCallbackEiii");
extern "C" void g4s_d8aec0(uintptr_t, float) __asm__("g4r_d8aec0");
extern "C" void g4s_d8baf0(uintptr_t, float, float, uintptr_t) __asm__("_ZN6glitch7collada19CTimelineController8setRangeEPNS1_4SelfEffb");
extern "C" void g4s_d8bbd0(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada19CTimelineController7setClipEPNS1_4SelfEi");
extern "C" void g4s_d8bc20(uintptr_t, float) __asm__("_ZN6glitch7collada19CTimelineController6jumpToEPNS1_4SelfEf");
extern "C" uintptr_t g4s_d8bcf0(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada19CTimelineController12getClipIndexEPNS1_4SelfEPc");
extern "C" void g4s_d8ead0(uintptr_t, uintptr_t) __asm__("_ZN6glitch7collada19CTimelineController16setEventsManagerEPNS1_4SelfEPNS_5scene14IEventsManager4SelfE");
extern "C" void g4s_g4abi_19(uintptr_t, uint32_t, uint32_t) __asm__("g4abi_19");
extern "C" void g4s_g4abi_20(uintptr_t, uint32_t, uint32_t, uintptr_t) __asm__("g4abi_20");
extern "C" void g4slot_anim_block_drop(void *) __asm__("_ZN6glitch7collada15CAnimationBlock4dropEPNS1_4SelfE");

// --- glitch::collada::CTimelineController ---
glitch::collada::CTimelineController::~CTimelineController() {
    // Own-fields-only teardown (x86 0xd8ea20 without VTT vptr stomping; base ~ITimelineController chains)
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[13] != 0u)
        sub_5459C0(reinterpret_cast<volatile int32_t *>(w[13]));
}

void glitch::collada::CTimelineController::update(float dt) {
    g4s_d8aec0(reinterpret_cast<uintptr_t>(this), dt);
}

bool glitch::collada::CTimelineController::willReachClipEnd(float dt) {
    return (g4s_d8a700(reinterpret_cast<uintptr_t>(this), dt) & 0xffu) != 0u;
}

void glitch::collada::CTimelineController::jumpTo(float time) {
    g4s_d8bc20(reinterpret_cast<uintptr_t>(this), time);
}

void glitch::collada::CTimelineController::setClip(int32_t idx) {
    g4s_d8bbd0(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(idx));
}

void glitch::collada::CTimelineController::setClip(const char *name) {
    g4s_d8a730(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(name));
}

int32_t glitch::collada::CTimelineController::getClipIndex(const char *name) const {
    return static_cast<int32_t>(g4s_d8bcf0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(name)));
}

int32_t glitch::collada::CTimelineController::getClipCount() const {
    return static_cast<int32_t>(g4s_d8a770(reinterpret_cast<uintptr_t>(this)));
}

double glitch::collada::CTimelineController::getClipStart(int32_t clip) const {
    return g4s_d8a780(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(clip));
}

double glitch::collada::CTimelineController::getClipEnd(int32_t clip) const {
    return g4s_d8a7d0(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(clip));
}

double glitch::collada::CTimelineController::getClipLength(int32_t clip) const {
    return g4s_d8a820(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(clip));
}

double glitch::collada::CTimelineController::getCurrentClipStart() const {
    return g4s_d8a890(reinterpret_cast<uintptr_t>(this));
}

double glitch::collada::CTimelineController::getCurrentClipEnd() const {
    return g4s_d8a8b0(reinterpret_cast<uintptr_t>(this));
}

double glitch::collada::CTimelineController::getCurrentClipLength() const {
    return g4s_d8a8d0(reinterpret_cast<uintptr_t>(this));
}

int32_t glitch::collada::CTimelineController::getCurrentClipIndex() const {
    return static_cast<int32_t>(g4s_d8a8f0(reinterpret_cast<uintptr_t>(this)));
}

double glitch::collada::CTimelineController::getCurrentClipReferenceTime() const {
    return g4s_d8a900(reinterpret_cast<uintptr_t>(this));
}

const char * glitch::collada::CTimelineController::getClipName(int32_t clip) const {
    return reinterpret_cast<const char *>(g4s_d8a930(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(clip)));
}

void glitch::collada::CTimelineController::setLoop(bool loop) {
    g4s_d8a960(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(loop));
}

bool glitch::collada::CTimelineController::getLoop() const {
    return (g4s_d8a970(reinterpret_cast<uintptr_t>(this)) & 0xffu) != 0u;
}

void glitch::collada::CTimelineController::setScale(float scale) {
    g4s_d8a990(reinterpret_cast<uintptr_t>(this), scale);
}

double glitch::collada::CTimelineController::getScale() const {
    return g4s_d8a980(reinterpret_cast<uintptr_t>(this));
}

void glitch::collada::CTimelineController::setRange(float a, float b, bool c) {
    g4s_d8baf0(reinterpret_cast<uintptr_t>(this), a, b, static_cast<uintptr_t>(c));
}

void glitch::collada::CTimelineController::setEventsManager(glitch::scene::IEventsManager *mgr) {
    g4s_d8ead0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(mgr));
}

void glitch::collada::CTimelineController::setEventsCallback(void (*cb)(const glitch::scene::STriggeredEvent &, void *), void *ud) {
    g4s_d8a9a0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(cb), reinterpret_cast<uintptr_t>(ud));
}

// --- glitch::collada::CNoTimelineController ---
glitch::collada::CNoTimelineController::~CNoTimelineController() {}

void glitch::collada::CNoTimelineController::update(float dt) {
    g4s_d7ec30(reinterpret_cast<uintptr_t>(this), dt);
}

// --- glitch::collada::CTimelineControllerClone ---
glitch::collada::CTimelineControllerClone::~CTimelineControllerClone() {
    // Own-fields-only teardown (x86 0xd47d40: virtual-base intrusive_ptr drop on m_clonedCtrl)
    uint32_t *v1 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_clonedCtrl));
    if (v1 != nullptr) {
        int32_t vbase_off = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(v1[0]) - 12u);
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(v1) + vbase_off));
    }
}

void glitch::collada::CTimelineControllerClone::update(float dt) {
    g4s_d3e890();
}

bool glitch::collada::CTimelineControllerClone::willReachClipEnd(float dt) {
    return (g4s_d3e8a0(reinterpret_cast<uintptr_t>(this), dt) & 0xffu) != 0u;
}

void glitch::collada::CTimelineControllerClone::jumpTo(float time) {
    g4s_d3e8c0(reinterpret_cast<uintptr_t>(this), time);
}

void glitch::collada::CTimelineControllerClone::setClip(int32_t idx) {
    g4s_d3e9b0(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(idx));
}

void glitch::collada::CTimelineControllerClone::setClip(const char *name) {
    g4s_d3e9d0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(name));
}

int32_t glitch::collada::CTimelineControllerClone::getClipIndex(const char *name) const {
    return static_cast<int32_t>(g4s_d3e9f0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(name)));
}

int32_t glitch::collada::CTimelineControllerClone::getClipCount() const {
    return static_cast<int32_t>(g4s_d3ea10(reinterpret_cast<uintptr_t>(this)));
}

double glitch::collada::CTimelineControllerClone::getClipStart(int32_t clip) const {
    return g4s_d3ea30(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(clip));
}

double glitch::collada::CTimelineControllerClone::getClipEnd(int32_t clip) const {
    return g4s_d3ea50(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(clip));
}

double glitch::collada::CTimelineControllerClone::getClipLength(int32_t clip) const {
    return g4s_d3ea70(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(clip));
}

double glitch::collada::CTimelineControllerClone::getCurrentClipStart() const {
    return g4s_d3ea90(reinterpret_cast<uintptr_t>(this));
}

double glitch::collada::CTimelineControllerClone::getCurrentClipEnd() const {
    return g4s_d3eab0(reinterpret_cast<uintptr_t>(this));
}

double glitch::collada::CTimelineControllerClone::getCurrentClipLength() const {
    return g4s_d3ead0(reinterpret_cast<uintptr_t>(this));
}

int32_t glitch::collada::CTimelineControllerClone::getCurrentClipIndex() const {
    return static_cast<int32_t>(g4s_d3eaf0(reinterpret_cast<uintptr_t>(this)));
}

double glitch::collada::CTimelineControllerClone::getCurrentClipReferenceTime() const {
    return g4s_d3eb10(reinterpret_cast<uintptr_t>(this));
}

const char * glitch::collada::CTimelineControllerClone::getClipName(int32_t clip) const {
    return reinterpret_cast<const char *>(g4s_d3eb30(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(clip)));
}

void glitch::collada::CTimelineControllerClone::setLoop(bool loop) {
    g4s_d3e8e0(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(loop));
}

bool glitch::collada::CTimelineControllerClone::getLoop() const {
    return (g4s_d3e910(reinterpret_cast<uintptr_t>(this)) & 0xffu) != 0u;
}

void glitch::collada::CTimelineControllerClone::setScale(float scale) {
    g4s_d3e950(reinterpret_cast<uintptr_t>(this), scale);
}

double glitch::collada::CTimelineControllerClone::getScale() const {
    return g4s_d3e930(reinterpret_cast<uintptr_t>(this));
}

void glitch::collada::CTimelineControllerClone::setRange(float a, float b, bool c) {
    g4s_d3e970(reinterpret_cast<uintptr_t>(this), a, b, static_cast<uintptr_t>(c));
}

// --- glitch::collada::ISceneNodeAnimator ---
glitch::collada::ISceneNodeAnimator::~ISceneNodeAnimator() {
    // Derived-only teardown (x86 0xd47f90 / 0xd61cb0, omits scene::ISceneNodeAnimator D2!)
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[7] != 0u)
        sub_5459C0(reinterpret_cast<volatile int32_t *>(w[7]));
    if (w[4] != 0u)
        sub_5459C0(reinterpret_cast<volatile int32_t *>(w[4]));
}

void glitch::collada::ISceneNodeAnimator::serializeAttributes(void *out, glitch::io::SAttributeReadWriteOptions *options) const {
    // x86 verified nop; retl
}

void glitch::collada::ISceneNodeAnimator::deserializeAttributes(void *in, glitch::io::SAttributeReadWriteOptions *options) {
    // x86 verified nop; retl
}

void glitch::collada::ISceneNodeAnimator::animateNode(glitch::scene::ISceneNode *node, float dt) {
    g4s_d3f710(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(node), dt);
}

void glitch::collada::ISceneNodeAnimator::updateTime(float dt) {
    g4s_d3f740(reinterpret_cast<uintptr_t>(this), dt);
}

G4GlitchIntrusivePtrSret glitch::collada::ISceneNodeAnimator::clone() const {
    G4GlitchIntrusivePtrSret ret{};
    g4s_d45a00(reinterpret_cast<uintptr_t>(&ret));
    return ret;
}

void glitch::collada::ISceneNodeAnimator::onBind(glitch::scene::ISceneNode *node) {
    g4s_d7b1a0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(node));
}

void glitch::collada::ISceneNodeAnimator::onUnbind(glitch::scene::ISceneNode *node) {
    g4s_d3f6b0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(node));
}

double glitch::collada::ISceneNodeAnimator::getLength() const {
    return g4s_d3f770(reinterpret_cast<uintptr_t>(this));
}

void glitch::collada::ISceneNodeAnimator::v_onBindEx(void *node, void *cookiePtr) {
    g4s_d3f6f0();
}

void glitch::collada::ISceneNodeAnimator::v_onUnbindEx(void *rootNode, void *cookiePtr) {
    g4s_d3f700();
}

void glitch::collada::ISceneNodeAnimator::v_setAnimationDictionary(const void *dictPtr) {
    g4s_d3f780();
}

void glitch::collada::ISceneNodeAnimator::v_slot27() {
    g4s_8acd00();
}

void glitch::collada::ISceneNodeAnimator::v_slot30() {
    g4s_8acd10();
}

void glitch::collada::ISceneNodeAnimator::v_slot31() {
    g4s_8acd20();
}

void glitch::collada::ISceneNodeAnimator::v_slot32() {
    g4s_8acd30();
}

void glitch::collada::ISceneNodeAnimator::v_slot33() {
    g4s_8acd40();
}

void glitch::collada::ISceneNodeAnimator::v_slot34() {
    g4s_8acd50();
}

void glitch::collada::ISceneNodeAnimator::v_slot35() {
    g4s_8acd60();
}

void glitch::collada::ISceneNodeAnimator::v_slot36() {
    g4s_8acd70();
}

void glitch::collada::ISceneNodeAnimator::v_slot37() {
    g4s_8acd80();
}

void glitch::collada::ISceneNodeAnimator::v_slot38() {
    g4s_8acd90();
}

void glitch::collada::ISceneNodeAnimator::v_slot39() {
    g4s_8acda0();
}

void glitch::collada::ISceneNodeAnimator::v_slot40() {
    g4s_8acdb0();
}

// --- glitch::collada::CSceneNodeAnimatorBlender ---
glitch::collada::CSceneNodeAnimatorBlender::~CSceneNodeAnimatorBlender() {
    // Derived-only teardown (x86 g4r_d61d50 BlenderBase fields, omits ISceneNodeAnimator D2!)
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    uint32_t **end = reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(w[17]));
    uint32_t **p   = reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(w[16]));
    if (end != p) {
        do {
            if (*p != nullptr) {
                uint32_t *obj = *p;
                int32_t vbase_off = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(obj[0]) - 12u);
                sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(obj) + vbase_off));
            }
            ++p;
        } while (end != p);
        p = reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(w[16]));
    }
    if (p != nullptr)
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(p)));
    if (w[13] != 0u)
        gll_operator_delete_arr(static_cast<int>(w[13]));
    if (w[10] != 0u)
        gll_operator_delete_arr(static_cast<int>(w[10]));
}

double glitch::collada::CSceneNodeAnimatorBlender::getLength() const {
    return g4s_d3f590(reinterpret_cast<uintptr_t>(this));
}

glitch::collada::CAnimationSet * glitch::collada::CSceneNodeAnimatorBlender::v_getAnimationSet() {
    return reinterpret_cast<CAnimationSet *>(g4s_d3f570(reinterpret_cast<uintptr_t>(this)));
}

void glitch::collada::CSceneNodeAnimatorBlender::v_onBindEx(void *node, void *cookiePtr) {
    g4s_d48170(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(node), reinterpret_cast<uintptr_t>(cookiePtr));
}

void glitch::collada::CSceneNodeAnimatorBlender::v_onUnbindEx(void *rootNode, void *cookiePtr) {
    g4s_d3f4c0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(rootNode), reinterpret_cast<uintptr_t>(cookiePtr));
}

void glitch::collada::CSceneNodeAnimatorBlender::v_animateEx(float dt, void *cookiePtr) {
    g4s_d59680(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(g4_f32_to_u32(dt)), reinterpret_cast<uintptr_t>(cookiePtr));
}

void glitch::collada::CSceneNodeAnimatorBlender::v_setAnimationDictionary(const void *dictPtr) {
    g4s_d3f520(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(dictPtr));
}

void glitch::collada::CSceneNodeAnimatorBlender::v_computeAnimationValues(float dt, void *cookiePtr, void *blendUnit) {
    g4s_g4abi_20(reinterpret_cast<uintptr_t>(this), g4_f32_to_u32(dt), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cookiePtr)), reinterpret_cast<uintptr_t>(blendUnit));
}

void glitch::collada::CSceneNodeAnimatorBlender::v_applyAnimationValues(float dt, void *cookiePtr) {
    g4s_g4abi_19(reinterpret_cast<uintptr_t>(this), g4_f32_to_u32(dt), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cookiePtr)));
}

void glitch::collada::CSceneNodeAnimatorBlender::v_getAnimationValue(int32_t idx, float t, void *out) {
    g4s_d3f5b0();
}

void glitch::collada::CSceneNodeAnimatorBlender::v_compile() {
    g4s_d7dcf0();
}

void glitch::collada::CSceneNodeAnimatorBlender::v_addAnimator(const void *animPtr) {
    g4s_d86060(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(animPtr));
}

// --- glitch::collada::CSceneNodeAnimatorTrackBlender ---
glitch::collada::CSceneNodeAnimatorTrackBlender::~CSceneNodeAnimatorTrackBlender() {
    // Derived-only teardown (x86 0xd82c60 own fields w[24..21], omits Blender D2!)
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[24] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(w[24]));
    if (w[23] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(w[23]));
    if (w[22] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(w[22]));
    if (w[21] != 0u) sub_5459C0(reinterpret_cast<volatile int32_t *>(w[21]));
}

void glitch::collada::CSceneNodeAnimatorTrackBlender::v_onBindEx(void *node, void *cookiePtr) {
    g4s_d556f0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(node), reinterpret_cast<uintptr_t>(cookiePtr));
}

void glitch::collada::CSceneNodeAnimatorTrackBlender::v_onUnbindEx(void *rootNode, void *cookiePtr) {
    g4s_d48200(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(rootNode), reinterpret_cast<uintptr_t>(cookiePtr));
}

void glitch::collada::CSceneNodeAnimatorTrackBlender::v_computeAnimationValues(float dt, void *cookiePtr, void *blendUnit) {
    g4s_d5f790(reinterpret_cast<uintptr_t>(this), g4_f32_to_u32(dt), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cookiePtr)), reinterpret_cast<uintptr_t>(blendUnit));
}

void glitch::collada::CSceneNodeAnimatorTrackBlender::v_applyAnimationValues(float dt, void *cookiePtr) {
    g4s_d5fe50(reinterpret_cast<uintptr_t>(this), g4_f32_to_u32(dt), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cookiePtr)));
}

// --- glitch::collada::CSceneNodeAnimatorSet ---
glitch::collada::CSceneNodeAnimatorSet::~CSceneNodeAnimatorSet() {
    // Derived-only teardown (x86 g4r_d61f40 own fields w[19,18,11,10], omits ISceneNodeAnimator D2!)
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    uint32_t *v1 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[19]));
    if (v1 != nullptr) {
        int32_t vbase_off = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(v1[0]) - 12u);
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(v1) + vbase_off));
    }
    if (w[18] != 0u)
        g4slot_anim_block_drop(reinterpret_cast<void *>(static_cast<uintptr_t>(w[18])));
    if (w[11] != 0u)
        gll_operator_delete_arr(static_cast<int>(w[11]));
    if (w[10] != 0u)
        sub_5459C0(reinterpret_cast<volatile int32_t *>(w[10]));
}

void glitch::collada::CSceneNodeAnimatorSet::setAnimationClip(int32_t idx) {
    g4s_d40890(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(idx));
}

void glitch::collada::CSceneNodeAnimatorSet::setAnimationClip(const char *name) {
    g4s_d40800(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(name));
}

int32_t glitch::collada::CSceneNodeAnimatorSet::getAnimationClipIndex(const char *name) {
    return static_cast<int32_t>(g4s_d407b0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(name)));
}

void glitch::collada::CSceneNodeAnimatorSet::setTimelineCtrl(const void *ctrl) {
    g4s_d47e00(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(ctrl));
}

glitch::collada::CAnimationSet * glitch::collada::CSceneNodeAnimatorSet::v_getAnimationSet() {
    return reinterpret_cast<CAnimationSet *>(g4s_d7dcc0(reinterpret_cast<uintptr_t>(this)));
}

void glitch::collada::CSceneNodeAnimatorSet::v_onBindEx(void *node, void *cookiePtr) {
    g4s_d48110(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(node), reinterpret_cast<uintptr_t>(cookiePtr));
}

void glitch::collada::CSceneNodeAnimatorSet::v_onUnbindEx(void *rootNode, void *cookiePtr) {
    g4s_d3f5c0();
}

void glitch::collada::CSceneNodeAnimatorSet::v_animateEx(float dt, void *cookiePtr) {
    g4s_d59620(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(g4_f32_to_u32(dt)), reinterpret_cast<uintptr_t>(cookiePtr));
}

void glitch::collada::CSceneNodeAnimatorSet::v_setAnimationDictionary(const void *dictPtr) {
    g4s_d483c0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(dictPtr));
}

void glitch::collada::CSceneNodeAnimatorSet::v_computeAnimationValues(float dt, void *cookiePtr, void *blendUnit) {
    g4s_d5eb10(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(g4_f32_to_u32(dt)), reinterpret_cast<uintptr_t>(cookiePtr), reinterpret_cast<uintptr_t>(blendUnit));
}

void glitch::collada::CSceneNodeAnimatorSet::v_applyAnimationValues(float dt, void *cookiePtr) {
    g4s_d5da40(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(g4_f32_to_u32(dt)), reinterpret_cast<uintptr_t>(cookiePtr));
}

void glitch::collada::CSceneNodeAnimatorSet::v_getAnimationValue(int32_t idx, float t, void *out) {
    g4s_d5b5e0(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(idx), g4_pack_i64(g4_f32_to_u32(t), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out))));
}

void glitch::collada::CSceneNodeAnimatorSet::v_setCurrentAnimation(int32_t idx) {
    g4s_d5b270(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(idx));
}

void glitch::collada::CSceneNodeAnimatorSet::v_getAnimationValues(float t1, float t2, void *cookiePtr, void *blendUnit) {
    g4s_d5f100(reinterpret_cast<uintptr_t>(this), g4_f32_to_u32(t1), g4_f32_to_u32(t2), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cookiePtr)), reinterpret_cast<uintptr_t>(blendUnit));
}

// --- glitch::collada::CSceneNodeAnimatorSnapShot ---
glitch::collada::CSceneNodeAnimatorSnapShot::~CSceneNodeAnimatorSnapShot() {
    // Derived-only teardown (x86 g4r_d62100 own fields w[21,23,22], omits AnimatorSet D2!)
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    uint32_t v1 = w[21];
    if (v1 != 0u) {
        using D0Fn = void (*)(void *);
        D0Fn fn = (*reinterpret_cast<D0Fn **>(static_cast<uintptr_t>(v1)))[1];
        fn(reinterpret_cast<void *>(static_cast<uintptr_t>(v1)));
        w[21] = 0u;
    }
    uint32_t *v2 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[23]));
    if (v2 != nullptr) {
        int32_t vbase_off = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(v2[0]) - 12u);
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(v2) + vbase_off));
    }
    if (w[22] != 0u)
        sub_5459C0(reinterpret_cast<volatile int32_t *>(w[22]));
}

void glitch::collada::CSceneNodeAnimatorSnapShot::v_onBindEx(void *node, void *cookiePtr) {
    g4s_d5f500(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(node), reinterpret_cast<uintptr_t>(cookiePtr));
}

void glitch::collada::CSceneNodeAnimatorSnapShot::v_onUnbindEx(void *rootNode, void *cookiePtr) {
    g4s_d47f10(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(rootNode), reinterpret_cast<uintptr_t>(cookiePtr));
}

void glitch::collada::CSceneNodeAnimatorSnapShot::v_computeAnimationValues(float dt, void *cookiePtr, void *blendUnit) {
    g4s_d42740(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(g4_f32_to_u32(dt)), reinterpret_cast<uintptr_t>(cookiePtr), reinterpret_cast<uintptr_t>(blendUnit));
}

void glitch::collada::CSceneNodeAnimatorSnapShot::v_applyAnimationValues(float dt, void *cookiePtr) {
    g4s_d46160(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(g4_f32_to_u32(dt)), reinterpret_cast<uintptr_t>(cookiePtr));
}

void glitch::collada::CSceneNodeAnimatorSnapShot::v_setInput(const void *animPtr) {
    g4s_d48fb0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(animPtr));
}

// --- glitch::collada::CSceneNodeAnimatorSynchronizedBlender ---
glitch::collada::CSceneNodeAnimatorSynchronizedBlender::~CSceneNodeAnimatorSynchronizedBlender() {
    // Derived-only teardown (x86 g4r_8b22d0 own w[25,21] + BlenderBase w[16..17,13,10], omits ISceneNodeAnimator D2!)
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[25] != 0u)
        sub_5459C0(reinterpret_cast<volatile int32_t *>(w[25]));
    if (w[21] != 0u)
        sub_5459C0(reinterpret_cast<volatile int32_t *>(w[21]));
    uint32_t **end = reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(w[17]));
    uint32_t **p   = reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(w[16]));
    if (end != p) {
        do {
            if (*p != nullptr) {
                uint32_t *obj = *p;
                int32_t vbase_off = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(obj[0]) - 12u);
                sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(obj) + vbase_off));
            }
            ++p;
        } while (end != p);
        p = reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(w[16]));
    }
    if (p != nullptr)
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(p)));
    if (w[13] != 0u)
        gll_operator_delete_arr(static_cast<int>(w[13]));
    if (w[10] != 0u)
        gll_operator_delete_arr(static_cast<int>(w[10]));
}

double glitch::collada::CSceneNodeAnimatorSynchronizedBlender::getLength() const {
    return g4s_d3f6a0(reinterpret_cast<uintptr_t>(this));
}

glitch::collada::CAnimationSet * glitch::collada::CSceneNodeAnimatorSynchronizedBlender::v_getAnimationSet() {
    return reinterpret_cast<CAnimationSet *>(g4s_d3f690(reinterpret_cast<uintptr_t>(this)));
}

void glitch::collada::CSceneNodeAnimatorSynchronizedBlender::v_onBindEx(void *node, void *cookiePtr) {
    g4s_d555a0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(node), reinterpret_cast<uintptr_t>(cookiePtr));
}

void glitch::collada::CSceneNodeAnimatorSynchronizedBlender::v_onUnbindEx(void *rootNode, void *cookiePtr) {
    g4s_d3f5d0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(rootNode), reinterpret_cast<uintptr_t>(cookiePtr));
}

void glitch::collada::CSceneNodeAnimatorSynchronizedBlender::v_animateEx(float dt, void *cookiePtr) {
    g4s_d595c0(reinterpret_cast<uintptr_t>(this), static_cast<uintptr_t>(g4_f32_to_u32(dt)), reinterpret_cast<uintptr_t>(cookiePtr));
}

void glitch::collada::CSceneNodeAnimatorSynchronizedBlender::v_setAnimationDictionary(const void *dictPtr) {
    g4s_d3f630(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(dictPtr));
}

void glitch::collada::CSceneNodeAnimatorSynchronizedBlender::v_computeAnimationValues(float dt, void *cookiePtr, void *blendUnit) {
    g4s_d61430(reinterpret_cast<uintptr_t>(this), dt, reinterpret_cast<uintptr_t>(cookiePtr), reinterpret_cast<uintptr_t>(blendUnit));
}

void glitch::collada::CSceneNodeAnimatorSynchronizedBlender::v_applyAnimationValues(float dt, void *cookiePtr) {
    g4s_d61590(reinterpret_cast<uintptr_t>(this), dt, reinterpret_cast<uintptr_t>(cookiePtr));
}

void glitch::collada::CSceneNodeAnimatorSynchronizedBlender::v_getAnimationValue(int32_t idx, float t, void *out) {
    g4s_d3f680();
}

// Static assertions for all 9 S8B-dependent VTT classes (sizeof/alignof/nv_dsize)

static_assert(sizeof(glitch::collada::CTimelineController) == 72, "sizeof mismatch: glitch::collada::CTimelineController");
static_assert(alignof(glitch::collada::CTimelineController) == 4, "alignof mismatch: glitch::collada::CTimelineController");
static_assert(sizeof(G4VttNvProbe<glitch::collada::CTimelineController>) == 76, "VTT nv_dsize mismatch: glitch::collada::CTimelineController");
static_assert(sizeof(glitch::collada::CNoTimelineController) == 72, "sizeof mismatch: glitch::collada::CNoTimelineController");
static_assert(alignof(glitch::collada::CNoTimelineController) == 4, "alignof mismatch: glitch::collada::CNoTimelineController");
static_assert(sizeof(G4VttNvProbe<glitch::collada::CNoTimelineController>) == 76, "VTT nv_dsize mismatch: glitch::collada::CNoTimelineController");
static_assert(sizeof(glitch::collada::CTimelineControllerClone) == 36, "sizeof mismatch: glitch::collada::CTimelineControllerClone");
static_assert(alignof(glitch::collada::CTimelineControllerClone) == 4, "alignof mismatch: glitch::collada::CTimelineControllerClone");
static_assert(sizeof(G4VttNvProbe<glitch::collada::CTimelineControllerClone>) == 40, "VTT nv_dsize mismatch: glitch::collada::CTimelineControllerClone");
static_assert(sizeof(glitch::collada::ISceneNodeAnimator) == 48, "sizeof mismatch: glitch::collada::ISceneNodeAnimator");
static_assert(alignof(glitch::collada::ISceneNodeAnimator) == 4, "alignof mismatch: glitch::collada::ISceneNodeAnimator");
static_assert(sizeof(G4VttNvProbe<glitch::collada::ISceneNodeAnimator>) == 52, "VTT nv_dsize mismatch: glitch::collada::ISceneNodeAnimator");
static_assert(sizeof(glitch::collada::CSceneNodeAnimatorBlender) == 92, "sizeof mismatch: glitch::collada::CSceneNodeAnimatorBlender");
static_assert(alignof(glitch::collada::CSceneNodeAnimatorBlender) == 4, "alignof mismatch: glitch::collada::CSceneNodeAnimatorBlender");
static_assert(sizeof(G4VttNvProbe<glitch::collada::CSceneNodeAnimatorBlender>) == 96, "VTT nv_dsize mismatch: glitch::collada::CSceneNodeAnimatorBlender");
static_assert(sizeof(glitch::collada::CSceneNodeAnimatorTrackBlender) == 108, "sizeof mismatch: glitch::collada::CSceneNodeAnimatorTrackBlender");
static_assert(alignof(glitch::collada::CSceneNodeAnimatorTrackBlender) == 4, "alignof mismatch: glitch::collada::CSceneNodeAnimatorTrackBlender");
static_assert(sizeof(G4VttNvProbe<glitch::collada::CSceneNodeAnimatorTrackBlender>) == 112, "VTT nv_dsize mismatch: glitch::collada::CSceneNodeAnimatorTrackBlender");
static_assert(sizeof(glitch::collada::CSceneNodeAnimatorSet) == 92, "sizeof mismatch: glitch::collada::CSceneNodeAnimatorSet");
static_assert(alignof(glitch::collada::CSceneNodeAnimatorSet) == 4, "alignof mismatch: glitch::collada::CSceneNodeAnimatorSet");
static_assert(sizeof(G4VttNvProbe<glitch::collada::CSceneNodeAnimatorSet>) == 96, "VTT nv_dsize mismatch: glitch::collada::CSceneNodeAnimatorSet");
static_assert(sizeof(glitch::collada::CSceneNodeAnimatorSnapShot) == 108, "sizeof mismatch: glitch::collada::CSceneNodeAnimatorSnapShot");
static_assert(alignof(glitch::collada::CSceneNodeAnimatorSnapShot) == 4, "alignof mismatch: glitch::collada::CSceneNodeAnimatorSnapShot");
static_assert(sizeof(G4VttNvProbe<glitch::collada::CSceneNodeAnimatorSnapShot>) == 108, "VTT nv_dsize mismatch: glitch::collada::CSceneNodeAnimatorSnapShot");
static_assert(sizeof(glitch::collada::CSceneNodeAnimatorSynchronizedBlender) == 112, "sizeof mismatch: glitch::collada::CSceneNodeAnimatorSynchronizedBlender");
static_assert(alignof(glitch::collada::CSceneNodeAnimatorSynchronizedBlender) == 4, "alignof mismatch: glitch::collada::CSceneNodeAnimatorSynchronizedBlender");
static_assert(sizeof(G4VttNvProbe<glitch::collada::CSceneNodeAnimatorSynchronizedBlender>) == 116, "VTT nv_dsize mismatch: glitch::collada::CSceneNodeAnimatorSynchronizedBlender");

#endif // G4_S9D1_ANIM_CLASSES_ACTIVE

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-10: Glitch Engine) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_207162C, _ZTCN6glitch7collada24CTimelineControllerCloneE0_NS_5scene15ITimeControllerE, 12); // [ZTC] 0x207162c
G4_BIND_VTABLE(off_207172C, _ZTVN6glitch7collada24CTimelineControllerCloneE, 12); // [ZTV] 0x207172c
G4_BIND_VTABLE(off_20717A0, _ZTVN6glitch7collada24CTimelineControllerCloneE, 128); // [ZTV] 0x20717a0
G4_BIND_VTABLE(off_20780E4, _ZTTN6glitch7collada25CSceneNodeAnimatorBlenderE, 4); // [ZTT_SUB_VTT] 0x20780e4
G4_BIND_VTABLE(off_207810C, _ZTVN6glitch7collada25CSceneNodeAnimatorBlenderE, 12); // [ZTV] 0x207810c
G4_BIND_VTABLE(off_20781C0, _ZTVN6glitch7collada25CSceneNodeAnimatorBlenderE, 192); // [ZTV] 0x20781c0
G4_BIND_VTABLE(off_20781DC, _ZTVN6glitch7collada25CSceneNodeAnimatorBlenderE, 220); // [ZTV] 0x20781dc
G4_BIND_VTABLE(off_20783A4, _ZTTN6glitch7collada21CSceneNodeAnimatorSetE, 4); // [ZTT_SUB_VTT] 0x20783a4
G4_BIND_VTABLE(off_20783CC, _ZTVN6glitch7collada21CSceneNodeAnimatorSetE, 12); // [ZTV] 0x20783cc
G4_BIND_VTABLE(off_2078480, _ZTVN6glitch7collada21CSceneNodeAnimatorSetE, 192); // [ZTV] 0x2078480
G4_BIND_VTABLE(off_207849C, _ZTVN6glitch7collada21CSceneNodeAnimatorSetE, 220); // [ZTV] 0x207849c
G4_BIND_VTABLE(off_2078744, _ZTTN6glitch7collada26CSceneNodeAnimatorSnapShotE, 4); // [ZTT_SUB_VTT] 0x2078744
G4_BIND_VTABLE(off_207878C, _ZTVN6glitch7collada26CSceneNodeAnimatorSnapShotE, 12); // [ZTV] 0x207878c
G4_BIND_VTABLE(off_2078844, _ZTVN6glitch7collada26CSceneNodeAnimatorSnapShotE, 196); // [ZTV] 0x2078844
G4_BIND_VTABLE(off_2078860, _ZTVN6glitch7collada26CSceneNodeAnimatorSnapShotE, 224); // [ZTV] 0x2078860
G4_BIND_VTABLE(off_2078B04, _ZTTN6glitch7collada30CSceneNodeAnimatorTrackBlenderE, 4); // [ZTT_SUB_VTT] 0x2078b04
G4_BIND_VTABLE(off_2078B4C, _ZTVN6glitch7collada30CSceneNodeAnimatorTrackBlenderE, 12); // [ZTV] 0x2078b4c
G4_BIND_VTABLE(off_2078C00, _ZTVN6glitch7collada30CSceneNodeAnimatorTrackBlenderE, 192); // [ZTV] 0x2078c00
G4_BIND_VTABLE(off_2078C1C, _ZTVN6glitch7collada30CSceneNodeAnimatorTrackBlenderE, 220); // [ZTV] 0x2078c1c
G4_BIND_VTABLE(off_2078DE4, _ZTTN6glitch7collada37CSceneNodeAnimatorSynchronizedBlenderE, 4); // [ZTT_SUB_VTT] 0x2078de4
G4_BIND_VTABLE(off_2078E0C, _ZTVN6glitch7collada37CSceneNodeAnimatorSynchronizedBlenderE, 12); // [ZTV] 0x2078e0c
G4_BIND_VTABLE(off_2078EB8, _ZTVN6glitch7collada37CSceneNodeAnimatorSynchronizedBlenderE, 184); // [ZTV] 0x2078eb8
G4_BIND_VTABLE(off_2078ED4, _ZTVN6glitch7collada37CSceneNodeAnimatorSynchronizedBlenderE, 212); // [ZTV] 0x2078ed4
G4_BIND_VTABLE(off_2078EEC, _ZTCN6glitch7collada18ISceneNodeAnimatorE0_NS_2io26IAttributeExchangingObjectE, 12); // [ZTC] 0x2078eec
G4_BIND_VTABLE(off_2078F0C, _ZTCN6glitch7collada18ISceneNodeAnimatorE0_NS_2io26IAttributeExchangingObjectE, 44); // [ZTC] 0x2078f0c
G4_BIND_VTABLE(off_2078FA4, _ZTTN6glitch7collada18ISceneNodeAnimatorE, 4); // [ZTT_SUB_VTT] 0x2078fa4
G4_BIND_VTABLE(off_2078FCC, _ZTVN6glitch7collada18ISceneNodeAnimatorE, 12); // [ZTV] 0x2078fcc
G4_BIND_VTABLE(off_2079078, _ZTVN6glitch7collada18ISceneNodeAnimatorE, 184); // [ZTV] 0x2079078
G4_BIND_VTABLE(off_2079094, _ZTVN6glitch7collada18ISceneNodeAnimatorE, 212); // [ZTV] 0x2079094
G4_BIND_VTABLE(off_20790CC, _ZTVN6glitch7collada20IAnimationDictionaryE, 12); // [ZTV] 0x20790cc
G4_BIND_VTABLE(off_20790F4, _ZTVN6glitch7collada20IAnimationDictionaryE, 52); // [ZTV] 0x20790f4
G4_BIND_VTABLE(off_2079144, _ZTTN6glitch7collada20CAnimationDictionaryE, 4); // [ZTT_SUB_VTT] 0x2079144
G4_BIND_VTABLE(off_207916C, _ZTVN6glitch7collada20CAnimationDictionaryE, 12); // [ZTV] 0x207916c
G4_BIND_VTABLE(off_2079194, _ZTVN6glitch7collada20CAnimationDictionaryE, 52); // [ZTV] 0x2079194
G4_BIND_VTABLE(off_20795C4, _ZTTN6glitch7collada21CNoTimelineControllerE, 4); // [ZTT_SUB_VTT] 0x20795c4
G4_BIND_VTABLE(off_20795EC, _ZTVN6glitch7collada21CNoTimelineControllerE, 12); // [ZTV] 0x20795ec
G4_BIND_VTABLE(off_2079660, _ZTVN6glitch7collada21CNoTimelineControllerE, 128); // [ZTV] 0x2079660
G4_BIND_VTABLE(off_207B96C, _ZTCN6glitch7collada19CTimelineControllerE0_NS_5scene15ITimeControllerE, 12); // [ZTC] 0x207b96c
G4_BIND_VTABLE(off_207BA6C, _ZTVN6glitch7collada19CTimelineControllerE, 12); // [ZTV] 0x207ba6c
G4_BIND_VTABLE(off_207BAE0, _ZTVN6glitch7collada19CTimelineControllerE, 128); // [ZTV] 0x207bae0
// Bound 40 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
