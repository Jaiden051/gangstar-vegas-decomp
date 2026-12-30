// Phase 2 Slice W26-S8A..D: Glitch Scene Graph (64 polymorphic classes, 29 VTTs,
// 132 sub-vtables, 2,431 slots).
// 100% Zero-PCH; verified against v1.8.2f x86 libGangstar4.so and ARM32 Clang.
#include "Core/Utils/DecompTypes.h"
#include "Core/Data/GlobalSymbols.h"
#include "GlitchSceneLegacyDecls.h"

#include <cstddef>
#include <cstdint>

// [P3C34-DRW-ORIG] extern "C" uint8_t g4_rwdata_image[];
extern "C" uint8_t g4_p3c_20df7c0[] __asm__("_ZN6glitch4core14IdentityMatrixE"); // [P3C34-DRW-ADD]
extern "C" uint8_t g4_p3c_20df800[] __asm__("_ZN6glitch4core15Matrix4PoolLockE"); // [P3C34-DRW-ADD]
extern "C" uint8_t g4_p3c_20df8e0[] __asm__("_ZN6glitch6memory11Matrix4PoolE"); // [P3C34-DRW-ADD]
// [P3C34-DRW-ORIG] static inline void *g4r_data(uint32_t va) { return g4_rwdata_image + (va - 0x20307E0u); }
// g4r_data retired by Phase 3C-2e (direct native symbols used below) // [P3C34-DRW-ADD]
extern "C" {
  void g4r_5e9570(uint32_t * g4p_a1);
  void g4r_85a6e0(uint32_t * g4p_a1);
  void g4r_85abd0(uint32_t * g4p_a1);
  void g4r_8b0090(uint32_t * g4p_a1);
  uint32_t g4r_c80160(void *p);
  void g4r_d7dd10(uint32_t * g4p_this);
  void g4r_d7dd50(uint32_t * g4p_this);
  void g4r_d7e480(uint32_t * g4p_this);
  void g4r_d7e4f0(uint32_t * g4p_this);
  void g4r_d7e5c0(uint32_t * g4p_this);
  void g4r_d7e890(uint32_t * g4p_this);
  void g4r_d7e960(uint32_t * g4p_this);
  void g4r_d7f810(uint32_t * g4p_this);
  void g4r_d7fbd0(uint32_t * g4p_this);
  void g4r_d81c00(uint32_t * g4p_this);
  void g4r_d81e40(uint32_t * g4p_this);
  void g4r_e4c230(void *p);
  int32_t g4r_e9d1f0();
  int32_t g4r_e9d220(uint32_t * g4p_this, int32_t g4p_a2);
  int32_t g4r_e9d240(uint32_t * g4p_this, char * g4p_a2);
  char * g4r_e9d280(uint32_t * g4p_this);
  double g4r_e9d290();
  uint32_t * g4r_e9d2b0(uint32_t * g4p_this, float g4p_a2);
  double g4r_e9d2e0();
  int32_t g4r_e9d330();
  void g4r_e9d440();
  void g4r_e9d460();
  void g4r_e9d480();
  char * g4r_e9d4a0(uint32_t * g4p_this);
  int32_t g4r_e9d540(uint32_t * g4p_this, char g4p_a2);
  uint32_t * g4r_e9d570(uint32_t * g4p_this);
  int32_t g4r_e9d580(uint32_t * g4p_this);
  char * g4r_e9d5a0(uint32_t * g4p_this);
  uint32_t * g4r_e9d5b0(uint32_t * g4p_a1, uint32_t * g4p_a2);
  int32_t g4r_e9d5e0(uint32_t * g4p_this);
  uint32_t * g4r_e9d610(uint32_t * g4p_this, uint32_t * g4p_a2, float * g4p_a3);
  int32_t g4r_e9d960(int32_t g4p_a1);
  int32_t g4r_e9d990(uint32_t * g4p_this);
  int32_t g4r_e9d9c0(uint32_t * g4p_a1, int32_t g4p_a2, int32_t * g4p_a3);
  int32_t g4r_e9da90(uint32_t * g4p_this);
  int32_t g4r_e9daa0(uint32_t * g4p_this);
  int32_t g4r_e9dab0(uint32_t * g4p_this);
  int32_t g4r_e9dae0(uint32_t * g4p_a1, int32_t * g4p_a2);
  int32_t g4r_e9db90(uint32_t * g4p_a1, int32_t g4p_a2, float * g4p_a3, uint32_t * g4p_a4, int32_t g4p_a5, float g4p_a6);
  int32_t g4r_e9dcf0(uint32_t * g4p_a1, int32_t * g4p_a2);
  void g4r_ea1700(uint32_t * g4p_this);
  void g4r_ea1800(uint32_t * g4p_this);
  int32_t g4r_ea2aa0(uint32_t * g4p_a1, int32_t * g4p_a2);
  float * g4r_ea4050(float * g4p_a1, int32_t g4p_a2, int32_t * g4p_a3, int32_t * g4p_a4);
  int32_t g4r_ea4b20(uint32_t * g4p_a1, int32_t * g4p_a2);
  uint32_t * g4r_ea4c40(uint32_t * g4p_this);
  uint32_t * g4r_ea4c50(uint32_t * g4p_this, uint32_t g4p_a2, uint32_t g4p_a3);
  uint32_t * g4r_ea4d60(uint32_t * g4p_this, uint32_t g4p_a2, uint32_t g4p_a3);
  uint32_t * g4r_ea4e40(uint32_t * g4p_this, uint32_t g4p_a2, uint32_t g4p_a3);
  int32_t g4r_ea5830(uint32_t * g4p_this, uint32_t * g4p_a2);
  int32_t g4r_ea5a10(uint32_t * g4p_this, uint32_t * g4p_a2);
  uint32_t * g4r_ea5c20(int32_t g4p_a1, uint32_t * * g4p_a2);
  void g4r_ea5f40(uint32_t * g4p_this);
  void g4r_ea5fe0(uint32_t * g4p_this);
  void g4r_ea67f0(void * * g4p_this);
  void g4r_ea6860(uint32_t * g4p_this);
  void g4r_ea68a0(uint32_t * g4p_this);
  void g4r_ea6950(uint32_t * g4p_this);
  uint32_t * g4r_ea6ca0(uint32_t * g4p_a1, int32_t * g4p_a2, int32_t g4p_a3, int32_t g4p_a4, uint8_t g4p_a5);
  int32_t g4r_ea6e00(uint32_t * g4p_a1, int32_t g4p_a2, uint32_t * * g4p_a3);
  void g4r_ea8fd0(uint32_t * g4p_this);
  void g4r_ea90b0(uint32_t * g4p_this);
  int32_t g4r_eb0660(uint32_t * g4p_this, uint32_t * g4p_a2, int32_t g4p_a3);
  int32_t g4r_eb0700(uint32_t * g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3);
  uint32_t g4r_eb0d00(uint32_t * g4p_a1, int32_t * * g4p_a2, uint32_t * g4p_a3, uint32_t g4p_a4, float g4p_a5);
  void g4r_eb4e80(uint32_t * g4p_this);
  void g4r_eb4f90(uint32_t * g4p_this);
  uint32_t * g4r_eb73f0(uint32_t * g4p_a1, int32_t g4p_a2, float * * g4p_a3, int32_t g4p_a4, int32_t g4p_a5);
  int32_t g4r_eba4e0(int32_t * g4p_a1);
  void g4r_eba910(uint32_t * g4p_this);
  void g4r_eba9d0(uint32_t * g4p_this);
  void g4r_ebac40(int32_t g4p_a1, uint32_t g4p_a2, uint32_t * g4p_a3, int32_t * * g4p_a4);
  uint32_t * g4r_ebde80(uint32_t * g4p_this, uint32_t * g4p_a2);
  uint32_t g4r_ebf590(uint32_t * g4p_a1, int32_t * * g4p_a2, int32_t g4p_a3, float * g4p_a4, uint32_t g4p_a5);
  uint32_t g4r_ebf5e0(uint32_t * g4p_a1, int32_t * * g4p_a2, float * g4p_a3, uint32_t g4p_a4);
  uint32_t * g4r_ec19e0(uint32_t * g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4, uint8_t g4p_a5, uint32_t * g4p_a6);
  uint32_t * g4r_ec1ad0(uint32_t * g4p_a1, int32_t g4p_a2, float * g4p_a3, int32_t * g4p_a4);
  void g4r_ec5c00(uint32_t * g4p_this, uint32_t * g4p_a2, float g4p_a3);
  void g4r_ecdc40(int32_t g4p_a1, int32_t * * g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t * * g4p_a5);
  int32_t g4r_ed3600(int32_t g4p_var128, float * g4p_a2, int32_t * g4p_a3, float * g4p_a4, uint32_t * g4p_a5);
  uint32_t * g4r_ed4b00(uint32_t * g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3, uint32_t * g4p_a4, float * g4p_a5, int32_t g4p_a6, int32_t g4p_a7, int32_t g4p_a8, int32_t g4p_a9, int32_t g4p_a10);
  uint32_t g4r_ede540(uint32_t * g4p_this);
  void g4r_ee7430(uint32_t * g4p_this, uint32_t * g4p_a2);
  void g4r_ee7610(uint32_t * g4p_this, uint32_t * g4p_a2);
  void g4r_ef79f0(uint32_t * g4p_a1, int32_t g4p_a2, int32_t * g4p_a3);
  void g4r_ef8800(uint32_t * g4p_this);
  void g4r_ef8820(uint32_t * g4p_this);
  void g4r_ef8840(uint32_t * g4p_this);
  uint32_t * g4r_ef8860(uint32_t * g4p_this, float g4p_a2);
  int32_t g4r_ef8900();
  void g4r_ef8970(uint32_t * g4p_this);
  void g4r_ef89b0(uint32_t * g4p_this);
  int32_t g4r_efa800(uint32_t * g4p_a1, int32_t g4p_a2, int32_t * g4p_a3);
  int32_t g4r_efa880(uint32_t * g4p_a1, int32_t g4p_a2, int32_t * g4p_a3);
  void g4r_efa980(uint32_t * g4p_this);
  void g4r_efaa00(uint32_t * g4p_this);
  void g4r_efaa50(uint32_t * g4p_this);
  void g4r_efad70(uint32_t * g4p_this);
  void g4r_efada0(uint32_t * g4p_this);
  void g4r_efae60(uint32_t * g4p_this);
  void g4r_efb040(uint32_t * g4p_this);
  void g4r_efb090(uint32_t * g4p_this);
  void g4r_efb110(uint32_t * g4p_this);
  void g4r_efb140(uint32_t * g4p_this);
  void g4r_efb170(uint32_t * g4p_this);
  int32_t g4r_efb810(int32_t g4p_a1, uint32_t * * g4p_a2, int32_t g4p_a3);
  void g4r_efdae0(uint32_t * g4p_this);
  void g4r_efdb70(uint32_t * g4p_this);
  void g4r_efdd60(uint32_t * g4p_this);
  int32_t g4r_efde10(uint32_t * g4p_arg0_1, int32_t g4p_a2, uint32_t * * g4p_a3);
  void g4r_efdf80(uint32_t * g4p_this);
  int32_t g4r_eff440(uint32_t * g4p_arg0_1, int32_t g4p_a2, uint32_t * * g4p_a3);
  void g4r_f019e0(uint32_t * g4p_this);
  void g4r_f01a50(uint32_t * g4p_this);
  void g4r_f03650(uint32_t * g4p_this);
  void g4r_f038a0(uint32_t * g4p_this);
  void g4r_f06210(uint32_t * g4p_this);
  void g4r_f064c0(uint32_t * g4p_this);
  void g4r_f0b3a0(uint32_t * g4p_this);
  void g4r_f1ca20(uint32_t * g4p_this, int32_t g4p_a2);
  int32_t g4r_f215f0(uint32_t * g4p_this, void * g4p_a2);
  int32_t g4r_f232d0(uint32_t * g4p_this, void * g4p_a2);
  int32_t g4r_f2e490(uint32_t * * g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
  int32_t * g4r_f2f070(uint32_t * g4p_this, char * g4p_a2);
  uint32_t * g4r_f30d50(uint32_t * g4p_this, void * g4p_a2);
  int32_t g4r_f3aa60(int32_t g4p_a1, int32_t * g4p_a2, int32_t * g4p_a3);
  void g4r_f435c0(int32_t g4p_a1, int32_t g4p_a2);
  void g4r_f496a0(uint32_t * g4p_a1, int32_t * g4p_a2, uint32_t * g4p_a3);
  int32_t g4r_f4a260(int32_t g4p_a1, uint32_t * g4p_a2, int32_t g4p_a3);
  uint32_t * g4r_f4ab50(int32_t * g4p_a1, int32_t g4p_a2);
  int32_t g4r_f518d0(uint32_t * g4p_this, void * g4p_a2);
  void g4r_f51cb0(uint32_t * g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3);
  int32_t g4r_f52250(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
  int32_t g4r_f522a0(uint32_t * g4p_a1, char * g4p_a2, uint32_t * g4p_a3);
  void g4r_f52330(int32_t g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3);
  int32_t g4r_f524a0(int32_t g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3);
  uint32_t * g4r_f525a0(int32_t g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3);
  uint32_t * g4r_f52c00(uint32_t * g4p_this, int32_t g4p_a2);
  uint32_t * g4r_f52d20(uint32_t * g4p_this, uint32_t * g4p_a2);
  uint32_t * g4r_f52e00(uint32_t * g4p_this, int32_t g4p_a2);
  uint32_t * g4r_f52f10(uint32_t * g4p_this, int32_t * g4p_a2);
  uint32_t g4r_f53aa0(int32_t *p);
  void g4r_f53b10(uint32_t * g4p_this);
  void g4r_f53c40(uint32_t * g4p_this);
  uint32_t * g4r_f547b0(uint32_t * g4p_a1, uint32_t * g4p_a2);
  uint32_t * g4r_f56a60(uint32_t * g4p_a1, uint32_t * g4p_arg4, int32_t g4p_arg8, int32_t g4p_argC);
  uint32_t * g4r_f572c0(uint32_t * g4p_this, uint32_t * g4p_a2);
  uint32_t * g4r_f573c0(uint32_t * g4p_this, uint32_t * g4p_a2);
  void g4r_f577a0(uint32_t * g4p_this);
  void g4r_f57940(uint32_t * g4p_this);
  void g4r_f579a0(uint32_t * g4p_this);
  void g4r_f57b30(uint32_t * g4p_this);
  int32_t * g4r_f57ce0(uint32_t * g4p_this, uint32_t * g4p_a2, int32_t g4p_a3, int32_t * g4p_a4, uint32_t * g4p_a5);
  int32_t g4r_f58a20(uint32_t * g4p_this, uint32_t * g4p_retaddr);
  int32_t g4r_f59550(uint32_t * g4p_this);
  int32_t g4r_f595b0(uint32_t * g4p_this);
  void g4r_f59c20(uint32_t * g4p_this);
  uint32_t * g4r_f5c8c0(uint32_t * g4p_this, uint32_t * g4p_a2, uint32_t * g4p_a3, uint32_t * g4p_a4);
  int32_t g4r_f5ca90(uint32_t * g4p_this);
  int32_t * g4r_f5d8e0(uint32_t * g4p_this);
  int32_t * g4r_f5da50(uint32_t * g4p_this);
  void g4r_f5dc00(uint32_t * g4p_this);
  void g4r_f5dda0(uint32_t * g4p_this);
  uint32_t * g4r_f5dde0(int32_t g4p_arg0_2, int32_t g4p_varA4_1, int32_t g4p_varA0_1, uint32_t * g4p_a4, uint32_t * g4p_a5, uint32_t * g4p_a6);
  uint32_t * g4r_f5e300(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, uint32_t * g4p_a4, int32_t g4p_a5, int32_t g4p_a6);
  uint32_t * g4r_f5e370(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, uint32_t * g4p_a4, int32_t g4p_a5, int32_t g4p_a6);
  uint32_t * g4r_f5e3f0(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, uint32_t * g4p_a4, uint32_t * g4p_a5, uint32_t * g4p_a6);
  void g4r_f5e920(uint32_t * g4p_this);
  int32_t g4r_f611e0(uint32_t * g4p_this, char * g4p_a2);
  char * g4r_f66c70(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5);
  void g4r_f670b0(uint32_t * g4p_this, uint32_t * g4p_a2, int32_t g4p_a3);
  uint32_t g4r_f67b40(uint32_t * g4p_this, uint8_t * g4p_src, char * g4p_a3);
  int32_t g4r_f685e0(uint32_t * g4p_this, uint32_t * g4p_a2);
  uint32_t * g4r_f69840(uint32_t * g4p_this, uint32_t * g4p_a2, int32_t g4p_a3);
  int32_t g4r_f73bb0(uint32_t * g4p_this);
  int32_t g4r_f76650();
  void g4r_f76710(uint32_t * g4p_this);
  void g4r_f76730(uint32_t * g4p_this);
  void g4r_f76770(uint32_t * g4p_this);
  void g4r_f76790(uint32_t * g4p_this);
  void g4r_f76830(uint32_t * g4p_this);
  void g4r_f76890(uint32_t * g4p_this);
  void g4r_f768c0(uint32_t * g4p_this);
  void g4r_f76a10(uint32_t * g4p_this);
  void g4r_f76a40(void * * g4p_this);
  void g4r_f76a90(void * * g4p_this);
  int32_t g4r_f76ae0(int32_t g4p_a1, int32_t g4p_a2, int32_t * g4p_a3);
  void g4r_f76b50(void * * g4p_this);
  void g4r_f76bb0(void * * g4p_this);
  void g4r_f76c10(int32_t * * g4p_this);
  void g4r_f76cc0(int32_t * * g4p_this);
  void g4r_f76e50(void * * g4p_this);
  void g4r_f76f80(void * * g4p_this);
  float * g4r_f78d60(int32_t g4p_a1, int32_t g4p_a2, int32_t * g4p_a3, int32_t g4p_a4);
  void g4r_f79190(uint32_t * g4p_this);
  void g4r_f792b0(uint32_t * g4p_this);
  void g4r_f793d0(uint32_t * g4p_this);
  void g4r_f794d0(uint32_t * g4p_this);
  void g4r_f79630(uint32_t * g4p_this);
  void g4r_f796f0(uint32_t * g4p_this);
  void g4r_f797f0(uint32_t * g4p_this);
  void g4r_f79920(uint32_t * g4p_this);
}

// Exact-symbol sret & destructor helpers (defined in glitch_scene_part02 / glitch_video / glf)
extern uint32_t *g4_CSceneManager_addSceneNode_str(uint32_t *sret, uint32_t *self, const char *typeName, void *parent)
    __asm__("_ZN6glitch5scene13CSceneManager12addSceneNodeEPNS1_4SelfEPKcPNS0_10ISceneNode4SelfE");
extern void *g4_CDefaultSceneNodeFactory_addSceneNode_str(void *sret, glitch::scene::CDefaultSceneNodeFactory::Self *self, const char *typeName, void *parent)
    __asm__("_ZN6glitch5scene24CDefaultSceneNodeFactory12addSceneNodeEPNS1_4SelfES3_PNS0_10ISceneNode4SelfE");
extern void g4_CVertexStreams_Destroy(void *self)
    __asm__("_ZN6glitch5video14CVertexStreams7DestroyEPNS1_4SelfE");
extern void g4_CMaterial_removeFromRootSceneNode(void *self)
    __asm__("_ZN6glitch5video9CMaterial23removeFromRootSceneNodeEPNS1_4SelfE");
extern void g4_CMaterialVertexAttributeMap_Destroy(void *self)
    __asm__("_ZN6glitch5video27CMaterialVertexAttributeMap7DestroyEPPNS1_4SelfE");
extern void g4_SpinLock_Unlock(void *lock)
    __asm__("_ZN3glf8SpinLock6UnlockEPNS0_4SelfE");
extern void g4_sub_5ED4F0(void *matPtrPtr)
    __asm__("_Z10sub_5ED4F0PPN6glitch5video9CMaterial4SelfE");
extern void *g4_SExternallyLinkedPool_mallocNeedsResize(void *pool)
    __asm__("_ZN6glitch6memory21SExternallyLinkedPool17mallocNeedsResizeEPNS1_4SelfE");

namespace {
template <typename Base>
struct TailProbe : public Base {
    uint8_t tail;
};
template <typename Base>
struct NvTailProbe : public Base {
    uint8_t tail;
};
} // namespace

namespace glitch {
namespace scene {

// Forward-declare anonymous-ns SBuild3DTreeCompiler layout verification helper
namespace {
class SBuild3DTreeCompiler;
void VerifyBuild3DTreeCompilerLayout();
} // namespace

void CMeshBuffer::VerifyLayout()
{
    // Helper bases
    static_assert(sizeof(ICuller) == 8 && alignof(ICuller) == 4, "ICuller");
    static_assert(sizeof(CSceneGraphCuller) == 20 && alignof(CSceneGraphCuller) == 4, "CSceneGraphCuller");
    static_assert(sizeof(IBillboard) == 4 && alignof(IBillboard) == 4, "IBillboard");
    static_assert(sizeof(glitch::IReferenceCountedBase) == 4, "IReferenceCountedBase");

    // W26-S8A (33 classes)
    static_assert(sizeof(CMeshBuffer) == 44 && offsetof(TailProbe<CMeshBuffer>, tail) == 42, "CMeshBuffer dsize=42");
    static_assert(sizeof(CAppendMeshBuffer) == 100 && offsetof(CAppendMeshBuffer, m_words2c) == 0x2c, "CAppendMeshBuffer");
    static_assert(sizeof(CMesh) == 44 && offsetof(TailProbe<CMesh>, tail) == 44, "CMesh");
    static_assert(sizeof(CLiSPShadowReceiverTarget) == 424 && offsetof(CLiSPShadowReceiverTarget, m_words24) == 0x24, "CLiSPShadowReceiverTarget");
    static_assert(sizeof(CIKSolver) == 52 && offsetof(TailProbe<CIKSolver>, tail) == 49, "CIKSolver dsize=49");
    static_assert(sizeof(IEventsManager) == 8 && offsetof(TailProbe<IEventsManager>, tail) == 8, "IEventsManager");
    static_assert(sizeof(CPVSDatabase) == 32 && offsetof(TailProbe<CPVSDatabase>, tail) == 32, "CPVSDatabase");
    static_assert(sizeof(CPVSEvaluator) == 12 && offsetof(TailProbe<CPVSEvaluator>, tail) == 12, "CPVSEvaluator");
    static_assert(sizeof(CProjectionBasedLODSelector) == 36, "CProjectionBasedLODSelector");
    static_assert(sizeof(CRangedBasedLODSelector) == 68, "CRangedBasedLODSelector");
    static_assert(sizeof(IRenderable) == 4, "IRenderable");
    static_assert(sizeof(IStartOfBatchCallback) == 4, "IStartOfBatchCallback");
    static_assert(sizeof(IEndOfBatchCallback) == 4, "IEndOfBatchCallback");
    static_assert(sizeof(ISegmentCompileCallback) == 4, "ISegmentCompileCallback");
    static_assert(sizeof(IBatchCompiler) == 12, "IBatchCompiler");
    static_assert(sizeof(CTextureAtlasCompilePass) == 52, "CTextureAtlasCompilePass");
    static_assert(sizeof(CRegisterProxySceneNode) == 20, "CRegisterProxySceneNode");
    static_assert(sizeof(CNodeRegistrationCounter) == 8, "CNodeRegistrationCounter");
    static_assert(sizeof(CRenderDataToCullingDataGatherer) == 8, "CRenderDataToCullingDataGatherer");
    static_assert(sizeof(CSceneCollisionManager) == 28, "CSceneCollisionManager");
    static_assert(sizeof(CDefaultSceneNodeFactory) == 28, "CDefaultSceneNodeFactory");
    static_assert(sizeof(CTriangleSelector) == 168, "CTriangleSelector");
    static_assert(sizeof(COctTreeTriangleSelector) == 180 && offsetof(COctTreeTriangleSelector, m_root) == 0xa8, "COctTreeTriangleSelector");
    static_assert(sizeof(CMetaTriangleSelector) == 20, "CMetaTriangleSelector");
    static_assert(sizeof(CTerrainTriangleSelector) == 32, "CTerrainTriangleSelector");
    static_assert(sizeof(CTriangle3DTree) == 80 && offsetof(CTriangle3DTree, m_words34) == 0x34, "CTriangle3DTree");
    static_assert(sizeof(CTriangle3DTree::SCountPass) == 12, "SCountPass");
    static_assert(sizeof(CTriangle3DTree::SGatherTrianglesPass) == 40, "SGatherTrianglesPass");
    static_assert(sizeof(ICullerBase) == 20, "ICullerBase");
    static_assert(sizeof(CSceneGraphTraversalBasedCuller<SFlattenCuller, SCameraContext>) == 20, "TraversalBasedCuller<Flatten>");
    static_assert(sizeof(CCachedSceneGraphCuller) == 52, "CCachedSceneGraphCuller");
    static_assert(sizeof(CSceneGraphCullerBW) == 20, "CSceneGraphCullerBW");
    static_assert(sizeof(CFlattenCuller) == 20, "CFlattenCuller");

    // W26-S8B (6 VTT classes, incl. SBuild3DTreeCompiler verified below)
    static_assert(sizeof(ITimeController) == 16 && offsetof(NvTailProbe<ITimeController>, tail) == 8, "ITimeController");
    static_assert(sizeof(ITimelineController) == 32 && offsetof(NvTailProbe<ITimelineController>, tail) == 24, "ITimelineController");
    static_assert(sizeof(ISceneNodeAnimator) == 24 && offsetof(ISceneNodeAnimator, m_timelineCtrl) == 12 && offsetof(NvTailProbe<ISceneNodeAnimator>, tail) == 16, "ISceneNodeAnimator");
    static_assert(sizeof(CSceneNodeAnimatorIK) == 36 && offsetof(CSceneNodeAnimatorIK, m_solvers) == 16 && offsetof(NvTailProbe<CSceneNodeAnimatorIK>, tail) == 28, "CSceneNodeAnimatorIK");
    static_assert(sizeof(SDrawCompiler) == 956 && offsetof(NvTailProbe<SDrawCompiler>, tail) == 948, "SDrawCompiler");

    // W26-S8C (13 classes)
    static_assert(sizeof(ISceneNode) == 272 && offsetof(ISceneNode, m_cameraOffset) == 0xfc && offsetof(NvTailProbe<ISceneNode>, tail) == 260, "ISceneNode");
    static_assert(sizeof(CSceneManager) == 344 && offsetof(NvTailProbe<CSceneManager>, tail) == 332, "CSceneManager");
    static_assert(sizeof(CSceneManager::SDrawLayerDistanceNodeEntry) == 16 && alignof(CSceneManager::SDrawLayerDistanceNodeEntry) == 8 && offsetof(CSceneManager::SDrawLayerDistanceNodeEntry, m_distance) == 8, "SDrawLayerDistanceNodeEntry");
    static_assert(sizeof(CEmptySceneNode) == 296 && offsetof(NvTailProbe<CEmptySceneNode>, tail) == 284, "CEmptySceneNode");
    static_assert(sizeof(CSceneManagerRootNode) == 296 && offsetof(NvTailProbe<CSceneManagerRootNode>, tail) == 284, "CSceneManagerRootNode");
    static_assert(sizeof(CStreamingSceneNode) == 352 && offsetof(NvTailProbe<CStreamingSceneNode>, tail) == 340, "CStreamingSceneNode");
    static_assert(sizeof(CLightSceneNode) == 312 && offsetof(NvTailProbe<CLightSceneNode>, tail) == 300, "CLightSceneNode");
    static_assert(sizeof(CLODSceneNode) == 340 && offsetof(NvTailProbe<CLODSceneNode>, tail) == 328, "CLODSceneNode");
    static_assert(sizeof(CSkyBoxSceneNode) == 332 && offsetof(NvTailProbe<CSkyBoxSceneNode>, tail) == 318, "CSkyBoxSceneNode nv_dsize=318");
    static_assert(sizeof(CSkyCubeSceneNode) == 312 && offsetof(NvTailProbe<CSkyCubeSceneNode>, tail) == 298, "CSkyCubeSceneNode nv_dsize=298");
    static_assert(sizeof(CSkyDomeSceneNode) == 320 && offsetof(NvTailProbe<CSkyDomeSceneNode>, tail) == 308, "CSkyDomeSceneNode");
    static_assert(sizeof(CTerrainSceneNode) == 472 && offsetof(NvTailProbe<CTerrainSceneNode>, tail) == 460, "CTerrainSceneNode");
    static_assert(sizeof(CIKTarget<boost::intrusive_ptr<ISceneNode>>) == 12 && offsetof(TailProbe<CIKTarget<boost::intrusive_ptr<ISceneNode>>>, tail) == 12, "CIKTarget<ISceneNode>");
    static_assert(sizeof(SSceneGraphCullingTraversalTraits_SProcess_FlattenSceneNode) == 8, "SProcess[2]");

    // W26-S8D (12 VTT classes)
    static_assert(sizeof(IMeshSceneNode) == 272 && offsetof(NvTailProbe<IMeshSceneNode>, tail) == 260, "IMeshSceneNode");
    static_assert(sizeof(CMeshSceneNode) == 280 && offsetof(NvTailProbe<CMeshSceneNode>, tail) == 268, "CMeshSceneNode");
    static_assert(sizeof(CShadowProjectionSceneNode) == 320 && offsetof(NvTailProbe<CShadowProjectionSceneNode>, tail) == 306, "CShadowProjectionSceneNode nv_dsize=306");
    static_assert(sizeof(IShadowVolumeSceneNode) == 276 && offsetof(NvTailProbe<IShadowVolumeSceneNode>, tail) == 261, "IShadowVolumeSceneNode nv_dsize=261");
    static_assert(sizeof(CShadowVolumeSceneNode) == 360 && offsetof(NvTailProbe<CShadowVolumeSceneNode>, tail) == 348, "CShadowVolumeSceneNode");
    static_assert(sizeof(CShadowVolumeStaticSceneNode) == 364 && offsetof(NvTailProbe<CShadowVolumeStaticSceneNode>, tail) == 350, "CShadowVolumeStaticSceneNode nv_dsize=350");
    static_assert(sizeof(IBillboardSceneNode) == 276 && offsetof(NvTailProbe<IBillboardSceneNode>, tail) == 264, "IBillboardSceneNode");
    static_assert(sizeof(CBillboardSceneNode) == 464 && offsetof(NvTailProbe<CBillboardSceneNode>, tail) == 452, "CBillboardSceneNode");
    static_assert(sizeof(ICameraSceneNode) == 280 && offsetof(ICameraSceneNode, m_isOrthogonal) == 0x109 && offsetof(NvTailProbe<ICameraSceneNode>, tail) == 266, "ICameraSceneNode nv_dsize=266");
    static_assert(sizeof(CCameraSceneNode) == 848 && offsetof(NvTailProbe<CCameraSceneNode>, tail) == 835, "CCameraSceneNode nv_dsize=835");
    static_assert(sizeof(CCameraTargetTrackerSceneNode) == 852 && offsetof(CCameraTargetTrackerSceneNode, m_targetNode) == 0x344 && offsetof(NvTailProbe<CCameraTargetTrackerSceneNode>, tail) == 840, "CCameraTargetTrackerSceneNode");
    static_assert(sizeof(CStereoCameraSceneNode) == 1112 && offsetof(CStereoCameraSceneNode, m_stereoFields) == 0x344 && offsetof(NvTailProbe<CStereoCameraSceneNode>, tail) == 1100, "CStereoCameraSceneNode");

    VerifyBuild3DTreeCompilerLayout();
}

// ============================================================================
// PART 0 + S8A Part 1 (23 classes)
// ============================================================================

// 1. CMeshBuffer (0x2081e80)
CMeshBuffer::~CMeshBuffer()
{
    g4r_ea68a0(reinterpret_cast<uint32_t *>(this));
}
void CMeshBuffer::onReferenceCountZero()
{
    g4r_e9d5e0(reinterpret_cast<uint32_t *>(this));
}

// 2. CAppendMeshBuffer (0x2047e80) — derived-only cleanup (sub_4DE6B0); ~CMeshBuffer runs via C++.
CAppendMeshBuffer::~CAppendMeshBuffer()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[17] != 0) {
        w[17] = 0;
        w[18] = 0;
    }
    if (w[22] != 0) {
        gll_operator_delete_arr(static_cast<int>(w[22])); // G4_PTR32
    }
    volatile int32_t *v1 = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[20])); // G4_PTR32
    if (v1 != nullptr && __sync_fetch_and_add(v1 + 1, -1) == 1) {
        G4_VCALL<void>(v1, 8);
        G4_VCALL<void>(v1, 4);
    }
    volatile int32_t *v2 = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[19])); // G4_PTR32
    if (v2 != nullptr && __sync_fetch_and_add(v2 + 1, -1) == 1) {
        G4_VCALL<void>(v2, 8);
        G4_VCALL<void>(v2, 4);
    }
}

// 3..6. Batch Callbacks & IBatchCompiler
IStartOfBatchCallback::~IStartOfBatchCallback() = default;
IEndOfBatchCallback::~IEndOfBatchCallback() = default;
ISegmentCompileCallback::~ISegmentCompileCallback() = default;
IBatchCompiler::~IBatchCompiler() = default;

// 7. CIKSolver (0x2082970)
CIKSolver::~CIKSolver()
{
    g4r_efdae0(reinterpret_cast<uint32_t *>(this));
}

// 8. IEventsManager (0x2079800)
IEventsManager::~IEventsManager() = default;

// 9. CPVSDatabase (0x2082018)
CPVSDatabase::~CPVSDatabase()
{
    g4r_eb4e80(reinterpret_cast<uint32_t *>(this));
}

// 10. CPVSEvaluator (0x2082028)
CPVSEvaluator::~CPVSEvaluator()
{
    g4r_ea1700(reinterpret_cast<uint32_t *>(this));
}

// 11. CProjectionBasedLODSelector (0x2081fa0) — includes 3 RDI_MANUAL methods
CProjectionBasedLODSelector::~CProjectionBasedLODSelector()
{
    g4r_f019e0(reinterpret_cast<uint32_t *>(this));
}
uint32_t CProjectionBasedLODSelector::selectLOD(const void *camera, const glitch::core::aabbox3d<float> &bbox, uint32_t maxLod, float) const
{
    return g4r_ebf5e0(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)),
                      const_cast<int32_t **>(reinterpret_cast<int32_t *const *>(camera)),
                      const_cast<float *>(reinterpret_cast<const float *>(&bbox)),
                      maxLod);
}
uint32_t CProjectionBasedLODSelector::selectLODOptimized(const void *camera, const glitch::core::vector3d<float> &camPos, const glitch::core::aabbox3d<float> &bbox, uint32_t maxLod, float) const
{
    return g4r_ebf590(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)),
                      const_cast<int32_t **>(reinterpret_cast<int32_t *const *>(camera)),
                      static_cast<int32_t>(reinterpret_cast<uintptr_t>(&camPos)), // G4_PTR32
                      const_cast<float *>(reinterpret_cast<const float *>(&bbox)),
                      maxLod);
}
uint32_t CProjectionBasedLODSelector::getLODCount() const
{
    const uint32_t *w = reinterpret_cast<const uint32_t *>(this);
    return static_cast<uint32_t>((static_cast<int32_t>(w[4] - w[3]) >> 2) + 1);
}
uint32_t CProjectionBasedLODSelector::getType() const
{
    return 0x6a6f7270u; // 'proj'
}
void CProjectionBasedLODSelector::serialize_deprecated(void *s) const
{
    g4r_e9dae0(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)), reinterpret_cast<int32_t *>(s));
}
void CProjectionBasedLODSelector::serialize(void *s) const
{
    g4r_ea2aa0(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)), reinterpret_cast<int32_t *>(s));
}
void CProjectionBasedLODSelector::deserialize(void *s)
{
    g4r_ee7610(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(s));
}
const char *CProjectionBasedLODSelector::getName() const
{
    return reinterpret_cast<const char *>(m_nameCow);
}
void CProjectionBasedLODSelector::setName(const char *name)
{
    CProjectionBasedLODSelector::setName(reinterpret_cast<const void **>(this), const_cast<char *>(name));
}

// 12. CRangedBasedLODSelector (0x2081fe0) — includes 3 RDI_MANUAL methods
CRangedBasedLODSelector::~CRangedBasedLODSelector()
{
    g4r_f01a50(reinterpret_cast<uint32_t *>(this));
}
uint32_t CRangedBasedLODSelector::selectLOD(const void *camera, const glitch::core::aabbox3d<float> &bbox, uint32_t maxLod, float factor) const
{
    return g4r_eb0d00(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)),
                      const_cast<int32_t **>(reinterpret_cast<int32_t *const *>(camera)),
                      const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&bbox)),
                      maxLod, factor);
}
uint32_t CRangedBasedLODSelector::selectLODOptimized(const void *camera, const glitch::core::vector3d<float> &camPos, const glitch::core::aabbox3d<float> &bbox, uint32_t maxLod, float factor) const
{
    return static_cast<uint32_t>(g4r_e9db90(
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(camera)), // G4_PTR32
        const_cast<float *>(reinterpret_cast<const float *>(&camPos)),
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&bbox)),
        static_cast<int32_t>(maxLod), factor));
}
uint32_t CRangedBasedLODSelector::getLODCount() const
{
    const uint32_t *w = reinterpret_cast<const uint32_t *>(this);
    return static_cast<uint32_t>((static_cast<int32_t>(w[4] - w[3]) >> 2) + 1);
}
uint32_t CRangedBasedLODSelector::getType() const
{
    return 0x676e6172u; // 'rang'
}
void CRangedBasedLODSelector::serialize_deprecated(void *s) const
{
    g4r_e9dcf0(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)), reinterpret_cast<int32_t *>(s));
}
void CRangedBasedLODSelector::serialize(void *s) const
{
    g4r_ea4b20(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)), reinterpret_cast<int32_t *>(s));
}
void CRangedBasedLODSelector::deserialize(void *s)
{
    g4r_ee7430(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(s));
}
const char *CRangedBasedLODSelector::getName() const
{
    return reinterpret_cast<const char *>(m_nameCow);
}
void CRangedBasedLODSelector::setName(const char *name)
{
    CRangedBasedLODSelector::setName(reinterpret_cast<const void **>(this), const_cast<char *>(name));
}

// 13. IRenderable (0x208b5a0)
IRenderable::~IRenderable() = default;

// 14. CTextureAtlasCompilePass (0x20818a0)
CTextureAtlasCompilePass::~CTextureAtlasCompilePass()
{
    g4r_f0b3a0(reinterpret_cast<uint32_t *>(this));
}
void CTextureAtlasCompilePass::process(void *sceneMgr, void *drawInfos, void *)
{
    g4r_ef79f0(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(sceneMgr)), // G4_PTR32
               reinterpret_cast<int32_t *>(drawInfos));
}
void CTextureAtlasCompilePass::postProcess(void *, void *, void *) {}

// 15. CRegisterProxySceneNode (0x2087fe0)
CRegisterProxySceneNode::~CRegisterProxySceneNode()
{
    g4r_f76e50(reinterpret_cast<void **>(this));
}
void CRegisterProxySceneNode::renderInternal(void *) {}
void CRegisterProxySceneNode::renderCompileInternal(void *) {}
void CRegisterProxySceneNode::onRegisterSceneNodeInternal(const void *)
{
    CRegisterProxySceneNode::onRegisterSceneNodeInternal(reinterpret_cast<Self *>(this));
}
void CRegisterProxySceneNode::onRegisterSceneNodeCompileInternal(const void *ctx)
{
    CRegisterProxySceneNode::onRegisterSceneNodeCompileInternal(reinterpret_cast<Self *>(this), ctx);
}

// 16. CNodeRegistrationCounter (0x208bc28)
CNodeRegistrationCounter::~CNodeRegistrationCounter() = default;
uint32_t CNodeRegistrationCounter::registerNode(void *node, const void *geometry, const void *material, void *meshBuffer, int32_t pass, const void *, int32_t)
{
    return static_cast<uint32_t>(CNodeRegistrationCounter::registerNode(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),       // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(node)),       // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(geometry)),   // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(material)),   // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(meshBuffer)), // G4_PTR32
        static_cast<unsigned int>(pass)));
}

// 17. CRenderDataToCullingDataGatherer (0x208bb40)
CRenderDataToCullingDataGatherer::~CRenderDataToCullingDataGatherer() = default;
uint32_t CRenderDataToCullingDataGatherer::registerNode(void *node, const void *geometry, const void *material, void *meshBuffer, int32_t pass, const void *, int32_t)
{
    return static_cast<uint32_t>(CRenderDataToCullingDataGatherer::registerNode(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),       // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(node)),       // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(geometry)),   // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(material)),   // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(meshBuffer)), // G4_PTR32
        static_cast<unsigned int>(pass)));
}

// 18. CSceneCollisionManager (0x2081ec0)
CSceneCollisionManager::~CSceneCollisionManager()
{
    g4r_ea67f0(reinterpret_cast<void **>(this));
}
bool CSceneCollisionManager::getCollisionPoint(const G4GlitchLine3f &ray, void *selector, void *outPt, void *outTri)
{
    return g4r_ed3600(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
                      const_cast<float *>(reinterpret_cast<const float *>(&ray)),
                      reinterpret_cast<int32_t *>(selector),
                      reinterpret_cast<float *>(outPt),
                      reinterpret_cast<uint32_t *>(outTri)) != 0;
}
glitch::core::vector3d<float> CSceneCollisionManager::getCollisionResultPosition(
    const void *selector, const glitch::core::vector3d<float> &ellipsoidPos,
    const glitch::core::vector3d<float> &ellipsoidRadius, const glitch::core::vector3d<float> &vel,
    void *outTri, bool &outFalling, float slidingSpeed, const glitch::core::vector3d<float> &gravity)
{
    glitch::core::vector3d<float> out{};
    union { float f; int32_t i; } sp;
    sp.f = slidingSpeed;
    g4r_ed4b00(reinterpret_cast<uint32_t *>(&out),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(selector)),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&ellipsoidPos)),
               const_cast<float *>(reinterpret_cast<const float *>(&ellipsoidRadius)),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(&vel)),        // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(outTri)),      // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(&outFalling)), // G4_PTR32
               sp.i,
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(&gravity)));   // G4_PTR32
    return out;
}
G4GlitchLine3f CSceneCollisionManager::getRayFromScreenCoordinates(const G4GlitchVec2i &pos, void *camera)
{
    G4GlitchLine3f out{};
    g4r_ea4050(reinterpret_cast<float *>(&out),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               const_cast<int32_t *>(reinterpret_cast<const int32_t *>(&pos)),
               reinterpret_cast<int32_t *>(camera));
    return out;
}
G4GlitchVec2i CSceneCollisionManager::getScreenCoordinatesFrom3DPosition(const glitch::core::vector3d<float> &pos, void *camera)
{
    G4GlitchVec2i out{};
    g4r_ec1ad0(reinterpret_cast<uint32_t *>(&out),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               const_cast<float *>(reinterpret_cast<const float *>(&pos)),
               reinterpret_cast<int32_t *>(camera));
    return out;
}
G4GlitchIntrusivePtrSret CSceneCollisionManager::getSceneNodeFromScreenCoordinatesBB(const G4GlitchVec2i &pos, int32_t idBitMask, bool noDebug)
{
    G4GlitchIntrusivePtrSret out;
    g4r_ea6ca0(reinterpret_cast<uint32_t *>(&out.m_ptr),
               reinterpret_cast<int32_t *>(this),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(&pos)), // G4_PTR32
               idBitMask, static_cast<uint8_t>(noDebug));
    return out;
}
G4GlitchIntrusivePtrSret CSceneCollisionManager::getSceneNodeFromRayBB(G4GlitchLine3f ray, int32_t idBitMask, bool noDebug, void *root)
{
    G4GlitchIntrusivePtrSret out;
    g4r_ec19e0(reinterpret_cast<uint32_t *>(&out.m_ptr),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(&ray)), // G4_PTR32
               idBitMask, static_cast<uint8_t>(noDebug),
               reinterpret_cast<uint32_t *>(root));
    return out;
}
G4GlitchIntrusivePtrSret CSceneCollisionManager::getSceneNodeFromCameraBB(void *camera, int32_t idBitMask, bool noDebug)
{
    G4GlitchIntrusivePtrSret out;
    g4r_eb73f0(reinterpret_cast<uint32_t *>(&out.m_ptr),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               reinterpret_cast<float **>(camera), idBitMask, static_cast<int32_t>(noDebug));
    return out;
}

// 19..23. Cullers
ICullerBase::~ICullerBase() = default;
bool ICullerBase::update(CSceneManager *, bool) { return false; }
void ICullerBase::notifyHierarchyChanged(ISceneNode *, ISceneNode *) {}
void ICullerBase::notifyVisibilityChanged(ISceneNode *) {}
void ICullerBase::notifyCameraChanged(CSceneManager *) {}
void ICullerBase::notifySceneManagerChanged(CSceneManager *, ISceneNode *) {}
uint32_t ICullerBase::getTraversedNodeCount() const { return static_cast<uint32_t>(g4r_e9da90(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)))); }
uint32_t ICullerBase::getCullTestCount() const { return static_cast<uint32_t>(g4r_e9daa0(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)))); }
uint32_t ICullerBase::getCulledCount() const { return static_cast<uint32_t>(g4r_e9dab0(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)))); }
uint32_t ICullerBase::getUpdatedNodeCount() const { return 0; }

template <> CSceneGraphTraversalBasedCuller<SFlattenCuller, SCameraContext>::~CSceneGraphTraversalBasedCuller() = default;
template <> void CSceneGraphTraversalBasedCuller<SFlattenCuller, SCameraContext>::start(CSceneManager *smgr, const void *rootNode)
{
    g4r_efde10(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(smgr)), // G4_PTR32
               const_cast<uint32_t **>(reinterpret_cast<uint32_t *const *>(rootNode)));
}
template <> void CSceneGraphTraversalBasedCuller<SFlattenCuller, SCameraContext>::start(CSceneManager *smgr, const void *nodeList, int32_t)
{
    g4r_efa800(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(smgr)), // G4_PTR32
               const_cast<int32_t *>(reinterpret_cast<const int32_t *>(nodeList)));
}
template class CSceneGraphTraversalBasedCuller<SFlattenCuller, SCameraContext>;

template <> CSceneGraphTraversalBasedCuller<SSceneGraphCuller, SCameraContext>::~CSceneGraphTraversalBasedCuller() = default;
template <> void CSceneGraphTraversalBasedCuller<SSceneGraphCuller, SCameraContext>::start(CSceneManager *smgr, const void *rootNode)
{
    g4r_eff440(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(smgr)), // G4_PTR32
               const_cast<uint32_t **>(reinterpret_cast<uint32_t *const *>(rootNode)));
}
template <> void CSceneGraphTraversalBasedCuller<SSceneGraphCuller, SCameraContext>::start(CSceneManager *smgr, const void *nodeList, int32_t)
{
    g4r_efa880(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(smgr)), // G4_PTR32
               const_cast<int32_t *>(reinterpret_cast<const int32_t *>(nodeList)));
}

CSceneGraphCuller::~CSceneGraphCuller() = default;

CCachedSceneGraphCuller::~CCachedSceneGraphCuller()
{
    g4r_efdd60(reinterpret_cast<uint32_t *>(this));
}
bool CCachedSceneGraphCuller::update(CSceneManager *smgr, bool force)
{
    return g4r_eb0660(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(smgr), static_cast<int32_t>(force)) != 0;
}
void CCachedSceneGraphCuller::start(CSceneManager *smgr, const void *rootNode)
{
    g4r_eb0700(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(smgr)), // G4_PTR32
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(rootNode)));
}
void CCachedSceneGraphCuller::notifyHierarchyChanged(ISceneNode *, ISceneNode *)
{
    g4r_e9d960(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}
void CCachedSceneGraphCuller::notifyVisibilityChanged(ISceneNode *) {}
void CCachedSceneGraphCuller::notifySceneManagerChanged(CSceneManager *, ISceneNode *) {}
uint32_t CCachedSceneGraphCuller::getUpdatedNodeCount() const
{
    return static_cast<uint32_t>(g4r_e9d990(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this))));
}

CSceneGraphCullerBW::~CSceneGraphCullerBW() = default;
void CSceneGraphCullerBW::start(CSceneManager *smgr, const void *rootNode)
{
    g4r_ea6e00(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(smgr)), // G4_PTR32
               const_cast<uint32_t **>(reinterpret_cast<uint32_t *const *>(rootNode)));
}
void CSceneGraphCullerBW::start(CSceneManager *smgr, const void *nodeList, int32_t)
{
    g4r_e9d9c0(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(smgr)), // G4_PTR32
               const_cast<int32_t *>(reinterpret_cast<const int32_t *>(nodeList)));
}

CFlattenCuller::~CFlattenCuller() = default;

// ============================================================================
// PART 1 (S8B Timelines & Animators): 4 VTT classes
// ============================================================================

// 24. ITimeController (0x2081600)
void ITimeController::update(float) {}
bool ITimeController::willReachClipEnd(float) { return ITimeController::willReachClipEnd() != 0; }
ITimeController::~ITimeController() = default;

// 25. ITimelineController (0x20816a0)
ITimelineController::~ITimelineController() = default;
void ITimelineController::jumpTo(float time) { g4r_e9d2b0(reinterpret_cast<uint32_t *>(this), time); }
bool ITimelineController::getLoop() const { return false; }
void ITimelineController::setScale(float) {}
double ITimelineController::getScale() const { return g4r_e9d2e0(); }
void ITimelineController::setEventsManager(IEventsManager *) {}
void ITimelineController::setEventsCallback(void (*)(const STriggeredEvent &, void *), void *) {}

// 26. ISceneNodeAnimator (0x2081560) — derived-only cleanup; bases run via C++
ISceneNodeAnimator::~ISceneNodeAnimator()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    uint32_t *v1 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[3])); // G4_PTR32
    if (v1 != nullptr) {
        int32_t off = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*v1) - 12u); // G4_PTR32
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<char *>(v1) + off));
    }
}
void ISceneNodeAnimator::slot5_sub_8acca0(uint32_t) { sub_8ACCA0(); }
void ISceneNodeAnimator::updateTime(float) {}
void ISceneNodeAnimator::slot7_sub_8accb0(void *) { sub_8ACCB0(); }
bool ISceneNodeAnimator::isEventReceiverEnabled() const { return false; }
bool ISceneNodeAnimator::OnEvent(const void *) { return g4r_e9d1f0() != 0; }
void ISceneNodeAnimator::onBind(ISceneNode *) {}
void ISceneNodeAnimator::onUnbind(ISceneNode *) {}
void ISceneNodeAnimator::setAnimationClip(int32_t idx) { g4r_e9d220(reinterpret_cast<uint32_t *>(this), idx); }
void ISceneNodeAnimator::setAnimationClip(const char *name) { g4r_e9d240(reinterpret_cast<uint32_t *>(this), const_cast<char *>(name)); }
int32_t ISceneNodeAnimator::getAnimationClipIndex(const char *name) { return g4_recovered_call<int32_t, 2>(&g4r_e9d260, this, name); }
void ISceneNodeAnimator::setTimelineCtrl(const void *ctrl)
{
    g4r_ea5c20(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               const_cast<uint32_t **>(reinterpret_cast<uint32_t *const *>(ctrl)));
}
ITimelineController *ISceneNodeAnimator::getTimelineCtrl() const
{
    return reinterpret_cast<ITimelineController *>(
        g4r_e9d280(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this))));
}
double ISceneNodeAnimator::getLength() const { return g4r_e9d290(); }
void ISceneNodeAnimator::slot19_sub_8accc0() { sub_8ACCC0(); }
void ISceneNodeAnimator::slot20_sub_8accd0() { sub_8ACCD0(); }

// 27. CSceneNodeAnimatorIK (0x2081460) — derived-only cleanup; ~ISceneNodeAnimator runs via C++
CSceneNodeAnimatorIK::~CSceneNodeAnimatorIK()
{
    g4_recovered_call<void, 1>(&g4r_ea8dd0, this);
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    uint32_t *v1 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[6])); // G4_PTR32
    if (v1 != nullptr) {
        int32_t off = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*v1) - 16u); // G4_PTR32
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<char *>(v1) + off));
    }
    uint32_t *head = w + 4;
    uint32_t *cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[4])); // G4_PTR32
    while (cur != head) {
        uint32_t *next = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur[0])); // G4_PTR32
        if (cur[3] != 0) {
            sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(cur[3]))); // G4_PTR32
        }
        opDelete(cur);
        cur = next;
    }
}
void CSceneNodeAnimatorIK::animateNode(ISceneNode *node, float dt)
{
    g4r_ec5c00(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(node), dt);
}
G4GlitchIntrusivePtrSret CSceneNodeAnimatorIK::clone() const
{
    G4GlitchIntrusivePtrSret out;
    g4r_ea4c40(reinterpret_cast<uint32_t *>(&out.m_ptr));
    return out;
}

// ============================================================================
// PART 1 (S8C Core): ISceneNode & CSceneManager
// ============================================================================

// 28. ISceneNode (0x208b620)
// NOTE: getUID, getScopeID, getMaterialCount, getUserProperty, getUserPropertyStr,
//       getType, isShadowCaster, onChangedSceneManager are defined in glitch_scene_part02.cpp.
ISceneNode::~ISceneNode() { ISceneNode::Destroy(reinterpret_cast<Self *>(this)); }
void ISceneNode::renderInternal(void *) {}
void ISceneNode::renderCompileInternal(void *ctx) { ISceneNode::renderCompileInternal(reinterpret_cast<Self *>(this), ctx); }
void ISceneNode::onRegisterSceneNodeInternal(const void *) { ISceneNode::onRegisterSceneNodeInternal(); }
void ISceneNode::onRegisterSceneNodeCompileInternal(const void *ctx) { ISceneNode::onRegisterSceneNodeCompileInternal(reinterpret_cast<Self *>(this), ctx); }
void ISceneNode::onAnimate(float dt) { ISceneNode::onAnimate(reinterpret_cast<Self *>(this), dt); }
int32_t ISceneNode::slot7_sub_5e5fb0() { return sub_5E5FB0(); }
void ISceneNode::onUpdateTime(float dt) { ISceneNode::onUpdateTime(reinterpret_cast<Self *>(this), dt); }
int32_t ISceneNode::slot9_sub_5e5fc0() { return sub_5E5FC0(); }
void ISceneNode::getRenderTree(void *) {}
uint32_t ISceneNode::getRenderVertexCount(void *) const { return static_cast<uint32_t>(ISceneNode::getRenderVertexCount()); }
const char *ISceneNode::getName() const { return reinterpret_cast<const char *>(static_cast<uintptr_t>(static_cast<uint32_t>(ISceneNode::getName(reinterpret_cast<Self *>(const_cast<ISceneNode *>(this)))))); } // G4_PTR32
void ISceneNode::setName(const char *name) { ISceneNode::setName(reinterpret_cast<Self *>(this), const_cast<char *>(name)); }
void ISceneNode::setName(const void *cowStr, int32_t) { ISceneNode::setName(reinterpret_cast<Self *>(this), const_cast<int **>(reinterpret_cast<int *const *>(cowStr))); }
const glitch::core::aabbox3d<float> &ISceneNode::getTransformedBoundingBox() const
{
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(
        ISceneNode::getTransformedBoundingBox(reinterpret_cast<Self *>(const_cast<ISceneNode *>(this))));
}
void ISceneNode::getTransformedBoundingBox(const void *ctx, glitch::core::aabbox3d<float> &out) const
{
    ISceneNode::getTransformedBoundingBox(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(ctx)),  // G4_PTR32
        reinterpret_cast<uint32_t *>(&out));
}
const glitch::core::CMatrix4<float> &ISceneNode::getAbsoluteTransformation() const
{
    return *reinterpret_cast<const glitch::core::CMatrix4<float> *>(
        ISceneNode::getAbsoluteTransformation(reinterpret_cast<Self *>(const_cast<ISceneNode *>(this))));
}
void ISceneNode::setVisible(bool visible) { ISceneNode::setVisible(reinterpret_cast<Self *>(this), static_cast<int>(visible)); }
bool ISceneNode::isVisible(const void *) const { return ISceneNode::isVisible(reinterpret_cast<Self *>(const_cast<ISceneNode *>(this))); }
void ISceneNode::getCullingData(ICullingDataConsumer &) {}
int32_t ISceneNode::getID() const { return ISceneNode::getID(reinterpret_cast<Self *>(const_cast<ISceneNode *>(this))); }
void ISceneNode::setID(int32_t id) { ISceneNode::setID(reinterpret_cast<Self *>(this), id); }
void ISceneNode::addChild(const void *childPtr) { ISceneNode::addChild(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(childPtr))); } // G4_PTR32
void ISceneNode::addChildDeferred(const void *childPtr) { ISceneNode::addChildDeferred(reinterpret_cast<uint32_t *>(this), const_cast<uint32_t **>(reinterpret_cast<uint32_t *const *>(childPtr))); }
void ISceneNode::addChildBlocking(const void *childPtr) { ISceneNode::addChildBlocking(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(childPtr))); } // G4_PTR32
bool ISceneNode::removeChild(const void *childPtr) { return ISceneNode::removeChild(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(childPtr))) != 0; } // G4_PTR32
void ISceneNode::removeAll() { ISceneNode::removeAll(reinterpret_cast<Self *>(this)); }
void ISceneNode::removeAllDeferred() { ISceneNode::removeAllDeferred(reinterpret_cast<Self *>(this)); }
void ISceneNode::removeAllBlocking() { ISceneNode::removeAllBlocking(reinterpret_cast<Self *>(this)); }
void ISceneNode::remove() { ISceneNode::remove(reinterpret_cast<int **>(this)); }
void ISceneNode::removeDeferred() { ISceneNode::removeDeferred(reinterpret_cast<Self *>(this)); }
void ISceneNode::removeBlocking() { ISceneNode::removeBlocking(reinterpret_cast<int **>(this)); }
void ISceneNode::addAnimator(const void *animPtr) { ISceneNode::addAnimator(static_cast<int>(reinterpret_cast<uintptr_t>(this)), const_cast<int *>(reinterpret_cast<const int *>(animPtr))); } // G4_PTR32
void ISceneNode::removeAnimator(const void *animPtr) { ISceneNode::removeAnimator(static_cast<int>(reinterpret_cast<uintptr_t>(this)), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(animPtr))); } // G4_PTR32
void ISceneNode::removeAnimators() { ISceneNode::removeAnimators(reinterpret_cast<Self *>(this)); }
G4GlitchIntrusivePtrSret ISceneNode::getMaterial(uint32_t) const { return G4GlitchIntrusivePtrSret{}; }
const glitch::core::vector3d<float> &ISceneNode::getScale() const { return *reinterpret_cast<const glitch::core::vector3d<float> *>(ISceneNode::getScale(reinterpret_cast<Self *>(const_cast<ISceneNode *>(this)))); }
void ISceneNode::setScale(const glitch::core::vector3d<float> &scale) { ISceneNode::setScale(reinterpret_cast<uint32_t *>(this), const_cast<float *>(reinterpret_cast<const float *>(&scale))); }
const G4GlitchQuat &ISceneNode::getRotation() const { return *reinterpret_cast<const G4GlitchQuat *>(ISceneNode::getRotation(reinterpret_cast<Self *>(const_cast<ISceneNode *>(this)))); }
void ISceneNode::setRotation(const G4GlitchQuat &rot) { ISceneNode::setRotation(reinterpret_cast<Self *>(this), reinterpret_cast<const glitch::core::quaternion::Self *>(&rot)); }
const glitch::core::vector3d<float> &ISceneNode::getPosition() const { return *reinterpret_cast<const glitch::core::vector3d<float> *>(ISceneNode::getPosition(reinterpret_cast<Self *>(const_cast<ISceneNode *>(this)))); }
void ISceneNode::setPosition(const glitch::core::vector3d<float> &pos) { ISceneNode::setPosition(reinterpret_cast<uint32_t *>(this), const_cast<float *>(reinterpret_cast<const float *>(&pos))); }
void ISceneNode::setAutomaticCulling(const void *ctx, int32_t state) { ISceneNode::setAutomaticCulling(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(ctx)), static_cast<int>(state)); } // G4_PTR32
int32_t ISceneNode::getAutomaticCulling(const void *) const { return ISceneNode::getAutomaticCulling(reinterpret_cast<Self *>(const_cast<ISceneNode *>(this))); }
void ISceneNode::setTriangleSelector(const void *selPtr) { ISceneNode::setTriangleSelector(static_cast<int>(reinterpret_cast<uintptr_t>(this)), const_cast<int *>(reinterpret_cast<const int *>(selPtr))); } // G4_PTR32
void ISceneNode::updateAbsolutePositionInternal() { ISceneNode::updateAbsolutePositionInternal(reinterpret_cast<Self *>(this)); }
void ISceneNode::serializeAttributes(void *out, io::SAttributeReadWriteOptions *options) const
{
    g4r_f496a0(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)),
               reinterpret_cast<int32_t *>(out), reinterpret_cast<uint32_t *>(options));
}
void ISceneNode::deserializeAttributes(void *in, io::SAttributeReadWriteOptions *options)
{
    g4r_f51cb0(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(in)), // G4_PTR32
               reinterpret_cast<uint32_t *>(options));
}
void ISceneNode::setCameraOffset(float offset) { ISceneNode::setCameraOffset(reinterpret_cast<Self *>(this), offset); }
double ISceneNode::getCameraOffset() const { return static_cast<double>(ISceneNode::getCameraOffset(reinterpret_cast<Self *>(const_cast<ISceneNode *>(this)))); }
void ISceneNode::setRenderingLayer(int32_t layer) { ISceneNode::setRenderingLayer(reinterpret_cast<Self *>(this), layer); }
int32_t ISceneNode::getRenderingLayer() const { return ISceneNode::getRenderingLayer(reinterpret_cast<Self *>(const_cast<ISceneNode *>(this))); }
void ISceneNode::resetTransform(bool) {}
void ISceneNode::setAsShadowCaster(bool) {}
void ISceneNode::preRender(bool) {}
void ISceneNode::addChildInternal(const void *childPtr, bool flag) { ISceneNode::addChildInternal(reinterpret_cast<Self *>(this), const_cast<Self **>(reinterpret_cast<Self *const *>(childPtr)), static_cast<char>(flag)); }
bool ISceneNode::removeChildInternal(const void *childPtr, bool) { return ISceneNode::removeChildInternal(static_cast<int>(reinterpret_cast<uintptr_t>(this)), const_cast<int **>(reinterpret_cast<int *const *>(childPtr))) != 0; } // G4_PTR32
void ISceneNode::onReferenceCountZero() { ISceneNode::onDelete(reinterpret_cast<Self *>(this)); }
void ISceneNode::setSceneManager(CSceneManager *smgr) { ISceneNode::setSceneManager(reinterpret_cast<Self *>(this), smgr); }
void ISceneNode::onVisibilityChange(bool) {}

// 29. CSceneManager (0x2085b60)
CSceneManager::~CSceneManager() { CSceneManager::Destroy(reinterpret_cast<Self *>(this)); }
uint32_t CSceneManager::registerNode(void *node, const void *geometry, const void *material, void *meshBuffer, int32_t pass, const void *pos, int32_t param)
{
    return static_cast<uint32_t>(CSceneManager::registerNode(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),     // G4_PTR32
        reinterpret_cast<uint8_t *>(node),
        static_cast<int>(reinterpret_cast<uintptr_t>(geometry)), // G4_PTR32
        const_cast<glitch::video::CMaterial::Self **>(reinterpret_cast<glitch::video::CMaterial::Self *const *>(material)),
        static_cast<int>(reinterpret_cast<uintptr_t>(meshBuffer)), // G4_PTR32
        pass,
        const_cast<float *>(reinterpret_cast<const float *>(pos)),
        param));
}
void CSceneManager::serializeAttributes(void *out, io::SAttributeReadWriteOptions *) const
{
    CSceneManager::serializeAttributes(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(out))); // G4_PTR32
}
void CSceneManager::deserializeAttributes(void *in, io::SAttributeReadWriteOptions *)
{
    g4r_f4ab50(reinterpret_cast<int32_t *>(this), static_cast<int32_t>(reinterpret_cast<uintptr_t>(in))); // G4_PTR32
}
G4GlitchIntrusivePtrSret CSceneManager::getSceneNodeFromId(int32_t id, const void *start)
{
    G4GlitchIntrusivePtrSret out;
    CSceneManager::getSceneNodeFromId(reinterpret_cast<uint32_t *>(&out.m_ptr),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), id,
        const_cast<ISceneNode::Self **>(reinterpret_cast<ISceneNode::Self *const *>(start))); // G4_PTR32
    return out;
}
G4GlitchIntrusivePtrSret CSceneManager::getSceneNodeFromUID(const char *uid, const void *start)
{
    G4GlitchIntrusivePtrSret out;
    CSceneManager::getSceneNodeFromUID(reinterpret_cast<ISceneNode::Self *>(&out.m_ptr),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),
        static_cast<int>(reinterpret_cast<uintptr_t>(uid)),
        const_cast<ISceneNode::Self **>(reinterpret_cast<ISceneNode::Self *const *>(start))); // G4_PTR32
    return out;
}
G4GlitchIntrusivePtrSret CSceneManager::getSceneNodeFromName(const char *name, const void *start)
{
    G4GlitchIntrusivePtrSret out;
    CSceneManager::getSceneNodeFromName(reinterpret_cast<ISceneNode::Self *>(&out.m_ptr),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),
        static_cast<int>(reinterpret_cast<uintptr_t>(name)),
        const_cast<ISceneNode::Self **>(reinterpret_cast<ISceneNode::Self *const *>(start))); // G4_PTR32
    return out;
}
G4GlitchIntrusivePtrSret CSceneManager::getSceneNodeFromType(int32_t type, const void *start)
{
    G4GlitchIntrusivePtrSret out;
    CSceneManager::getSceneNodeFromType(reinterpret_cast<uint32_t *>(&out.m_ptr),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), type,
        const_cast<ISceneNode::Self **>(reinterpret_cast<ISceneNode::Self *const *>(start))); // G4_PTR32
    return out;
}
void CSceneManager::getSceneNodesFromType(int32_t type, void *outVec, const void *start)
{
    // x86 0xf4a630: arg2 (mis-typed uint32_t * by Hex-Rays) is E_SCENE_NODE_TYPE, arg3 (mis-typed int) is &outVec.
    CSceneManager::getSceneNodesFromType(static_cast<int>(reinterpret_cast<uintptr_t>(this)),
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(type))),
        static_cast<int>(reinterpret_cast<uintptr_t>(outVec)),
        const_cast<ISceneNode::Self **>(reinterpret_cast<ISceneNode::Self *const *>(start))); // G4_PTR32
}
void CSceneManager::slot10_sub_8acde0(uint32_t) { sub_8ACDE0(); }
void CSceneManager::registerSceneNodes(const void *rootNode) { CSceneManager::registerSceneNodes(reinterpret_cast<uint32_t *>(this), static_cast<int>(reinterpret_cast<uintptr_t>(rootNode))); } // G4_PTR32
void CSceneManager::registerSceneNodes(const void *nodeVec, int32_t) { CSceneManager::registerSceneNodes(reinterpret_cast<Self *>(this), reinterpret_cast<const std::vector<boost::intrusive_ptr<ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<ISceneNode::Self>, 0>> *>(nodeVec)); }
void CSceneManager::registerSceneNodesCompile(const void *rootNode) { CSceneManager::registerSceneNodesCompile(static_cast<int>(reinterpret_cast<uintptr_t>(this)), const_cast<int *>(reinterpret_cast<const int *>(rootNode))); } // G4_PTR32
void CSceneManager::registerSceneNodesCompile(const void *nodeVec, int32_t) { CSceneManager::registerSceneNodesCompile(reinterpret_cast<Self *>(this), reinterpret_cast<const std::vector<boost::intrusive_ptr<ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<ISceneNode::Self>, 0>> *>(nodeVec)); }
void CSceneManager::drawAll(const void *nodeVec, bool a, bool b) { CSceneManager::drawAll(reinterpret_cast<Self *>(this), reinterpret_cast<const std::vector<boost::intrusive_ptr<ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<ISceneNode::Self>, 0>> *>(nodeVec), a, b); }
void CSceneManager::drawAll(const void *rootNode, bool a, bool b, int32_t) { CSceneManager::drawAll(reinterpret_cast<uint32_t *>(this), static_cast<int>(reinterpret_cast<uintptr_t>(rootNode)), static_cast<char>(a), static_cast<uint8_t>(b)); } // G4_PTR32
void CSceneManager::drawInit(void *driver) { CSceneManager::drawInit(reinterpret_cast<Self *>(this), reinterpret_cast<glitch::video::IVideoDriver::Self *>(driver)); }
void CSceneManager::setupCamera() { CSceneManager::setupCamera(reinterpret_cast<Self *>(this)); }
void CSceneManager::renderLists(void *driver, bool flag) { g4r_f69840(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(driver), static_cast<int32_t>(flag)); }
void CSceneManager::renderListsCompile(void *driver) { g4r_f685e0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(driver)); }
void CSceneManager::drawShadowReceivers() { g4r_f59c20(reinterpret_cast<uint32_t *>(this)); }
void CSceneManager::update(float dt, bool flag) { CSceneManager::update(reinterpret_cast<Self *>(this), dt, flag); }
void CSceneManager::clear() { CSceneManager::clear(reinterpret_cast<Self *>(this)); }
G4GlitchIntrusivePtrSret CSceneManager::addSceneNode(const char *typeName, ISceneNode *parent)
{
    G4GlitchIntrusivePtrSret out;
    g4_CSceneManager_addSceneNode_str(reinterpret_cast<uint32_t *>(&out.m_ptr),
                                      reinterpret_cast<uint32_t *>(this), typeName, parent);
    return out;
}
bool CSceneManager::saveScene(const char *filename, void *serializer) { return g4r_f2e490(reinterpret_cast<uint32_t **>(this), static_cast<int32_t>(reinterpret_cast<uintptr_t>(filename)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(serializer))) != 0; } // G4_PTR32
bool CSceneManager::saveScene(const void *writeFile, void *serializer, int32_t) { return g4r_f4a260(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(writeFile)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(serializer))) != 0; } // G4_PTR32
bool CSceneManager::loadScene(const char *filename, void *serializer) { return CSceneManager::loadScene(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(filename)), static_cast<int>(reinterpret_cast<uintptr_t>(serializer))) != 0; } // G4_PTR32
bool CSceneManager::loadScene(const void *readFile, void *serializer, int32_t) { return g4r_f3aa60(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), const_cast<int32_t *>(reinterpret_cast<const int32_t *>(readFile)), reinterpret_cast<int32_t *>(serializer)) != 0; } // G4_PTR32

// ============================================================================
// PART 1 (S8C Derived Scene Nodes & S1A Templates): 11 classes
// ============================================================================

// 30. CEmptySceneNode (0x20873c0) — empty derived dtor (= default); getType in glitch_scene_part02.cpp
CEmptySceneNode::~CEmptySceneNode() = default;
void CEmptySceneNode::renderInternal(void *) {}
const glitch::core::aabbox3d<float> &CEmptySceneNode::getBoundingBox() const
{
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(
        CEmptySceneNode::getBoundingBox(reinterpret_cast<Self *>(const_cast<CEmptySceneNode *>(this))));
}
G4GlitchIntrusivePtrSret CEmptySceneNode::clone() const
{
    G4GlitchIntrusivePtrSret out;
    g4r_f52d20(reinterpret_cast<uint32_t *>(&out.m_ptr), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)));
    return out;
}

// 31. CSceneManagerRootNode (0x20881a0) — empty derived dtor (= default)
CSceneManagerRootNode::~CSceneManagerRootNode() = default;
int CSceneManagerRootNode::getType()
{
    return CSceneManagerRootNode::getType(reinterpret_cast<Self *>(this));
}
void CSceneManagerRootNode::serializeAttributes(void *out, io::SAttributeReadWriteOptions *options) const
{
    CSceneManagerRootNode::serializeAttributes(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),    // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(out)),     // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(options))); // G4_PTR32
}
void CSceneManagerRootNode::deserializeAttributes(void *in, io::SAttributeReadWriteOptions *options)
{
    CSceneManagerRootNode::deserializeAttributes(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),    // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(in)),      // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(options))); // G4_PTR32
}

// 32. CStreamingSceneNode (0x208a600) — derived-only cleanup (g4r_f79190); ~CEmptySceneNode/~ISceneNode run via C++
CStreamingSceneNode::~CStreamingSceneNode()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    uint32_t *v1 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[79])); // G4_PTR32
    if (v1 != nullptr) {
        int32_t off = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*v1) - 16u); // G4_PTR32
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<char *>(v1) + off));
    }
    if (w[78] != 0) {
        G4_VCALL<void>(reinterpret_cast<void *>(static_cast<uintptr_t>(w[78])), 4); // G4_PTR32
    }
    if (w[75] != 0) gll_operator_delete_arr(static_cast<int>(w[75])); // G4_PTR32
    if (w[72] != 0) gll_operator_delete_arr(static_cast<int>(w[72])); // G4_PTR32
    if (w[71] != 0) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[71]))); // G4_PTR32
}
void CStreamingSceneNode::onAnimate(float) { CStreamingSceneNode::onAnimate(reinterpret_cast<Self *>(this)); }
const glitch::core::aabbox3d<float> &CStreamingSceneNode::getBoundingBox() const
{
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(
        CStreamingSceneNode::getBoundingBox(reinterpret_cast<Self *>(const_cast<CStreamingSceneNode *>(this))));
}
G4GlitchIntrusivePtrSret CStreamingSceneNode::clone() const { return G4GlitchIntrusivePtrSret{}; }

// 33. CLightSceneNode (0x2087600) — derived-only cleanup (g4r_f5dc00); ~ISceneNode runs via C++
CLightSceneNode::~CLightSceneNode()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    uint32_t *v1 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[66])); // G4_PTR32
    if (v1 != nullptr) {
        uint32_t v2 = *v1;
        __sync_synchronize();
        if (v2 > 1) {
            uint32_t *v3 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[65])); // G4_PTR32
            if (*(reinterpret_cast<uint8_t *>(v3) + 4) != 0) {
                uint32_t *v5 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*v3)); // G4_PTR32
                *(reinterpret_cast<uint8_t *>(v3) + 4) = 0;
                // [P3C34-DRW-ORIG] void *spinLock = g4r_data(0x20df800u);
                void *spinLock = g4_p3c_20df800; // [P3C34-DRW-ADD]
                // [P3C34-DRW-ORIG] void **poolBegin = reinterpret_cast<void **>(g4r_data(0x20df8e0u));
                void **poolBegin = reinterpret_cast<void **>(g4_p3c_20df8e0); // [P3C34-DRW-ADD]
                // [P3C34-DRW-ORIG] uint32_t **poolCur = reinterpret_cast<uint32_t **>(g4r_data(0x20df8e4u));
                uint32_t **poolCur = reinterpret_cast<uint32_t **>(g4_p3c_20df8e0 + 4u); // [P3C34-DRW-ADD]
                g4r_c80160(spinLock);
                uint32_t *v7 = (*poolCur == *poolBegin)
                    ? reinterpret_cast<uint32_t *>(g4_SExternallyLinkedPool_mallocNeedsResize(poolBegin))
                    : reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*--(*poolCur))); // G4_PTR32
                g4_SpinLock_Unlock(spinLock);
                // [P3C34-DRW-ORIG] uint32_t *v8 = (v5 != nullptr) ? v5 : reinterpret_cast<uint32_t *>(g4r_data(0x20df7c0u));
                uint32_t *v8 = (v5 != nullptr) ? v5 : reinterpret_cast<uint32_t *>(g4_p3c_20df7c0); // [P3C34-DRW-ADD]
                sub_F59BC0(v7, v8);
                *v3 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v7)); // G4_PTR32
            }
        }
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v1), -1) == 1) {
            char *base = reinterpret_cast<char *>(v1);
            sub_5ED480(reinterpret_cast<int *>(base + 96));
            sub_5ED480(reinterpret_cast<int *>(base + 92));
            if (*reinterpret_cast<uint8_t *>(base + 88) == 0) {
                sub_960FA0(*reinterpret_cast<int *>(base + 84));
            }
            *reinterpret_cast<uint32_t *>(base + 84) = 0;
            opDelete(v1);
        }
    }
}
void CLightSceneNode::renderInternal(void *) { CLightSceneNode::renderInternal(reinterpret_cast<Self *>(this)); }
void CLightSceneNode::onRegisterSceneNodeInternal(const void *ctx) { CLightSceneNode::onRegisterSceneNodeInternal(reinterpret_cast<Self *>(this), ctx); }
const glitch::core::aabbox3d<float> &CLightSceneNode::getBoundingBox() const
{
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(
        CLightSceneNode::getBoundingBox(reinterpret_cast<Self *>(const_cast<CLightSceneNode *>(this))));
}
void CLightSceneNode::getCullingData(ICullingDataConsumer &consumer) { CLightSceneNode::getCullingData(reinterpret_cast<Self *>(this), &consumer); }
void CLightSceneNode::setAutomaticCulling(const void *ctx, int32_t state)
{
    CLightSceneNode::setAutomaticCulling(static_cast<int>(reinterpret_cast<uintptr_t>(this)),
                                         static_cast<int>(reinterpret_cast<uintptr_t>(ctx)), state); // G4_PTR32
}
int32_t CLightSceneNode::getAutomaticCulling(const void *) const { return CLightSceneNode::getAutomaticCulling(reinterpret_cast<Self *>(const_cast<CLightSceneNode *>(this))); }
void CLightSceneNode::serializeAttributes(void *out, io::SAttributeReadWriteOptions *options) const
{
    CLightSceneNode::serializeAttributes(reinterpret_cast<ISceneNode::Self *>(const_cast<CLightSceneNode *>(this)),
                                         reinterpret_cast<int *>(out), reinterpret_cast<uint32_t *>(options));
}
void CLightSceneNode::deserializeAttributes(void *in, io::SAttributeReadWriteOptions *options)
{
    g4r_f522a0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<char *>(in), reinterpret_cast<uint32_t *>(options));
}
G4GlitchIntrusivePtrSret CLightSceneNode::clone() const
{
    G4GlitchIntrusivePtrSret out;
    g4r_f547b0(reinterpret_cast<uint32_t *>(&out.m_ptr), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)));
    return out;
}

// 34. CLODSceneNode (0x2087960) — derived-only cleanup (g4r_f794d0); ~ISceneNode runs via C++
CLODSceneNode::~CLODSceneNode()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    SLodNode::Destroy(reinterpret_cast<SLodNode *>(w + 66));
    if (w[65] != 0) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[65]))); // G4_PTR32
}
void CLODSceneNode::renderInternal(void *) {}
void CLODSceneNode::onRegisterSceneNodeCompileInternal(const void *) { CLODSceneNode::onRegisterSceneNodeCompileInternal(reinterpret_cast<Self *>(this)); }
void CLODSceneNode::onAnimate(float dt) { CLODSceneNode::onAnimate(reinterpret_cast<Self **>(this), dt); }
void CLODSceneNode::getRenderTree(void *out) { g4r_f435c0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(out))); } // G4_PTR32
const glitch::core::aabbox3d<float> &CLODSceneNode::getBoundingBox() const
{
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(
        CLODSceneNode::getBoundingBox(reinterpret_cast<Self *>(const_cast<CLODSceneNode *>(this))));
}
G4GlitchIntrusivePtrSret CLODSceneNode::clone() const { return G4GlitchIntrusivePtrSret{}; }

// 35. CSkyBoxSceneNode (0x2089280) — derived-only cleanup (g4r_f792b0); ~ISceneNode runs via C++
CSkyBoxSceneNode::~CSkyBoxSceneNode()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    void *a1 = reinterpret_cast<void *>(static_cast<uintptr_t>(w[78])); // G4_PTR32
    if (a1 != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(a1), -1) == 1) {
        g4_CMaterialVertexAttributeMap_Destroy(a1);
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(a1))); // G4_PTR32
    }
    for (int i = 77; i >= 72; --i) {
        g4_sub_5ED4F0(reinterpret_cast<glitch::video::CMaterial::Self **>(w + i));
    }
    uint32_t *v3 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[71])); // G4_PTR32
    if (v3 != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v3), -1) == 1) {
        g4_CVertexStreams_Destroy(v3);
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(v3))); // G4_PTR32
    }
}
void CSkyBoxSceneNode::renderInternal(void *) { g4r_f5ca90(reinterpret_cast<uint32_t *>(this)); }
void CSkyBoxSceneNode::onRegisterSceneNodeInternal(const void *ctx) { CSkyBoxSceneNode::onRegisterSceneNodeInternal(reinterpret_cast<Self *>(this), ctx); }
const glitch::core::aabbox3d<float> &CSkyBoxSceneNode::getBoundingBox() const
{
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(
        CSkyBoxSceneNode::getBoundingBox(reinterpret_cast<Self *>(const_cast<CSkyBoxSceneNode *>(this))));
}
void CSkyBoxSceneNode::getCullingData(ICullingDataConsumer &consumer) { CSkyBoxSceneNode::getCullingData(reinterpret_cast<Self *>(this), &consumer); }
G4GlitchIntrusivePtrSret CSkyBoxSceneNode::getMaterial(uint32_t num) const
{
    G4GlitchIntrusivePtrSret out;
    CSkyBoxSceneNode::getMaterial(reinterpret_cast<Self *>(&out.m_ptr),
                                  static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
                                  static_cast<int>(num));
    return out;
}
G4GlitchIntrusivePtrSret CSkyBoxSceneNode::clone() const
{
    G4GlitchIntrusivePtrSret out;
    g4r_f573c0(reinterpret_cast<uint32_t *>(&out.m_ptr), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)));
    return out;
}

// 36. CSkyCubeSceneNode (0x20895e0) — derived-only cleanup (g4r_f793d0); ~ISceneNode runs via C++
CSkyCubeSceneNode::~CSkyCubeSceneNode()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    void *v1 = reinterpret_cast<void *>(static_cast<uintptr_t>(w[73])); // G4_PTR32
    if (v1 != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v1), -1) == 1) {
        g4_CMaterialVertexAttributeMap_Destroy(v1);
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(v1))); // G4_PTR32
    }
    g4_sub_5ED4F0(reinterpret_cast<glitch::video::CMaterial::Self **>(w + 72));
    if (w[71] != 0) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[71]))); // G4_PTR32
}
void CSkyCubeSceneNode::renderInternal(void *) { g4r_f5d8e0(reinterpret_cast<uint32_t *>(this)); }
void CSkyCubeSceneNode::onRegisterSceneNodeInternal(const void *ctx) { CSkyCubeSceneNode::onRegisterSceneNodeInternal(reinterpret_cast<Self *>(this), ctx); }
const glitch::core::aabbox3d<float> &CSkyCubeSceneNode::getBoundingBox() const
{
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(
        CSkyCubeSceneNode::getBoundingBox(reinterpret_cast<Self *>(const_cast<CSkyCubeSceneNode *>(this))));
}
void CSkyCubeSceneNode::getCullingData(ICullingDataConsumer &consumer) { CSkyCubeSceneNode::getCullingData(reinterpret_cast<Self *>(this), &consumer); }
G4GlitchIntrusivePtrSret CSkyCubeSceneNode::getMaterial(uint32_t num) const
{
    G4GlitchIntrusivePtrSret out;
    CSkyCubeSceneNode::getMaterial(reinterpret_cast<Self *>(&out.m_ptr),
                                   static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
                                   static_cast<int>(num));
    return out;
}
G4GlitchIntrusivePtrSret CSkyCubeSceneNode::clone() const
{
    G4GlitchIntrusivePtrSret out;
    g4r_f572c0(reinterpret_cast<uint32_t *>(&out.m_ptr), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)));
    return out;
}

// 37. CSkyDomeSceneNode (0x2089940) — derived-only cleanup (CSkyDomeSceneNode::Destroy); ~ISceneNode runs via C++
CSkyDomeSceneNode::~CSkyDomeSceneNode()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    void *v1 = reinterpret_cast<void *>(static_cast<uintptr_t>(w[73])); // G4_PTR32
    if (v1 != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v1), -1) == 1) {
        g4_CMaterialVertexAttributeMap_Destroy(v1);
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(v1))); // G4_PTR32
    }
    g4_sub_5ED4F0(reinterpret_cast<glitch::video::CMaterial::Self **>(w + 72));
    if (w[71] != 0) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[71]))); // G4_PTR32
}
void CSkyDomeSceneNode::renderInternal(void *) { g4r_f5da50(reinterpret_cast<uint32_t *>(this)); }
void CSkyDomeSceneNode::onRegisterSceneNodeInternal(const void *ctx) { CSkyDomeSceneNode::onRegisterSceneNodeInternal(reinterpret_cast<Self *>(this), ctx); }
const glitch::core::aabbox3d<float> &CSkyDomeSceneNode::getBoundingBox() const
{
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(
        CSkyDomeSceneNode::getBoundingBox(reinterpret_cast<Self *>(const_cast<CSkyDomeSceneNode *>(this))));
}
void CSkyDomeSceneNode::getCullingData(ICullingDataConsumer &consumer) { CSkyDomeSceneNode::getCullingData(reinterpret_cast<Self *>(this), &consumer); }
G4GlitchIntrusivePtrSret CSkyDomeSceneNode::getMaterial(uint32_t) const
{
    G4GlitchIntrusivePtrSret out;
    CSkyDomeSceneNode::getMaterial(reinterpret_cast<Self *>(&out.m_ptr),
                                   static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}
G4GlitchIntrusivePtrSret CSkyDomeSceneNode::clone() const { return G4GlitchIntrusivePtrSret{}; }

// 38. CTerrainSceneNode (0x208a960) — derived-only cleanup (CTerrainSceneNode::Destroy); ~ISceneNode runs via C++
CTerrainSceneNode::~CTerrainSceneNode()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[95] != 0) opDeleteArray(reinterpret_cast<void *>(static_cast<uintptr_t>(w[95]))); // G4_PTR32
    if (w[114] != 0) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[114]))); // G4_PTR32
    uintptr_t v1 = static_cast<uintptr_t>(w[113]); // G4_PTR32
    if (reinterpret_cast<uint32_t *>(v1 - 12u) != &dword_20D3E6C &&
        __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v1 - 4u), -1) <= 0) {
        gll_operator_delete_arr(static_cast<int>(v1 - 12u)); // G4_PTR32
    }
    if (w[97] != 0) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[97]))); // G4_PTR32
    if (w[96] != 0) sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[96]))); // G4_PTR32
    if (w[92] != 0) gll_operator_delete_arr(static_cast<int>(w[92])); // G4_PTR32
}
void CTerrainSceneNode::renderInternal(void *ctx) { CTerrainSceneNode::renderInternal(reinterpret_cast<Self *>(this), ctx); }
void CTerrainSceneNode::onRegisterSceneNodeInternal(const void *) { g4r_f59550(reinterpret_cast<uint32_t *>(this)); }
const glitch::core::aabbox3d<float> &CTerrainSceneNode::getBoundingBox() const
{
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(
        CTerrainSceneNode::getBoundingBox(reinterpret_cast<Self *>(const_cast<CTerrainSceneNode *>(this))));
}
void CTerrainSceneNode::getCullingData(ICullingDataConsumer &consumer) { CTerrainSceneNode::getCullingData(reinterpret_cast<Self *>(this), &consumer); }
G4GlitchIntrusivePtrSret CTerrainSceneNode::getMaterial(uint32_t num) const
{
    G4GlitchIntrusivePtrSret out;
    CTerrainSceneNode::getMaterial(reinterpret_cast<Self *>(&out.m_ptr),
                                   static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
                                   static_cast<int>(num));
    return out;
}
int CTerrainSceneNode::getMaterialCount() { return CTerrainSceneNode::getMaterialCount(reinterpret_cast<Self *>(this)); }
const glitch::core::vector3d<float> &CTerrainSceneNode::getScale() const { return *reinterpret_cast<const glitch::core::vector3d<float> *>(CTerrainSceneNode::getScale(reinterpret_cast<Self *>(const_cast<CTerrainSceneNode *>(this)))); }
void CTerrainSceneNode::setScale(const glitch::core::vector3d<float> &scale) { CTerrainSceneNode::setScale(reinterpret_cast<Self *>(this), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&scale))); }
const G4GlitchQuat &CTerrainSceneNode::getRotation() const { return *reinterpret_cast<const G4GlitchQuat *>(CTerrainSceneNode::getRotation(reinterpret_cast<Self *>(const_cast<CTerrainSceneNode *>(this)))); }
void CTerrainSceneNode::setRotation(const G4GlitchQuat &rot) { CTerrainSceneNode::setRotation(reinterpret_cast<Self *>(this), reinterpret_cast<const glitch::core::quaternion::Self *>(&rot)); }
const glitch::core::vector3d<float> &CTerrainSceneNode::getPosition() const { return *reinterpret_cast<const glitch::core::vector3d<float> *>(CTerrainSceneNode::getPosition(reinterpret_cast<Self *>(const_cast<CTerrainSceneNode *>(this)))); }
void CTerrainSceneNode::setPosition(const glitch::core::vector3d<float> &pos) { CTerrainSceneNode::setPosition(reinterpret_cast<Self *>(this), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&pos))); }
int CTerrainSceneNode::getType() { return g4r_f76650(); }
void CTerrainSceneNode::serializeAttributes(void *out, io::SAttributeReadWriteOptions *options) const
{
    CTerrainSceneNode::serializeAttributes(reinterpret_cast<ISceneNode::Self *>(const_cast<CTerrainSceneNode *>(this)),
                                           reinterpret_cast<int *>(out), reinterpret_cast<uint32_t *>(options));
}
void CTerrainSceneNode::deserializeAttributes(void *in, io::SAttributeReadWriteOptions *options)
{
    g4r_f525a0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(in)),
               reinterpret_cast<uint32_t *>(options)); // G4_PTR32
}
G4GlitchIntrusivePtrSret CTerrainSceneNode::clone() const
{
    G4GlitchIntrusivePtrSret out;
    g4r_f52f10(reinterpret_cast<uint32_t *>(&out.m_ptr), const_cast<int32_t *>(reinterpret_cast<const int32_t *>(this)));
    return out;
}

// 39. CIKTarget<boost::intrusive_ptr<ISceneNode>> (0x2047f40) — inline derived cleanup (no variadic sub_4DE340!)
CIKTarget<boost::intrusive_ptr<ISceneNode>>::~CIKTarget()
{
    uint32_t *v1 = reinterpret_cast<uint32_t *>(m_target.px);
    if (v1 != nullptr) {
        int32_t off = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*v1) - 16u); // G4_PTR32
        volatile int32_t *v2 = reinterpret_cast<volatile int32_t *>(reinterpret_cast<char *>(v1) + off);
        if (__sync_fetch_and_add(v2 + 1, -1) == 1) {
            G4_VCALL<void>(v2, 8);
            G4_VCALL<void>(v2, 4);
        }
    }
}
glitch::core::vector3d<float> CIKTarget<boost::intrusive_ptr<ISceneNode>>::getPosition() const
{
    glitch::core::vector3d<float> out{};
    sub_4DDB30(reinterpret_cast<float *>(&out), static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}
G4GlitchQuat CIKTarget<boost::intrusive_ptr<ISceneNode>>::getRotation() const
{
    G4GlitchQuat out{};
    sub_4DE090(reinterpret_cast<float *>(&out), static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}
bool CIKTarget<boost::intrusive_ptr<ISceneNode>>::hasPosition() const { return true; }
bool CIKTarget<boost::intrusive_ptr<ISceneNode>>::hasRotation() const { return true; }

// 40. SSceneGraphCullingTraversalTraits::SProcess[2] (0x2085790)
SSceneGraphCullingTraversalTraits_SProcess_FlattenSceneNode::~SSceneGraphCullingTraversalTraits_SProcess_FlattenSceneNode() = default;
void SSceneGraphCullingTraversalTraits_SProcess_FlattenSceneNode::consume(void *node, const void *ctx)
{
    g4r_efb810(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               reinterpret_cast<uint32_t **>(node),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(ctx))); // G4_PTR32
}

// ============================================================================
// PART 1 (S8D): Mesh, Shadow, Billboard & Camera Scene Nodes (12 VTT classes)
// ============================================================================

// 41. IMeshSceneNode (0x2087ca0)
IMeshSceneNode::~IMeshSceneNode() = default;
void IMeshSceneNode::getCullingData(ICullingDataConsumer &consumer) { IMeshSceneNode::getCullingData(reinterpret_cast<Self *>(this), &consumer); }
void IMeshSceneNode::setAsShadowCaster(bool caster) { IMeshSceneNode::setAsShadowCaster(reinterpret_cast<Self *>(this), caster); }
int IMeshSceneNode::isShadowCaster() { return IMeshSceneNode::isShadowCaster(reinterpret_cast<Self *>(this)) ? 1 : 0; }

// 42. CMeshSceneNode (0x2087e60) — derived-only cleanup; ~IMeshSceneNode runs via C++
CMeshSceneNode::~CMeshSceneNode()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[65] != 0) {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[65]))); // G4_PTR32
    }
}
void CMeshSceneNode::renderInternal(void *ctx) { g4r_f30d50(reinterpret_cast<uint32_t *>(this), ctx); }
void CMeshSceneNode::onRegisterSceneNodeInternal(const void *ctx) { g4r_f232d0(reinterpret_cast<uint32_t *>(this), const_cast<void *>(ctx)); }
const glitch::core::aabbox3d<float> &CMeshSceneNode::getBoundingBox() const
{
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(
        CMeshSceneNode::getBoundingBox(reinterpret_cast<Self *>(const_cast<CMeshSceneNode *>(this))));
}
G4GlitchIntrusivePtrSret CMeshSceneNode::getMaterial(uint32_t num) const
{
    G4GlitchIntrusivePtrSret out;
    CMeshSceneNode::getMaterial(
        reinterpret_cast<Self *>(&out.m_ptr),
        static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        num);
    return out;
}
int CMeshSceneNode::getMaterialCount() { return CMeshSceneNode::getMaterialCount(reinterpret_cast<Self *>(this)); }
void CMeshSceneNode::setAutomaticCulling(const void *ctx, int32_t state)
{
    CMeshSceneNode::setAutomaticCulling(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(ctx)),  // G4_PTR32
        static_cast<int>(state));
}
int32_t CMeshSceneNode::getAutomaticCulling(const void *) const
{
    return CMeshSceneNode::getAutomaticCulling(reinterpret_cast<Self *>(const_cast<CMeshSceneNode *>(this)));
}
void CMeshSceneNode::serializeAttributes(void *out, io::SAttributeReadWriteOptions *options) const
{
    CMeshSceneNode::serializeAttributes(
        reinterpret_cast<ISceneNode::Self *>(const_cast<CMeshSceneNode *>(this)),
        reinterpret_cast<int *>(out), reinterpret_cast<uint32_t *>(options));
}
void CMeshSceneNode::deserializeAttributes(void *in, io::SAttributeReadWriteOptions *options)
{
    g4r_f52250(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),    // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(in)),      // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(options))); // G4_PTR32
}
G4GlitchIntrusivePtrSret CMeshSceneNode::clone() const
{
    G4GlitchIntrusivePtrSret out;
    g4r_f52c00(reinterpret_cast<uint32_t *>(&out.m_ptr),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}
void CMeshSceneNode::setMesh(const void *meshPtr)
{
    CMeshSceneNode::setMesh(static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
                            const_cast<int *>(reinterpret_cast<const int *>(meshPtr)));
}
G4GlitchIntrusivePtrSret CMeshSceneNode::getMesh() const
{
    G4GlitchIntrusivePtrSret out;
    CMeshSceneNode::getMesh(reinterpret_cast<Self *>(&out.m_ptr),
                            static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// 43. CShadowProjectionSceneNode (0x2088500) — derived-only cleanup; ~CMeshSceneNode runs via C++
CShadowProjectionSceneNode::~CShadowProjectionSceneNode()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    void *arg0 = reinterpret_cast<void *>(static_cast<uintptr_t>(w[67])); // G4_PTR32
    w[67] = 0;
    g4_sub_5ED4F0(&arg0);
    uintptr_t v2 = static_cast<uintptr_t>(w[70]); // G4_PTR32
    w[70] = 0;
    if (v2 != 0) {
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v2), -1) == 1) {
            sub_5ED480(reinterpret_cast<int *>(v2 + 96));
            sub_5ED480(reinterpret_cast<int *>(v2 + 92));
            if (*reinterpret_cast<uint8_t *>(v2 + 88) == 0) {
                sub_960FA0(*reinterpret_cast<uint32_t *>(v2 + 84));
            }
            *reinterpret_cast<uint32_t *>(v2 + 84) = 0;
            opDelete(reinterpret_cast<void *>(v2));
        }
        uintptr_t v3 = static_cast<uintptr_t>(w[70]); // G4_PTR32
        if (v3 != 0 && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v3), -1) == 1) {
            sub_5ED480(reinterpret_cast<int *>(v3 + 96));
            sub_5ED480(reinterpret_cast<int *>(v3 + 92));
            if (*reinterpret_cast<uint8_t *>(v3 + 88) == 0) {
                sub_960FA0(*reinterpret_cast<uint32_t *>(v3 + 84));
            }
            *reinterpret_cast<uint32_t *>(v3 + 84) = 0;
            opDelete(reinterpret_cast<void *>(v3));
        }
    }
    uint32_t *v4 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[68])); // G4_PTR32
    if (v4 != nullptr) {
        int32_t off = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*v4) - 16u); // G4_PTR32
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<char *>(v4) + off));
    }
    g4_sub_5ED4F0(reinterpret_cast<void **>(w + 67));
}
void CShadowProjectionSceneNode::renderInternal(void *ctx) { g4r_f611e0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<char *>(ctx)); }
void CShadowProjectionSceneNode::onRegisterSceneNodeInternal(const void *ctx) { g4r_f215f0(reinterpret_cast<uint32_t *>(this), const_cast<void *>(ctx)); }
const glitch::core::aabbox3d<float> &CShadowProjectionSceneNode::getBoundingBox() const
{
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(static_cast<uintptr_t>(static_cast<uint32_t>(
        CShadowProjectionSceneNode::getBoundingBox(reinterpret_cast<Self *>(const_cast<CShadowProjectionSceneNode *>(this)))))); // G4_PTR32
}
const glitch::core::aabbox3d<float> &CShadowProjectionSceneNode::getTransformedBoundingBox() const
{
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(static_cast<uintptr_t>(static_cast<uint32_t>(
        CShadowProjectionSceneNode::getTransformedBoundingBox(reinterpret_cast<Self *>(const_cast<CShadowProjectionSceneNode *>(this)))))); // G4_PTR32
}
void CShadowProjectionSceneNode::setAsShadowCaster(bool caster) { g4r_f1ca20(reinterpret_cast<uint32_t *>(this), static_cast<int32_t>(caster)); }

// 44. IShadowVolumeSceneNode (0x2088820)
IShadowVolumeSceneNode::~IShadowVolumeSceneNode() = default;
void IShadowVolumeSceneNode::getCullingData(ICullingDataConsumer &consumer) { IShadowVolumeSceneNode::getCullingData(reinterpret_cast<Self *>(this), &consumer); }

// 45. CShadowVolumeSceneNode (0x2088a00) — derived-only cleanup; ~IShadowVolumeSceneNode runs via C++
CShadowVolumeSceneNode::~CShadowVolumeSceneNode()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    uint32_t *head = w + 66;
    uint32_t *cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[66])); // G4_PTR32
    while (cur != head) {
        uint32_t *next = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur[0])); // G4_PTR32
        CShadowVolume::Destroy(reinterpret_cast<CShadowVolume::Self *>(cur));
        opDelete(cur);
        cur = next;
    }
    w[66] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)); // G4_PTR32
    w[67] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)); // G4_PTR32
    g4r_f53aa0(reinterpret_cast<int32_t *>(this));
    if (w[76] != 0) {
        opDeleteArray(reinterpret_cast<void *>(static_cast<uintptr_t>(w[76]))); // G4_PTR32
    }
    if (w[75] != 0) {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[75]))); // G4_PTR32
    }
    if (w[72] != 0) {
        gll_operator_delete_arr(static_cast<int>(w[72]));
    }
    uintptr_t *it = reinterpret_cast<uintptr_t *>(static_cast<uintptr_t>(w[69])); // G4_PTR32
    uintptr_t *end = reinterpret_cast<uintptr_t *>(static_cast<uintptr_t>(w[70])); // G4_PTR32
    for (; it != end; ++it) {
        uintptr_t v4 = *it;
        if (v4 != 0 && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v4), -1) == 1) {
            sub_5ED480(reinterpret_cast<int *>(v4 + 96));
            sub_5ED480(reinterpret_cast<int *>(v4 + 92));
            if (*reinterpret_cast<uint8_t *>(v4 + 88) == 0) {
                sub_960FA0(*reinterpret_cast<uint32_t *>(v4 + 84));
            }
            *reinterpret_cast<uint32_t *>(v4 + 84) = 0;
            opDelete(reinterpret_cast<void *>(v4));
        }
    }
    if (w[69] != 0) {
        gll_operator_delete_arr(static_cast<int>(w[69]));
    }
}
void CShadowVolumeSceneNode::renderInternal(void *ctx) { CShadowVolumeSceneNode::renderInternal(reinterpret_cast<Self *>(this), reinterpret_cast<char *>(ctx)); }
void CShadowVolumeSceneNode::onRegisterSceneNodeInternal(const void *ctx) { CShadowVolumeSceneNode::onRegisterSceneNodeInternal(reinterpret_cast<Self *>(this), ctx); }
const glitch::core::aabbox3d<float> &CShadowVolumeSceneNode::getBoundingBox() const
{
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(
        CShadowVolumeSceneNode::getBoundingBox(reinterpret_cast<Self *>(const_cast<CShadowVolumeSceneNode *>(this))));
}
G4GlitchIntrusivePtrSret CShadowVolumeSceneNode::clone() const { return G4GlitchIntrusivePtrSret{}; }
void CShadowVolumeSceneNode::setShadowMesh(const void *meshPtr)
{
    CShadowVolumeSceneNode::setShadowMesh(static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
                                          const_cast<int *>(reinterpret_cast<const int *>(meshPtr)));
}
void CShadowVolumeSceneNode::updateShadowVolumes() { g4r_f73bb0(reinterpret_cast<uint32_t *>(this)); }
bool CShadowVolumeSceneNode::load(const void *) { return CShadowVolumeSceneNode::load() != 0; }
bool CShadowVolumeSceneNode::save(const char *filename, bool flag, const glitch::core::CMatrix4<float> &mat)
{
    return CShadowVolumeSceneNode::save(
        reinterpret_cast<Self *>(this),
        reinterpret_cast<glf::CrcChecker::Self *>(const_cast<char *>(filename)),
        flag, &mat) != 0;
}
bool CShadowVolumeSceneNode::save(const void *writeFile, bool flag, const glitch::core::CMatrix4<float> &mat, int32_t endian)
{
    return CShadowVolumeSceneNode::save(
        reinterpret_cast<uint32_t *>(this),
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(writeFile)),
        static_cast<char>(flag),
        static_cast<int>(reinterpret_cast<uintptr_t>(&mat)), // G4_PTR32
        static_cast<int>(endian)) != 0;
}

// 46. CShadowVolumeStaticSceneNode (0x2088f20) — derived-only cleanup; ~IShadowVolumeSceneNode runs via C++
CShadowVolumeStaticSceneNode::~CShadowVolumeStaticSceneNode()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    g4r_f53aa0(reinterpret_cast<int32_t *>(this));
    if (w[72] != 0) {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[72]))); // G4_PTR32
    }
    if (w[71] != 0) {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[71]))); // G4_PTR32
    }
    if (w[70] != 0) {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[70]))); // G4_PTR32
    }
    volatile int32_t *vs = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[69])); // G4_PTR32
    if (vs != nullptr && __sync_fetch_and_add(vs, -1) == 1) {
        g4_CVertexStreams_Destroy(const_cast<int32_t *>(vs));
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(vs))); // G4_PTR32
    }
    if (w[68] != 0) {
        opDeleteArray(reinterpret_cast<void *>(static_cast<uintptr_t>(w[68]))); // G4_PTR32
    }
    if (w[67] != 0) {
        opDeleteArray(reinterpret_cast<void *>(static_cast<uintptr_t>(w[67]))); // G4_PTR32
    }
}
void CShadowVolumeStaticSceneNode::renderInternal(void *ctx) { g4r_f2f070(reinterpret_cast<uint32_t *>(this), reinterpret_cast<char *>(ctx)); }
void CShadowVolumeStaticSceneNode::onRegisterSceneNodeInternal(const void *ctx) { CShadowVolumeStaticSceneNode::onRegisterSceneNodeInternal(reinterpret_cast<Self *>(this), ctx); }
const glitch::core::aabbox3d<float> &CShadowVolumeStaticSceneNode::getBoundingBox() const
{
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(
        CShadowVolumeStaticSceneNode::getBoundingBox(reinterpret_cast<Self *>(const_cast<CShadowVolumeStaticSceneNode *>(this))));
}
G4GlitchIntrusivePtrSret CShadowVolumeStaticSceneNode::clone() const { return G4GlitchIntrusivePtrSret{}; }
void CShadowVolumeStaticSceneNode::setShadowMesh(const void *) { CShadowVolumeStaticSceneNode::setShadowMesh(); }
bool CShadowVolumeStaticSceneNode::load(const void *readFile)
{
    return g4r_f58a20(reinterpret_cast<uint32_t *>(this),
                      const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(readFile))) != 0;
}
bool CShadowVolumeStaticSceneNode::save(const char *filename, bool, const glitch::core::CMatrix4<float> &)
{
    return CShadowVolumeStaticSceneNode::save(reinterpret_cast<Self *>(this), const_cast<char *>(filename)) != 0;
}

// 47. IBillboardSceneNode (0x208ace0)
IBillboardSceneNode::~IBillboardSceneNode() = default;
void IBillboardSceneNode::getCullingData(ICullingDataConsumer &consumer) { IBillboardSceneNode::getCullingData(reinterpret_cast<Self *>(this), &consumer); }

// 48. CBillboardSceneNode (0x2086140) — derived-only cleanup; ~IBillboardSceneNode runs via C++
CBillboardSceneNode::~CBillboardSceneNode()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    volatile int32_t *v1 = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[112])); // G4_PTR32
    if (v1 != nullptr && __sync_fetch_and_add(v1, -1) == 1) {
        g4_CVertexStreams_Destroy(const_cast<int32_t *>(v1));
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(v1))); // G4_PTR32
    }
    volatile int32_t *v2 = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[74])); // G4_PTR32
    if (v2 != nullptr) {
        bool wasTwo = (*v2 == 2);
        __sync_synchronize();
        if (wasTwo) {
            g4_CMaterial_removeFromRootSceneNode(const_cast<int32_t *>(v2));
        }
        if (__sync_fetch_and_add(v2, -1) == 1) {
            g4r_e4c230(const_cast<int32_t *>(v2));
            gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(v2))); // G4_PTR32
        }
    }
}
void CBillboardSceneNode::setSize(const G4GlitchDim2f &size) { CBillboardSceneNode::setSize(static_cast<int>(reinterpret_cast<uintptr_t>(this)), const_cast<float *>(reinterpret_cast<const float *>(&size))); } // G4_PTR32
const G4GlitchDim2f &CBillboardSceneNode::getSize() const { return *reinterpret_cast<const G4GlitchDim2f *>(CBillboardSceneNode::getSize(reinterpret_cast<Self *>(const_cast<CBillboardSceneNode *>(this)))); }
void CBillboardSceneNode::setColor(const video::SColor &overallColor) { CBillboardSceneNode::setColor(reinterpret_cast<uint32_t *>(this), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&overallColor))); }
void CBillboardSceneNode::setColor(const video::SColor &topColor, const video::SColor &botColor) { CBillboardSceneNode::setColor(reinterpret_cast<uint32_t *>(this), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&topColor)), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&botColor))); }
void CBillboardSceneNode::getColor(video::SColor &topColor, video::SColor &botColor) const { CBillboardSceneNode::getColor(static_cast<int>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<uint32_t *>(&topColor), reinterpret_cast<uint32_t *>(&botColor)); } // G4_PTR32
void CBillboardSceneNode::getCullingData(ICullingDataConsumer &consumer) { CBillboardSceneNode::getCullingData(reinterpret_cast<Self *>(this), &consumer); }
void CBillboardSceneNode::onRegisterSceneNodeInternal(const void *ctx) { CBillboardSceneNode::onRegisterSceneNodeInternal(reinterpret_cast<Self *>(this), ctx); }
void CBillboardSceneNode::renderInternal(void *ctx) { CBillboardSceneNode::renderInternal(reinterpret_cast<Self *>(this), reinterpret_cast<volatile int32_t *>(ctx)); }
const glitch::core::aabbox3d<float> &CBillboardSceneNode::getBoundingBox() const { return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(CBillboardSceneNode::getBoundingBox(reinterpret_cast<Self *>(const_cast<CBillboardSceneNode *>(this)))); }
G4GlitchIntrusivePtrSret CBillboardSceneNode::getMaterial(uint32_t) const
{
    G4GlitchIntrusivePtrSret out;
    CBillboardSceneNode::getMaterial(reinterpret_cast<Self *>(&out.m_ptr), static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}
void CBillboardSceneNode::serializeAttributes(void *out, io::SAttributeReadWriteOptions *options) const { CBillboardSceneNode::serializeAttributes(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)), reinterpret_cast<int *>(out), reinterpret_cast<uint32_t *>(options)); }
void CBillboardSceneNode::deserializeAttributes(void *in, io::SAttributeReadWriteOptions *options) { g4r_f524a0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(in)), reinterpret_cast<uint32_t *>(options)); } // G4_PTR32
G4GlitchIntrusivePtrSret CBillboardSceneNode::clone() const
{
    G4GlitchIntrusivePtrSret out;
    g4r_f52e00(reinterpret_cast<uint32_t *>(&out.m_ptr), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}
void CBillboardSceneNode::setAutomaticCulling(const void *ctx, int32_t state) { CBillboardSceneNode::setAutomaticCulling(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(ctx)), static_cast<int>(state)); } // G4_PTR32
int32_t CBillboardSceneNode::getAutomaticCulling(const void *) const { return CBillboardSceneNode::getAutomaticCulling(reinterpret_cast<Self *>(const_cast<CBillboardSceneNode *>(this))); }

// 49. ICameraSceneNode (0x208b060)
ICameraSceneNode::~ICameraSceneNode() = default;
void ICameraSceneNode::getCullingData(ICullingDataConsumer &consumer) { ICameraSceneNode::getCullingData(reinterpret_cast<Self *>(this), &consumer); }
int32_t ICameraSceneNode::getAutomaticCulling(const void *) const { return ICameraSceneNode::getAutomaticCulling(); }
bool ICameraSceneNode::isOrthogonal() const { return ICameraSceneNode::isOrthogonal(reinterpret_cast<Self *>(const_cast<ICameraSceneNode *>(this))) != 0; }

// 50. CCameraSceneNode (0x2086700)
CCameraSceneNode::~CCameraSceneNode() = default;
void CCameraSceneNode::renderInternal(void *) { CCameraSceneNode::renderInternal(reinterpret_cast<Self *>(this)); }
void CCameraSceneNode::onRegisterSceneNodeInternal(const void *ctx) { CCameraSceneNode::onRegisterSceneNodeInternal(reinterpret_cast<Self *>(this), ctx); }
const glitch::core::aabbox3d<float> &CCameraSceneNode::getBoundingBox() const { return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(CCameraSceneNode::getBoundingBox(reinterpret_cast<Self *>(const_cast<CCameraSceneNode *>(this)))); }
void CCameraSceneNode::remove() { CCameraSceneNode::remove(reinterpret_cast<Self *>(this)); }
void CCameraSceneNode::serializeAttributes(void *out, io::SAttributeReadWriteOptions *options) const { CCameraSceneNode::serializeAttributes(reinterpret_cast<ISceneNode::Self *>(const_cast<CCameraSceneNode *>(this)), reinterpret_cast<int *>(out), reinterpret_cast<uint32_t *>(options)); }
void CCameraSceneNode::deserializeAttributes(void *in, io::SAttributeReadWriteOptions *options) { g4r_f52330(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(in)), reinterpret_cast<uint32_t *>(options)); } // G4_PTR32
G4GlitchIntrusivePtrSret CCameraSceneNode::clone() const { return G4GlitchIntrusivePtrSret{}; }
void CCameraSceneNode::onChangedSceneManager() { CCameraSceneNode::onChangedSceneManager(reinterpret_cast<Self *>(this)); }
void CCameraSceneNode::setProjectionMatrix(const glitch::core::CMatrix4<float> &proj, bool isOrtho) { CCameraSceneNode::setProjectionMatrix(reinterpret_cast<Self *>(this), &proj, isOrtho); }
const glitch::core::CMatrix4<float> &CCameraSceneNode::getProjectionMatrix() const { return *reinterpret_cast<const glitch::core::CMatrix4<float> *>(CCameraSceneNode::getProjectionMatrix(reinterpret_cast<Self *>(const_cast<CCameraSceneNode *>(this)))); }
const glitch::core::CMatrix4<float> &CCameraSceneNode::getViewMatrix() const { return *reinterpret_cast<const glitch::core::CMatrix4<float> *>(CCameraSceneNode::getViewMatrix(reinterpret_cast<Self *>(const_cast<CCameraSceneNode *>(this)))); }
void CCameraSceneNode::setTarget(const glitch::core::vector3d<float> &pos) { CCameraSceneNode::setTarget(reinterpret_cast<uint32_t *>(this), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&pos))); }
const glitch::core::vector3d<float> &CCameraSceneNode::getTarget() const { return *reinterpret_cast<const glitch::core::vector3d<float> *>(CCameraSceneNode::getTarget(reinterpret_cast<Self *>(const_cast<CCameraSceneNode *>(this)))); }
G4GlitchIntrusivePtrSret CCameraSceneNode::getTargetNode() const { return G4GlitchIntrusivePtrSret{}; }
void CCameraSceneNode::setUpVector(const glitch::core::vector3d<float> &up) { CCameraSceneNode::setUpVector(reinterpret_cast<uint32_t *>(this), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&up))); }
const glitch::core::vector3d<float> &CCameraSceneNode::getUpVector() const { return *reinterpret_cast<const glitch::core::vector3d<float> *>(CCameraSceneNode::getUpVector(reinterpret_cast<Self *>(const_cast<CCameraSceneNode *>(this)))); }
double CCameraSceneNode::getNearValue() const { return static_cast<double>(CCameraSceneNode::getNearValue(reinterpret_cast<Self *>(const_cast<CCameraSceneNode *>(this)))); }
double CCameraSceneNode::getFarValue() const { return static_cast<double>(CCameraSceneNode::getFarValue(reinterpret_cast<Self *>(const_cast<CCameraSceneNode *>(this)))); }
double CCameraSceneNode::getAspectRatio() const { return static_cast<double>(CCameraSceneNode::getAspectRatio(reinterpret_cast<Self *>(const_cast<CCameraSceneNode *>(this)))); }
double CCameraSceneNode::getFOV() const { return static_cast<double>(CCameraSceneNode::getFOV(reinterpret_cast<Self *>(const_cast<CCameraSceneNode *>(this)))); }
bool CCameraSceneNode::getFarToInifinity() { return CCameraSceneNode::getFarToInifinity(reinterpret_cast<Self *>(this)) != 0; }
void CCameraSceneNode::setNearValue(float zn) { CCameraSceneNode::setNearValue(reinterpret_cast<Self *>(this), zn); }
void CCameraSceneNode::setFarValue(float zf) { CCameraSceneNode::setFarValue(reinterpret_cast<Self *>(this), zf); }
void CCameraSceneNode::setAspectRatio(float aspect) { CCameraSceneNode::setAspectRatio(reinterpret_cast<Self *>(this), aspect); }
void CCameraSceneNode::setFOV(float fovy) { CCameraSceneNode::setFOV(reinterpret_cast<Self *>(this), fovy); }
void CCameraSceneNode::setFarToInifinity(bool val) { CCameraSceneNode::setFarToInifinity(reinterpret_cast<Self *>(this), val); }
const void *CCameraSceneNode::getViewFrustum() const { return CCameraSceneNode::getViewFrustum(reinterpret_cast<Self *>(const_cast<CCameraSceneNode *>(this))); }
void CCameraSceneNode::setInputReceiverEnabled(bool enabled) { CCameraSceneNode::setInputReceiverEnabled(reinterpret_cast<Self *>(this), enabled); }
bool CCameraSceneNode::isInputReceiverEnabled() const { return CCameraSceneNode::isInputReceiverEnabled(reinterpret_cast<Self *>(const_cast<CCameraSceneNode *>(this))) != 0; }
bool CCameraSceneNode::OnEvent(const void *e) { return CCameraSceneNode::OnEvent(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(e))) != 0; } // G4_PTR32
double CCameraSceneNode::getMAG() const { return static_cast<double>(CCameraSceneNode::getMAG(reinterpret_cast<Self *>(const_cast<CCameraSceneNode *>(this)))); }
void CCameraSceneNode::setMAG(float mag) { CCameraSceneNode::setMAG(reinterpret_cast<Self *>(this), mag); }
void CCameraSceneNode::recalculateMatrices() { g4r_f595b0(reinterpret_cast<uint32_t *>(this)); }
void CCameraSceneNode::recalculateProjectionMatrix() { g4r_f5e920(reinterpret_cast<uint32_t *>(this)); }

// 51. CCameraTargetTrackerSceneNode (0x2086ec0) — derived-only cleanup; ~CCameraSceneNode runs via C++
CCameraTargetTrackerSceneNode::~CCameraTargetTrackerSceneNode()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    uint32_t *v1 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[209])); // G4_PTR32
    if (v1 != nullptr) {
        int32_t off = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*v1) - 16u); // G4_PTR32
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<char *>(v1) + off));
    }
}
void CCameraTargetTrackerSceneNode::onRegisterSceneNodeInternal(const void *ctx) { g4r_f518d0(reinterpret_cast<uint32_t *>(this), const_cast<void *>(ctx)); }
void CCameraTargetTrackerSceneNode::setTarget(const glitch::core::vector3d<float> &pos) { CCameraTargetTrackerSceneNode::setTarget(reinterpret_cast<uint32_t *>(this), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&pos))); }
G4GlitchIntrusivePtrSret CCameraTargetTrackerSceneNode::getTargetNode() const
{
    G4GlitchIntrusivePtrSret out;
    CCameraTargetTrackerSceneNode::getTargetNode(reinterpret_cast<Self *>(&out.m_ptr), static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// 52. CStereoCameraSceneNode (0x208a080)
CStereoCameraSceneNode::~CStereoCameraSceneNode() = default;
void CStereoCameraSceneNode::renderInternal(void *) { CStereoCameraSceneNode::renderInternal(reinterpret_cast<Self *>(this)); }
const glitch::core::CMatrix4<float> &CStereoCameraSceneNode::getProjectionMatrix() const { return *reinterpret_cast<const glitch::core::CMatrix4<float> *>(CStereoCameraSceneNode::getProjectionMatrix(reinterpret_cast<Self *>(const_cast<CStereoCameraSceneNode *>(this)))); }
const glitch::core::CMatrix4<float> &CStereoCameraSceneNode::getViewMatrix() const { return *reinterpret_cast<const glitch::core::CMatrix4<float> *>(CStereoCameraSceneNode::getViewMatrix(reinterpret_cast<Self *>(const_cast<CStereoCameraSceneNode *>(this)))); }

// ============================================================================
// PART 2: Interface-derived (7) + S3/S7B-derived (4 + anonymous SBuild3DTreeCompiler)
// ============================================================================

// 53. CMesh (0x2081e40)
CMesh::~CMesh() { g4r_eba910(reinterpret_cast<uint32_t *>(this)); }
G4GlitchIntrusivePtrSret CMesh::clone() const
{
    G4GlitchIntrusivePtrSret out;
    g4r_ebde80(reinterpret_cast<uint32_t *>(&out.m_ptr),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)));
    return out;
}
uint32_t CMesh::getMeshBufferCount() const { return static_cast<uint32_t>(g4r_e9d580(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)))); }
G4GlitchIntrusivePtrSret CMesh::getMeshBuffer(uint32_t nr) const
{
    G4GlitchIntrusivePtrSret out;
    g4r_ea4d60(reinterpret_cast<uint32_t *>(&out.m_ptr),
               static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               nr);
    return out;
}
G4GlitchIntrusivePtrSret CMesh::getMaterial(uint32_t nr) const
{
    G4GlitchIntrusivePtrSret out;
    g4r_ea4e40(reinterpret_cast<uint32_t *>(&out.m_ptr),
               static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               nr);
    return out;
}
G4GlitchIntrusivePtrSret CMesh::getMaterialVertexAttributeMap(uint32_t nr) const
{
    G4GlitchIntrusivePtrSret out;
    g4r_ea4c50(reinterpret_cast<uint32_t *>(&out.m_ptr),
               static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               nr);
    return out;
}
void CMesh::setMaterial(uint32_t nr, const void *mat, const void *attrMap)
{
    g4r_ebac40(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               nr,
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(mat)),
               const_cast<int32_t **>(reinterpret_cast<int32_t *const *>(attrMap)));
}
const glitch::core::aabbox3d<float> &CMesh::getBoundingBox() const
{
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(
        g4r_e9d5a0(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this))));
}
void CMesh::setBoundingBox(const glitch::core::aabbox3d<float> &box)
{
    g4r_e9d5b0(reinterpret_cast<uint32_t *>(this),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&box)));
}

// 54. CLiSPShadowReceiverTarget (0x2081780) — derived-only cleanup; ~IShadowReceiverTarget runs via C++
CLiSPShadowReceiverTarget::~CLiSPShadowReceiverTarget()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    if (w[53] != 0) {
        opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(w[53]))); // G4_PTR32
    }
}
void CLiSPShadowReceiverTarget::setCurrentShadowMap(uint32_t) {}
void CLiSPShadowReceiverTarget::initFrame(glitch::video::IVideoDriver::Self *) { g4r_ede540(reinterpret_cast<uint32_t *>(this)); }
void CLiSPShadowReceiverTarget::bind(glitch::video::IVideoDriver::Self *driver) { g4r_ea5a10(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(driver)); }
void CLiSPShadowReceiverTarget::unbind(glitch::video::IVideoDriver::Self *driver) { g4r_ea5830(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(driver)); }
int32_t CLiSPShadowReceiverTarget::getShadowingAlgorithm() const { return g4r_ef8900(); }

// 55. CDefaultSceneNodeFactory (0x208bc00)
CDefaultSceneNodeFactory::~CDefaultSceneNodeFactory() { g4r_f76c10(reinterpret_cast<int32_t **>(this)); }
G4GlitchIntrusivePtrSret CDefaultSceneNodeFactory::addSceneNode(int32_t type, ISceneNode::Self *parent)
{
    G4GlitchIntrusivePtrSret out;
    g4r_f56a60(reinterpret_cast<uint32_t *>(&out.m_ptr),
               reinterpret_cast<uint32_t *>(this),
               type,
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(parent))); // G4_PTR32
    return out;
}
G4GlitchIntrusivePtrSret CDefaultSceneNodeFactory::addSceneNode(const char *typeName, ISceneNode::Self *parent)
{
    G4GlitchIntrusivePtrSret out;
    g4_CDefaultSceneNodeFactory_addSceneNode_str(&out.m_ptr, reinterpret_cast<Self *>(this), typeName, parent);
    return out;
}
uint32_t CDefaultSceneNodeFactory::getCreatableSceneNodeTypeCount() const
{
    return static_cast<uint32_t>(CDefaultSceneNodeFactory::getCreatableSceneNodeTypeCount(
        reinterpret_cast<Self *>(const_cast<CDefaultSceneNodeFactory *>(this))));
}
int32_t CDefaultSceneNodeFactory::getCreateableSceneNodeType(uint32_t idx) const
{
    return CDefaultSceneNodeFactory::getCreateableSceneNodeType(
        reinterpret_cast<Self *>(const_cast<CDefaultSceneNodeFactory *>(this)), idx);
}
const char *CDefaultSceneNodeFactory::getCreateableSceneNodeTypeName(uint32_t idx) const
{
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(static_cast<uint32_t>(
        CDefaultSceneNodeFactory::getCreateableSceneNodeTypeName(
            reinterpret_cast<Self *>(const_cast<CDefaultSceneNodeFactory *>(this)), idx)))); // G4_PTR32
}
const char *CDefaultSceneNodeFactory::getCreateableSceneNodeTypeName(int32_t type) const
{
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(static_cast<uint32_t>(
        CDefaultSceneNodeFactory::getCreateableSceneNodeTypeName(
            static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(type))))); // G4_PTR32
}

// 56. CTriangleSelector (0x2085d60)
CTriangleSelector::~CTriangleSelector() { g4r_f76a40(reinterpret_cast<void **>(this)); }
int32_t CTriangleSelector::getTriangleCount() const { return CTriangleSelector::getTriangleCount(reinterpret_cast<Self *>(const_cast<CTriangleSelector *>(this))); }
void CTriangleSelector::getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::core::CMatrix4<float> *transform) const
{
    g4r_f57ce0(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)),
               reinterpret_cast<uint32_t *>(tris), arraySize, &outCount,
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(transform)));
}
void CTriangleSelector::getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::core::aabbox3d<float> &box, const glitch::core::CMatrix4<float> *transform) const
{
    g4r_f5dde0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(tris)), // G4_PTR32
               arraySize, reinterpret_cast<uint32_t *>(&outCount),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&box)),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(transform)));
}
void CTriangleSelector::getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::G4GlitchLine3f &line, const glitch::core::CMatrix4<float> *transform) const
{
    g4r_f5e300(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),      // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(tris)),      // G4_PTR32
               arraySize, reinterpret_cast<uint32_t *>(&outCount),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(&line)),     // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(transform))); // G4_PTR32
}

// 57. COctTreeTriangleSelector (0x2085ce0) — derived-only cleanup; ~CTriangleSelector runs via C++
COctTreeTriangleSelector::~COctTreeTriangleSelector()
{
    if (m_root != nullptr) {
        SOctTreeNode::Destroy(reinterpret_cast<SOctTreeNode::Self *>(m_root));
        opDelete(m_root);
    }
}
void COctTreeTriangleSelector::getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::core::aabbox3d<float> &box, const glitch::core::CMatrix4<float> *transform) const
{
    g4r_f5e3f0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(tris)), // G4_PTR32
               arraySize, reinterpret_cast<uint32_t *>(&outCount),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&box)),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(transform)));
}
void COctTreeTriangleSelector::getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::G4GlitchLine3f &line, const glitch::core::CMatrix4<float> *transform) const
{
    g4r_f5e370(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),      // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(tris)),      // G4_PTR32
               arraySize, reinterpret_cast<uint32_t *>(&outCount),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(&line)),     // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(transform))); // G4_PTR32
}

// 58. CMetaTriangleSelector (0x2085d20)
CMetaTriangleSelector::~CMetaTriangleSelector() { CMetaTriangleSelector::Destroy(reinterpret_cast<Self *>(this)); }
int32_t CMetaTriangleSelector::getTriangleCount() const { return CMetaTriangleSelector::getTriangleCount(reinterpret_cast<Self *>(const_cast<CMetaTriangleSelector *>(this))); }
void CMetaTriangleSelector::getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::core::CMatrix4<float> *transform) const
{
    CMetaTriangleSelector::getTriangles(reinterpret_cast<Self *>(const_cast<CMetaTriangleSelector *>(this)), tris, static_cast<int>(arraySize), reinterpret_cast<int *>(&outCount), transform);
}
void CMetaTriangleSelector::getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::core::aabbox3d<float> &box, const glitch::core::CMatrix4<float> *transform) const
{
    CMetaTriangleSelector::getTriangles(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),      // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(tris)),      // G4_PTR32
        static_cast<int>(arraySize), reinterpret_cast<uint32_t *>(&outCount),
        static_cast<int>(reinterpret_cast<uintptr_t>(&box)),      // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(transform))); // G4_PTR32
}
void CMetaTriangleSelector::getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::G4GlitchLine3f &line, const glitch::core::CMatrix4<float> *transform) const
{
    CMetaTriangleSelector::getTriangles(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),      // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(tris)),      // G4_PTR32
        static_cast<int>(arraySize), reinterpret_cast<uint32_t *>(&outCount),
        static_cast<long>(reinterpret_cast<uintptr_t>(&line)),    // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(transform))); // G4_PTR32
}

// 59. CTerrainTriangleSelector (0x208bb60)
CTerrainTriangleSelector::~CTerrainTriangleSelector() { CTerrainTriangleSelector::Destroy(reinterpret_cast<Self *>(this)); }
int32_t CTerrainTriangleSelector::getTriangleCount() const { return CTerrainTriangleSelector::getTriangleCount(reinterpret_cast<Self *>(const_cast<CTerrainTriangleSelector *>(this))); }
void CTerrainTriangleSelector::getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::core::CMatrix4<float> *transform) const
{
    CTerrainTriangleSelector::getTriangles(reinterpret_cast<Self *>(const_cast<CTerrainTriangleSelector *>(this)), tris, static_cast<int>(arraySize), reinterpret_cast<int *>(&outCount), transform);
}
void CTerrainTriangleSelector::getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::core::aabbox3d<float> &box, const glitch::core::CMatrix4<float> *transform) const
{
    CTerrainTriangleSelector::getTriangles(
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)),
        static_cast<int>(reinterpret_cast<uintptr_t>(tris)), // G4_PTR32
        static_cast<int>(arraySize), reinterpret_cast<uint32_t *>(&outCount),
        const_cast<float *>(reinterpret_cast<const float *>(&box)),
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(transform)));
}
void CTerrainTriangleSelector::getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount, const glitch::G4GlitchLine3f &line, const glitch::core::CMatrix4<float> *transform) const
{
    CTerrainTriangleSelector::getTriangles(
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)),
        static_cast<int>(reinterpret_cast<uintptr_t>(tris)), // G4_PTR32
        static_cast<int>(arraySize), reinterpret_cast<uint32_t *>(&outCount),
        const_cast<float *>(reinterpret_cast<const float *>(&line)),
        reinterpret_cast<const uint32_t *>(transform));
}
void CTerrainTriangleSelector::setTriangleData(CTerrainSceneNode *terrain, int32_t lod)
{
    g4r_f670b0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(terrain), lod);
}

// 60..62. CTriangle3DTree (0x2085c40) — derived-only cleanup; ~IStatic3DTree runs via C++
CTriangle3DTree::~CTriangle3DTree()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    CTriangle3DTree::clear(reinterpret_cast<Self *>(this), false, true);
    if (w[19] != 0) {
        opDeleteArray(reinterpret_cast<void *>(static_cast<uintptr_t>(w[19]))); // G4_PTR32
    }
    if (w[15] != 0) {
        gll_operator_delete_arr(static_cast<int>(w[15]));
    }
}
void CTriangle3DTree::getClippedBounds(glitch::core::aabbox3d<float> &out, const glitch::core::aabbox3d<float> &in, uint32_t idx)
{
    CTriangle3DTree::getClippedBounds(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<float *>(&out),
        const_cast<float *>(reinterpret_cast<const float *>(&in)),
        static_cast<int>(idx));
}
bool CTriangle3DTree::intersectWithLeaf(uint32_t a, uint32_t b, const glitch::core::vector3d<float> &c, const glitch::core::vector3d<float> &d, float e, float f, void *out) const
{
    return CTriangle3DTree::intersectWithLeaf(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(a), static_cast<int>(b),
        const_cast<float *>(reinterpret_cast<const float *>(&c)),
        const_cast<float *>(reinterpret_cast<const float *>(&d)),
        e, f, static_cast<int>(reinterpret_cast<uintptr_t>(out))); // G4_PTR32
}
uint32_t CTriangle3DTree::makeLeafData(const uint32_t *begin, const uint32_t *end)
{
    return g4r_f67b40(reinterpret_cast<uint32_t *>(this),
                      const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>(begin)),
                      const_cast<char *>(reinterpret_cast<const char *>(end)));
}
void *CTriangle3DTree::preCompileBuildStep(CSceneManager *, const void *, uint32_t) { return reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(CTriangle3DTree::preCompileBuildStep()))); } // G4_PTR32
void CTriangle3DTree::preGatherTriangleBuildStep(void *, CSceneManager *, void *, void *) { CTriangle3DTree::preGatherTriangleBuildStep(); }
void CTriangle3DTree::postCompileBuildStep(void *, CSceneManager *, const void *) { CTriangle3DTree::postCompileBuildStep(); }
void CTriangle3DTree::cleanupBuildStep(void *) { CTriangle3DTree::cleanupBuildStep(); }
CTriangle3DTree::SData *CTriangle3DTree::allocDataInternal(uint32_t count, uint32_t &outStride)
{
    unsigned int stride = outStride;
    int res = CTriangle3DTree::allocDataInternal(reinterpret_cast<Self *>(this), count, &stride);
    outStride = stride;
    return reinterpret_cast<SData *>(static_cast<uintptr_t>(static_cast<uint32_t>(res))); // G4_PTR32
}
CTriangle3DTree::STriangle *CTriangle3DTree::allocTriangles(uint32_t count)
{
    return reinterpret_cast<STriangle *>(static_cast<uintptr_t>(static_cast<uint32_t>(
        CTriangle3DTree::allocTriangles(reinterpret_cast<Self *>(this), count)))); // G4_PTR32
}
void CTriangle3DTree::constructData(SData *dst, const void *info, void *)
{
    CTriangle3DTree::constructData(reinterpret_cast<Self *>(this), dst, reinterpret_cast<const SDrawInfo::Self *>(info));
}
void CTriangle3DTree::constructData(SData *dst, const void *info, const glitch::core::CMatrix4<float> &mat, void *)
{
    g4r_f5c8c0(reinterpret_cast<uint32_t *>(this),
               reinterpret_cast<uint32_t *>(dst),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(info)),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&mat)));
}
void CTriangle3DTree::deleteData(uint32_t count, SData *data) { CTriangle3DTree::deleteData(reinterpret_cast<void **>(this), count, data); }

CTriangle3DTree::SCountPass::~SCountPass() = default;
void CTriangle3DTree::SCountPass::process(void *sceneMgr, void *drawInfos, void *)
{
    g4r_f76ae0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),     // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(sceneMgr)), // G4_PTR32
               reinterpret_cast<int32_t *>(drawInfos));
}

CTriangle3DTree::SGatherTrianglesPass::~SGatherTrianglesPass() { g4r_f76a90(reinterpret_cast<void **>(this)); }
void CTriangle3DTree::SGatherTrianglesPass::process(void *sceneMgr, void *drawInfos, void *renderTree)
{
    g4r_f78d60(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),       // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(sceneMgr)),   // G4_PTR32
               reinterpret_cast<int32_t *>(drawInfos),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(renderTree))); // G4_PTR32
}

// 63. SDrawCompiler (0x2081cc0) — derived-only cleanup (x86 0xf06210..0xf06476); ~IBatchDriver runs via C++
SDrawCompiler::~SDrawCompiler()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    // 1. std::list at +0x3ac (w+235)
    uint32_t *head = w + 235;
    uint32_t *cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[235])); // G4_PTR32
    while (cur != head) {
        uint32_t *next = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur[0])); // G4_PTR32
        opDelete(cur);
        cur = next;
    }
    // 2. boost::unordered_map at +0x394..+0x3a4 (w[229]=bucket_count, w[230]=size, w[233]=buckets)
    //    x86 0xf06428..0xf06476 verified (avoids Hex-Rays inverted-goto bug in g4r_f06210)
    uint32_t *buckets = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[233])); // G4_PTR32
    if (buckets != nullptr) {
        if (w[230] != 0) {
            uint32_t *sentinel = buckets + w[229];
            uint32_t link = *sentinel;
            while (link != 0) {
                uint32_t *node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(link - 16u)); // G4_PTR32
                *sentinel = node[4];
                if (node[1] != 0) {
                    gll_operator_delete_arr(static_cast<int>(node[1]));
                }
                opDelete(node);
                --w[230];
                link = *sentinel;
            }
        }
        opDelete(buckets);
        w[233] = 0;
        w[232] = 0;
    }
    // 3. std::vector<SDrawInfo> (stride 152 B) at +0x384..+0x388 (w[225]..w[226])
    uint8_t *it = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(w[225]));  // G4_PTR32
    uint8_t *end = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(w[226])); // G4_PTR32
    for (uint8_t *p = it; p != end; p += 152) {
        uint32_t f56 = *reinterpret_cast<uint32_t *>(p + 56);
        if (f56 != 0) {
            sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(f56))); // G4_PTR32
        }
        volatile int32_t *vs = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(p + 52))); // G4_PTR32
        if (vs != nullptr && __sync_fetch_and_add(vs, -1) == 1) {
            g4_CVertexStreams_Destroy(const_cast<int32_t *>(vs));
            gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(vs))); // G4_PTR32
        }
        uint32_t f48 = *reinterpret_cast<uint32_t *>(p + 48);
        if (f48 != 0) {
            sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(f48))); // G4_PTR32
        }
        g4_sub_5ED4F0(reinterpret_cast<void **>(p + 8));
    }
    if (w[225] != 0) {
        gll_operator_delete_arr(static_cast<int>(w[225]));
    }
}
void SDrawCompiler::v_draw(const void *vs, const void *ps, video::CDriverBinding **b, const void *mb)
{
    g4r_ecdc40(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               const_cast<int32_t **>(reinterpret_cast<int32_t *const *>(vs)),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(ps)),   // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(b)),    // G4_PTR32
               const_cast<int32_t **>(reinterpret_cast<int32_t *const *>(mb)));
}
void SDrawCompiler::flushImpl(uint32_t flags) { g4r_e9d540(reinterpret_cast<uint32_t *>(this), static_cast<char>(flags)); }
void SDrawCompiler::setStartOfBatchCallback(void *) {}
void SDrawCompiler::setEndOfBatchCallback(void *) {}
void SDrawCompiler::setSegmentCompileCallback(void *) {}
void SDrawCompiler::setSplitSegmentChoiceCallback(void *) {}
void SDrawCompiler::v_drawInfo(const void *) {}
void SDrawCompiler::postProcess() { g4r_e9d4a0(reinterpret_cast<uint32_t *>(this)); }
void *SDrawCompiler::getBatchDriver() { return g4r_e9d570(reinterpret_cast<uint32_t *>(this)); }
void SDrawCompiler::operator()(const detail::G4GlitchCompileInfoRef &) { g4r_e9d440(); }
void SDrawCompiler::operator()(const CMeshBuffer &, const void *) { g4r_e9d460(); }
void SDrawCompiler::operator()(const void *) { g4r_e9d480(); }

// 64. (anonymous namespace)::SBuild3DTreeCompiler (0x2085680, 380 B _ZTV: 68+5+3+3+3, _ZTT 40 B, nvsize == 952, sizeof == 960)
// x86 0xf586a0 verified: ONLY inlines ~SDrawCompiler() (no extra derived members freed) -> = default!
namespace {
class SBuild3DTreeCompiler : public SDrawCompiler {
public:
    SBuild3DTreeCompiler() = default;
    ~SBuild3DTreeCompiler() override;
    void v_draw(const void *vs, const void *ps, video::CDriverBinding **b, const void *mb) override;

    uint32_t m_treeState3b4; // +0x3b4 -> nvsize == 952, sizeof == 960
};

SBuild3DTreeCompiler::~SBuild3DTreeCompiler() = default;
void SBuild3DTreeCompiler::v_draw(const void *vs, const void *ps, video::CDriverBinding **b, const void *mb)
{
    g4r_f66c70(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(vs)),   // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(ps)),   // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(b)),    // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(mb)));  // G4_PTR32
}

void VerifyBuild3DTreeCompilerLayout()
{
    static_assert(sizeof(SBuild3DTreeCompiler) == 960 && offsetof(NvTailProbe<SBuild3DTreeCompiler>, tail) == 952, "SBuild3DTreeCompiler");
    // Force emission of local _ZTV / _ZTT for ARM32 ELF verification
    SBuild3DTreeCompiler *volatile p = nullptr;
    if (p != nullptr) {
        new (p) SBuild3DTreeCompiler();
    }
}
} // namespace

} // namespace scene
} // namespace glitch

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-10: Glitch Engine) ===
#include "Core/Utils/G4VtableBind.h"
// MECH-02: Hidden .globl base-table exports for STB_LOCAL anonymous-namespace tables
G4_BIND_VTABLE(g4_local_tbl_2033be0, _ZTTN6glitch5scene12_GLOBAL__N_120SBuild3DTreeCompilerE, 0); // [MECH-02 LOCAL ZTT] 0x2033be0
G4_BIND_VTABLE(g4_local_tbl_208bc60, _ZTVN6glitch5scene12_GLOBAL__N_120SBuild3DTreeCompilerE, 0); // [MECH-02 LOCAL ZTV] 0x208bc60
G4_BIND_VTABLE(g4_local_tbl_208bde0, _ZTCN6glitch5scene12_GLOBAL__N_120SBuild3DTreeCompilerE0_NS0_13SDrawCompilerE, 0); // [MECH-02 LOCAL ZTC] 0x208bde0
G4_BIND_VTABLE(g4_local_tbl_208bf20, _ZTCN6glitch5scene12_GLOBAL__N_120SBuild3DTreeCompilerE0_NS_5video12IBatchDriverE, 0); // [MECH-02 LOCAL ZTC] 0x208bf20
G4_BIND_VTABLE(g4_local_tbl_208c060, _ZTCN6glitch5scene12_GLOBAL__N_120SBuild3DTreeCompilerE0_NS_5video11CNullDriverE, 0); // [MECH-02 LOCAL ZTC] 0x208c060
G4_BIND_VTABLE(g4_local_tbl_208c180, _ZTCN6glitch5scene12_GLOBAL__N_120SBuild3DTreeCompilerE0_NS_5video12IVideoDriverE, 0); // [MECH-02 LOCAL ZTC] 0x208c180
G4_BIND_VTABLE(g4_local_tbl_208c2a0, _ZTCN6glitch5scene12_GLOBAL__N_120SBuild3DTreeCompilerE0_NS_2io26IAttributeExchangingObjectE, 0); // [MECH-02 LOCAL ZTC] 0x208c2a0
G4_BIND_VTABLE(off_2033BEC, _ZTTN6glitch5scene12_GLOBAL__N_120SBuild3DTreeCompilerE, 12); // [ZTT_SUB_VTT] 0x2033bec
G4_BIND_VTABLE(off_2047E88, _ZTVN6glitch5scene17CAppendMeshBufferE, 8); // [ZTV] 0x2047e88
G4_BIND_VTABLE(off_2047F48, _ZTVN6glitch5scene9CIKTargetIN5boost13intrusive_ptrINS0_10ISceneNodeEEEEE, 8); // [ZTV] 0x2047f48
G4_BIND_VTABLE(off_2061BA8, _ZTVN6glitch5scene17CSceneGraphCullerE, 8); // [ZTV] 0x2061ba8
G4_BIND_VTABLE(off_2081348, _ZTVN6glitch5scene22CSceneCollisionManagerE, 8); // [ZTV] 0x2081348
G4_BIND_VTABLE(off_208138C, _ZTCN6glitch5scene20CSceneNodeAnimatorIKE0_NS_2io26IAttributeExchangingObjectE, 12); // [ZTC] 0x208138c
G4_BIND_VTABLE(off_20813AC, _ZTCN6glitch5scene20CSceneNodeAnimatorIKE0_NS_2io26IAttributeExchangingObjectE, 44); // [ZTC] 0x20813ac
G4_BIND_VTABLE(off_2081444, _ZTTN6glitch5scene20CSceneNodeAnimatorIKE, 4); // [ZTT_SUB_VTT] 0x2081444
G4_BIND_VTABLE(off_208146C, _ZTVN6glitch5scene20CSceneNodeAnimatorIKE, 12); // [ZTV] 0x208146c
G4_BIND_VTABLE(off_20814C8, _ZTVN6glitch5scene20CSceneNodeAnimatorIKE, 104); // [ZTV] 0x20814c8
G4_BIND_VTABLE(off_20814E4, _ZTVN6glitch5scene20CSceneNodeAnimatorIKE, 132); // [ZTV] 0x20814e4
G4_BIND_VTABLE(off_208150C, _ZTCN6glitch5scene18ISceneNodeAnimatorE0_NS_2io26IAttributeExchangingObjectE, 12); // [ZTC] 0x208150c
G4_BIND_VTABLE(off_208156C, _ZTVN6glitch5scene18ISceneNodeAnimatorE, 12); // [ZTV] 0x208156c
G4_BIND_VTABLE(off_20815C8, _ZTVN6glitch5scene18ISceneNodeAnimatorE, 104); // [ZTV] 0x20815c8
G4_BIND_VTABLE(off_20815E4, _ZTVN6glitch5scene18ISceneNodeAnimatorE, 132); // [ZTV] 0x20815e4
G4_BIND_VTABLE(off_208160C, _ZTVN6glitch5scene15ITimeControllerE, 12); // [ZTV] 0x208160c
G4_BIND_VTABLE(off_208162C, _ZTVN6glitch5scene15ITimeControllerE, 44); // [ZTV] 0x208162c
G4_BIND_VTABLE(off_208164C, _ZTCN6glitch5scene19ITimelineControllerE0_NS0_15ITimeControllerE, 12); // [ZTC] 0x208164c
G4_BIND_VTABLE(off_208166C, _ZTCN6glitch5scene19ITimelineControllerE0_NS0_15ITimeControllerE, 44); // [ZTC] 0x208166c
G4_BIND_VTABLE(off_20816AC, _ZTVN6glitch5scene19ITimelineControllerE, 12); // [ZTV] 0x20816ac
G4_BIND_VTABLE(off_2081720, _ZTVN6glitch5scene19ITimelineControllerE, 128); // [ZTV] 0x2081720
G4_BIND_VTABLE(off_2081788, _ZTVN6glitch5scene25CLiSPShadowReceiverTargetE, 8); // [ZTV] 0x2081788
G4_BIND_VTABLE(off_20818A8, _ZTVN6glitch5scene24CTextureAtlasCompilePassE, 8); // [ZTV] 0x20818a8
G4_BIND_VTABLE(off_2081B4C, _ZTCN6glitch5scene13SDrawCompilerE0_NS_5video12IBatchDriverE, 12); // [ZTC] 0x2081b4c
G4_BIND_VTABLE(off_2081C58, _ZTCN6glitch5scene13SDrawCompilerE0_NS_5video12IBatchDriverE, 280); // [ZTC] 0x2081c58
G4_BIND_VTABLE(off_2081C88, _ZTTN6glitch5scene13SDrawCompilerE, 8); // [ZTT_SUB_VTT] 0x2081c88
G4_BIND_VTABLE(off_2081CCC, _ZTVN6glitch5scene13SDrawCompilerE, 12); // [ZTV] 0x2081ccc
G4_BIND_VTABLE(off_2081DE4, _ZTVN6glitch5scene13SDrawCompilerE, 292); // [ZTV] 0x2081de4
G4_BIND_VTABLE(off_2081E00, _ZTVN6glitch5scene13SDrawCompilerE, 320); // [ZTV] 0x2081e00
G4_BIND_VTABLE(off_2081E14, _ZTVN6glitch5scene13SDrawCompilerE, 340); // [ZTV] 0x2081e14
G4_BIND_VTABLE(off_2081E30, _ZTVN6glitch5scene13SDrawCompilerE, 368); // [ZTV] 0x2081e30
G4_BIND_VTABLE(off_2081E48, _ZTVN6glitch5scene5CMeshE, 8); // [ZTV] 0x2081e48
G4_BIND_VTABLE(off_2081E88, _ZTVN6glitch5scene11CMeshBufferE, 8); // [ZTV] 0x2081e88
G4_BIND_VTABLE(off_2081EE8, _ZTVN6glitch5scene23CCachedSceneGraphCullerE, 8); // [ZTV] 0x2081ee8
G4_BIND_VTABLE(off_2081F68, _ZTVN6glitch5scene11ICullerBaseE, 8); // [ZTV] 0x2081f68
G4_BIND_VTABLE(off_2081FA8, _ZTVN6glitch5scene27CProjectionBasedLODSelectorE, 8); // [ZTV] 0x2081fa8
G4_BIND_VTABLE(off_2081FE8, _ZTVN6glitch5scene23CRangedBasedLODSelectorE, 8); // [ZTV] 0x2081fe8
G4_BIND_VTABLE(off_2082020, _ZTVN6glitch5scene12CPVSDatabaseE, 8); // [ZTV] 0x2082020
G4_BIND_VTABLE(off_2082030, _ZTVN6glitch5scene13CPVSEvaluatorE, 8); // [ZTV] 0x2082030
G4_BIND_VTABLE(off_2082868, _ZTVN6glitch5scene14IBatchCompilerE, 8); // [ZTV] 0x2082868
G4_BIND_VTABLE(off_2082884, _ZTVN6glitch5scene14IBatchCompilerE, 36); // [ZTV] 0x2082884
G4_BIND_VTABLE(off_2082898, _ZTVN6glitch5scene14IBatchCompilerE, 56); // [ZTV] 0x2082898
G4_BIND_VTABLE(off_20828B0, _ZTVN6glitch5scene21IStartOfBatchCallbackE, 8); // [ZTV] 0x20828b0
G4_BIND_VTABLE(off_20828C8, _ZTVN6glitch5scene19IEndOfBatchCallbackE, 8); // [ZTV] 0x20828c8
G4_BIND_VTABLE(off_20828E0, _ZTVN6glitch5scene23ISegmentCompileCallbackE, 8); // [ZTV] 0x20828e0
G4_BIND_VTABLE(off_2082978, _ZTVN6glitch5scene9CIKSolverE, 8); // [ZTV] 0x2082978
G4_BIND_VTABLE(off_2085798, _ZTVN6glitch5scene59SSceneGraphCullingTraversalTraits_SProcess_FlattenSceneNodeE, 8); // [ZTV] 0x2085798
G4_BIND_VTABLE(off_2085AA8, _ZTVN6glitch5scene24CDefaultSceneNodeFactoryE, 8); // [ZTV] 0x2085aa8
G4_BIND_VTABLE(off_2085B0C, _ZTCN6glitch5scene13CSceneManagerE332_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x2085b0c
G4_BIND_VTABLE(off_2085B2C, _ZTCN6glitch5scene13CSceneManagerE332_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x2085b2c
G4_BIND_VTABLE(off_2085B70, _ZTVN6glitch5scene13CSceneManagerE, 16); // [ZTV] 0x2085b70
G4_BIND_VTABLE(off_2085BFC, _ZTVN6glitch5scene13CSceneManagerE, 156); // [ZTV] 0x2085bfc
G4_BIND_VTABLE(off_2085C1C, _ZTVN6glitch5scene13CSceneManagerE, 188); // [ZTV] 0x2085c1c
G4_BIND_VTABLE(off_2085C48, _ZTVN6glitch5scene15CTriangle3DTreeE, 8); // [ZTV] 0x2085c48
G4_BIND_VTABLE(off_2085CA8, _ZTVN6glitch5scene21CMetaTriangleSelectorE, 8); // [ZTV] 0x2085ca8
G4_BIND_VTABLE(off_2085CE8, _ZTVN6glitch5scene24COctTreeTriangleSelectorE, 8); // [ZTV] 0x2085ce8
G4_BIND_VTABLE(off_2085D28, _ZTVN6glitch5scene24CTerrainTriangleSelectorE, 8); // [ZTV] 0x2085d28
G4_BIND_VTABLE(off_2085D68, _ZTVN6glitch5scene17CTriangleSelectorE, 8); // [ZTV] 0x2085d68
G4_BIND_VTABLE(off_2085DAC, _ZTCN6glitch5scene19CBillboardSceneNodeE452_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x2085dac
G4_BIND_VTABLE(off_2085DCC, _ZTCN6glitch5scene19CBillboardSceneNodeE452_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x2085dcc
G4_BIND_VTABLE(off_2085F70, _ZTCN6glitch5scene19CBillboardSceneNodeE0_NS0_19IBillboardSceneNodeE, 16); // [ZTC] 0x2085f70
G4_BIND_VTABLE(off_2085FA0, _ZTCN6glitch5scene19CBillboardSceneNodeE0_NS0_19IBillboardSceneNodeE, 64); // [ZTC] 0x2085fa0
G4_BIND_VTABLE(off_20860D4, _ZTCN6glitch5scene19CBillboardSceneNodeE0_NS0_19IBillboardSceneNodeE, 372); // [ZTC] 0x20860d4
G4_BIND_VTABLE(off_20860F4, _ZTCN6glitch5scene19CBillboardSceneNodeE0_NS0_19IBillboardSceneNodeE, 404); // [ZTC] 0x20860f4
G4_BIND_VTABLE(off_2086104, _ZTTN6glitch5scene19CBillboardSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2086104
G4_BIND_VTABLE(off_2086150, _ZTVN6glitch5scene19CBillboardSceneNodeE, 16); // [ZTV] 0x2086150
G4_BIND_VTABLE(off_20861AC, _ZTVN6glitch5scene19CBillboardSceneNodeE, 108); // [ZTV] 0x20861ac
G4_BIND_VTABLE(off_20862E0, _ZTVN6glitch5scene19CBillboardSceneNodeE, 416); // [ZTV] 0x20862e0
G4_BIND_VTABLE(off_2086300, _ZTVN6glitch5scene19CBillboardSceneNodeE, 448); // [ZTV] 0x2086300
G4_BIND_VTABLE(off_208632C, _ZTCN6glitch5scene16CCameraSceneNodeE836_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208632c
G4_BIND_VTABLE(off_208634C, _ZTCN6glitch5scene16CCameraSceneNodeE836_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x208634c
G4_BIND_VTABLE(off_20864F0, _ZTCN6glitch5scene16CCameraSceneNodeE0_NS0_16ICameraSceneNodeE, 16); // [ZTC] 0x20864f0
G4_BIND_VTABLE(off_208667C, _ZTCN6glitch5scene16CCameraSceneNodeE0_NS0_16ICameraSceneNodeE, 412); // [ZTC] 0x208667c
G4_BIND_VTABLE(off_208669C, _ZTCN6glitch5scene16CCameraSceneNodeE0_NS0_16ICameraSceneNodeE, 444); // [ZTC] 0x208669c
G4_BIND_VTABLE(off_20866C4, _ZTTN6glitch5scene16CCameraSceneNodeE, 4); // [ZTT_SUB_VTT] 0x20866c4
G4_BIND_VTABLE(off_2086710, _ZTVN6glitch5scene16CCameraSceneNodeE, 16); // [ZTV] 0x2086710
G4_BIND_VTABLE(off_20868A0, _ZTVN6glitch5scene16CCameraSceneNodeE, 416); // [ZTV] 0x20868a0
G4_BIND_VTABLE(off_20868C4, _ZTVN6glitch5scene16CCameraSceneNodeE, 452); // [ZTV] 0x20868c4
G4_BIND_VTABLE(off_20868E4, _ZTVN6glitch5scene16CCameraSceneNodeE, 484); // [ZTV] 0x20868e4
G4_BIND_VTABLE(off_208690C, _ZTCN6glitch5scene29CCameraTargetTrackerSceneNodeE840_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208690c
G4_BIND_VTABLE(off_208692C, _ZTCN6glitch5scene29CCameraTargetTrackerSceneNodeE840_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x208692c
G4_BIND_VTABLE(off_2086AD0, _ZTCN6glitch5scene29CCameraTargetTrackerSceneNodeE0_NS0_16ICameraSceneNodeE, 16); // [ZTC] 0x2086ad0
G4_BIND_VTABLE(off_2086C5C, _ZTCN6glitch5scene29CCameraTargetTrackerSceneNodeE0_NS0_16ICameraSceneNodeE, 412); // [ZTC] 0x2086c5c
G4_BIND_VTABLE(off_2086C7C, _ZTCN6glitch5scene29CCameraTargetTrackerSceneNodeE0_NS0_16ICameraSceneNodeE, 444); // [ZTC] 0x2086c7c
G4_BIND_VTABLE(off_2086CB0, _ZTCN6glitch5scene29CCameraTargetTrackerSceneNodeE0_NS0_16CCameraSceneNodeE, 16); // [ZTC] 0x2086cb0
G4_BIND_VTABLE(off_2086E50, _ZTCN6glitch5scene29CCameraTargetTrackerSceneNodeE0_NS0_16CCameraSceneNodeE, 432); // [ZTC] 0x2086e50
G4_BIND_VTABLE(off_2086E70, _ZTCN6glitch5scene29CCameraTargetTrackerSceneNodeE0_NS0_16CCameraSceneNodeE, 464); // [ZTC] 0x2086e70
G4_BIND_VTABLE(off_2086ED0, _ZTVN6glitch5scene29CCameraTargetTrackerSceneNodeE, 16); // [ZTV] 0x2086ed0
G4_BIND_VTABLE(off_2087060, _ZTVN6glitch5scene29CCameraTargetTrackerSceneNodeE, 416); // [ZTV] 0x2087060
G4_BIND_VTABLE(off_2087084, _ZTVN6glitch5scene29CCameraTargetTrackerSceneNodeE, 452); // [ZTV] 0x2087084
G4_BIND_VTABLE(off_20870A4, _ZTVN6glitch5scene29CCameraTargetTrackerSceneNodeE, 484); // [ZTV] 0x20870a4
G4_BIND_VTABLE(off_20870CC, _ZTCN6glitch5scene15CEmptySceneNodeE284_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x20870cc
G4_BIND_VTABLE(off_20870EC, _ZTCN6glitch5scene15CEmptySceneNodeE284_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x20870ec
G4_BIND_VTABLE(off_2087284, _ZTTN6glitch5scene15CEmptySceneNodeE, 4); // [ZTT_SUB_VTT] 0x2087284
G4_BIND_VTABLE(off_20872B0, _ZTVN6glitch5scene15CEmptySceneNodeE, 16); // [ZTV] 0x20872b0
G4_BIND_VTABLE(off_20873E4, _ZTVN6glitch5scene15CEmptySceneNodeE, 324); // [ZTV] 0x20873e4
G4_BIND_VTABLE(off_2087404, _ZTVN6glitch5scene15CEmptySceneNodeE, 356); // [ZTV] 0x2087404
G4_BIND_VTABLE(off_208742C, _ZTCN6glitch5scene15CLightSceneNodeE300_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208742c
G4_BIND_VTABLE(off_208744C, _ZTCN6glitch5scene15CLightSceneNodeE300_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x208744c
G4_BIND_VTABLE(off_20875E4, _ZTTN6glitch5scene15CLightSceneNodeE, 4); // [ZTT_SUB_VTT] 0x20875e4
G4_BIND_VTABLE(off_2087610, _ZTVN6glitch5scene15CLightSceneNodeE, 16); // [ZTV] 0x2087610
G4_BIND_VTABLE(off_2087744, _ZTVN6glitch5scene15CLightSceneNodeE, 324); // [ZTV] 0x2087744
G4_BIND_VTABLE(off_2087764, _ZTVN6glitch5scene15CLightSceneNodeE, 356); // [ZTV] 0x2087764
G4_BIND_VTABLE(off_208778C, _ZTCN6glitch5scene13CLODSceneNodeE328_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208778c
G4_BIND_VTABLE(off_20877AC, _ZTCN6glitch5scene13CLODSceneNodeE328_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x20877ac
G4_BIND_VTABLE(off_2087944, _ZTTN6glitch5scene13CLODSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2087944
G4_BIND_VTABLE(off_2087970, _ZTVN6glitch5scene13CLODSceneNodeE, 16); // [ZTV] 0x2087970
G4_BIND_VTABLE(off_2087AA4, _ZTVN6glitch5scene13CLODSceneNodeE, 324); // [ZTV] 0x2087aa4
G4_BIND_VTABLE(off_2087AC4, _ZTVN6glitch5scene13CLODSceneNodeE, 356); // [ZTV] 0x2087ac4
G4_BIND_VTABLE(off_2087AEC, _ZTCN6glitch5scene14CMeshSceneNodeE268_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x2087aec
G4_BIND_VTABLE(off_2087B0C, _ZTCN6glitch5scene14CMeshSceneNodeE268_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x2087b0c
G4_BIND_VTABLE(off_2087CB0, _ZTCN6glitch5scene14CMeshSceneNodeE0_NS0_14IMeshSceneNodeE, 16); // [ZTC] 0x2087cb0
G4_BIND_VTABLE(off_2087DEC, _ZTCN6glitch5scene14CMeshSceneNodeE0_NS0_14IMeshSceneNodeE, 332); // [ZTC] 0x2087dec
G4_BIND_VTABLE(off_2087E0C, _ZTCN6glitch5scene14CMeshSceneNodeE0_NS0_14IMeshSceneNodeE, 364); // [ZTC] 0x2087e0c
G4_BIND_VTABLE(off_2087E24, _ZTTN6glitch5scene14CMeshSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2087e24
G4_BIND_VTABLE(off_2087E28, _ZTTN6glitch5scene14CMeshSceneNodeE, 8); // [ZTT_SUB_VTT] 0x2087e28
G4_BIND_VTABLE(off_2087E70, _ZTVN6glitch5scene14CMeshSceneNodeE, 16); // [ZTV] 0x2087e70
G4_BIND_VTABLE(off_2087FAC, _ZTVN6glitch5scene14CMeshSceneNodeE, 332); // [ZTV] 0x2087fac
G4_BIND_VTABLE(off_2087FCC, _ZTVN6glitch5scene14CMeshSceneNodeE, 364); // [ZTV] 0x2087fcc
G4_BIND_VTABLE(off_2087FE8, _ZTVN6glitch5scene23CRegisterProxySceneNodeE, 8); // [ZTV] 0x2087fe8
G4_BIND_VTABLE(off_208800C, _ZTCN6glitch5scene26CShadowProjectionSceneNodeE308_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208800c
G4_BIND_VTABLE(off_208802C, _ZTCN6glitch5scene26CShadowProjectionSceneNodeE308_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x208802c
G4_BIND_VTABLE(off_20884C4, _ZTTN6glitch5scene26CShadowProjectionSceneNodeE, 4); // [ZTT_SUB_VTT] 0x20884c4
G4_BIND_VTABLE(off_2088510, _ZTVN6glitch5scene26CShadowProjectionSceneNodeE, 16); // [ZTV] 0x2088510
G4_BIND_VTABLE(off_208864C, _ZTVN6glitch5scene26CShadowProjectionSceneNodeE, 332); // [ZTV] 0x208864c
G4_BIND_VTABLE(off_208866C, _ZTVN6glitch5scene26CShadowProjectionSceneNodeE, 364); // [ZTV] 0x208866c
G4_BIND_VTABLE(off_208868C, _ZTCN6glitch5scene22CShadowVolumeSceneNodeE348_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208868c
G4_BIND_VTABLE(off_20886AC, _ZTCN6glitch5scene22CShadowVolumeSceneNodeE348_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x20886ac
G4_BIND_VTABLE(off_20889C4, _ZTTN6glitch5scene22CShadowVolumeSceneNodeE, 4); // [ZTT_SUB_VTT] 0x20889c4
G4_BIND_VTABLE(off_2088A10, _ZTVN6glitch5scene22CShadowVolumeSceneNodeE, 16); // [ZTV] 0x2088a10
G4_BIND_VTABLE(off_2088B58, _ZTVN6glitch5scene22CShadowVolumeSceneNodeE, 344); // [ZTV] 0x2088b58
G4_BIND_VTABLE(off_2088B78, _ZTVN6glitch5scene22CShadowVolumeSceneNodeE, 376); // [ZTV] 0x2088b78
G4_BIND_VTABLE(off_2088BAC, _ZTCN6glitch5scene28CShadowVolumeStaticSceneNodeE352_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x2088bac
G4_BIND_VTABLE(off_2088BCC, _ZTCN6glitch5scene28CShadowVolumeStaticSceneNodeE352_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x2088bcc
G4_BIND_VTABLE(off_2088EE4, _ZTTN6glitch5scene28CShadowVolumeStaticSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2088ee4
G4_BIND_VTABLE(off_2088F30, _ZTVN6glitch5scene28CShadowVolumeStaticSceneNodeE, 16); // [ZTV] 0x2088f30
G4_BIND_VTABLE(off_2089074, _ZTVN6glitch5scene28CShadowVolumeStaticSceneNodeE, 340); // [ZTV] 0x2089074
G4_BIND_VTABLE(off_2089094, _ZTVN6glitch5scene28CShadowVolumeStaticSceneNodeE, 372); // [ZTV] 0x2089094
G4_BIND_VTABLE(off_20890AC, _ZTCN6glitch5scene16CSkyBoxSceneNodeE320_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x20890ac
G4_BIND_VTABLE(off_20890CC, _ZTCN6glitch5scene16CSkyBoxSceneNodeE320_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x20890cc
G4_BIND_VTABLE(off_2089264, _ZTTN6glitch5scene16CSkyBoxSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2089264
G4_BIND_VTABLE(off_2089290, _ZTVN6glitch5scene16CSkyBoxSceneNodeE, 16); // [ZTV] 0x2089290
G4_BIND_VTABLE(off_20893C4, _ZTVN6glitch5scene16CSkyBoxSceneNodeE, 324); // [ZTV] 0x20893c4
G4_BIND_VTABLE(off_20893E4, _ZTVN6glitch5scene16CSkyBoxSceneNodeE, 356); // [ZTV] 0x20893e4
G4_BIND_VTABLE(off_208940C, _ZTCN6glitch5scene17CSkyCubeSceneNodeE300_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208940c
G4_BIND_VTABLE(off_208942C, _ZTCN6glitch5scene17CSkyCubeSceneNodeE300_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x208942c
G4_BIND_VTABLE(off_20895C4, _ZTTN6glitch5scene17CSkyCubeSceneNodeE, 4); // [ZTT_SUB_VTT] 0x20895c4
G4_BIND_VTABLE(off_20895F0, _ZTVN6glitch5scene17CSkyCubeSceneNodeE, 16); // [ZTV] 0x20895f0
G4_BIND_VTABLE(off_2089724, _ZTVN6glitch5scene17CSkyCubeSceneNodeE, 324); // [ZTV] 0x2089724
G4_BIND_VTABLE(off_2089744, _ZTVN6glitch5scene17CSkyCubeSceneNodeE, 356); // [ZTV] 0x2089744
G4_BIND_VTABLE(off_208976C, _ZTCN6glitch5scene17CSkyDomeSceneNodeE308_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208976c
G4_BIND_VTABLE(off_208978C, _ZTCN6glitch5scene17CSkyDomeSceneNodeE308_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x208978c
G4_BIND_VTABLE(off_2089924, _ZTTN6glitch5scene17CSkyDomeSceneNodeE, 4); // [ZTT_SUB_VTT] 0x2089924
G4_BIND_VTABLE(off_2089950, _ZTVN6glitch5scene17CSkyDomeSceneNodeE, 16); // [ZTV] 0x2089950
G4_BIND_VTABLE(off_2089A84, _ZTVN6glitch5scene17CSkyDomeSceneNodeE, 324); // [ZTV] 0x2089a84
G4_BIND_VTABLE(off_2089AA4, _ZTVN6glitch5scene17CSkyDomeSceneNodeE, 356); // [ZTV] 0x2089aa4
G4_BIND_VTABLE(off_2089ACC, _ZTCN6glitch5scene22CStereoCameraSceneNodeE1100_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x2089acc
G4_BIND_VTABLE(off_2089AEC, _ZTCN6glitch5scene22CStereoCameraSceneNodeE1100_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x2089aec
G4_BIND_VTABLE(off_2089C90, _ZTCN6glitch5scene22CStereoCameraSceneNodeE0_NS0_16ICameraSceneNodeE, 16); // [ZTC] 0x2089c90
G4_BIND_VTABLE(off_2089E1C, _ZTCN6glitch5scene22CStereoCameraSceneNodeE0_NS0_16ICameraSceneNodeE, 412); // [ZTC] 0x2089e1c
G4_BIND_VTABLE(off_2089E3C, _ZTCN6glitch5scene22CStereoCameraSceneNodeE0_NS0_16ICameraSceneNodeE, 444); // [ZTC] 0x2089e3c
G4_BIND_VTABLE(off_208A044, _ZTTN6glitch5scene22CStereoCameraSceneNodeE, 4); // [ZTT_SUB_VTT] 0x208a044
G4_BIND_VTABLE(off_208A04C, _ZTTN6glitch5scene22CStereoCameraSceneNodeE, 12); // [ZTT_SUB_VTT] 0x208a04c
G4_BIND_VTABLE(off_208A090, _ZTVN6glitch5scene22CStereoCameraSceneNodeE, 16); // [ZTV] 0x208a090
G4_BIND_VTABLE(off_208A220, _ZTVN6glitch5scene22CStereoCameraSceneNodeE, 416); // [ZTV] 0x208a220
G4_BIND_VTABLE(off_208A244, _ZTVN6glitch5scene22CStereoCameraSceneNodeE, 452); // [ZTV] 0x208a244
G4_BIND_VTABLE(off_208A264, _ZTVN6glitch5scene22CStereoCameraSceneNodeE, 484); // [ZTV] 0x208a264
G4_BIND_VTABLE(off_208A28C, _ZTCN6glitch5scene19CStreamingSceneNodeE340_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208a28c
G4_BIND_VTABLE(off_208A2AC, _ZTCN6glitch5scene19CStreamingSceneNodeE340_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x208a2ac
G4_BIND_VTABLE(off_208A450, _ZTCN6glitch5scene19CStreamingSceneNodeE0_NS0_15CEmptySceneNodeE, 16); // [ZTC] 0x208a450
G4_BIND_VTABLE(off_208A584, _ZTCN6glitch5scene19CStreamingSceneNodeE0_NS0_15CEmptySceneNodeE, 324); // [ZTC] 0x208a584
G4_BIND_VTABLE(off_208A5A4, _ZTCN6glitch5scene19CStreamingSceneNodeE0_NS0_15CEmptySceneNodeE, 356); // [ZTC] 0x208a5a4
G4_BIND_VTABLE(off_208A5C4, _ZTTN6glitch5scene19CStreamingSceneNodeE, 4); // [ZTT_SUB_VTT] 0x208a5c4
G4_BIND_VTABLE(off_208A5C8, _ZTTN6glitch5scene19CStreamingSceneNodeE, 8); // [ZTT_SUB_VTT] 0x208a5c8
G4_BIND_VTABLE(off_208A610, _ZTVN6glitch5scene19CStreamingSceneNodeE, 16); // [ZTV] 0x208a610
G4_BIND_VTABLE(off_208A744, _ZTVN6glitch5scene19CStreamingSceneNodeE, 324); // [ZTV] 0x208a744
G4_BIND_VTABLE(off_208A764, _ZTVN6glitch5scene19CStreamingSceneNodeE, 356); // [ZTV] 0x208a764
G4_BIND_VTABLE(off_208A78C, _ZTCN6glitch5scene17CTerrainSceneNodeE460_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208a78c
G4_BIND_VTABLE(off_208A7AC, _ZTCN6glitch5scene17CTerrainSceneNodeE460_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x208a7ac
G4_BIND_VTABLE(off_208A944, _ZTTN6glitch5scene17CTerrainSceneNodeE, 4); // [ZTT_SUB_VTT] 0x208a944
G4_BIND_VTABLE(off_208A970, _ZTVN6glitch5scene17CTerrainSceneNodeE, 16); // [ZTV] 0x208a970
G4_BIND_VTABLE(off_208AAA4, _ZTVN6glitch5scene17CTerrainSceneNodeE, 324); // [ZTV] 0x208aaa4
G4_BIND_VTABLE(off_208AAC4, _ZTVN6glitch5scene17CTerrainSceneNodeE, 356); // [ZTV] 0x208aac4
G4_BIND_VTABLE(off_208AAEC, _ZTCN6glitch5scene19IBillboardSceneNodeE264_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208aaec
G4_BIND_VTABLE(off_208AB0C, _ZTCN6glitch5scene19IBillboardSceneNodeE264_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x208ab0c
G4_BIND_VTABLE(off_208ACA4, _ZTTN6glitch5scene19IBillboardSceneNodeE, 4); // [ZTT_SUB_VTT] 0x208aca4
G4_BIND_VTABLE(off_208ACF0, _ZTVN6glitch5scene19IBillboardSceneNodeE, 16); // [ZTV] 0x208acf0
G4_BIND_VTABLE(off_208AD20, _ZTVN6glitch5scene19IBillboardSceneNodeE, 64); // [ZTV] 0x208ad20
G4_BIND_VTABLE(off_208AE54, _ZTVN6glitch5scene19IBillboardSceneNodeE, 372); // [ZTV] 0x208ae54
G4_BIND_VTABLE(off_208AE74, _ZTVN6glitch5scene19IBillboardSceneNodeE, 404); // [ZTV] 0x208ae74
G4_BIND_VTABLE(off_208AE8C, _ZTCN6glitch5scene16ICameraSceneNodeE268_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208ae8c
G4_BIND_VTABLE(off_208AEAC, _ZTCN6glitch5scene16ICameraSceneNodeE268_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x208aeac
G4_BIND_VTABLE(off_208B044, _ZTTN6glitch5scene16ICameraSceneNodeE, 4); // [ZTT_SUB_VTT] 0x208b044
G4_BIND_VTABLE(off_208B070, _ZTVN6glitch5scene16ICameraSceneNodeE, 16); // [ZTV] 0x208b070
G4_BIND_VTABLE(off_208B1EC, _ZTVN6glitch5scene16ICameraSceneNodeE, 396); // [ZTV] 0x208b1ec
G4_BIND_VTABLE(off_208B210, _ZTVN6glitch5scene16ICameraSceneNodeE, 432); // [ZTV] 0x208b210
G4_BIND_VTABLE(off_208B230, _ZTVN6glitch5scene16ICameraSceneNodeE, 464); // [ZTV] 0x208b230
G4_BIND_VTABLE(off_208B24C, _ZTCN6glitch5scene14IMeshSceneNodeE260_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208b24c
G4_BIND_VTABLE(off_208B26C, _ZTCN6glitch5scene14IMeshSceneNodeE260_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x208b26c
G4_BIND_VTABLE(off_208B404, _ZTTN6glitch5scene14IMeshSceneNodeE, 4); // [ZTT_SUB_VTT] 0x208b404
G4_BIND_VTABLE(off_208B430, _ZTVN6glitch5scene14IMeshSceneNodeE, 16); // [ZTV] 0x208b430
G4_BIND_VTABLE(off_208B56C, _ZTVN6glitch5scene14IMeshSceneNodeE, 332); // [ZTV] 0x208b56c
G4_BIND_VTABLE(off_208B58C, _ZTVN6glitch5scene14IMeshSceneNodeE, 364); // [ZTV] 0x208b58c
G4_BIND_VTABLE(off_208B5A8, _ZTVN6glitch5scene11IRenderableE, 8); // [ZTV] 0x208b5a8
G4_BIND_VTABLE(off_208B5CC, _ZTCN6glitch5scene10ISceneNodeE260_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208b5cc
G4_BIND_VTABLE(off_208B5EC, _ZTCN6glitch5scene10ISceneNodeE260_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x208b5ec
G4_BIND_VTABLE(off_208B630, _ZTVN6glitch5scene10ISceneNodeE, 16); // [ZTV] 0x208b630
G4_BIND_VTABLE(off_208B764, _ZTVN6glitch5scene10ISceneNodeE, 324); // [ZTV] 0x208b764
G4_BIND_VTABLE(off_208B784, _ZTVN6glitch5scene10ISceneNodeE, 356); // [ZTV] 0x208b784
G4_BIND_VTABLE(off_208B7AC, _ZTCN6glitch5scene22IShadowVolumeSceneNodeE264_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208b7ac
G4_BIND_VTABLE(off_208B7CC, _ZTCN6glitch5scene22IShadowVolumeSceneNodeE264_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x208b7cc
G4_BIND_VTABLE(off_208B964, _ZTTN6glitch5scene22IShadowVolumeSceneNodeE, 4); // [ZTT_SUB_VTT] 0x208b964
G4_BIND_VTABLE(off_208B990, _ZTVN6glitch5scene22IShadowVolumeSceneNodeE, 16); // [ZTV] 0x208b990
G4_BIND_VTABLE(off_208BAD4, _ZTVN6glitch5scene22IShadowVolumeSceneNodeE, 340); // [ZTV] 0x208bad4
G4_BIND_VTABLE(off_208BAF4, _ZTVN6glitch5scene22IShadowVolumeSceneNodeE, 372); // [ZTV] 0x208baf4
G4_BIND_VTABLE(off_208BDEC, _ZTCN6glitch5scene12_GLOBAL__N_120SBuild3DTreeCompilerE0_NS0_13SDrawCompilerE, 12); // [ZTC] 0x208bdec
G4_BIND_VTABLE(off_208BF0C, _ZTCN6glitch5scene12_GLOBAL__N_120SBuild3DTreeCompilerE0_NS0_13SDrawCompilerE, 300); // [ZTC] 0x208bf0c
G4_BIND_VTABLE(off_208BF2C, _ZTCN6glitch5scene12_GLOBAL__N_120SBuild3DTreeCompilerE0_NS_5video12IBatchDriverE, 12); // [ZTC] 0x208bf2c
G4_BIND_VTABLE(off_208C038, _ZTCN6glitch5scene12_GLOBAL__N_120SBuild3DTreeCompilerE0_NS_5video12IBatchDriverE, 280); // [ZTC] 0x208c038
G4_BIND_VTABLE(off_208C30C, _ZTCN6glitch5scene21CSceneManagerRootNodeE284_NS_2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208c30c
G4_BIND_VTABLE(off_208C32C, _ZTCN6glitch5scene21CSceneManagerRootNodeE284_NS_2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x208c32c
G4_BIND_VTABLE(off_208C344, _ZTTN6glitch5scene21CSceneManagerRootNodeE, 4); // [ZTT_SUB_VTT] 0x208c344
G4_BIND_VTABLE(off_208C348, _ZTTN6glitch5scene21CSceneManagerRootNodeE, 8); // [ZTT_SUB_VTT] 0x208c348
G4_BIND_VTABLE(off_208C390, _ZTVN6glitch5scene21CSceneManagerRootNodeE, 16); // [ZTV] 0x208c390
G4_BIND_VTABLE(off_208C4C4, _ZTVN6glitch5scene21CSceneManagerRootNodeE, 324); // [ZTV] 0x208c4c4
G4_BIND_VTABLE(off_208C4E4, _ZTVN6glitch5scene21CSceneManagerRootNodeE, 356); // [ZTV] 0x208c4e4
G4_BIND_VTABLE(off_208C510, _ZTCN6glitch5scene21CSceneManagerRootNodeE0_NS0_15CEmptySceneNodeE, 16); // [ZTC] 0x208c510
G4_BIND_VTABLE(off_208C644, _ZTCN6glitch5scene21CSceneManagerRootNodeE0_NS0_15CEmptySceneNodeE, 324); // [ZTC] 0x208c644
G4_BIND_VTABLE(off_208C664, _ZTCN6glitch5scene21CSceneManagerRootNodeE0_NS0_15CEmptySceneNodeE, 356); // [ZTC] 0x208c664
G4_BIND_VTABLE(off_208C8E8, _ZTVN6glitch5scene15CTriangle3DTree20SGatherTrianglesPassE, 8); // [ZTV] 0x208c8e8
// Bound 230 in-TU GlobalSymbols off_XXXX aliases + 7 MECH-02 STB_LOCAL exports
// === P3A_VTABLE_BIND_END ===

// === P3A14_TAIL_BEGIN (Slice 3A-14: Glitch IBillboard out-of-line dtor) ===
namespace glitch {
namespace scene {
// Binary VA: 0x85a3e0 (D1) / 0x85a480 (D0, calls standard operator delete)
IBillboard::~IBillboard() = default;
} // namespace scene
} // namespace glitch
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205DD08, _ZTVN6glitch5scene10IBillboardE, 8); // [ZTV_PRIMARY] 0x205dd08
// === P3A14_TAIL_END ===
