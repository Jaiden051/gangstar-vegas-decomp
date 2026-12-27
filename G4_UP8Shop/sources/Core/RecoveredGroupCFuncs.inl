// Auto-extracted Group C C++14 implementations via scratch/extract_group_c.py
// Keep DecompForwardDecls.h / DecompTypes.h untouched; compiled cleanly inside Gangstar4 target.

#include <alloca.h>

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)
extern "C" void g4r_9d5250(void);
extern "C" void g4r_9b8a30(void);
extern "C" void g4r_12c3090(void);
extern "C" void g4r_9d5c90(void);
extern "C" void g4r_7b76e0(void);
extern "C" void g4r_18883f0(void);
extern "C" void g4r_940d80(void);
extern "C" void g4r_188b280(void);
extern "C" void g4r_16f4b90(void);
extern "C" void g4r_1891bb0(void);

static inline uint32_t g4_m128_u32_lane(__m128 v, int i) { uint32_t a[4]; std::memcpy(a, &v, 16); return a[i]; }
static inline hkgpConvexHull::AbsoluteScaleConfig *g4_init_AbsoluteScaleConfig(hkgpConvexHull::AbsoluteScaleConfig *self) {
  *(uint32_t *)self = 1;
  *((uint32_t *)self + 1) = 925353388;
  *((uint32_t *)self + 2) = 0;
  return self;
}

namespace g4_std { namespace string {
  size_t compare(const void **a1, char *s);
  inline size_t compare(const void **a1, const char *s) { return compare(a1, const_cast<char *>(s)); }
} }

// Local .bss / .data.rel.ro backing storage for Group C recovered functions:
extern "C" uint32_t *g4r_8be200(uint32_t *, uint32_t *, int32_t, int32_t);
alignas(8) static uint8_t byte_20D6CF0[8] = {};
static uint32_t dword_20D6CF8 = 0;
static uint32_t dword_20D5204 = 0;
static uint32_t dword_20D5208 = 0;
static uint8_t byte_20D65F0[24] = {};
static uint8_t unk_20D5504[16] = {};
static void *off_204A250 = nullptr;
static uint8_t g4_bss_20D51CC = 0;
static uint8_t g4_bss_20D51F0 = 0;

// Local arity-padding forwarding adapters to existing libGangstar4Core.a implementations (DecompForwardDecls.h untouched):
template <typename A1, typename A2, typename A3, typename A4, typename A5>
inline int sub_9D4450(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) {
  return ::sub_9D4450(a1, a2, a3, a4, a5, 0);
}
template <typename A1>
inline int *sub_7B29B0(A1 a1) {
  return ::sub_7B29B0(g4_arg_cast<int *>(a1), 0, 0, nullptr, 0, nullptr);
}
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12>
inline int sub_7080F0(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12) {
  return ::sub_7080F0(
    g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<uint32_t *>(a4),
    g4_arg_cast<int *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<int>(a8),
    g4_arg_cast<uint8_t>(a9), g4_arg_cast<int *>(a10), g4_arg_cast<int>(a11), g4_arg_cast<int>(a12));
}
template <typename A1, typename A2, typename A3, typename A4>
inline glitch::scene::ISceneNode::Self *sub_993170(A1 a1, A2 a2, A3 a3, A4 a4) {
  return ::sub_993170(
    g4_arg_cast<uint32_t *>(a1), g4_arg_cast<glitch::scene::ISceneNode::Self *>(a2),
    g4_arg_cast<char>(a3), g4_arg_cast<char>(a4),
    0, 0, 0, 0, 0, 0, 0, 0, nullptr, 0.0f, 0.0f, 0.0f,
    0, 0, 0, 0, 0, 0, 0,
    0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
}
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8>
inline int sub_6F88B0(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) {
  return ::sub_6F88B0(
    g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4),
    g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char *>(a8),
    nullptr, nullptr);
}
template <typename A1, typename A2, typename A3, typename A4>
inline wchar_t *sub_1940CF0(A1 a1, A2 a2, A3 a3, A4 a4) {
  return ::sub_1940CF0(
    g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4),
    nullptr, nullptr, nullptr, nullptr);
}
template <typename A1, typename A2, typename A3>
inline uint32_t *sub_87DA30(A1 a1, A2 a2, A3 a3) {
  return ::sub_87DA30(
    g4_arg_cast<glitch::IObject::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3),
    0, 0, 0, 0, 0, 0, 0, nullptr);
}
template <typename A1, typename A2, typename A3, typename A4>
inline void sub_8550D0(A1 a1, A2 a2, A3 a3, A4 a4) {
  ::sub_8550D0(
    g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4),
    0, nullptr, 0, 0);
}
template <typename A1, typename A2, typename A3, typename A4, typename A5>
inline int sub_705F20(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) {
  return ::sub_705F20(
    a1, a2, a3, a4, a5, nullptr, 0, 0, 0, nullptr, nullptr, 0, 0);
}
template <typename A1, typename A2, typename A3, typename A4>
inline int sub_707A10(A1 a1, A2 a2, A3 a3, A4 a4) {
  return ::sub_707A10(a1, a2, a3, a4, 0);
}
template <typename A1, typename A2, typename A3, typename A4>
inline int sub_9CB030(A1 a1, A2 a2, A3 a3, A4 a4) {
  return ::sub_9CB030(a1, a2, a3, a4, 0, 0, 0, 0);
}
template <typename A1, typename A2, typename A3>
inline int sub_80BA60(A1 a1, A2 a2, A3 a3) {
  return ::sub_80BA60(
    g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3),
    0, 0, 0, 0, nullptr, nullptr, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

// Forward declarations for Group C recovered functions:
int sub_9E54B0(__m128d a1, int a2);
int * sub_902580(int *a1,
 int a2,
 int a3,
 int a4,
 int a5,
 int a6,
 int a7,
 int a8,
 int a9,
 uint32_t *a10,
 int a11,
 int a12,
 int a13,
 int a14,
 float a15,
 float a16,
 float a17);
int sub_B84B70(int a1,
 int a2,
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
 signed int a15,
 signed int a16,
 int a17,
 int a18,
 int a19);
int sub_5CF850(uint32_t **a1, int a2);
void sub_9D5250(int a1);
void sub_9B2010(int a1, uint32_t *a2, char a3, int a4);
void sub_9B8A30(int *a1, int *a2, char a3, int a4);
int sub_9335E0(uint32_t *a1, int a2);
void sub_9368F0(int *a1);
uint32_t * sub_936790(int *a1);
uint32_t * sub_936630(int *a1);
void sub_12C3090(int a1, int a2, int a3);
void sub_B73820(int64_t a1);
char sub_9D5C90(int *a1, uint8_t a2, char a3);
int sub_A00190(int a1, int a2);
void sub_BA8B80(glf::App::Self *a1, int a2);
void sub_B99A40(uint32_t *a1, int a2);
uint32_t * sub_1942300(uint32_t *a1,
 int a2,
 uint32_t *a3,
 int a4,
 int a5,
 wchar_t a6,
 char a7,
 int64_t a8);
uint32_t * sub_1942740(uint32_t *a1,
 int a2,
 uint32_t *a3,
 int a4,
 int a5,
 wchar_t a6,
 char a7,
 int64_t a8);
int sub_6C13B0(uint32_t *a1, int a2);
void sub_939820(g4_cxa_guard_t *a1, char a2);
volatile int32_t * sub_63B030(__m128d a1, int a2);
volatile int32_t * sub_8A2990(uint32_t *a1, uint32_t *a2);
int sub_80BDB0(int a1, int *a2);
void sub_7B76E0(int a1);
const char * sub_18883F0(uint32_t *a1, uint32_t *a2, hkMemoryAllocator::Self *a3, int a4);
int sub_940D80(int a1);
int sub_188B280(int a1, hkDataObject_Value::Self **a2, int a3);
float sub_16F4B90(hkpConvexVerticesShape::Self *a1, int a2, float *a3);

// Group C [sub_9E54B0] (VA 0x9e54b0) | bad sp value at call has been detected, the output may be wrong!
int sub_9E54B0(__m128d a1, int a2)
{
  int v2;
  int *v3;
  int *v4;
  int v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  bool v11; // zf
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  bool v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int result;
  uint32_t *v25;
  int *v26;
  int v27;
  uint16_t ParameterID; // ax
  uint8_t TechniqueID;
  const char **v30;
  glitch::video::CMaterial::Self *v31;
  char v32;
  const char **v33;
  void *v34;
  char v35;
  int v36; // [esp-1Ch] [ebp-F4h]
  int v37;
  int v38;
  int v39;
  int v40; // [esp-Ch] [ebp-E4h]
  int v41;
  int v42;
  int v43;
  int v44;
  glitch::video::CMaterialRenderer::Self *v45;
  glitch::video::CMaterial::Self *v46;
  glitch::video::CMaterialRenderer::Self *v47;
  void *obj;
  uint8_t obja;
  char objb;
  g4_cxa_guard_t *v51;
  int v52; // [esp+Ch] [ebp-CCh]
  int v53; // [esp+Ch] [ebp-CCh]
  uint32_t *v54[3];
  int v55; // [esp+1Ch] [ebp-BCh] BYREF
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v56;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v57;
  int v58;
  int v59; // [esp+2Ch] [ebp-ACh]
  int v60;
  int v61;
  int v62;
  int v63; // [esp+3Ch] [ebp-9Ch]
  int v64;
  int v65;
  int v66;
  int v67; // [esp+4Ch] [ebp-8Ch]
  int v68;
  int v69;
  int v70;
  int v71; // [esp+5Ch] [ebp-7Ch]
  int v72;
  int v73;
  int v74;
  int v75; // [esp+6Ch] [ebp-6Ch] BYREF
  int v76;
  int v77;
  int v78;
  int v79; // [esp+7Ch] [ebp-5Ch]
  int v80;
  int v81;
  int v82;
  int v83; // [esp+8Ch] [ebp-4Ch]
  int v84;
  int v85;
  int v86;
  int v87; // [esp+9Ch] [ebp-3Ch]
  int v88; // [esp+A0h] [ebp-38h]
  int v89; // [esp+A4h] [ebp-34h]
  int v90; // [esp+A8h] [ebp-30h]
  int v91; // [esp+ACh] [ebp-2Ch]
  int v92; // [esp+B0h] [ebp-28h]
  int v93; // [esp+B4h] [ebp-24h]
  int v94; // [esp+B8h] [ebp-20h]
  int v95; // [esp+BCh] [ebp-1Ch]
  int v96; // [esp+C0h] [ebp-18h]
  int v97; // [esp+C4h] [ebp-14h]
  int *v98; // [esp+C8h] [ebp-10h]
  uint32_t *v99; // [esp+CCh] [ebp-Ch]
  int *v100; // [esp+D0h] [ebp-8h]
  int v101; // [esp+D4h] [ebp-4h]
  int retaddr; // [esp+DCh] [ebp+4h]

  v98 = &a2;
  v2 = a2;
  if ( G4_VCALL<int>(a2, 428, v36, v37, v38, v39, v40, v41, v42, v43, obj, v51, v52, v54[0], v54[1], v54[2], v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97) != 0
    && byte_20D4A50 == 0
    && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0((int)(uintptr_t)&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v58 = 0;
  v59 = 0;
  v60 = 0;
  v61 = 1028443341;
  v62 = 1065353216;
  v63 = 1065353216;
  LOWORD(v64) = 0;
  v65 = 0;
  LOBYTE(v66) = 0;
  v67 = 0;
  v3 = sub_5F28E0();
  sub_AB1FF0((int)(uintptr_t)v3, 2, (vox::EmitterHandle::Self *)(v2 + 3996), (int)(uintptr_t)&v58);
  v4 = *(int **)(v2 + 1840);
  if ( v4 != nullptr )
  {
    sub_892760(v4, v2);
    *(uint32_t *)(v2 + 1872) &= ~0x100u;
    *(uint32_t *)(v2 + 1876) = *(uint32_t *)(v2 + 1876);
  }
  v5 = *(uint32_t *)(v2 + 600);
  if ( v5 != 0 )
  {
    v99 = (uint32_t *)&loc_6;
    v6 = sub_97C4D0(v5, 6);
    sub_A04A90(v6 + 10, 0, 1065353216);
    v99 = (uint32_t *)&loc_6;
    v7 = sub_97C4D0(*(uint32_t *)(v2 + 600), 6);
    sub_A04A90(v7 + 10, 1, 0);
  }
  v8 = (uint32_t *)G4_VCALL<int>(v2, 560);
  sub_A6DB30(v8);
  if ( (unsigned int)(*(uint32_t *)(v2 + 468) - *(uint32_t *)(v2 + 464)) >> 2 != 0 )
  {
    retaddr = 1;
    sub_9D4450(v2, 156, 1065353216, 125, 0);
    if ( v2 != sub_8F0680() )
      goto LABEL_9;
  }
  else if ( v2 != sub_8F0680() )
  {
LABEL_9:
    *(uint32_t *)(v2 + 3220) = 944879383;
    *(uint8_t *)(v2 + 3216) = 1;
    goto LABEL_10;
  }
  *(uint32_t *)(v2 + 3220) = 953267991;
  *(uint8_t *)(v2 + 3216) = 1;
LABEL_10:
  v9 = *(uint32_t *)(v2 + 176);
  v10 = *(uint32_t *)v2;
  *(uint8_t *)(v2 + 3751) = 0;
  *(uint8_t *)(v2 + 3750) = 0;
  *(uint8_t *)(v2 + 3752) = 0;
  *(uint32_t *)(v2 + 3744) = -1;
  *(uint8_t *)(v2 + 3748) = 0;
  *(uint8_t *)(v2 + 3749) = 1;
  *(uint32_t *)(v2 + 176) = 0;
  (*(void ( **)(int, int, bool))(v10 + 40))(v2, 4, (v9 & 4) != 0);
  G4_VCALL<void>(v2, 40, 64, (v9 & 0x40) != 0);
  G4_VCALL<void>(v2, 40, 1, v9 & 1);
  v11 = *(uint8_t *)(v2 + 2864) == 0;
  *(uint32_t *)(v2 + 2884) = 0;
  if ( !v11 )
    sub_9DA470(v2, 1);
  G4_VCALL<void>(v2, 516);
  G4_VCALL<void>(v2, 604, 0);
  sub_5F76C0((uint32_t *)(v2 + 2296), 0);
  v12 = *(uint32_t *)(v2 + 2296);
  if ( v12 != 0 )
  {
    *(float *)(v2 + 2308) = ((long double ( *)(uint32_t))*(uint32_t *)(*(uint32_t *)v12 + 228))(*(uint32_t *)(v2 + 2296));
    *(uint32_t *)(v2 + 2300) = 0;
    *(uint32_t *)(v2 + 2304) = 0;
  }
  *(uint32_t *)(v2 + 1056) = 0;
  sub_9B73A0((uint32_t *)v2, nullptr);
  sub_5F76C0((uint32_t *)(v2 + 2296), 0);
  v13 = *(uint32_t *)(v2 + 2296);
  if ( v13 != 0 )
  {
    *(float *)(v2 + 2308) = ((long double ( *)(uint32_t))*(uint32_t *)(*(uint32_t *)v13 + 228))(*(uint32_t *)(v2 + 2296));
    *(uint32_t *)(v2 + 2300) = 0;
    *(uint32_t *)(v2 + 2304) = 0;
  }
  v14 = *(uint32_t *)(v2 + 1804);
  *(uint32_t *)(v2 + 4280) = 0;
  *(uint32_t *)(v2 + 1808) = v14;
  *(uint32_t *)(v2 + 1820) = *(uint32_t *)(v2 + 1816);
  v15 = *(uint32_t *)(v2 + 1140);
  *(uint32_t *)(v2 + 4284) = 0;
  *(uint32_t *)(v2 + 4288) = 0;
  *(uint8_t *)(v2 + 4292) = 0;
  *(uint8_t *)(v2 + 4293) = 0;
  *(uint32_t *)(v2 + 4296) = 0;
  *(uint32_t *)(v2 + 4300) = -1;
  *(uint32_t *)(v2 + 4304) = 0;
  *(uint8_t *)(v2 + 4294) = 0;
  *(uint8_t *)(v2 + 4295) = 0;
  *(uint32_t *)(v2 + 4308) = 0;
  *(uint32_t *)(v2 + 4324) = 0;
  *(uint32_t *)(v2 + 4320) = 0;
  *(uint32_t *)(v2 + 4316) = 0;
  *(uint32_t *)(v2 + 4328) = 0;
  *(uint32_t *)(v2 + 4332) = 0;
  *(uint32_t *)(v2 + 4336) = 0;
  *(uint32_t *)(v2 + 4340) = 0;
  *(uint32_t *)(v2 + 4344) = 0;
  *(uint32_t *)(v2 + 4348) = 0;
  *(uint8_t *)(v2 + 1946) = 0;
  *(uint8_t *)(v2 + 3205) = 0;
  if ( v15 != 0 )
    sub_891590(v15, 0);
  sub_6567A0((uint32_t *)(v2 + 1140), 0);
  v16 = *(uint32_t *)(v2 + 1140);
  if ( v16 != 0 )
    sub_891590(v16, v2);
  sub_6567A0((uint32_t *)(v2 + 1136), 0);
  v11 = *(uint32_t *)(v2 + 604) == 2;
  *(uint8_t *)(v2 + 1103) = 0;
  *(uint8_t *)(v2 + 3404) = 0;
  *(uint32_t *)(v2 + 4252) = 0;
  *(uint32_t *)(v2 + 660) = -1;
  *(uint32_t *)(v2 + 664) = -1;
  *(uint8_t *)(v2 + 652) = 0;
  *(uint32_t *)(v2 + 672) = 1065353216;
  *(uint8_t *)(v2 + 653) = 0;
  *(uint8_t *)(v2 + 654) = 0;
  *(uint32_t *)(v2 + 656) = 0;
  *(uint32_t *)(v2 + 668) = 125;
  *(uint32_t *)(v2 + 676) = -1;
  *(uint32_t *)(v2 + 680) = -1;
  *(uint32_t *)(v2 + 684) = 0;
  *(uint32_t *)(v2 + 688) = 0;
  *(uint8_t *)(v2 + 692) = 0;
  *(uint32_t *)(v2 + 704) = -1;
  *(uint32_t *)(v2 + 708) = -1;
  *(uint8_t *)(v2 + 696) = 0;
  *(uint32_t *)(v2 + 716) = 1065353216;
  *(uint8_t *)(v2 + 697) = 0;
  *(uint8_t *)(v2 + 698) = 0;
  *(uint32_t *)(v2 + 700) = 0;
  *(uint32_t *)(v2 + 712) = 125;
  *(uint32_t *)(v2 + 720) = -1;
  *(uint32_t *)(v2 + 724) = -1;
  *(uint32_t *)(v2 + 728) = 0;
  *(uint32_t *)(v2 + 732) = 0;
  *(uint8_t *)(v2 + 736) = 0;
  if ( !v11 )
  {
    v17 = sub_A04BF0();
    sub_C01660(v17, (uint32_t *)v2);
  }
  sub_9D6900(v2, 0);
  *(uint32_t *)(v2 + 616) = -1;
  *(uint32_t *)(v2 + 620) = -1;
  *(uint32_t *)(v2 + 628) = 1065353216;
  *(uint8_t *)(v2 + 608) = 0;
  *(uint32_t *)(v2 + 612) = 0;
  *(uint8_t *)(v2 + 609) = 0;
  *(uint8_t *)(v2 + 610) = 0;
  *(uint32_t *)(v2 + 624) = 0;
  *(uint32_t *)(v2 + 640) = 0;
  *(uint32_t *)(v2 + 676) = -1;
  *(uint32_t *)(v2 + 660) = -1;
  v18 = *(uint32_t *)(v2 + 604);
  if ( sub_C019B0(-1) )
    *(uint32_t *)(v2 + 792) = -1;
  else
    *(uint32_t *)(v2 + 748) = -1;
  if ( *(uint32_t *)(v2 + 596) != 0 && *(uint32_t *)(v2 + 616) != -1 )
  {
    v19 = sub_C019B0(*(uint32_t *)(v2 + 620));
    v101 = 0;
    v100 = (int *)((&dword_20D7620 + (3 * v18)));
    v99 = (uint32_t *)(v2 + 608);
    v98 = (int *)(v2 + 460);
    if ( v19 )
    {
      sub_9D3DA0((int)(uintptr_t)v98, (int)(uintptr_t)v99, v100, v101);
    }
    else if ( (uint8_t)sub_9D40B0((int)(uintptr_t)v98, v99, v100, v101) != 0 )
    {
      sub_9D6530(*(uint32_t *)(v2 + 480));
    }
  }
  retaddr = 0;
  sub_9D4450(v2, 156, 1065353216, 125, 0);
  *(uint8_t *)(v2 + 2176) = 0;
  *(uint32_t *)(v2 + 3684) = -1;
  *(uint32_t *)(v2 + 2892) = 0;
  *(uint8_t *)(v2 + 3197) = 0;
  sub_982E60(v2, 0, 0);
  sub_67E990((uint32_t *)(v2 + 2024), 0);
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v71 = -1;
  v72 = 3;
  v73 = 0;
  v75 = 0;
  sub_67E990(&v75, 0);
  v76 = 0;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  v80 = 0;
  v81 = 0;
  v82 = 0;
  v83 = 0;
  v84 = 0;
  v87 = 0;
  v88 = 0;
  v89 = 0;
  v90 = 0;
  v91 = 0;
  v92 = 0;
  sub_67E990(&v75, 0);
  v20 = v68;
  *(uint32_t *)(v2 + 2052) = -1;
  *(uint32_t *)(v2 + 2028) = v20;
  *(uint32_t *)(v2 + 2032) = v69;
  *(uint32_t *)(v2 + 2036) = v70;
  *(uint32_t *)(v2 + 2040) = v71;
  *(uint32_t *)(v2 + 2044) = v72;
  *(uint32_t *)(v2 + 2048) = v73;
  v85 = -1;
  v86 = -1;
  v74 = -1;
  v93 = 0;
  v94 = 0;
  LOBYTE(v95) = 0;
  sub_67E990((uint32_t *)(v2 + 2056), v75);
  *(uint32_t *)(v2 + 2060) = v76;
  *(uint32_t *)(v2 + 2064) = v77;
  *(uint32_t *)(v2 + 2068) = v78;
  *(uint32_t *)(v2 + 2072) = v79;
  *(uint32_t *)(v2 + 2076) = v80;
  *(uint32_t *)(v2 + 2080) = v81;
  *(uint32_t *)(v2 + 2084) = v82;
  *(uint32_t *)(v2 + 2088) = v83;
  *(uint32_t *)(v2 + 2092) = v84;
  *(uint32_t *)(v2 + 2096) = v85;
  *(uint32_t *)(v2 + 2100) = v86;
  *(uint32_t *)(v2 + 2104) = v87;
  *(uint32_t *)(v2 + 2108) = v88;
  *(uint32_t *)(v2 + 2112) = v89;
  *(uint32_t *)(v2 + 2116) = v90;
  *(uint32_t *)(v2 + 2120) = v91;
  *(uint32_t *)(v2 + 2124) = v92;
  *(uint32_t *)(v2 + 2128) = v93;
  *(uint32_t *)(v2 + 2132) = v94;
  *(uint8_t *)(v2 + 2136) = v95;
  sub_67E990(&v75, 0);
  *(uint8_t *)(v2 + 1968) = 0;
  *(uint8_t *)(v2 + 1969) = 0;
  *(uint8_t *)(v2 + 1970) = 0;
  *(uint8_t *)(v2 + 1971) = 1;
  *(uint32_t *)(v2 + 1972) = 4;
  sub_8E8C70(v2, 0);
  sub_923A70((uint32_t *)v2);
  *(uint32_t *)(v2 + 3668) = 0;
  g4_std::string::assign((const void **)(v2 + 3168), (int *)&unk_1B15112, 0);
  v21 = *(uint32_t *)(v2 + 1112);
  *(uint8_t *)(v2 + 3199) = 1;
  *(uint8_t *)(v2 + 3200) = 1;
  if ( v21 >= 0 )
    *(uint32_t *)(v2 + 2508) = v21;
  *(uint32_t *)(v2 + 1112) = -1;
  *(uint32_t *)(v2 + 1872) = 0;
  *(uint32_t *)(v2 + 1876) = 0;
  *(uint8_t *)(v2 + 968) = 0;
  sub_6567A0((uint32_t *)(v2 + 1844), 0);
  v22 = *(uint32_t *)(v2 + 3940);
  *(uint8_t *)(v2 + 2248) = 0;
  if ( v22 != 0 )
    sub_7AFE20(v22);
  sub_5F7770((uint32_t *)(v2 + 1128), 0);
  v23 = *(uint32_t *)v2;
  *(uint32_t *)(v2 + 2260) = 10;
  *(uint32_t *)(v2 + 3424) = -1;
  *(uint32_t *)(v2 + 3428) = -1;
  *(uint32_t *)(v2 + 3432) = -1;
  (*(void ( **)(int))(v23 + 360))(v2);
  result = G4_VCALL<int>(v2, 168);
  v25 = (uint32_t *)result;
  if ( result != 0 )
  {
    result = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(result + 288) + 16) + 32) + 124);
    if ( result > 0 )
    {
      v53 = v2;
      v26 = nullptr;
      do
      {
        v27 = *v25;
        v100 = v26;
        v99 = v25;
        (*(void ( **)(uint32_t **, uint32_t *, uint32_t))(v27 + 156))(v54, v25, (uint32_t)(uintptr_t)v26);
        if ( v54[0] != nullptr )
        {
          ParameterID = glitch::video::CMaterialRenderer::getParameterID(
                          *((glitch::video::CMaterialRenderer::Self **)v54[0] + 1),
                          (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"Object_Alpha",
                          0);
          if ( ParameterID != 0xFFFF )
          {
            v55 = 1065353216;
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_float_id_ca1afb(
              v54[0],
              ParameterID,
              0,
              (float *)&v55);
          }
          v45 = (glitch::video::CMaterialRenderer::Self *)v54[0][1];
          v56 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                         a1,
                                                                         (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"L1_----_Al_----_----_----_Dm",
                                                                         nullptr);
          TechniqueID = glitch::video::CMaterialRenderer::getTechniqueID(v45, (const glitch::core::SSharedString::Self *)&v56);
          v30 = (const char **)v56;
          if ( v56 != nullptr && __sync_fetch_and_add((volatile int32_t *)v56, 0xFFFFFFFF) == 1 )
          {
            obja = TechniqueID;
            glitch::core::detail::SSharedStringHeapEntry::SData::release(v30);
            TechniqueID = obja;
          }
          v31 = (glitch::video::CMaterial::Self *)v54[0];
          if ( TechniqueID != 255 && *((uint8_t *)v54[0] + 8) == (uint16_t)TechniqueID )
          {
            v47 = (glitch::video::CMaterialRenderer::Self *)v54[0][1];
            v57 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                           a1,
                                                                           (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"L1_----_----_----_----_----_----",
                                                                           nullptr);
            v32 = glitch::video::CMaterialRenderer::getTechniqueID(v47, (const glitch::core::SSharedString::Self *)&v57);
            v33 = (const char **)v57;
            if ( v57 != nullptr && __sync_fetch_and_add((volatile int32_t *)v57, 0xFFFFFFFF) == 1 )
            {
              objb = v32;
              glitch::core::detail::SSharedStringHeapEntry::SData::release(v33);
              v32 = objb;
            }
            v11 = byte_20D5030 == 0;
            *((uint8_t *)v54[0] + 8) = v32;
            if ( v11 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5030) != 0 )
            {
              sub_804900((int)(uintptr_t)&unk_20D5038);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5030);
              __cxa_atexit((void (*)(void *))sub_8136E0, &unk_20D5038, &unk_20D1280);
            }
            v34 = nullptr;
            if ( byte_20D503C == 0 )
              v34 = &unk_20D5038;
            v35 = sub_804A50((int)(uintptr_t)v34);
            sub_C18150(v53, v35);
            v31 = (glitch::video::CMaterial::Self *)v54[0];
          }
          if ( v31 != nullptr )
          {
            v11 = *(uint32_t *)v31 == 2;
            _mm_mfence();
            if ( v11 )
            {
              v46 = v31;
              glitch::video::CMaterial::removeFromRootSceneNode(v31);
              v31 = v46;
            }
            if ( __sync_fetch_and_add((volatile int32_t *)v31, 0xFFFFFFFF) == 1 )
            {
              v44 = (int)(uintptr_t)v31;
              glitch::video::CMaterial::Destroy(v31);
              sub_4EBE40(v44);
            }
          }
        }
        v26 = (int *)((char *)v26 + 1);
        result = *(uint32_t *)(*(uint32_t *)(v25[72] + 16) + 32);
      }
      while ( (int)(uintptr_t)v26 < *(uint32_t *)(result + 124) );
    }
  }
  return result;
}

// Group C [sub_902580] (VA 0x902580) | bad sp value at call has been detected, the output may be wrong!
int * sub_902580(int *a1,
 int a2,
 int a3,
 int a4,
 int a5,
 int a6,
 int a7,
 int a8,
 int a9,
 uint32_t *a10,
 int a11,
 int a12,
 int a13,
 int a14,
 float a15,
 float a16,
 float a17)
{
  // x86 0x902580 is GCC regparm: (sret@eax, owner@edx, node, path); the port keeps
  // the old mangled signature (LinkerSymbolBridge targets it) and uses a1..a4.
  int owner = a2;
  uint32_t *node = (uint32_t *)(uintptr_t)a3;
  char *path = (char *)(uintptr_t)a4;
  (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10; (void)a11; (void)a12; (void)a13; (void)a14; (void)a15; (void)a16; (void)a17;
  alignas(16) float pos[4];
  alignas(16) float size[2] = { 2048.0f, 2048.0f };
  float *p = (float *)(uintptr_t)G4_VCALL<int>(node, 180);
  pos[0] = p[0];
  pos[1] = p[1];
  pos[2] = p[2];
  sub_5ED3D0(pos);
  pos[0] *= 1000.0f;
  pos[1] *= 1000.0f;
  pos[2] *= 1000.0f;
  int smgr = sub_B97E20();
  uint32_t *obj = (uint32_t *)(uintptr_t)sub_4EBBF0(0x1F4u, 1);
  sub_8550D0(obj, smgr, 0, (int)(uintptr_t)pos, (int)(uintptr_t)size, path, -1, -1);
  *a1 = (int)(uintptr_t)obj;
  if ( obj != nullptr )
    __sync_add_and_fetch((volatile int32_t *)((char *)obj + *(uint32_t *)(*obj - 16) + 4), 1);
  uint32_t mgr = *(uint32_t *)(owner + 228);
  void (*add)(uint32_t, uint32_t **) = *(void (**)(uint32_t, uint32_t **))(*(uint32_t *)mgr + 104);
  uint32_t *holder = nullptr;
  if ( *a1 != 0 )
  {
    holder = (uint32_t *)(uintptr_t)(*a1 + 4);
    __sync_add_and_fetch((volatile int32_t *)((char *)holder + *(uint32_t *)(*holder - 16) + 4), 1);
  }
  add(mgr, &holder);
  sub_5EDFE0(&holder);
  return a1;
}

// Group C [sub_B84B70] (VA 0xb84b70)
int sub_B84B70(int a1,
 int a2,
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
 signed int a15,
 signed int a16,
 int a17,
 int a18,
 int a19)
{
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  unsigned int v28;
  int v29;
  int v30;
  int *v31;
  int v32;
  bool v33; // zf
  int v34;
  int result;
  vox::DecoderMSWav::Self *v36;
  int v37;
  unsigned int v38;
  vox::DecoderMSWav::Self *v39;
  int v40;
  uint32_t *v41;
  int v42;
  int v43;
  void ( ***v44)(uint32_t);
  int v45;
  int v46;
  int v47; // [esp-4Ch] [ebp-58h]
  int v48;
  int v49;
  int v50;
  int v51; // [esp-3Ch] [ebp-48h]
  int v52;
  int v53;
  int v54;
  int retaddr;
  int v56;
  int v57;
  int v58; // [esp+2Ch] [ebp+20h]
  int v59; // [esp+2Ch] [ebp+20h]

  vox::VoxThread::GetCurThreadId();
  G4_VCALL<void>(a1, 16, a1 + 240, &v54, v45, v46, v47, v48, v49, v50, v51, v52, v53);
  v19 = *(uint32_t *)(a2 + 76);
  if ( v19 > 0 )
  {
    v20 = *(uint32_t *)(a2 + 80);
    if ( v20 > 0 )
    {
      v56 = *(uint32_t *)(a1 + 240);
      v21 = a8;
      v22 = v20 * v19;
      v58 = v20 * v19;
      if ( a8 * v56 <= v20 * v19 )
      {
        if ( v20 > a8 )
        {
          v21 = *(uint32_t *)(a2 + 80);
          a8 = v21;
          *(uint32_t *)(a1 + 240) = v19;
          if ( (v20 & 1) == 0 )
            goto LABEL_13;
          goto LABEL_48;
        }
        v23 = *(uint32_t *)(a1 + 240);
        if ( a8 * v56 < v22 )
        {
          v23 = v56 + 1;
          v24 = a8 * (v56 + 1);
          while ( v58 > v24 )
          {
            v24 += a8;
            ++v23;
          }
        }
        v25 = v23 - 1;
        v21 = v58 / v25;
        if ( v58 % v25 != 0 )
          ++v21;
        a8 = v21;
        *(uint32_t *)(a1 + 240) = v25;
      }
      if ( (v21 & 1) == 0 )
        goto LABEL_13;
LABEL_48:
      a8 = v21 + ((unsigned int)v21 >> 31) - (((uint8_t)v21 + (v21 < 0)) & 1) + 2;
    }
  }
LABEL_13:
  if ( *(uint32_t *)(a1 + 36) <= 1u || (v26 = *(uint32_t *)(a1 + 80)) == 0 )
  {
    v27 = *(uint32_t *)(a1 + 84);
    goto LABEL_16;
  }
  v38 = 2 * v26;
  v28 = a8 * *(uint32_t *)(a1 + 240);
  v27 = *(uint32_t *)(a1 + 84);
  if ( v38 <= v28 && v27 == 0 )
  {
LABEL_38:
    *(uint32_t *)(a1 + 84) = 2;
    goto LABEL_39;
  }
  if ( v27 == 1 )
  {
    if ( v38 > v28 + *(uint32_t *)(a1 + 76) )
    {
LABEL_18:
      retaddr = 1242;
      v57 = VoxAllocInternal(
              v28,
              0,
              "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\lib\\vox\\Plugins\\V"
              "ehicleSounds\\vehicle_sounds.cpp",
              (int)(uintptr_t)("Init"));
      v59 = *(uint32_t *)(a1 + 240);
      if ( v59 > 0 )
      {
        v29 = a8;
        v30 = 0;
        while ( 1 )
        {
          a16 = v29;
          v31 = *(int **)(a1 + 232);
          v32 = v57 + v30 * v29;
          v33 = v31 == *(int **)(a1 + 236);
          a15 = 0;
          a17 = 0;
          a18 = 0;
          LOBYTE(a19) = 1;
          a14 = v32;
          if ( v33 )
          {
            sub_B685E0(a1 + 228, (int)(uintptr_t)v31, &a14);
            v59 = *(uint32_t *)(a1 + 240);
          }
          else
          {
            v34 = 0;
            if ( v31 != nullptr )
            {
              *v31 = v32;
              v31[1] = a15;
              v31[2] = a16;
              v31[3] = a17;
              v31[4] = a18;
              v31[5] = a19;
              v34 = *(uint32_t *)(a1 + 232);
              v59 = *(uint32_t *)(a1 + 240);
            }
            *(uint32_t *)(a1 + 232) = v34 + 24;
          }
          if ( ++v30 >= v59 )
            break;
          v29 = a8;
        }
      }
      result = (int)(uintptr_t)vox::vs::VSStream::CreateNewCursor(
                      *(vox::vs::VSStream::Self **)(a1 + 40),
                      *(uint32_t *)(a1 + 72),
                      *(uint32_t *)(a1 + 76),
                      (*(uint8_t *)(a1 + 84) & 1) != 0);
      *(uint32_t *)(a1 + 44) = result;
      if ( result != 0 )
      {
        vox::VoxThread::GetCurThreadId();
        v36 = nullptr;
        switch ( *(uint32_t *)(a1 + 64) )
        {
          case 0:
            a17 = *(uint32_t *)(a1 + 80);
            a15 = *(uint32_t *)(a1 + 68);
            a16 = 16;
            a14 = 1;
            retaddr = 920;
            v36 = (vox::DecoderMSWav::Self *)VoxAllocInternal(
                                         20,
                                         0,
                                         "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\"
                                         "\\..\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp",
                                         (int)(uintptr_t)("GetDecoder"));
            vox::DecoderRaw::Construct(v36, &a14);
            break;
          case 1:
          case 2:
          case 3:
            retaddr = 926;
            v36 = (vox::DecoderMSWav::Self *)VoxAllocInternal(
                                         72,
                                         0,
                                         "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\"
                                         "\\..\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp",
                                         (int)(uintptr_t)("GetDecoder"));
            vox::DecoderMSWav::DecoderMSWav(v36);
            break;
          case 4:
            a14 = -1;
            retaddr = 932;
            v36 = (vox::DecoderMSWav::Self *)VoxAllocInternal(
                                         8,
                                         0,
                                         "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\"
                                         "\\..\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp",
                                         (int)(uintptr_t)("GetDecoder"));
            vox::DecoderMPC8::Construct(v36, &a14);
            break;
          case 5:
            retaddr = 936;
            v36 = (vox::DecoderMSWav::Self *)VoxAllocInternal(
                                         12,
                                         0,
                                         "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\"
                                         "\\..\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp",
                                         (int)(uintptr_t)("GetDecoder"));
            *(uint32_t *)v36 = (uint32_t)(uintptr_t)&off_208CF88;
            *((uint32_t *)v36 + 1) = 0;
            break;
          case 6:
            retaddr = 940;
            v36 = (vox::DecoderMSWav::Self *)VoxAllocInternal(
                                         144,
                                         0,
                                         "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\"
                                         "\\..\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp",
                                         (int)(uintptr_t)("GetDecoder"));
            vox::DecoderNative::Construct(v36);
            break;
          default:
            break;
        }
        *(uint32_t *)(a1 + 48) = (uint32_t)(uintptr_t)(v36);
        if ( v36 != nullptr )
        {
          result = G4_VCALL<int>(v36, 16, *(uint32_t *)(a1 + 44));
          *(uint32_t *)(a1 + 52) = result;
          if ( result == 0 )
            return result;
          G4_VCALL<void>(result, 48, 1);
          goto LABEL_31;
        }
        goto LABEL_67;
      }
      return result;
    }
    goto LABEL_38;
  }
LABEL_16:
  if ( (v27 & 2) == 0 )
  {
    v28 = *(uint32_t *)(a1 + 240) * a8;
    goto LABEL_18;
  }
LABEL_39:
  result = (int)(uintptr_t)vox::vs::VSStream::CreateNewCursor(
                  *(vox::vs::VSStream::Self **)(a1 + 40),
                  *(uint32_t *)(a1 + 72),
                  *(uint32_t *)(a1 + 76),
                  false);
  *(uint32_t *)(a1 + 44) = result;
  if ( result != 0 )
  {
    vox::VoxThread::GetCurThreadId();
    v39 = nullptr;
    switch ( *(uint32_t *)(a1 + 64) )
    {
      case 0:
        v43 = *(uint32_t *)(a1 + 80);
        a12 = 16;
        a13 = v43;
        a11 = *(uint32_t *)(a1 + 68);
        a10 = 1;
        retaddr = 920;
        v39 = (vox::DecoderMSWav::Self *)VoxAllocInternal(
                                     20,
                                     0,
                                     "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\."
                                     ".\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp",
                                     (int)(uintptr_t)("GetDecoder"));
        vox::DecoderRaw::Construct(v39, &a10);
        break;
      case 1:
      case 2:
      case 3:
        retaddr = 926;
        v39 = (vox::DecoderMSWav::Self *)VoxAllocInternal(
                                     72,
                                     0,
                                     "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\."
                                     ".\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp",
                                     (int)(uintptr_t)("GetDecoder"));
        vox::DecoderMSWav::DecoderMSWav(v39);
        break;
      case 4:
        a10 = -1;
        retaddr = 932;
        v39 = (vox::DecoderMSWav::Self *)VoxAllocInternal(
                                     8,
                                     0,
                                     "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\."
                                     ".\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp",
                                     (int)(uintptr_t)("GetDecoder"));
        vox::DecoderMPC8::Construct(v39, &a10);
        break;
      case 5:
        retaddr = 936;
        v39 = (vox::DecoderMSWav::Self *)VoxAllocInternal(
                                     12,
                                     0,
                                     "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\."
                                     ".\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp",
                                     (int)(uintptr_t)("GetDecoder"));
        *(uint32_t *)v39 = (uint32_t)(uintptr_t)&off_208CF88;
        *((uint32_t *)v39 + 1) = 0;
        break;
      case 6:
        retaddr = 940;
        v39 = (vox::DecoderMSWav::Self *)VoxAllocInternal(
                                     144,
                                     0,
                                     "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\."
                                     ".\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp",
                                     (int)(uintptr_t)("GetDecoder"));
        vox::DecoderNative::Construct(v39);
        break;
      default:
        break;
    }
    *(uint32_t *)(a1 + 48) = (uint32_t)(uintptr_t)(v39);
    if ( v39 != nullptr )
    {
      v40 = G4_VCALL<int>(v39, 16, *(uint32_t *)(a1 + 44));
      *(uint32_t *)(a1 + 52) = v40;
      if ( v40 != 0 )
      {
        *(uint32_t *)(a1 + 240) = 1;
        a14 = 0;
        a15 = 0;
        a16 = 0;
        a17 = 0;
        a18 = 0;
        LOBYTE(a19) = 1;
        a16 = sub_B83680(a1, (uint32_t *)(&a14));
        a15 = a16;
        LOBYTE(a19) = 0;
        if ( a16 > 0 )
        {
          v41 = *(uint32_t **)(a1 + 232);
          if ( v41 == *(uint32_t **)(a1 + 236) )
          {
            sub_B685E0(a1 + 228, (int)(uintptr_t)v41, &a14);
            v37 = *(uint32_t *)(a1 + 232);
          }
          else
          {
            v42 = 0;
            if ( v41 != nullptr )
            {
              *v41 = a14;
              v41[1] = a15;
              v41[2] = a16;
              v41[3] = a17;
              v41[4] = a18;
              v41[5] = a19;
              v42 = *(uint32_t *)(a1 + 232);
            }
            v37 = v42 + 24;
            *(uint32_t *)(a1 + 232) = v37;
          }
          goto LABEL_32;
        }
LABEL_31:
        v37 = *(uint32_t *)(a1 + 232);
LABEL_32:
        result = -1431655765 * ((v37 - *(uint32_t *)(a1 + 228)) >> 3);
        *(uint32_t *)(a1 + 240) = result;
        return result;
      }
      v44 = *(void ( ****)(uint32_t))(a1 + 48);
      if ( v44 != nullptr )
      {
        (**v44)(*(uint32_t *)(a1 + 48));
        VoxFreeInternal(*(void **)(a1 + 48));
      }
      *(uint32_t *)(a1 + 48) = 0;
    }
LABEL_67:
    result = (*(int ( **)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 40) + 24))(
               *(uint32_t *)(a1 + 40),
               *(uint32_t *)(a1 + 44));
    *(uint32_t *)(a1 + 44) = 0;
  }
  return result;
}

// Group C [sub_5CF850] (VA 0x5cf850) | bad sp value at call has been detected, the output may be wrong!
int sub_5CF850(uint32_t **a1, int a2)
{
  int v2;
  uint32_t *v3;
  bool v4; // cc
  float v5; // xmm0_4
  float v6; // xmm3_4
  float v7; // xmm1_4
  float v8; // xmm5_4
  float v9; // xmm1_4
  float v10; // xmm5_4
  float v11; // xmm2_4
  float v12; // xmm3_4
  float v13; // xmm2_4
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm5_4
  float v17; // xmm2_4
  float v18; // xmm6_4
  float v19; // xmm5_4
  float v20; // xmm2_4
  float v21; // xmm4_4
  float v22; // xmm7_4
  float v23; // xmm4_4
  int v24;
  bool v25; // zf
  uint32_t *v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  char *v32;
  int v33;
  float v34; // xmm2_4
  float v35; // xmm3_4
  float v36; // xmm1_4
  float v37; // xmm0_4
  float v38; // xmm2_4
  float v39; // xmm1_4
  float v40; // xmm2_4
  float v41; // xmm1_4
  float v42; // xmm0_4
  int v43;
  int v44;
  float v45;
  int v46;
  float v47; // xmm0_4
  float v48; // xmm2_4
  float v49;
  char *v50;
  int v51;
  int v52;
  int v53;
  int v54;
  uint32_t *v55;
  uint32_t *v56;
  void *v57;
  int v58;
  int *v59;
  glitch::scene::ISceneNode::Self *v60;
  int v61;
  int v63;
  float v64; // xmm2_4
  float v65; // xmm4_4
  float v66; // xmm2_4
  uint32_t *v67;
  int v68;
  bool v69; // di
  char v70; // si
  float v71; // xmm3_4
  float v72; // xmm1_4
  int v73;
  float v74; // xmm2_4
  float v75; // xmm1_4
  float v76; // xmm3_4
  float v77; // xmm5_4
  float v78; // xmm4_4
  float v79; // xmm5_4
  float v80; // xmm6_4
  float v81; // xmm5_4
  int v82;
  float *v83;
  float v84; // xmm5_4
  uint32_t *v85;
  int v86;
  int v87;
  float *v88;
  float v89; // xmm4_4
  float *v90;
  float v91; // xmm2_4
  float v92; // xmm1_4
  float v93; // xmm4_4
  float v94; // xmm3_4
  float v95; // xmm6_4
  float v96; // xmm5_4
  int v97;
  float v98; // xmm4_4
  uint8_t *v99;
  float v100; // xmm3_4
  float v101; // xmm1_4
  float v102; // xmm2_4
  void *v103;
  float v104;
  float v105;
  float v106;
  float v107;
  char *x;
  int xa;
  float xb;
  int v111;
  int v112; // [esp+7Ch] [ebp-224h]
  char v113;
  float v114;
  float v115;
  int v116;
  float v117; // [esp+8Ch] [ebp-214h]
  float v118; // [esp+8Ch] [ebp-214h]
  float v119; // [esp+8Ch] [ebp-214h]
  float v120; // [esp+8Ch] [ebp-214h]
  float v121;
  float v122;
  float v123;
  float v124;
  double v125;
  uint32_t v126[4];
  int v127; // [esp+A8h] [ebp-1F8h] BYREF
  uint32_t *v128; // [esp+B0h] [ebp-1F0h] BYREF
  int v129; // [esp+B4h] [ebp-1ECh] BYREF
  float v130; // [esp+B8h] [ebp-1E8h] BYREF
  float v131; // [esp+BCh] [ebp-1E4h]
  float v132; // [esp+C0h] [ebp-1E0h]
  float v133[4]; // [esp+C8h] [ebp-1D8h] BYREF
  float v134; // [esp+D8h] [ebp-1C8h] BYREF
  float v135; // [esp+DCh] [ebp-1C4h]
  float v136; // [esp+E0h] [ebp-1C0h]
  float v137; // [esp+E8h] [ebp-1B8h] BYREF
  float v138; // [esp+ECh] [ebp-1B4h]
  float v139; // [esp+F0h] [ebp-1B0h]
  float v140; // [esp+F4h] [ebp-1ACh] BYREF
  float v141; // [esp+F8h] [ebp-1A8h]
  float v142; // [esp+FCh] [ebp-1A4h]
  float v143;
  float v144;
  float v145;
  uint32_t v146[3]; // [esp+10Ch] [ebp-194h] BYREF
  float v147;
  float v148; // [esp+11Ch] [ebp-184h]
  float v149;
  uint32_t v150[3];
  float v151;
  float v152;
  float v153;
  float v154; // [esp+13Ch] [ebp-164h] BYREF
  float v155;
  float v156;
  uint32_t v157[3];
  float v158[3];
  float v159[3];
  float v160[3]; // [esp+16Ch] [ebp-134h] BYREF
  float v161;
  float v162; // [esp+17Ch] [ebp-124h]
  int v163;
  float v164[3]; // [esp+18Ch] [ebp-114h] BYREF
  float v165[3];
  float v166[3]; // [esp+1A4h] [ebp-FCh] BYREF
  uint8_t v167[12]; // [esp+1B0h] [ebp-F0h] BYREF
  uint8_t v168[12]; // [esp+1BCh] [ebp-E4h] BYREF
  float v169; // [esp+1C8h] [ebp-D8h] BYREF
  float v170; // [esp+1CCh] [ebp-D4h]
  float v171; // [esp+1D0h] [ebp-D0h]
  char v172; // [esp+1D4h] [ebp-CCh]
  float v173; // [esp+1D8h] [ebp-C8h]
  float v174; // [esp+1DCh] [ebp-C4h]
  float v175; // [esp+1E0h] [ebp-C0h]
  float *v176; // [esp+1E4h] [ebp-BCh]
  uint8_t v177[32]; // [esp+1E8h] [ebp-B8h] BYREF
  uint32_t v178[16];
  uint32_t v179[22];
  uint8_t *savedregs; // [esp+2A0h] [ebp+0h]
  int retaddr; // [esp+2A4h] [ebp+4h]

  v179[18] = (uint32_t)(uintptr_t)(&a1);
  v116 = (int)(uintptr_t)a1;
  if ( a1[158] == nullptr || a1[117] == nullptr )
  {
LABEL_52:
    G4_VCALL<void>(v116, 104);
    return 0;
  }
  v2 = ((int ( *)(uint32_t **))(*a1)[42])(a1);
  v3 = (uint32_t *)G4_VCALL<int>(v2, 72);
  sub_5C8490(v178, v3);
  (*(void ( **)(float *, int))(*(uint32_t *)v116 + 52))(&v130, v116);
  v4 = *(float *)(v116 + 600) >= 0.000001f;
  v5 = 0.0;
  v137 = 0.0;
  v138 = 0.0;
  v139 = 0.0;
  v140 = 0.0;
  v141 = 0.0;
  v142 = 0.0;
  v143 = 0.0;
  v144 = 0.0;
  v145 = 0.0;
  if ( !v4 )
  {
    v69 = *(uint32_t *)(*(uint32_t *)(v116 + 632) + 2296) != 0;
    v70 = sub_9878E0(*(uint32_t *)(v116 + 632));
    v71 = v131;
    v119 = (float)(int)*(float *)(dword_20D93F0 + 132 * *(uint32_t *)(v116 + 564) + 8);
    v72 = v130;
    if ( v69 )
    {
      v105 = v132;
      sub_986D80((int)(uintptr_t)&v169, (int *)(*(uint32_t *)(v116 + 632) + 2296));
      v74 = v169 - v72;
      v75 = v170 - v71;
      v76 = v171 - v105;
      *(float *)(v116 + 576) = v74;
      *(float *)(v116 + 580) = v75;
      *(float *)(v116 + 584) = v76;
      v79 = (float)((float)(v75 * v75) + (float)(v74 * v74)) + (float)(v76 * v76);
      v98 = fsqrt(v79);
      v124 = v98;
      if ( v119 < v98 )
      {
        v124 = v119;
      }
      else if ( v98 < 0.0 )
      {
        v124 = 0.0;
      }
      goto LABEL_68;
    }
    v73 = *(uint32_t *)(v116 + 636);
    if ( v73 != 0 )
    {
      (*(void ( **)(uint32_t *))(*(uint32_t *)v73 + 296))(v150);
      v74 = *(float *)v150;
      v75 = *(float *)&v150[1];
      v76 = *(float *)&v150[2];
      *(uint32_t *)(v116 + 576) = v150[0];
      *(float *)(v116 + 580) = v75;
      v77 = (float)(v74 * v74) + (float)(v75 * v75);
      v78 = v76 * v76;
      *(float *)(v116 + 584) = v76;
    }
    else
    {
      if ( v70 != 0 )
      {
        sub_8E9360((int)(uintptr_t)v133, *(uint32_t *)(v116 + 632), 0);
        v99 = *(uint8_t **)(v116 + 632);
        if ( v99[1970] != 0 )
        {
          (*(void ( **)(float *))(*(uint32_t *)v99 + 292))(&v151);
          v100 = -v153;
          v101 = -v152;
          v102 = -v151;
          v154 = -v151;
          v155 = -v152;
          v156 = -v153;
        }
        else
        {
          (*(void ( **)(float *))(*(uint32_t *)v99 + 292))(&v154);
          v102 = v154;
          v101 = v155;
          v100 = v156;
        }
        v75 = v101 - v133[1];
        v76 = v100 - v133[2];
        v74 = v102 - v133[0];
        v124 = v119 * 0.5;
        *(float *)(v116 + 576) = v74;
        *(float *)(v116 + 580) = v75;
        *(float *)(v116 + 584) = v76;
        v79 = (float)((float)(v76 * v76) + (float)(v75 * v75)) + (float)(v74 * v74);
        goto LABEL_68;
      }
      (*(void ( **)(uint32_t *))(**(uint32_t **)(v116 + 632) + 296))(v157);
      v75 = *(float *)&v157[1];
      v76 = *(float *)&v157[2];
      v74 = *(float *)v157;
      *(uint32_t *)(v116 + 576) = v157[0];
      *(float *)(v116 + 580) = v75;
      v77 = (float)(v76 * v76) + (float)(v75 * v75);
      *(float *)(v116 + 584) = v76;
      v78 = v74 * v74;
    }
    v79 = v77 + v78;
    v124 = v119;
LABEL_68:
    if ( v79 != 0.0 )
    {
      v80 = 1.0 / fsqrt(v79);
      v81 = (float)((float)((float)(v79 * v80) * v80) + -3.0) * (float)(v80 * -0.5);
      v74 = v74 * v81;
      v75 = v75 * v81;
      v76 = v76 * v81;
      *(float *)(v116 + 576) = v74;
      *(float *)(v116 + 580) = v75;
      *(float *)(v116 + 584) = v76;
    }
    v82 = *(uint32_t *)(v116 + 564);
    v83 = (float *)(dword_20D93F0 + 132 * v82);
    if ( v70 != 0 )
    {
      v84 = v83[5];
      v120 = v83[9];
    }
    else
    {
      v84 = v83[4];
      v120 = v83[8];
    }
    if ( !v69 )
      v120 = v83[10];
    v159[0] = v75;
    v159[1] = -v74;
    v158[0] = v74;
    v158[1] = v75;
    v159[2] = 0.0;
    v158[2] = v76;
    sub_5217D0(v160, v158, v159, v84 * 0.017453292f);
    v85 = *(uint32_t **)(v116 + 632);
    *(float *)(v116 + 576) = v160[0];
    *(float *)(v116 + 580) = v160[1];
    *(float *)(v116 + 584) = v160[2];
    if ( G4_VCALL<int>(v85, 456) == 0
      || (v86 = v85[468], v87 = v85[469], (v86 & 0x100) == 0)
      || v86 < 0
      || (v87 & 1) != 0
      || (v87 & 4) != 0 )
    {
      if ( *(uint32_t *)(*(uint32_t *)(v116 + 632) + 1144) != 0 )
      {
        v161 = *(float *)(v116 + 576);
        v162 = *(float *)(v116 + 580);
        v163 = 0;
        sub_5ED3D0(&v161);
        (*(void ( **)(float *, uint32_t))(**(uint32_t **)(v116 + 632) + 52))(v165, *(uint32_t *)(v116 + 632));
        (*(void ( **)(float *))(*(uint32_t *)v116 + 52))(v164);
        v171 = 0.0;
        v169 = v164[0] - v165[0];
        v170 = v164[1] - v165[1];
        sub_5ED3D0(&v169);
        sub_6645E0();
        v134 = v162;
        v135 = -v161;
        v136 = 0.0;
        sub_5ED3D0(&v134);
        if ( (float)((float)((float)(v170 * v135) + (float)(v169 * v134)) + (float)(v171 * v136)) < 0.0 )
        {
          v134 = -v134;
          v135 = -v135;
          v136 = -v136;
        }
        v104 = *(float *)(*(uint32_t *)(v116 + 632) + 2164);
        sub_6645E0();
        v88 = *(float **)(v116 + 632);
        v89 = v88[543];
        v106 = (float)(v134 * 1.3f) * v89;
        v107 = (float)(v135 * 1.3f) * v89;
        xb = (float)(1.3f * v136) * v89;
        (*(void ( **)(float *, float *))(*(uint32_t *)v88 + 52))(v166, v88);
        v131 = v107 + v166[1];
        v130 = v106 + v166[0];
        v132 = (float)((float)(v104 * 1.05f) + xb) + v166[2];
      }
    }
    v114 = *(float *)(dword_20D93F0 + 132 * *(uint32_t *)(v116 + 564) + 28);
    v90 = (float *)sub_5EC4A0(v116);
    v43 = v116;
    v91 = *(float *)(v116 + 580);
    v92 = *(float *)(v116 + 584);
    v93 = v90[8];
    v94 = *(float *)(v116 + 576);
    v95 = v90[10] * v94;
    v96 = v90[9] * v94;
    v143 = (float)((float)(v90[10] * v91) - (float)(v90[9] * v92)) * v114;
    v140 = (float)(v94 * v124) * v120;
    v141 = (float)(v91 * v124) * v120;
    v142 = (float)(v92 * v124) * v120;
    v144 = (float)((float)(v93 * v92) - v95) * v114;
    v145 = (float)(v96 - (float)(v93 * v91)) * v114;
    goto LABEL_24;
  }
  v6 = *(float *)(v116 + 576);
  v7 = *(float *)(v116 + 580);
  v8 = *(float *)(v116 + 584);
  if ( fabs((float)((float)(v7 * v7) + (float)(v6 * v6)) + (float)(v8 * v8)) < 0.000001f )
  {
    (*(void ( **)(uint32_t *))(**(uint32_t **)(v116 + 636) + 384))(v146);
    v6 = *(float *)v146;
    v7 = *(float *)&v146[1];
    v8 = *(float *)&v146[2];
    *(uint32_t *)(v116 + 576) = v146[0];
    *(float *)(v116 + 580) = v7;
    *(float *)(v116 + 584) = v8;
    v64 = (float)((float)(v7 * v7) + (float)(v6 * v6)) + (float)(v8 * v8);
    if ( v64 != 0.0 )
    {
      v65 = 1.0 / fsqrt(v64);
      v66 = (float)((float)((float)(v64 * v65) * v65) + -3.0) * (float)(v65 * -0.5);
      v6 = v6 * v66;
      v7 = v7 * v66;
      v8 = v8 * v66;
      *(float *)(v116 + 576) = v6;
      *(float *)(v116 + 580) = v7;
      *(float *)(v116 + 584) = v8;
    }
  }
  v9 = -v7;
  v121 = -v8;
  v10 = v9 * v9;
  v117 = -v6;
  v11 = (float)((float)(v117 * v117) + (float)(v9 * v9)) + (float)(v121 * v121);
  if ( v11 != 0.0 )
  {
    v12 = fsqrt(v11);
    v13 = (float)((float)((float)(v11 * (float)(1.0 / v12)) * (float)(1.0 / v12)) + -3.0)
        * (float)((float)(1.0 / v12) * -0.5);
    v9 = v9 * v13;
    v10 = v9 * v9;
    v117 = v117 * v13;
    v121 = v13 * v121;
  }
  sub_6645E0();
  v14 = -v117;
  v15 = (float)(v14 * v14) + v10;
  v115 = v9;
  if ( v15 != 0.0 )
  {
    v16 = fsqrt(v15);
    v17 = (float)((float)((float)(v15 * (float)(1.0 / v16)) * (float)(1.0 / v16)) + -3.0)
        * (float)((float)(1.0 / v16) * -0.5);
    v14 = v14 * v17;
    v115 = v17 * v9;
    v10 = (float)(v17 * v9) * v9;
  }
  v18 = v121 * v14;
  v19 = v10 - (float)(v117 * v14);
  v20 = -(float)(v115 * v121);
  v21 = (float)((float)(v19 * v19) + (float)(v18 * v18)) + (float)(v20 * v20);
  if ( v21 != 0.0 )
  {
    v22 = 1.0 / fsqrt(v21);
    v23 = (float)((float)((float)(v21 * v22) * v22) + -3.0) * (float)(v22 * -0.5);
    v18 = v18 * v23;
    v20 = v20 * v23;
    v19 = v19 * v23;
  }
  v178[2] = 0;
  *(float *)v178 = v115;
  v24 = *(uint32_t *)(v116 + 564);
  *(float *)&v178[1] = v14;
  *(float *)&v178[4] = v117;
  *(float *)&v178[5] = v9;
  v25 = *(uint8_t *)(dword_20D93F0 + 132 * v24 + 52) == 0;
  *(float *)&v178[6] = v121;
  v26 = *(uint32_t **)(v116 + 632);
  *(float *)&v178[8] = v18;
  *(float *)&v178[9] = v20;
  *(float *)&v178[10] = v19;
  if ( !v25 )
  {
    v63 = v26[574];
    if ( v63 != 0 )
    {
      sub_5F76C0((uint32_t *)(v116 + 640), v63 + 12);
      v26 = *(uint32_t **)(v116 + 632);
    }
  }
  if ( G4_VCALL<int>(v26, 456) != 0 )
  {
    v27 = v26[468];
    v28 = v26[469];
    v29 = v27 & 0x100 ^ 0x100;
    if ( v29 == 0 && v27 >= 0 && (v28 & 1) == 0 && (v28 & 4) == 0 )
    {
      v97 = (*(int ( **)(uint32_t))(**(uint32_t **)(v116 + 632) + 456))(*(uint32_t *)(v116 + 632));
      v126[0] = 0;
      if ( v97 != 0 )
        v29 = v97 + 12;
      sub_5F7770(v126, v29);
      v30 = v126[0];
LABEL_19:
      if ( v30 != 0 )
        sub_5459F0((int)(uintptr_t)v126, v30 + 16);
      goto LABEL_21;
    }
  }
  v30 = 0;
  v126[0] = 0;
  v31 = *(uint32_t *)(v116 + 632);
  if ( v31 != 0 )
  {
    v32 = *(char **)(v31 + 20);
    v25 = v32 == *(char **)(v31 + 24);
    v126[0] = *(uint32_t *)(v116 + 632);
    v127 = (int)(uintptr_t)v126;
    if ( v25 )
    {
      g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(v31 + 16, v32, &v127);
      v30 = v126[0];
    }
    else
    {
      v33 = 0;
      v30 = v31;
      if ( v32 != nullptr )
      {
        *(uint32_t *)v32 = (uint32_t)(uintptr_t)(v126);
        v33 = *(uint32_t *)(v31 + 20);
        v30 = v126[0];
      }
      *(uint32_t *)(v31 + 20) = v33 + 4;
    }
    goto LABEL_19;
  }
LABEL_21:
  v126[0] = 0;
  v122 = *(float *)(v116 + 600);
  (*(void ( **)(float *, int))(*(uint32_t *)v30 + 220))(&v147, v30);
  *(float *)(v116 + 600) = fsqrt((float)((float)(v148 * v148) + (float)(v147 * v147)) + (float)(v149 * v149)) + v122;
  v34 = (float)lrand48() * 0.0000000029258362f;
  v35 = 0.0;
  v36 = fabs(*(float *)(dword_20D93F0 + 132 * *(uint32_t *)(v116 + 564) + 68));
  if ( fabs(v36) >= 0.1f )
  {
    v125 = (float)((float)(v36 * 4.656613e-10f) * (float)lrand48());
    v35 = sin(v34) * v125;
    v5 = cos(v34) * v125;
  }
  *(float *)(v116 + 608) = v5;
  v37 = *(float *)(v116 + 600);
  v38 = *(float *)(v116 + 580);
  v39 = *(float *)(v116 + 584);
  *(uint32_t *)(v116 + 616) = 0;
  v40 = v38 * v37;
  v41 = v39 * v37;
  v42 = v37 * *(float *)(v116 + 576);
  *(float *)(v116 + 612) = v35;
  v138 = v40;
  v139 = v41;
  v43 = v116;
  v137 = v42;
LABEL_24:
  *(float *)&v111 = 0.0;
  if ( sub_97FD30(*(uint32_t *)(v43 + 632)) )
  {
    v67 = *(uint32_t **)(v116 + 632);
    v111 = 8;
    if ( G4_VCALL<int>(v67, 456) != 0 )
    {
      v68 = v67[468];
      if ( (v68 & 0x100) != 0 && v68 >= 0 && (v67[469] & 1) == 0 )
        v111 = (v67[469] & 4) == 4 ? 8 : 15;
    }
  }
  v112 = 5;
  while ( 1 )
  {
    v173 = v130;
    v134 = COERCE_FLOAT(&off_204A220);
    v171 = *(float *)&v111;
    v174 = v131;
    v176 = &v134;
    v169 = COERCE_FLOAT(&off_204A250);
    v135 = 10.0;
    v170 = 0.0;
    v172 = 1;
    v175 = v132;
    v161 = 0.0;
    v162 = 0.0;
    v163 = 0;
    v44 = sub_6645E0();
    v113 = G4_VCALL<int>(v44, 60, &v169, &v161) ^ 1;
    if ( v113 == 0 )
    {
      v45 = v161;
      v46 = *(uint32_t *)(LODWORD(v161) + 4);
      if ( v46 == 0 )
        goto LABEL_30;
      if ( (*(uint8_t ( **)(uint32_t))(*(uint32_t *)v46 + 232))(*(uint32_t *)(LODWORD(v161) + 4)) != 0
        || G4_VCALL<int>(v46, 256) == 0 )
      {
        v45 = v161;
LABEL_30:
        v47 = (float)(25.0 * *(float *)(v116 + 584)) + v132;
        v48 = (float)(25.0 * *(float *)(v116 + 576)) + v130;
        v131 = (float)(25.0 * *(float *)(v116 + 580)) + v131;
        v132 = v47;
        v130 = v48;
        goto LABEL_31;
      }
    }
    v45 = v161;
    v113 = 1;
LABEL_31:
    v123 = v162;
    if ( LODWORD(v162) != LODWORD(v45) )
    {
      v49 = v45;
      v50 = (char *)(LODWORD(v45) + 4);
      v118 = v45;
      do
      {
        v51 = LODWORD(v49) - LODWORD(v118);
        v52 = *(uint32_t *)&v50[LODWORD(v49) - LODWORD(v118)];
        if ( v52 != 0 )
        {
          x = v50;
          sub_5459F0(LODWORD(v49) + 4, v52 + 4);
          v50 = x;
        }
        LODWORD(v49) += 84;
        *(uint32_t *)&v50[v51] = 0;
      }
      while ( LODWORD(v123) != LODWORD(v49) );
      v45 = v161;
    }
    if ( v45 != 0.0 )
      operator delete((void *)LODWORD(v45));
    if ( v113 != 0 )
      break;
    if ( --v112 == 0 )
      goto LABEL_52;
  }
  xa = *(uint32_t *)(dword_20D93F0 + 132 * *(uint32_t *)(v116 + 564) + 108);
  (*(void ( **)(uint8_t *, int))(*(uint32_t *)v116 + 52))(v167, v116);
  v179[20] = (uint32_t)(uintptr_t)(sub_5F28E0());
  v179[21] = xa;
  savedregs = v167;
  retaddr = 1028443341;
  sub_AC50D0((vox::EmitterHandle::Self *)(v177), (int)v179[20], (glf::Self *)(uintptr_t)v179[21], (int *)savedregs, retaddr);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v177);
  v53 = *(uint32_t *)(dword_20D93F0 + 132 * *(uint32_t *)(v116 + 564) + 48);
  if ( v53 != -1 )
  {
    v54 = *(uint32_t *)v116;
    v128 = nullptr;
    v179[20] = v116;
    (*(void ( **)(uint8_t *))(v54 + 52))(v168);
    if ( byte_20D4B60 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4B60) != 0 )
    {
      sub_7B3590(v103, &dword_20D4B80);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4B60);
      __cxa_atexit((void (*)(void *))sub_7B7D00, &dword_20D4B80, &unk_20D1280);
    }
    v55 = nullptr;
    if ( byte_20D4B84 == 0 )
      v55 = &dword_20D4B80;
    retaddr = v116;
    savedregs = v168;
    v179[20] = (uint32_t)(uintptr_t)(v55);
    a2 = 0;
    a1 = &v128;
    v179[21] = v53;
    sub_7B30D0(&v129);
    sub_5F7820((uint32_t *)(v116 + 644), v129);
    sub_5F7820(&v129, 0);
    sub_5EDFE0(&v128);
  }
  v56 = (uint32_t *)sub_4EBBF0(0x14u, 1);
  *v56 = 1176256512;
  v25 = byte_20D4A00 == 0;
  v56[2] = 1176256512;
  v56[1] = 1176256512;
  v56[3] = 0;
  v56[4] = 0;
  *(uint32_t *)(v116 + 596) = (uint32_t)(uintptr_t)(v56);
  if ( v25 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A00) != 0 )
  {
    sub_5BFE60((int)(uintptr_t)&unk_20D4A20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A00);
    __cxa_atexit((void (*)(void *))sub_5C01A0, &unk_20D4A20, &unk_20D1280);
  }
  v57 = nullptr;
  if ( byte_20D4A24 == 0 )
    v57 = &unk_20D4A20;
  sub_5C86F0((int)(uintptr_t)v57, v116);
  v58 = *(uint32_t *)v116;
  v59 = *(int **)(v116 + 468);
  *(uint32_t *)(v116 + 588) = 1;
  v60 = (glitch::scene::ISceneNode::Self *)(*(int ( **)(int))(v58 + 168))(v116);
  *(float *)&v178[12] = v130;
  *(float *)&v178[13] = v131;
  *(float *)&v178[14] = v132;
  G4_VCALL<void>(v59, 160, v178);
  (*(void ( **)(uint32_t *, int *))(*v59 + 156))(v179, v59);
  glitch::scene::ISceneNode::setAbsoluteTransformation(v60, (const glitch::core::CMatrix4<float> *)v179);
  glitch::scene::ISceneNode::updateAbsolutePosition(v60, true);
  v61 = *v59;
  if ( *(float *)(v116 + 600) < 0.000001f )
  {
    (*(void ( **)(int *, float *))(v61 + 92))(v59, &v143);
    G4_VCALL<void>(v59, 88, &v140);
  }
  else
  {
    (*(void ( **)(int *, float *))(v61 + 96))(v59, &v137);
  }
  *(float *)(v116 + 620) = v130;
  *(float *)(v116 + 624) = v131;
  *(float *)(v116 + 628) = v132;
  G4_VCALL<void>(v59, 52, 1);
  G4_VCALL<void>(v116, 112, 1);
  return 1;
}

// Group C [sub_9D5250] (VA 0x9d5250)
void sub_9D5250(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_9d5250)((uint32_t)a1);
}

// Group C [sub_9B2010] (VA 0x9b2010)
void sub_9B2010(int a1, uint32_t *a2, char a3, int a4)
{
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  char v9;
  uint32_t **v10;
  unsigned int v11;
  unsigned int v12;
  uint32_t *v13;
  int v14;
  int v15;
  int v16;
  int v17;
  void *v18;
  char *v19;
  char *v20;
  char *v21;
  char *v22;
  void *v23;
  char *v24;
  char *v25;
  int v26;
  int v27;
  char *v28;
  char *v29;
  uint8_t **v30;
  float *v31;
  float v32; // xmm0_4
  int v33;
  int v34;
  char *v35;
  float v36; // xmm0_4
  uint8_t **v37;
  float *v38;
  float v39; // xmm0_4
  float v40; // xmm1_4
  char v41;
  void **v42;
  char *v43;
  int v44;
  float *v45;
  char v46;
  int v47;
  char v48;
  float v49; // xmm0_4
  float v50; // xmm1_4
  float *v51;
  void **v52;
  void *v53;
  int v54;
  float v55; // xmm0_4
  char v56;
  float v57; // xmm0_4
  float v58; // xmm3_4
  float v59; // xmm1_4
  float v60; // xmm2_4
  float v61; // xmm3_4
  char v62;
  float v63; // xmm5_4
  float v64; // xmm4_4
  float v65; // xmm0_4
  float *v66;
  float v67; // xmm3_4
  float v68; // xmm1_4
  float **v69;
  float v70; // xmm1_4
  float v71; // xmm0_4
  int v72;
  float *v73;
  float v74; // xmm1_4
  float v75; // xmm2_4
  int v76;
  uint32_t **v77;
  unsigned int v78;
  unsigned int v79;
  int v80;
  float v81; // xmm0_4
  float v82; // xmm1_4
  float v83; // xmm0_4
  int v84;
  int v85;
  int v86;
  char *v87;
  char *v88;
  int v89;
  int *v90;
  int v91;
  int v92;
  int v93; // [esp-3Ch] [ebp-268h]
  char *v94;
  uint32_t *v95;
  int v96;
  float v97;
  float v98;
  float v99;
  float v100;
  float v101;
  float v102;
  int v103;
  int v104;
  int v105;
  float v106;
  char *obja;
  float objb;
  float *objc;
  char objd;
  float obje;
  float obj;
  float v113; // [esp+4Ch] [ebp-1E0h]
  int v114;
  float v115;
  int v116;
  float v117;
  int v118;
  float v119;
  float v120;
  uint32_t *v121; // [esp+5Ch] [ebp-1D0h]
  int v122;
  float v123;
  float v124;
  int v125;
  int v126;
  int v127; // [esp+6Ch] [ebp-1C0h]
  int v128; // [esp+6Ch] [ebp-1C0h]
  char v129;
  int v130;
  char *v131;
  int v132;
  int v133;
  int v134;
  int v135;
  float *v136; // [esp+7Ch] [ebp-1B0h]
  int v137; // [esp+7Ch] [ebp-1B0h]
  char *v138; // [esp+7Ch] [ebp-1B0h]
  void **v139; // [esp+7Ch] [ebp-1B0h]
  float **v140;
  char v141;
  int v142;
  int v143;
  float v144[2]; // [esp+9Ch] [ebp-190h] BYREF
  void *v145; // [esp+A4h] [ebp-188h] BYREF
  char *v146; // [esp+A8h] [ebp-184h]
  char *v147; // [esp+ACh] [ebp-180h]
  void *v148; // [esp+B4h] [ebp-178h] BYREF
  char *v149; // [esp+B8h] [ebp-174h]
  char *v150; // [esp+BCh] [ebp-170h]
  void *v151; // [esp+C4h] [ebp-168h] BYREF
  int v152; // [esp+C8h] [ebp-164h]
  int v153; // [esp+CCh] [ebp-160h]
  void *v154; // [esp+D4h] [ebp-158h] BYREF
  void *v155; // [esp+D8h] [ebp-154h]
  void *v156; // [esp+DCh] [ebp-150h]
  int v157; // [esp+E4h] [ebp-148h]
  int v158; // [esp+E8h] [ebp-144h]
  int v159; // [esp+ECh] [ebp-140h]
  float v160; // [esp+F8h] [ebp-134h] BYREF
  float v161; // [esp+FCh] [ebp-130h]
  uint8_t v162[12];
  float v163[3];
  float v164[3]; // [esp+11Ch] [ebp-110h] BYREF
  float v165[3];
  float v166[3];
  float v167[3];
  float v168[3]; // [esp+14Ch] [ebp-E0h] BYREF
  float v169[3];
  float v170;
  float v171;
  float v172[3];
  float v173[6]; // [esp+17Ch] [ebp-B0h] BYREF
  uint32_t v174[7];
  int v175; // [esp+1B0h] [ebp-7Ch] BYREF
  int v176; // [esp+1B4h] [ebp-78h]
  int v177; // [esp+1B8h] [ebp-74h]
  int v178; // [esp+1BCh] [ebp-70h]
  int v179; // [esp+1C0h] [ebp-6Ch]
  void *v180; // [esp+1C4h] [ebp-68h] BYREF
  float **v181; // [esp+1C8h] [ebp-64h]
  int v182; // [esp+1CCh] [ebp-60h]
  int v183; // [esp+1D0h] [ebp-5Ch]
  int v184; // [esp+1D4h] [ebp-58h]
  void *v185; // [esp+1E4h] [ebp-48h] BYREF
  float v186; // [esp+1E8h] [ebp-44h]
  float v187; // [esp+1ECh] [ebp-40h]
  float v188; // [esp+1F0h] [ebp-3Ch]
  char v189; // [esp+1F4h] [ebp-38h]
  float v190[12]; // [esp+1FCh] [ebp-30h] BYREF

  LODWORD(v190[8]) = (uint32_t)(uintptr_t)(&a1);
  v4 = a2;
  v5 = a4;
  v133 = a1;
  v129 = a3;
  if ( G4_VCALL<int>(a1, 456) == 0 )
  {
    *(uint8_t *)(v133 + 996) = 0;
    *(uint8_t *)(v133 + 997) = 1;
    return;
  }
  v6 = *(uint32_t *)(v133 + 1804);
  *(uint32_t *)(v133 + 1820) = *(uint32_t *)(v133 + 1816);
  *(uint32_t *)(v133 + 1808) = v6;
  *(uint8_t *)(v133 + 1828) = 1;
  v121 = (uint32_t *)(v133 + 1276);
  *(uint32_t *)(v133 + 4280) = v133 + 1276;
  *(uint32_t *)(v133 + 4284) = 0;
  *(uint32_t *)(v133 + 4288) = 0;
  *(uint8_t *)(v133 + 4292) = 0;
  *(uint8_t *)(v133 + 4293) = 0;
  *(uint32_t *)(v133 + 4296) = v5;
  *(uint32_t *)(v133 + 4300) = -1;
  *(uint32_t *)(v133 + 4304) = 0;
  *(uint8_t *)(v133 + 4294) = 0;
  *(uint8_t *)(v133 + 4295) = 0;
  *(uint32_t *)(v133 + 4308) = 0;
  *(uint32_t *)(v133 + 4324) = 0;
  *(uint32_t *)(v133 + 4320) = 0;
  *(uint32_t *)(v133 + 4316) = 0;
  *(uint32_t *)(v133 + 4328) = 0;
  *(uint32_t *)(v133 + 4332) = 0;
  *(uint32_t *)(v133 + 4336) = 0;
  *(uint32_t *)(v133 + 4340) = 0;
  *(uint32_t *)(v133 + 4344) = 0;
  *(uint32_t *)(v133 + 4348) = 0;
  *(uint8_t *)(v133 + 1946) = 0;
  *(uint8_t *)(v133 + 3205) = 0;
  *(uint32_t *)(v133 + 1004) = *v4;
  *(uint32_t *)(v133 + 1008) = v4[1];
  *(uint32_t *)(v133 + 1012) = v4[2];
  (*(void ( **)(float *))(*(uint32_t *)v133 + 52))(&v160);
  v144[0] = v160;
  v144[1] = v161;
  if ( G4_VCALL<int>(v133, 456) != 0 )
  {
    v7 = G4_VCALL<int>(v133, 456);
    (*(void ( **)(uint8_t *, int))(*(uint32_t *)v7 + 296))(v162, v7);
  }
  else
  {
    (*(void ( **)(uint8_t *, int))(*(uint32_t *)v133 + 296))(v162, v133);
  }
  v145 = nullptr;
  v146 = nullptr;
  v147 = nullptr;
  v148 = nullptr;
  v149 = nullptr;
  v150 = nullptr;
  v151 = nullptr;
  v152 = 0;
  v153 = 0;
  v154 = nullptr;
  v155 = nullptr;
  v156 = nullptr;
  v174[0] = 1137180672;
  v174[2] = 1133903872;
  v174[1] = 1170735104;
  v174[3] = 3000;
  v136 = nullptr;
  if ( v129 != 0 )
  {
    v180 = nullptr;
    v181 = nullptr;
    v182 = 0;
    if ( byte_20D4D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
    {
      sub_5BEF40((int)(uintptr_t)&unk_20D4D80);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
      __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
    }
    sub_705340(&v140);
    v69 = v140;
    v136 = nullptr;
    if ( v181 == v140 )
      goto LABEL_97;
    v136 = *v140;
    if ( *v140 == nullptr )
      goto LABEL_97;
    v126 = sub_6E4130(*v140, v144, 1);
    v70 = *((float *)v69 + 3);
    v71 = *((float *)v69 + 2);
    *(float *)&v185 = 0.0;
    v186 = 0.0;
    v187 = 0.0;
    v124 = v70;
    v115 = v160;
    v120 = v161;
    v132 = G4_VCALL<int>(v136, 52, &v185, 1, &v160, &v180, v162, 8, -9);
    v72 = (int)(uintptr_t)v136;
    v73 = *((float **)v136 + 8);
    v74 = v73[1];
    v75 = *v73;
    v76 = v132;
    if ( v132 == 1 )
    {
      v83 = (float)((float)((float)(v120 + v124) - v74) * (float)((float)(v120 + v124) - v74))
          + (float)((float)((float)(v115 + v71) - v75) * (float)((float)(v115 + v71) - v75));
      if ( v83 > 25000000.0 )
      {
LABEL_108:
        v84 = 0;
        while ( 1 )
        {
          v97 = sub_6E3E40(v72, v84);
          if ( v97 >= 2.443461f )
          {
            if ( v97 <= 3.8397243f )
              goto LABEL_110;
            if ( sub_6E4090((uint8_t **)v72) == v126 )
              goto LABEL_110;
            v89 = G4_VCALL<int>(v72, 16, v84, 1);
            if ( G4_VCALL<uint8_t>(v89, 36, 8) != 0 )
              goto LABEL_110;
            v86 = G4_VCALL<int>(v72, 16, v84, 1);
            v87 = (char *)v155;
            v143 = v86;
            if ( v155 != v156 )
            {
LABEL_115:
              v88 = nullptr;
              if ( v87 != nullptr )
              {
                *(uint32_t *)v87 = v86;
                v88 = (char *)v155;
              }
              v155 = v88 + 4;
              goto LABEL_110;
            }
            v90 = &v143;
          }
          else
          {
            if ( sub_6E3FF0((uint8_t **)v72) == v126 )
              goto LABEL_110;
            v85 = G4_VCALL<int>(v72, 16, v84, 1);
            if ( G4_VCALL<uint8_t>(v85, 36, 8) != 0 )
              goto LABEL_110;
            v86 = G4_VCALL<int>(v72, 16, v84, 1);
            v87 = (char *)v155;
            v142 = v86;
            if ( v155 != v156 )
              goto LABEL_115;
            v90 = &v142;
          }
          g4_std::vector_WaypointPathFindingEdge_623657::M_insert_aux((int)(uintptr_t)&v154, v87, v90);
LABEL_110:
          if ( ++v84 >= v132 )
            goto LABEL_92;
        }
      }
      while ( 1 )
      {
        v72 = G4_VCALL<int>(v72, 16, 0, 1);
        v76 = G4_VCALL<int>(v72, 12, 1);
        if ( v76 != 1 )
          break;
        v83 = v83 + (float)(*(float *)(v72 + 44) * *(float *)(v72 + 44));
        if ( v83 > 25000000.0 )
          goto LABEL_108;
      }
    }
    if ( v76 <= 0 )
    {
LABEL_92:
      v77 = (uint32_t **)v154;
      if ( (unsigned int)((uint8_t *)v155 - (uint8_t *)v154) >> 2 != 0 )
      {
        v78 = 0;
        v79 = 0;
        do
        {
          ++v79;
          (*(void ( **)(uint32_t *, int, int))(*v77[v78] + 40))(v77[v78], 8, 1);
          v77 = (uint32_t **)v154;
          v78 = v79;
        }
        while ( v79 < ((uint8_t *)v155 - (uint8_t *)v154) >> 2 );
      }
      if ( *(float *)&v185 != 0.0 )
        operator delete(v185);
LABEL_97:
      if ( v180 != nullptr )
        operator delete(v180);
      goto LABEL_5;
    }
    v132 = v76;
    goto LABEL_108;
  }
LABEL_5:
  v157 = 0;
  v158 = 0;
  v159 = 0;
  if ( byte_20D4D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
  {
    sub_5BEF40((int)(uintptr_t)&unk_20D4D80);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
    __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
  }
  v8 = nullptr;
  if ( byte_20D4D84 == 0 )
    v8 = (uint32_t *)(&unk_20D4D80);
  v95 = v174;
  v94 = &v141;
  v96 = 1;
  v9 = sub_705F20(v8[19], v136, &v160, v133 + 1004, &v151);
  v10 = (uint32_t **)v154;
  *(uint8_t *)(v133 + 996) = v9;
  if ( (unsigned int)((uint8_t *)v155 - (uint8_t *)v10) >> 2 != 0 )
  {
    v11 = 0;
    v12 = 0;
    do
    {
      ++v12;
      (*(void ( **)(uint32_t *, int, uint32_t))(*v10[v11] + 40))(v10[v11], 8, 0);
      v10 = (uint32_t **)v154;
      v11 = v12;
    }
    while ( v12 < ((uint8_t *)v155 - (uint8_t *)v154) >> 2 );
    v9 = *(uint8_t *)(v133 + 996);
  }
  *(uint8_t *)(v133 + 997) = v9 ^ 1;
  if ( v9 != 0 )
  {
    v13 = (uint32_t *)(v151);
    v14 = (v152 - (int)(uintptr_t)v151) >> 2;
    if ( v14 > 1 )
    {
      v137 = (v152 - (int)(uintptr_t)v151) >> 2;
      v116 = v14 - 1;
      v114 = v14 - 2;
      v15 = 0;
      v16 = v14 - 2;
      while ( 1 )
      {
        v17 = v13[v15];
        LOBYTE(v176) = 0;
        v175 = v17;
        v177 = 2;
        v178 = 0;
        v179 = 0;
        v18 = *((void **)v151 + v15);
        v19 = v146;
        v180 = v18;
        v181 = nullptr;
        v182 = 0;
        v183 = 0;
        v184 = 0;
        if ( v146 == v147 )
        {
          g4_std::vector_PathNodeInfo_e94706::M_insert_aux((int)(uintptr_t)&v145, v146, (int *)&v180);
        }
        else
        {
          v20 = nullptr;
          if ( v146 != nullptr )
          {
            *(uint32_t *)v146 = (uint32_t)(uintptr_t)(v18);
            *((uint32_t *)v19 + 1) = (uint32_t)(uintptr_t)(v181);
            *((uint32_t *)v19 + 2) = v182;
            *((uint32_t *)v19 + 3) = v183;
            *((uint32_t *)v19 + 4) = v184;
            v20 = v146;
          }
          v146 = v20 + 20;
        }
        v21 = v149;
        if ( v149 == v150 )
        {
          g4_std::vector_PathEdgeInfo_7670e7::M_insert_aux((int)(uintptr_t)&v148, v149, (uint32_t *)&v175);
        }
        else
        {
          v22 = nullptr;
          if ( v149 != nullptr )
          {
            *(uint32_t *)v149 = v175;
            *((uint32_t *)v21 + 1) = v176;
            *((uint32_t *)v21 + 2) = v177;
            *((uint32_t *)v21 + 3) = v178;
            *((uint32_t *)v21 + 4) = v179;
            v22 = v149;
          }
          v149 = v22 + 20;
        }
        if ( v15 == v16 )
          break;
        v13 = (uint32_t *)(v151);
        ++v15;
      }
      v23 = *((void **)v151 + v116);
      v24 = v146;
      v180 = v23;
      v181 = nullptr;
      v182 = 0;
      v183 = 0;
      v184 = 0;
      if ( v146 == v147 )
      {
        g4_std::vector_PathNodeInfo_e94706::M_insert_aux((int)(uintptr_t)&v145, v146, (int *)&v180);
      }
      else
      {
        v25 = nullptr;
        if ( v146 != nullptr )
        {
          *(uint32_t *)v146 = (uint32_t)(uintptr_t)(v23);
          *((uint32_t *)v24 + 1) = (uint32_t)(uintptr_t)(v181);
          *((uint32_t *)v24 + 2) = v182;
          *((uint32_t *)v24 + 3) = v183;
          *((uint32_t *)v24 + 4) = v184;
          v25 = v146;
        }
        v146 = v25 + 20;
      }
      v26 = v137 - 3;
      v122 = sub_6E4130(*(float **)v148, v144, 1);
      v118 = v137 - 3;
      v27 = -40;
      v127 = -1;
      v130 = 0;
      *((uint32_t *)v145 + 4) = 1078530011;
      v28 = (char *)v148;
      while ( v127 != v26 )
      {
        v29 = &v28[v27 + 40];
        v30 = *(uint8_t ***)v29;
        v138 = v29;
        v31 = (float *)((char *)v145 + v27 + 60);
        v103 = v27;
        v31[4] = sub_6E3E10((uint32_t *)*(uint32_t *)v29, *(uint32_t *)&v28[v27 + 60]);
        v138[4] = 0;
        v32 = v31[4];
        if ( v32 < 2.443461f )
        {
          v138[4] = 1;
          *((uint32_t *)v138 + 2) = 2;
LABEL_34:
          v122 = sub_6E3FF0(v30);
          v130 = 2;
          *((uint32_t *)v138 + 3) = v122;
          v33 = v103;
          goto LABEL_35;
        }
        if ( v32 > 3.8397243f )
        {
          v138[4] = 1;
          *((uint32_t *)v138 + 2) = 1;
LABEL_62:
          v122 = sub_6E4090(v30);
          v130 = 1;
          *((uint32_t *)v138 + 3) = v122;
          v33 = v103;
          goto LABEL_35;
        }
        *((uint32_t *)v138 + 2) = v130;
        if ( v130 == 2 )
          goto LABEL_34;
        if ( v130 == 1 )
          goto LABEL_62;
        v122 = sub_6F88B0(v30, v122, v91, v92, v93, (int)(uintptr_t)v94, (int)(uintptr_t)v95, v96);
        v130 = 0;
        *((uint32_t *)v138 + 3) = v122;
        v33 = v103;
LABEL_35:
        v34 = v127;
        v28 = (char *)v148;
        if ( v127 == -1 )
        {
          v125 = v33 + 20;
        }
        else
        {
          v125 = v33 + 20;
          v134 = v33 + 20;
          v35 = (char *)v148 + v33 + 20;
          if ( v35[4] == 0 && *((uint32_t *)v35 + 2) != *((uint32_t *)v138 + 2) )
          {
            v36 = 0.0;
            if ( v130 == 2 )
            {
              while ( 1 )
              {
                *((uint32_t *)v35 + 2) = 2;
                v105 = v33;
                *((uint32_t *)v35 + 3) = sub_6E3FF0(*(uint8_t ***)v35);
                v28 = (char *)v148;
                v36 = v36 + *(float *)(*(uint32_t *)((char *)v148 + v134) + 44);
                if ( v36 > 5000.0 )
                  break;
                if ( --v34 == -1 )
                  break;
                v35 = (char *)v148 + v105;
                if ( *((uint8_t *)v148 + v105 + 4) != 0 || *((uint32_t *)v35 + 2) == *((uint32_t *)v138 + 2) )
                  break;
                v134 = v105;
                v33 = v105 - 20;
              }
            }
            else
            {
              while ( 1 )
              {
                v37 = *(uint8_t ***)v35;
                *((uint32_t *)v35 + 2) = v130;
                v104 = v33;
                *((uint32_t *)v35 + 3) = sub_6E4090(v37);
                v28 = (char *)v148;
                v36 = v36 + *(float *)(*(uint32_t *)((char *)v148 + v134) + 44);
                if ( v36 > 5000.0 )
                  break;
                if ( --v34 == -1 )
                  break;
                v35 = (char *)v148 + v104;
                if ( *((uint8_t *)v148 + v104 + 4) != 0 || *((uint32_t *)v35 + 2) == *((uint32_t *)v138 + 2) )
                  break;
                v134 = v104;
                v33 = v104 - 20;
              }
            }
          }
        }
        ++v127;
        v27 = v125;
        v26 = v118;
      }
      v42 = (void **)&v28[20 * v114];
      *((uint8_t *)v42 + 4) = 0;
      v42[2] = (void *)v130;
      if ( v130 == 2 )
      {
        v42[3] = (void *)sub_6E3FF0((uint8_t **)*v42);
      }
      else if ( v130 == 1 )
      {
        v42[3] = (void *)sub_6E4090((uint8_t **)*v42);
      }
      else
      {
        v42[3] = (void *)sub_6F88B0(*v42, v122, v91, v92, v93, (int)(uintptr_t)v94, (int)(uintptr_t)v95, v96);
      }
      v43 = nullptr;
      v44 = 0;
      do
      {
        ++v44;
        v45 = (float *)&v43[(uint32_t)(uintptr_t)v148];
        obja = v43;
        v45[4] = sub_6E3CD0(*(uint32_t *)&v43[(uint32_t)(uintptr_t)v148], *(uint32_t *)&v43[(uint32_t)(uintptr_t)v148 + 12]);
        v43 = obja + 20;
      }
      while ( v116 > v44 );
      v189 &= 0xF8u;
      *(float *)&v185 = 0.0;
      v186 = 0.0;
      v187 = 0.0;
      v188 = 0.0;
      v46 = (*(int ( **)(uint32_t, int))(**(uint32_t **)v148 + 36))(*(uint32_t *)v148, 1);
      v189 = (4 * (v46 & 1)) | v189 & 0xFB;
      sub_6E39D0((int)(uintptr_t)v164, *(uint32_t *)v148);
      sub_6E3C90(v190, *(uint32_t *)v148);
      sub_A0A740(v163, v190, &v160);
      v99 = *((float *)v148 + 4);
      v102 = v164[0] + v163[0];
      objb = v164[2] + v163[2];
      v106 = v164[1] + v163[1];
      sub_6E39D0((int)(uintptr_t)v165, *(uint32_t *)v148);
      v189 &= 0xFCu;
      v187 = objb;
      v186 = v106 - (float)(v165[0] * v99);
      *(float *)&v185 = (float)(v99 * v165[1]) + v102;
      v188 = sub_6E3800(*(uint32_t *)v148, *((uint32_t *)v148 + 3));
      sub_930080(v121, (int)(uintptr_t)&v185);
      if ( v114 != 0 )
      {
        v47 = 0;
        v128 = 0;
        while ( 1 )
        {
          v135 = v47 + 20;
          v51 = (float *)((char *)v145 + v47 + 20);
          ++v128;
          v52 = (void **)((char *)v148 + v47);
          v53 = *v52;
          v139 = v52;
          v180 = *v52;
          v131 = (char *)v148 + v135;
          v54 = *(uint32_t *)((char *)v148 + v135);
          v181 = (float **)v54;
          v55 = v51[4];
          v56 = -2;
          if ( v55 >= 2.443461f )
            v56 = v55 > 3.8397243f;
          if ( fabs(3.1415927f - v55) <= 0.017453292f )
          {
            v189 = v56 & 3 | v189 & 0xFC;
            v48 = G4_VCALL<int>(v53, 36, 1);
            v189 = (4 * (v48 & 1)) | v189 & 0xFB;
          }
          else
          {
            objd = v56;
            v123 = sinf(3.1415927f - v55);
            sub_6E39D0((int)(uintptr_t)v167, (int)(uintptr_t)v53);
            v57 = *((float *)v131 + 4);
            v119 = v167[0] * v57;
            v117 = v167[1] * v57;
            v113 = v57 * v167[2];
            sub_6E39D0((int)(uintptr_t)v166, v54);
            v58 = *((float *)v139 + 4);
            v189 = objd & 3 | v189 & 0xFC;
            v59 = (float)((float)(v166[0] * v58) - v119) * (float)(1.0 / v123);
            v60 = (float)((float)(v166[1] * v58) - v117) * (float)(1.0 / v123);
            v61 = (float)((float)(v58 * v166[2]) - v113) * (float)(1.0 / v123);
            v62 = G4_VCALL<int>(v53, 36, 1);
            v189 = (4 * (v62 & 1)) | v189 & 0xFB;
            if ( (float)((float)((float)(v60 * v60) + (float)(v59 * v59)) + (float)(v61 * v61)) <= 16000000.0 )
            {
              obje = *((float *)v139 + 4);
              sub_6E39D0((int)(uintptr_t)&v170, (int)(uintptr_t)v53);
              obj = (float)((float)((float)(v59 - (float)(v171 * obje)) * (float)(v59 - (float)(v171 * obje)))
                          + (float)((float)((float)(obje * v170) + v60) * (float)((float)(obje * v170) + v60)))
                  + (float)(v61 * v61);
              sub_6E38B0(v172, (int)(uintptr_t)v53);
              v63 = *((float *)*(&v180
                               + ((float)((float)((float)(v172[1] * v60) + (float)(v172[0] * v59))
                                        + (float)(v172[2] * v61)) >= 0.0))
                    + 11);
              if ( obj > (float)((float)(v63 * v63) * 0.7f) )
              {
                v64 = 1.0 / fsqrt(obj);
                v65 = (float)((float)((float)((float)(obj * v64) * v64) + -3.0) * (float)(v64 * -0.5)) * v63;
                v59 = v59 * v65;
                v60 = v60 * v65;
                v61 = v61 * v65;
              }
              v66 = (float *)G4_VCALL<int>(v54, 8);
              v67 = v61 + v66[2];
              v68 = v59 + *v66;
              v186 = v60 + v66[1];
              v187 = v67;
              *(float *)&v185 = v68;
              v188 = sub_6E3800(v54, *((uint32_t *)v131 + 3));
              sub_930080(v121, (int)(uintptr_t)&v185);
              goto LABEL_76;
            }
          }
          objc = (float *)G4_VCALL<int>(v54, 8);
          v100 = *((float *)v139 + 4);
          sub_6E39D0((int)(uintptr_t)v168, (int)(uintptr_t)v53);
          v49 = (float)((float)-v168[0] * v100) + objc[1];
          v50 = (float)(v100 * v168[1]) + *objc;
          v187 = objc[2];
          v186 = v49;
          *(float *)&v185 = v50;
          v188 = sub_6E3800((int)(uintptr_t)v53, (int)(uintptr_t)v139[3]);
          sub_930080(v121, (int)(uintptr_t)&v185);
          if ( *((float *)v131 + 4) != *((float *)v139 + 4) )
          {
            v80 = G4_VCALL<int>(v54, 8);
            v101 = *((float *)v131 + 4);
            sub_6E39D0((int)(uintptr_t)v169, v54);
            v81 = (float)((float)-v169[0] * v101) + *(float *)(v80 + 4);
            v82 = (float)(v101 * v169[1]) + *(float *)v80;
            v187 = *(float *)(v80 + 8);
            v186 = v81;
            *(float *)&v185 = v82;
            v188 = sub_6E3800(v54, *((uint32_t *)v131 + 3));
            sub_930080(v121, (int)(uintptr_t)&v185);
          }
LABEL_76:
          if ( v128 >= v114 )
            break;
          v47 = v135;
        }
      }
      v38 = *(float **)(*((uint32_t *)v148 + 5 * v114) + 32);
      v98 = *((float *)v148 + 5 * v114 + 4);
      sub_6E39D0((int)(uintptr_t)v173, *((uint32_t *)v148 + 5 * v114));
      v39 = (float)((float)-v173[0] * v98) + v38[1];
      v40 = (float)(v98 * v173[1]) + *v38;
      v187 = v38[2];
      v189 &= 0xFCu;
      v186 = v39;
      *(float *)&v185 = v40;
      v41 = (*(int ( **)(uint32_t, int))(**((uint32_t **)v148 + 5 * v114) + 36))(*((uint32_t *)v148 + 5 * v114), 1);
      v189 = (4 * (v41 & 1)) | v189 & 0xFB;
      v188 = sub_6E3800(*((uint32_t *)v148 + 5 * v114), *((uint32_t *)v148 + 5 * v114 + 3));
      sub_930080(v121, (int)(uintptr_t)&v185);
      v185 = *(void **)(v133 + 1004);
      v186 = *(float *)(v133 + 1008);
      v187 = *(float *)(v133 + 1012);
      v189 |= 4u;
      sub_930080(v121, (int)(uintptr_t)&v185);
      v10 = (uint32_t **)v154;
    }
  }
  if ( v10 != nullptr )
    operator delete(v10);
  if ( v151 != nullptr )
    operator delete(v151);
  if ( v148 != nullptr )
    operator delete(v148);
  if ( v145 != nullptr )
    operator delete(v145);
}

// Group C [sub_9B8A30] (VA 0x9b8a30)
void sub_9B8A30(int *a1, int *a2, char a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_9b8a30)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// Group C [sub_9335E0] (VA 0x9335e0) | bad sp value at call has been detected, the output may be wrong!
int sub_9335E0(uint32_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  float v5;
  float v6;
  float v7; // xmm0_4
  float v8; // xmm4_4
  float v9; // xmm4_4
  float v10; // xmm4_4
  float v11; // xmm4_4
  float v12; // xmm6_4
  float v13; // xmm4_4
  float v14; // xmm2_4
  float v15; // xmm4_4
  float v16; // xmm1_4
  uint32_t *v17;
  int v18;
  int v19;
  uint32_t *v20;
  int result;
  int v22;
  void *v23;
  uint32_t *v24;
  void *v25;
  int v26;
  double v27;
  float v28;
  double v29;
  float v30;
  double v31;
  double v32;
  double x;
  double xa;
  double v35;
  void *obj; // [esp+5Ch] [ebp-D4h]
  float v37;
  double v39;
  int v40;
  uint32_t *v41;
  int v42;
  uint32_t v43[3]; // [esp+8Ch] [ebp-A4h] BYREF
  float v44[3];
  float v45; // [esp+A4h] [ebp-8Ch] BYREF
  float v46; // [esp+A8h] [ebp-88h]
  float v47; // [esp+ACh] [ebp-84h]
  float v48; // [esp+B0h] [ebp-80h] BYREF
  float v49; // [esp+B4h] [ebp-7Ch]
  float v50; // [esp+B8h] [ebp-78h]
  float v51; // [esp+BCh] [ebp-74h] BYREF
  float v52; // [esp+C0h] [ebp-70h]
  float v53; // [esp+C4h] [ebp-6Ch]
  g4_int128_t v54; // [esp+C8h] [ebp-68h] BYREF
  float v55[19]; // [esp+D8h] [ebp-58h] BYREF
  uint32_t *v56;
  void *v57;
  uint32_t *v58; // [esp+12Ch] [ebp-4h]
  uint32_t *savedregs;
  uint32_t **retaddr;

  LODWORD(v55[18]) = (uint32_t)(uintptr_t)(&a2);
  memset(v55, 0, 0x40u);
  v55[0] = 1.0;
  v55[5] = 1.0;
  v55[10] = 1.0;
  v55[15] = 1.0;
  v40 = -1;
  if ( G4_VCALL<uint8_t>(a1, 848) != 0 )
  {
    v2 = a1[627];
    if ( a1[626] != v2 )
    {
      v3 = a1[626];
      while ( 1 )
      {
        v4 = *(uint32_t *)(v3 + 4);
        if ( v4 != 0 )
        {
          if ( (*(uint8_t ( **)(uint32_t))(*(uint32_t *)v4 + 228))(*(uint32_t *)(v3 + 4)) != 0 )
          {
            v40 = 3;
            goto LABEL_7;
          }
          if ( (*(uint8_t ( **)(uint32_t))(**(uint32_t **)(v3 + 4) + 224))(*(uint32_t *)(v3 + 4)) != 0 )
            break;
        }
        v3 += 84;
        if ( v2 == v3 )
        {
          v40 = -1;
          goto LABEL_11;
        }
      }
      v22 = *(uint32_t *)(v3 + 44);
      v40 = 2;
      if ( v22 != 2 )
        v40 = v22 == 4;
LABEL_7:
      v5 = *(float *)(v3 + 52);
      v44[0] = 0.0;
      v51 = v5;
      v52 = *(float *)(v3 + 56);
      v6 = *(float *)(v3 + 60);
      v44[1] = 0.0;
      v44[2] = 1.0;
      v53 = v6;
      v50 = 1.0;
      *(uint64_t *)&v54 = 0;
      *((uint64_t *)&v54 + 1) = 0x3F80000000000000LL;
      v48 = 0.0;
      v49 = 0.0;
      sub_5ED3D0(&v48);
      sub_5ED3D0(&v51);
      v7 = (float)((float)(v52 * v49) + (float)(v51 * v48)) + (float)(v53 * v50);
      if ( v7 >= 0.999999f )
      {
        v54 = xmmword_1C7C230;
      }
      else if ( v7 > -0.999999f )
      {
        v37 = fsqrt((float)(v7 + 1.0) + (float)(v7 + 1.0));
        *(float *)&v54 = (float)((float)(v53 * v49) - (float)(v50 * v52)) * (float)(1.0 / v37);
        *((float *)&v54 + 1) = (float)((float)(v50 * v51) - (float)(v53 * v48)) * (float)(1.0 / v37);
        *((float *)&v54 + 2) = (float)((float)(v48 * v52) - (float)(v49 * v51)) * (float)(1.0 / v37);
        *((float *)&v54 + 3) = v37 * 0.5;
      }
      else
      {
        sub_8FAA50((int)(uintptr_t)&v54, v44);
      }
      v45 = 0.0;
      v46 = 0.0;
      v47 = 0.0;
      sub_5EB270((float *)&v54, &v45);
      v45 = v45 * 0.017453292f;
      v47 = 0.017453292f * v47;
      v30 = v47;
      v46 = v46 * 0.017453292f;
      v28 = v46;
      x = v45;
      v39 = cos(v45);
      v32 = sin(x);
      xa = cos(v28);
      v35 = sin(v28);
      v29 = v30;
      v31 = cos(v30);
      v27 = sin(v29);
      v8 = v31 * xa;
      v55[0] = v8;
      v9 = v27 * xa;
      v55[1] = v9;
      v10 = v35;
      v55[2] = -v10;
      v55[12] = *(float *)(v3 + 64);
      v55[13] = *(float *)(v3 + 68);
      v55[14] = *(float *)(v3 + 72);
      v11 = v35 * v32 * v31 - v39 * v27;
      v55[4] = v11;
      v12 = v35 * v32 * v27 + v39 * v31;
      v13 = xa * v32;
      v55[5] = v12;
      v55[6] = v13;
      v14 = xa * v39;
      v55[10] = v14;
      v15 = v35 * v39 * v31 + v27 * v32;
      v16 = v27 * (v35 * v39) - v31 * v32;
      v55[8] = v15;
      v55[9] = v16;
    }
  }
LABEL_11:
  if ( a1[1368] != v40 )
  {
    v17 = (uint32_t *)a1[1367];
    if ( v17 != nullptr )
    {
      sub_7B02E0(v17);
      sub_5F7820(a1 + 1367, 0);
    }
    a1[1368] = v40;
    if ( v40 != -1 )
    {
      v18 = v40 + 1360;
      v19 = a1[v40 + 1361];
      if ( byte_20D4B60 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4B60) != 0 )
      {
        sub_7B3590(v25, &dword_20D4B80);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4B60);
        __cxa_atexit((void (*)(void *))sub_7B7D00, &dword_20D4B80, &unk_20D1280);
      }
      v20 = nullptr;
      v56 = (uint32_t *)v19;
      if ( byte_20D4B84 == 0 )
        v20 = &dword_20D4B80;
      if ( sub_78CBA0((int)(uintptr_t)v20, (int)(uintptr_t)v56) )
      {
        sub_8E1420(&v41, nullptr);
        *(float *)v43 = v55[12];
        *(float *)&v43[1] = v55[13];
        *(float *)&v43[2] = v55[14];
        v23 = (void *)a1[v18 + 1];
        if ( byte_20D4B60 == 0 )
        {
          obj = (void *)a1[v18 + 1];
          v26 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4B60);
          v23 = obj;
          if ( v26 != 0 )
          {
            sub_7B3590(obj, &dword_20D4B80);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4B60);
            __cxa_atexit((void (*)(void *))sub_7B7D00, &dword_20D4B80, &unk_20D1280);
            v23 = obj;
          }
        }
        v24 = nullptr;
        v57 = v23;
        if ( byte_20D4B84 == 0 )
          v24 = &dword_20D4B80;
        retaddr = &v41;
        savedregs = a1;
        v56 = v24;
        v58 = v43;
        a2 = 0;
        sub_7B30D0(&v42);
        sub_5F7820(a1 + 1367, v42);
        sub_5F7820(&v42, 0);
        sub_5EDFE0(&v41);
      }
    }
  }
  result = a1[1367];
  if ( result != 0 )
    return sub_7AF9B0(a1[1367], v55);
  return result;
}

// Group C [sub_9368F0] (VA 0x9368f0) | bad sp value at call has been detected, the output may be wrong!
void sub_9368F0(int *a1)
{
  int *v1;
  void *v2;
  uint32_t *v3;
  char *v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  int v9;
  int v10;
  int v11; // [esp-1Ch] [ebp-78h]
  int v12;
  int v13;
  int v14;
  int v15; // [esp-Ch] [ebp-68h]
  int v16;
  int v17;
  int v18;
  float v19;
  void *obj;
  char *obja;
  void *v22;
  g4_cxa_guard_t *v23; // [esp+Ch] [ebp-50h]
  char *v24;
  char *v25;
  char *v26;
  int v27;
  int v28;
  int v29; // [esp+1Ch] [ebp-40h]
  uint32_t *v30;
  void *v31;
  char *v32;
  int v33; // [esp+2Ch] [ebp-30h]
  int v34;
  int v35;
  uint32_t v36[9];
  int *savedregs; // [esp+5Ch] [ebp+0h]
  uint32_t **retaddr;

  v36[5] = (uint32_t)(uintptr_t)(&a1);
  v1 = a1;
  sub_8E1420(&v30, nullptr);
  (*(void ( **)(uint32_t *, int *, int, int, int, int, int, int, int, int, int, int, void *, uint32_t *, g4_cxa_guard_t *, char *, int, int, int, uint32_t *, void *, char *, int, int, int))(*v1 + 52))(
    v36,
    v1,
    v9,
    v10,
    v11,
    v12,
    v13,
    v14,
    v15,
    v16,
    v17,
    v18,
    obj,
    v36,
    v23,
    v24,
    v27,
    v28,
    v29,
    v30,
    v31,
    v32,
    v33,
    v34,
    v35);
  v25 = (char *)v1[1678];
  v2 = v22;
  if ( byte_20D4B60 == 0 )
  {
    v8 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4B60);
    v2 = v22;
    if ( v8 != 0 )
    {
      sub_7B3590(v22, &dword_20D4B80);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4B60);
      __cxa_atexit((void (*)(void *))sub_7B7D00, &dword_20D4B80, &unk_20D1280);
      v2 = v22;
    }
  }
  v3 = nullptr;
  v36[8] = (uint32_t)(uintptr_t)(v2);
  if ( byte_20D4B84 == 0 )
    v3 = &dword_20D4B80;
  v36[7] = (uint32_t)(uintptr_t)(v25);
  v36[6] = (uint32_t)(uintptr_t)(v3);
  retaddr = &v30;
  savedregs = v1;
  sub_7B29B0(&v31);
  sub_932BC0(v1 + 1680, (int **)&v31);
  v26 = v32;
  v4 = (char *)v31;
  if ( v32 != v31 )
  {
    do
    {
      obja = v4;
      sub_5F7820(v4, 0);
      v4 = obja + 4;
    }
    while ( v26 != obja + 4 );
    v4 = (char *)v31;
  }
  if ( v4 != nullptr )
    operator delete(v4);
  sub_5EDFE0(&v30);
  v19 = ((long double ( *)(int *))*(uint32_t *)(*v1 + 216))(v1);
  if ( v19 >= 5.0 )
  {
    v5 = v1[1680];
    if ( (unsigned int)(v1[1681] - v5) >> 2 != 0 )
    {
      v6 = 0;
      v7 = 0;
      do
      {
        ++v7;
        sub_7AFD70(*(uint32_t *)(v5 + 4 * v6), "idle");
        v5 = v1[1680];
        v6 = v7;
      }
      while ( v7 < (v1[1681] - v5) >> 2 );
    }
  }
}

// Group C [sub_936790] (VA 0x936790) | bad sp value at call has been detected, the output may be wrong!
uint32_t * sub_936790(int *a1)
{
  int *v1;
  void *v2;
  uint32_t *v3;
  int **v4;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10; // [esp-Ch] [ebp-64h]
  int v11;
  int v12;
  void *v13;
  void *obj;
  g4_cxa_guard_t *v15;
  int v16; // [esp+Ch] [ebp-4Ch]
  int v17; // [esp+Ch] [ebp-4Ch]
  int **v18; // [esp+Ch] [ebp-4Ch]
  int v19;
  int v20;
  int v21;
  uint32_t *v22; // [esp+1Ch] [ebp-3Ch] BYREF
  void *v23;
  int **v24;
  int v25;
  int v26; // [esp+2Ch] [ebp-2Ch]
  int v27;
  uint8_t v28[20];
  int **v29;
  uint32_t *v30; // [esp+4Ch] [ebp-Ch]
  int v31;
  void *v32;
  int *savedregs;
  uint32_t **retaddr; // [esp+5Ch] [ebp+4h]

  v29 = &a1;
  v1 = a1;
  sub_8E1420(&v22, nullptr);
  (*(void ( **)(uint8_t *, int *, int, int, int, int, int, int, uint8_t *, void *, g4_cxa_guard_t *, int, int, int, int, uint32_t *, void *, int **, int, int, int))(*v1 + 52))(
    v28,
    v1,
    v7,
    v8,
    v9,
    v10,
    v11,
    v12,
    v28,
    obj,
    v15,
    v16,
    v19,
    v20,
    v21,
    v22,
    v23,
    v24,
    v25,
    v26,
    v27);
  v17 = v1[1683];
  v2 = v13;
  if ( byte_20D4B60 == 0 )
  {
    v6 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4B60);
    v2 = v13;
    if ( v6 != 0 )
    {
      sub_7B3590(v13, &dword_20D4B80);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4B60);
      __cxa_atexit((void (*)(void *))sub_7B7D00, &dword_20D4B80, &unk_20D1280);
      v2 = v13;
    }
  }
  v3 = nullptr;
  v32 = v2;
  if ( byte_20D4B84 == 0 )
    v3 = &dword_20D4B80;
  savedregs = v1;
  v31 = v17;
  v30 = v3;
  retaddr = &v22;
  sub_7B29B0(&v23);
  sub_932BC0(v1 + 1686, (int **)&v23);
  v4 = (int **)v23;
  v18 = v24;
  if ( v24 != v23 )
  {
    do
    {
      v29 = v4++;
      sub_5F7820(v29, 0);
    }
    while ( v18 != v4 );
    v4 = (int **)v23;
  }
  if ( v4 != nullptr )
    operator delete(v4);
  return sub_5EDFE0(&v22);
}

// Group C [sub_936630] (VA 0x936630) | bad sp value at call has been detected, the output may be wrong!
uint32_t * sub_936630(int *a1)
{
  int *v1;
  void *v2;
  uint32_t *v3;
  int **v4;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10; // [esp-Ch] [ebp-64h]
  int v11;
  int v12;
  void *v13;
  void *obj;
  g4_cxa_guard_t *v15;
  int v16; // [esp+Ch] [ebp-4Ch]
  int v17; // [esp+Ch] [ebp-4Ch]
  int **v18; // [esp+Ch] [ebp-4Ch]
  int v19;
  int v20;
  int v21;
  uint32_t *v22; // [esp+1Ch] [ebp-3Ch] BYREF
  void *v23;
  int **v24;
  int v25;
  int v26; // [esp+2Ch] [ebp-2Ch]
  int v27;
  uint8_t v28[20];
  int **v29;
  uint32_t *v30; // [esp+4Ch] [ebp-Ch]
  int v31;
  void *v32;
  int *savedregs;
  uint32_t **retaddr; // [esp+5Ch] [ebp+4h]

  v29 = &a1;
  v1 = a1;
  sub_8E1420(&v22, nullptr);
  (*(void ( **)(uint8_t *, int *, int, int, int, int, int, int, uint8_t *, void *, g4_cxa_guard_t *, int, int, int, int, uint32_t *, void *, int **, int, int, int))(*v1 + 52))(
    v28,
    v1,
    v7,
    v8,
    v9,
    v10,
    v11,
    v12,
    v28,
    obj,
    v15,
    v16,
    v19,
    v20,
    v21,
    v22,
    v23,
    v24,
    v25,
    v26,
    v27);
  v17 = v1[1692];
  v2 = v13;
  if ( byte_20D4B60 == 0 )
  {
    v6 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4B60);
    v2 = v13;
    if ( v6 != 0 )
    {
      sub_7B3590(v13, &dword_20D4B80);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4B60);
      __cxa_atexit((void (*)(void *))sub_7B7D00, &dword_20D4B80, &unk_20D1280);
      v2 = v13;
    }
  }
  v3 = nullptr;
  v32 = v2;
  if ( byte_20D4B84 == 0 )
    v3 = &dword_20D4B80;
  savedregs = v1;
  v31 = v17;
  v30 = v3;
  retaddr = &v22;
  sub_7B29B0(&v23);
  sub_932BC0(v1 + 1694, (int **)&v23);
  v4 = (int **)v23;
  v18 = v24;
  if ( v24 != v23 )
  {
    do
    {
      v29 = v4++;
      sub_5F7820(v29, 0);
    }
    while ( v18 != v4 );
    v4 = (int **)v23;
  }
  if ( v4 != nullptr )
    operator delete(v4);
  return sub_5EDFE0(&v22);
}

// Group C [sub_12C3090] (VA 0x12c3090)
void sub_12C3090(int a1, int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_12c3090)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// Group C [sub_B73820] (VA 0xb73820) | write access to const memory has been detected, the output may be wrong!
void sub_B73820(int64_t a1)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  void *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int *v15;
  uint32_t *v16;
  uint32_t *v17;
  int v18;
  int *v19;
  uint32_t *v20;
  uint32_t *v21;
  int v22;
  uint32_t *v23;
  int v24;
  int *v25;
  uint32_t *v26;
  int v27;
  uint32_t *v28;
  int *v29;
  void *obj;
  void *obja;
  void *objb;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41; // [esp+1Ch] [ebp-98h] BYREF
  float v42;
  float v43;
  uint32_t v44[3];
  float v45[3];
  float v46[3]; // [esp+4Ch] [ebp-68h] BYREF
  float v47[3];
  int v48[2];
  glf::Self *v49[2]; // [esp+6Ch] [ebp-48h] BYREF
  int v50;
  uint32_t *v51;
  g4_int128_t v52; // [esp+7Ch] [ebp-38h]
  uint32_t v53[7]; // [esp+8Ch] [ebp-28h] BYREF

  v53[6] = (uint32_t)(uintptr_t)(&a1);
  if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
  {
    sub_76C650((int)(uintptr_t)&dword_20D5C20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
    __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D5C24 == 0 )
    v1 = (int *)(&dword_20D5C20);
  sub_7368C0((int)(uintptr_t)v1, 1);
  if ( byte_20D5D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D00) != 0 )
  {
    sub_735470(&dword_20D5D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D00);
    __cxa_atexit((void (*)(void *))sub_71FE50, &dword_20D5D20, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D5D24 == 0 )
    v2 = (int *)(&dword_20D5D20);
  sub_735EC0(v2);
  if ( byte_20D2430 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2430) != 0 )
  {
    sub_7D1280(&dword_20D2438);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2430);
    __cxa_atexit((void (*)(void *))sub_789DF0, &dword_20D2438, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D243C == 0 )
    v3 = (int *)(&dword_20D2438);
  *((uint8_t *)v3 + 21) = 1;
  sub_62EC40(17);
  sub_62EC40(4);
  sub_62EC40(5);
  sub_62EC40(6);
  sub_62EC40(8);
  v44[0] = 1196621250;
  v44[1] = 1203241137;
  v44[2] = 1173595742;
  v53[0] = 0;
  v53[1] = 0;
  v53[2] = 1058384380;
  v53[3] = 1062187422;
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0((int)(uintptr_t)&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D4A64 == 0 )
    v4 = (int *)(&dword_20D4A60);
  v5 = sub_5C8D90(v4, "Marker_TeleportDoubleClick", 0);
  G4_VCALL<void>(v5, 308, v44);
  v6 = sub_8F0680();
  G4_VCALL<void>(v6, 324, v5);
  v7 = sub_8F0680();
  *(uint8_t *)(v7 + 308) = 0;
  *(uint32_t *)(v7 + 304) = 3;
  v8 = sub_8F0680();
  G4_VCALL<void>(v8, 316, v53);
  v9 = sub_8F0680();
  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0((int)(uintptr_t)&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v10 = nullptr;
  if ( byte_20D4E64 == 0 )
    v10 = &unk_20D4E60;
  sub_9CB030(v10, 0, v9, 0);
  v11 = sub_8F0680();
  (*(void ( **)(float *, int))(*(uint32_t *)v11 + 296))(v46, v11);
  v39 = v46[0] * 500.0;
  v37 = v46[1] * 500.0;
  v35 = 500.0 * v46[2];
  v12 = sub_8F0680();
  (*(void ( **)(float *))(*(uint32_t *)v12 + 52))(v45);
  v40 = v39 + v45[0];
  v38 = v37 + v45[1];
  v36 = v35 + v45[2];
  v13 = sub_8F0680();
  (*(void ( **)(float *))(*(uint32_t *)v13 + 296))(v47);
  v34 = v47[0] * 150.0;
  v33 = 150.0 * v47[1];
  sub_AB7AC0((int)(uintptr_t)v48, (glf::Self *)"BusinessMan1");
  v50 = 0;
  v51 = &dword_213B814;
  v14 = glf::Stricmp(v49[0], (const char *)&dword_213B814);
  sub_1938B70(&v51);
  if ( v14 == 0 )
    goto LABEL_62;
  v52 = 0;
  v43 = v36;
  v41 = v40;
  v42 = v38;
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0((int)(uintptr_t)&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v15 = nullptr;
  if ( byte_20D4A64 == 0 )
    v15 = (int *)(&dword_20D4A60);
  v16 = sub_5C9D10(
          (int)(uintptr_t)v15,
          (int)(uintptr_t)v48,
          (uint8_t)(uintptr_t)&dword_0 + 1,
          &v41,
          *(float *)&v52,
          *((float *)&v52 + 1),
          *((float *)&v52 + 2),
          *((float *)&v52 + 3));
  v17 = v16;
  if ( v16 == nullptr )
    goto LABEL_62;
  obj = (void *)dword_20D76C0;
  v18 = G4_VCALL<int>(v16, 560);
  sub_A6DB00(v18, (int)(uintptr_t)obj);
  sub_BDEE30(v17 + 72, 1);
  sub_1938B70(v49);
  sub_AB7AC0((int)(uintptr_t)v48, (glf::Self *)"Biker_Fat");
  v50 = 0;
  v51 = &dword_213B814;
  obja = (void *)glf::Stricmp(v49[0], (const char *)&dword_213B814);
  sub_1938B70(&v51);
  if ( obja == nullptr )
    goto LABEL_62;
  v52 = 0;
  v43 = v36;
  v41 = v40 + v33;
  v42 = v38 - v34;
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0((int)(uintptr_t)&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v19 = nullptr;
  if ( byte_20D4A64 == 0 )
    v19 = (int *)(&dword_20D4A60);
  v20 = sub_5C9D10(
          (int)(uintptr_t)v19,
          (int)(uintptr_t)v48,
          1u,
          &v41,
          *(float *)&v52,
          *((float *)&v52 + 1),
          *((float *)&v52 + 2),
          *((float *)&v52 + 3));
  v21 = v20;
  if ( v20 != nullptr )
  {
    objb = (void *)dword_20D76C0;
    v22 = G4_VCALL<int>(v20, 560);
    sub_A6DB00(v22, (int)(uintptr_t)objb);
    sub_BDEE30(v21 + 72, 1);
    sub_1938B70(v49);
    if ( byte_20D186A != 0 )
    {
      if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
      {
        sub_51DC30((int)(uintptr_t)&unk_20D5500);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
        __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
      }
      v23 = nullptr;
      if ( byte_20D5514 == 0 )
        v23 = (uint32_t *)(&unk_20D5500);
      if ( (unsigned int)(v23[7] - v23[6]) >> 2 != 0 )
      {
        v24 = *(uint32_t *)(v23[7] - 4);
        if ( v24 != 0 )
        {
          v25 = (int *)G4_VCALL<int>(v24, 8);
          if ( v25 != nullptr )
          {
            if ( v25 == (int *)(&dword_20DE798) )
            {
LABEL_37:
              if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
              {
                sub_51DC30((int)(uintptr_t)&unk_20D5500);
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
                __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
              }
              v26 = nullptr;
              if ( byte_20D5514 == 0 )
                v26 = (uint32_t *)(&unk_20D5500);
              v27 = v26[7];
              if ( (unsigned int)(v27 - v26[6]) >> 2 != 0
                && (v28 = *(uint32_t **)(v27 - 4)) != nullptr
                && (v29 = (int *)(*(int ( **)(uint32_t))(*v28 + 8))(*(uint32_t *)(v27 - 4))) != nullptr )
              {
                while ( v29 != (int *)(&dword_20DE798) )
                {
                  v29 = (int *)v29[1];
                  if ( v29 == nullptr )
                    goto LABEL_61;
                }
                v28[2] = 2;
              }
              else
              {
LABEL_61:
                *(uint32_t *)byte_8 = 2;
              }
            }
            else
            {
              while ( 1 )
              {
                v25 = (int *)v25[1];
                if ( v25 == nullptr )
                  break;
                if ( v25 == (int *)(&dword_20DE798) )
                  goto LABEL_37;
              }
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_62:
    sub_1938B70(v49);
  }
}

// Group C [sub_9D5C90] (VA 0x9d5c90)
char sub_9D5C90(int *a1, uint8_t a2, char a3)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9d5c90)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// Group C [sub_A00190] (VA 0xa00190) | bad sp value at call has been detected, the output may be wrong!
int sub_A00190(int a1, int a2)
{
  uint32_t *v3;
  int v4;
  int v5;
  glitch::scene::ISceneNode::Self *v6;
  int v7;
  uint32_t *v8;
  int v9;
  int *v10;
  int v11;
  int v12;
  int v13;
  float *v14;
  int v15;
  int v16;
  float v17; // xmm1_4
  bool v18; // zf
  uint32_t *v19;
  int v20;
  int v21;
  glitch::scene::ISceneNode::Self *v22;
  int *v23;
  int v24;
  int v25;
  float *v26;
  float v27; // xmm1_4
  float v28; // xmm0_4
  int v29;
  uint32_t *v31;
  uint32_t *v32;
  int v33;
  glitch::scene::ISceneNode::Self *v34;
  int *v35;
  int v36;
  float v37; // xmm1_4
  bool v38;
  uint32_t *v39;
  int v40;
  int v41;
  glitch::scene::ISceneNode::Self *v42;
  float v43; // xmm6_4
  float v44; // xmm4_4
  float v45; // xmm3_4
  float v46; // xmm2_4
  float v47; // xmm0_4
  int v48;
  int v49;
  int v50;
  uint32_t *v51;
  uint32_t *v52;
  int v53;
  uint32_t *v54;
  uint32_t *v55;
  int v56;
  uint32_t *v57;
  uint32_t *v58;
  float v59;
  float v60;
  float v61;
  float v62;
  float v63; // [esp+4Ch] [ebp-C0h]
  float v64;
  float v65;
  int v66;
  void ( *v67)(int, float *);
  int v68; // [esp+5Ch] [ebp-B0h]
  int v69;
  int64_t v70;
  void ( *v71)(uint32_t *, int, uint32_t);
  int v72;
  float v73;
  void ( *v74)(uint32_t *, int, uint32_t);
  float v75;
  int *v76; // [esp+6Ch] [ebp-A0h]
  float v77; // [esp+6Ch] [ebp-A0h]
  int v78;
  float v79;
  void ( *v80)(uint32_t *, int, uint32_t);
  float v81;
  uint32_t *v82;
  uint32_t *v83;
  uint32_t *v84;
  uint32_t *v85; // [esp+8Ch] [ebp-80h] BYREF
  uint32_t v86[3];
  float v87; // [esp+9Ch] [ebp-70h] BYREF
  float v88; // [esp+A0h] [ebp-6Ch]
  float v89; // [esp+A4h] [ebp-68h]
  float v90; // [esp+A8h] [ebp-64h] BYREF
  float v91; // [esp+ACh] [ebp-60h]
  float v92; // [esp+B0h] [ebp-5Ch]
  float v93[3]; // [esp+B4h] [ebp-58h] BYREF
  float v94; // [esp+C0h] [ebp-4Ch] BYREF
  float v95; // [esp+C4h] [ebp-48h]
  float v96; // [esp+C8h] [ebp-44h]
  float v97[3]; // [esp+CCh] [ebp-40h] BYREF
  float v98; // [esp+D8h] [ebp-34h] BYREF
  float v99; // [esp+DCh] [ebp-30h]
  float v100; // [esp+E0h] [ebp-2Ch]
  int64_t v101; // [esp+E4h] [ebp-28h] BYREF
  float v102; // [esp+ECh] [ebp-20h]
  float v103; // [esp+F0h] [ebp-1Ch]
  int *v104; // [esp+FCh] [ebp-10h]
  uint32_t *v105;
  int *v106;
  int v107;
  void *retaddr;

  v104 = &a2;
  glitch::collada::CAnimationGraph::getAnimatorNode(
    (glitch::collada::CAnimationGraph::Self *)&v82,
    *(uint32_t *)(*(uint32_t *)(a1 + 600) + 100),
    *(uint32_t *)(*(uint32_t *)(a1 + 600) + 56));
  v3 = v82;
  if ( v82 != nullptr )
    sub_5459C0((uint32_t *)((char *)v82 + *(uint32_t *)(*v82 - 12)));
  v4 = *(uint32_t *)G4_VCALL<int>(v3, 68);
  if ( v4 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v4 + *(uint32_t *)(*(uint32_t *)v4 - 12) + 4), 1u);
  v73 = ((long double ( *)(int))*(uint32_t *)(*(uint32_t *)v4 + 56))(v4);
  v72 = *(uint32_t *)(a1 + 676);
  v68 = *(uint32_t *)(G4_VCALL<int>(a1, 168) + 244);
  v5 = G4_VCALL<int>(a1, 168);
  G4_VCALL<void>(v5, 76, 1);
  v6 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
  glitch::scene::ISceneNode::updateAbsolutePosition(v6, true);
  v7 = G4_VCALL<int>(a1, 168);
  v8 = (uint32_t *)G4_VCALL<int>(v7, 180);
  v86[0] = *v8;
  v86[1] = v8[1];
  v9 = v8[2];
  v105 = &dword_0 + 1;
  v78 = a1 + 508;
  v86[2] = v9;
  v10 = (int *)sub_520290(a1 + 508);
  sub_5EBF20(&v87, v10);
  v48 = *(uint32_t *)(a1 + 3684);
  v11 = G4_VCALL<int>(a1, 456);
  v49 = G4_VCALL<int>(v11, 748, v48);
  v12 = G4_VCALL<int>(a1, 456);
  v76 = (int *)sub_8706D0(v12, v49);
  if ( v76 == nullptr )
    return sub_5459C0((volatile int32_t *)(*(uint32_t *)(*(uint32_t *)v4 - 12) + v4));
  v13 = G4_VCALL<int>(a1, 168);
  v14 = (float *)G4_VCALL<int>(v13, 72);
  sub_A041C0((float *)&v101, v14);
  v15 = *(uint32_t *)(a1 + 1872);
  LODWORD(v101) = v101 ^ 0x80000000;
  *(uint8_t *)(a1 + 3360) = 1;
  HIDWORD(v101) ^= 0x80000000;
  v102 = -v102;
  if ( v15 < 0 )
  {
    glitch::os::Timer::tick();
    v31 = *(uint32_t **)(a1 + 600);
    v31[3] = 0;
    v31[4] = 0;
    v31[2] = 0;
    sub_97D8B0(*(uint32_t **)(a1 + 600), (int)v73);
    glitch::collada::CAnimationGraph::getAnimatorNode(
      (glitch::collada::CAnimationGraph::Self *)&v83,
      *(uint32_t *)(*(uint32_t *)(a1 + 600) + 100),
      *(uint32_t *)(*(uint32_t *)(a1 + 600) + 52));
    v32 = v83;
    if ( v83 != nullptr )
    {
      v54 = v83;
      sub_5459C0((uint32_t *)((char *)v83 + *(uint32_t *)(*v83 - 12)));
      v32 = v54;
    }
    v71 = *(void ( **)(uint32_t *, int, uint32_t))(*v32 + 16);
    v55 = v32;
    v33 = G4_VCALL<int>(a1, 168);
    v71(v55, v33, LODWORD(v73));
    v34 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
    glitch::scene::ISceneNode::updateAbsolutePosition(v34, true);
    v105 = &dword_0 + 1;
    v35 = (int *)sub_520290(v78);
    sub_5EBF20(&v90, v35);
    glitch::os::Timer::tick();
    v36 = *(uint32_t *)(a1 + 604);
    *(uint32_t *)(a1 + 616) = -1;
    *(uint32_t *)(a1 + 620) = -1;
    *(uint32_t *)(a1 + 628) = 1065353216;
    *(uint8_t *)(a1 + 608) = 0;
    *(uint32_t *)(a1 + 612) = 0;
    *(uint8_t *)(a1 + 609) = 0;
    *(uint8_t *)(a1 + 610) = 0;
    *(uint32_t *)(a1 + 624) = 125;
    *(uint32_t *)(a1 + 640) = 0;
    *(uint32_t *)(a1 + 676) = -1;
    *(uint32_t *)(a1 + 660) = -1;
    v56 = v36;
    if ( sub_C019B0(-1) )
      *(uint32_t *)(a1 + 792) = -1;
    else
      *(uint32_t *)(a1 + 748) = -1;
    if ( *(uint32_t *)(a1 + 596) != 0 && *(uint32_t *)(a1 + 616) != -1 )
    {
      v37 = *(float *)(a1 + 840);
      if ( v37 <= 0.0 )
        v66 = 125;
      else
        v66 = (int)(float)(125.0 / v37);
      v38 = sub_C019B0(*(uint32_t *)(a1 + 620));
      v107 = v66;
      v106 = (int *)((&dword_20D7620 + (3 * v56)));
      v105 = (uint32_t *)(a1 + 608);
      v104 = (int *)(a1 + 460);
      if ( v38 )
      {
        sub_9D3DA0((int)(uintptr_t)v104, (int)(uintptr_t)v105, v106, v107);
      }
      else if ( (uint8_t)sub_9D40B0((int)(uintptr_t)v104, v105, v106, v107) != 0 )
      {
        sub_9D6530(*(uint32_t *)(a1 + 480));
      }
    }
    retaddr = nullptr;
    sub_9D4450(a1, v72, 1065353216, 0, 0);
    glitch::collada::CAnimationGraph::getAnimatorNode(
      (glitch::collada::CAnimationGraph::Self *)&v84,
      *(uint32_t *)(*(uint32_t *)(a1 + 600) + 100),
      *(uint32_t *)(*(uint32_t *)(a1 + 600) + 52));
    v39 = v84;
    if ( v84 != nullptr )
    {
      v57 = v84;
      sub_5459C0((uint32_t *)((char *)v84 + *(uint32_t *)(*v84 - 12)));
      v39 = v57;
    }
    v80 = *(void ( **)(uint32_t *, int, uint32_t))(*v39 + 16);
    v58 = v39;
    v40 = G4_VCALL<int>(a1, 168);
    v80(v58, v40, 0);
    v41 = G4_VCALL<int>(a1, 168);
    G4_VCALL<void>(v41, 184, v86);
    v42 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
    glitch::scene::ISceneNode::updateAbsolutePosition(v42, true);
    *(uint8_t *)(a1 + 3360) = 0;
    sub_5EBF20(&v98, v76);
    v43 = (float)(*(float *)&v101 * (float)(v99 - v91)) - (float)(*((float *)&v101 + 1) * (float)(v98 - v90));
    v44 = (float)(v102 * (float)(v98 - v90)) - (float)(*(float *)&v101 * (float)(v100 - v92));
    v81 = (float)(*((float *)&v101 + 1) * (float)(v100 - v92)) - (float)(v102 * (float)(v99 - v91));
    v45 = (float)((float)((float)(*((float *)&v101 + 1) * v43) - (float)(v102 * v44))
                + (float)((float)(*((float *)&v101 + 1) * v43) - (float)(v102 * v44)))
        + (float)((float)(v98 - v90) + (float)(v81 * (float)(v103 + v103)));
    v46 = (float)((float)((float)(v81 * v102) - (float)(*(float *)&v101 * v43))
                + (float)((float)(v81 * v102) - (float)(*(float *)&v101 * v43)))
        + (float)((float)(v99 - v91) + (float)(v44 * (float)(v103 + v103)));
    v47 = (float)((float)((float)(v44 * *(float *)&v101) - (float)(v81 * *((float *)&v101 + 1)))
                + (float)((float)(v44 * *(float *)&v101) - (float)(v81 * *((float *)&v101 + 1))))
        + (float)((float)(v100 - v92) + (float)((float)(v103 + v103) * v43));
    if ( v73 == 0.0 )
    {
      *(float *)(a1 + 3304) = v45;
      *(float *)(a1 + 3308) = v46;
      *(float *)(a1 + 3312) = v47;
      *(float *)(a1 + 3316) = v45;
      *(float *)(a1 + 3320) = v46;
      *(float *)(a1 + 3324) = v47;
    }
    else
    {
      *(uint32_t *)(a1 + 3304) = 0;
      *(uint32_t *)(a1 + 3308) = 0;
      *(uint32_t *)(a1 + 3312) = 0;
      *(uint32_t *)(a1 + 3316) = 0;
      *(uint32_t *)(a1 + 3320) = 0;
      *(uint32_t *)(a1 + 3324) = 0;
    }
    *(float *)(a1 + 3332) = v46;
    *(uint32_t *)(a1 + 3340) = 0;
    *(uint32_t *)(a1 + 3344) = 0;
    *(float *)(a1 + 3328) = v45;
    *(uint32_t *)(a1 + 3348) = 0;
    *(float *)(a1 + 3336) = v47;
    *(float *)(a1 + 3352) = v73;
    *(float *)(a1 + 3356) = v73;
  }
  else
  {
    glitch::os::Timer::tick();
    v16 = *(uint32_t *)(a1 + 604);
    *(uint32_t *)(a1 + 616) = -1;
    *(uint32_t *)(a1 + 620) = -1;
    *(uint32_t *)(a1 + 628) = 1065353216;
    *(uint8_t *)(a1 + 608) = 0;
    *(uint32_t *)(a1 + 612) = 0;
    *(uint8_t *)(a1 + 609) = 0;
    *(uint8_t *)(a1 + 610) = 0;
    *(uint32_t *)(a1 + 624) = 125;
    *(uint32_t *)(a1 + 640) = 0;
    *(uint32_t *)(a1 + 676) = -1;
    *(uint32_t *)(a1 + 660) = -1;
    v50 = v16;
    if ( sub_C019B0(-1) )
      *(uint32_t *)(a1 + 792) = -1;
    else
      *(uint32_t *)(a1 + 748) = -1;
    if ( *(uint32_t *)(a1 + 596) != 0 && *(uint32_t *)(a1 + 616) != -1 )
    {
      v17 = *(float *)(a1 + 840);
      if ( v17 <= 0.0 )
        v69 = 125;
      else
        v69 = (int)(float)(125.0 / v17);
      v18 = !sub_C019B0(*(uint32_t *)(a1 + 620));
      v106 = (int *)((&dword_20D7620 + (3 * v50)));
      v107 = v69;
      v105 = (uint32_t *)(a1 + 608);
      v104 = (int *)(a1 + 460);
      if ( v18 )
      {
        if ( (uint8_t)sub_9D40B0((int)(uintptr_t)v104, v105, v106, v107) != 0 )
          sub_9D6530(*(uint32_t *)(a1 + 480));
      }
      else
      {
        sub_9D3DA0((int)(uintptr_t)v104, (int)(uintptr_t)v105, v106, v107);
      }
    }
    retaddr = nullptr;
    sub_9D4450(a1, v72, 1065353216, 0, 0);
    glitch::collada::CAnimationGraph::getAnimatorNode(
      (glitch::collada::CAnimationGraph::Self *)&v85,
      *(uint32_t *)(*(uint32_t *)(a1 + 600) + 100),
      *(uint32_t *)(*(uint32_t *)(a1 + 600) + 52));
    v19 = v85;
    if ( v85 != nullptr )
    {
      v51 = v85;
      sub_5459C0((uint32_t *)((char *)v85 + *(uint32_t *)(*v85 - 12)));
      v19 = v51;
    }
    v74 = *(void ( **)(uint32_t *, int, uint32_t))(*v19 + 16);
    v52 = v19;
    v20 = G4_VCALL<int>(a1, 168);
    v74(v52, v20, 0);
    v21 = G4_VCALL<int>(a1, 168);
    G4_VCALL<void>(v21, 184, v86);
    v22 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
    glitch::scene::ISceneNode::updateAbsolutePosition(v22, true);
    v105 = &dword_0 + 1;
    v23 = (int *)sub_520290(v78);
    sub_5EBF20(v97, v23);
    v87 = v97[0];
    v88 = v97[1];
    *(uint8_t *)(a1 + 3360) = 0;
    v89 = v97[2];
    sub_5EBF20(&v94, v76);
    v24 = *(uint32_t *)a1;
    v104 = (int *)a1;
    v75 = v102;
    v70 = v101;
    v60 = v96 - v89;
    v61 = v95 - v88;
    v59 = (float)(*(float *)&v101 * (float)(v95 - v88)) - (float)(*((float *)&v101 + 1) * (float)(v94 - v87));
    v62 = v94 - v87;
    v79 = (float)(v102 * (float)(v94 - v87)) - (float)(*(float *)&v101 * (float)(v96 - v89));
    v77 = (float)(*((float *)&v101 + 1) * (float)(v96 - v89)) - (float)(v102 * (float)(v95 - v88));
    v64 = v79 * (float)(v103 + v103);
    v65 = v77 * (float)(v103 + v103);
    v63 = (float)(v103 + v103) * v59;
    v53 = (*(int ( **)(int))(v24 + 168))(a1);
    v67 = *(void ( **)(int, float *))(*(uint32_t *)v53 + 184);
    v25 = G4_VCALL<int>(a1, 168);
    v26 = (float *)G4_VCALL<int>(v25, 180);
    v27 = v26[1] + v61;
    v28 = v26[2];
    v93[0] = (float)((float)((float)(*((float *)&v70 + 1) * v59) - (float)(v79 * v75))
                   + (float)((float)(*((float *)&v70 + 1) * v59) - (float)(v79 * v75)))
           + (float)((float)(v62 + *v26) + v65);
    v93[1] = (float)((float)((float)(v77 * v75) - (float)(v59 * *(float *)&v70))
                   + (float)((float)(v77 * v75) - (float)(v59 * *(float *)&v70)))
           + (float)(v27 + v64);
    v93[2] = (float)((float)((float)(v79 * *(float *)&v70) - (float)(v77 * *((float *)&v70 + 1)))
                   + (float)((float)(v79 * *(float *)&v70) - (float)(v77 * *((float *)&v70 + 1))))
           + (float)((float)(v28 + v60) + v63);
    v67(v53, v93);
  }
  v29 = G4_VCALL<int>(a1, 168);
  G4_VCALL<void>(v29, 76, (v68 & 0x18) == 24);
  return sub_5459C0((volatile int32_t *)(*(uint32_t *)(*(uint32_t *)v4 - 12) + v4));
}

// Group C [sub_BA8B80] (VA 0xba8b80)
void sub_BA8B80(glf::App::Self *a1, int a2)
{
  int v2;

  v2 = a2;
  if ( G4_VCALL<uint8_t>(a1, 60) != 0 )
  {
    if ( glf::App::IsOrientationSupported((int)(uintptr_t)a1, a2) )
    {
      if ( a2 == 4 )
      {
        if ( *((uint8_t *)a1 + 992) == 0 )
          sub_62ED20(3);
        glf::App::SetOrientation(dword_20DDDC0, 4);
      }
      else if ( a2 == 8 )
      {
        if ( *((uint8_t *)a1 + 992) == 0 )
          sub_62ED20(1);
        glf::App::SetOrientation(dword_20DDDC0, 8);
      }
    }
    else
    {
      v2 = 1;
      glf::Console::Println((glf::Console::Self *)"forced glfOrientation to %d", (const char *)&dword_0 + 1);
    }
    if ( byte_20DDDB4 != 0 && byte_20C17E8 == 0 && v2 != dword_20DE150 )
    {
      sub_BA8160((long double)0, (glitch::IDevice::Self **)(a1), 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, nullptr);
      sub_B9ACB0((int)(uintptr_t)a1);
    }
    dword_20DE150 = v2;
  }
}

// Group C [sub_B99A40] (VA 0xb99a40) | bad sp value at call has been detected, the output may be wrong!
void sub_B99A40(uint32_t *a1, int a2)
{
  uint32_t *v2;
  int v3;
  int PhoneLanguage;
  CGameConfig::Self *v5;
  char *PhoneGPUNamePointer;
  char *v7;
  uint8_t *v8;
  char *v9;
  uint8_t *v10;
  char *v11;
  unsigned int v12;
  int *v13;
  uint32_t *i;
  uint32_t *v15;
  uint32_t *j;
  uint32_t *v17;
  uint32_t *v18;
  int v19;
  int *v20;
  int v21;
  char *v22;
  g4_cxa_guard_t *v23;
  int v24;
  uint8_t *v25;
  unsigned int v26;
  int v27;
  g4_cxa_guard_t *v28;
  uint8_t *v29;
  unsigned int v30;
  int v31;
  g4_cxa_guard_t *v32;
  int v33;
  char *v34;
  glf::ArchiveManager::Self *v35;
  int v36;
  int v37;
  int v38;
  glitch::IObject::Self *v39;
  uint32_t *v40;
  volatile int32_t *v41;
  int v42;
  volatile int32_t *v43;
  uint32_t *v44;
  uint32_t *v45;
  volatile int32_t *v46;
  int *v47;
  int v48;
  void ( *v49)(int *, uint32_t **);
  volatile int32_t *v50;
  volatile int32_t *v51;
  int v52;
  g4_cxa_guard_t *v53;
  int v54;
  char *v55;
  glf::ArchiveManager::Self *v56;
  char *v57;
  char *PhoneModelPointer;
  char *obja;
  glf::ArchiveManager::Self *objb;
  CGameConfig::Self *obj;
  glf::ArchiveManager::Self *objc;
  char *v63;
  char *v64;
  int v65;
  char v66; // [esp+Fh] [ebp-4DDh]
  g4_cxa_guard_t *v67;
  g4_cxa_guard_t *v68;
  g4_cxa_guard_t *v69;
  g4_cxa_guard_t *v70;
  int v71;
  const void *v72[4];
  uint32_t *v73;
  int v74[4];
  uint32_t *v75;
  uint32_t *v76;
  int v77[4];
  int v78[4];
  int v79[4];
  int v80; // [esp+A4h] [ebp-448h] BYREF
  int v81; // [esp+ACh] [ebp-440h] BYREF
  size_t *v82; // [esp+B0h] [ebp-43Ch] BYREF
  char *v83; // [esp+B4h] [ebp-438h] BYREF
  char *v84; // [esp+B8h] [ebp-434h] BYREF
  int v85[3]; // [esp+BCh] [ebp-430h] BYREF
  int v86[3]; // [esp+C8h] [ebp-424h] BYREF
  uint32_t v87[262]; // [esp+D4h] [ebp-418h] BYREF
  int retaddr; // [esp+4F0h] [ebp+4h]

  v87[258] = (uint32_t)(uintptr_t)(&a1);
  v2 = a1;
  v65 = a2;
  v3 = (*(int ( **)(uint32_t))(**(uint32_t **)(a1[208] + 20) + 12))(*(uint32_t *)(a1[208] + 20));
  v2[221] = v3;
  v2[251] = v3;
  dword_20DDD80 = v3;
  srand48(v3);
  sub_558800((int)(uintptr_t)&v81);
  if ( *(uint32_t *)(v81 - 12) != 0 )
  {
    if ( g4_std::string::compare((const void **)&v81, "zh-Hant") != 0 && g4_std::string::compare((const void **)&v81, "zh-HK") != 0 )
    {
      sub_193A6F0(&v82, &v81, 0, 2u);
      g4_std::string::assign_str((size_t **)&v81, &v82);
      sub_1938B70(&v82);
    }
    else
    {
      g4_std::string::assign((const void **)&v81, (int *)"zt", 2u);
    }
    v87[260] = 0;
    sub_AB7210((const char **)&v81);
    g4_std::string::compare((const void **)&v81, "ar");
  }
  PhoneLanguage = nativeGetPhoneLanguage();
  sub_AC6730(v2[216], PhoneLanguage);
  sub_AB6A40(v2[216], PhoneLanguage);
  *reinterpret_cast<int32_t *>(unk_20D6860) = *(uint32_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 212);
  v5 = (CGameConfig::Self *)CGameConfig::m_instance;
  if ( CGameConfig::m_instance == 0 )
  {
    obj = (CGameConfig::Self *)operator new(0x200u);
    CGameConfig::Construct(obj);
    v5 = obj;
    CGameConfig::m_instance = (uintptr_t)(uintptr_t)(obj);
  }
  if ( CGameConfig::DefaultUserProfile(v5) == 6 )
    *reinterpret_cast<int32_t *>(unk_20D6860) = 3;
  PhoneGPUNamePointer = GetPhoneGPUNamePointer();
  v87[261] = (uint32_t)(uintptr_t)(&v71);
  g4_std::string::construct_from_cstr(v72, PhoneGPUNamePointer);
  v7 = (char *)v72[0];
  if ( *((int *)v72[0] - 1) < 0 )
  {
    v8 = (uint8_t *)(v72[0]);
LABEL_114:
    v9 = &v7[*((uint32_t *)v7 - 3)];
    goto LABEL_10;
  }
  sub_19397C0(v72);
  v8 = (uint8_t *)(v72[0]);
  if ( *((int *)v72[0] - 1) < 0 )
  {
    v7 = (char *)v72[0];
    goto LABEL_114;
  }
  sub_19397C0(v72);
  v7 = (char *)v72[0];
  v9 = (char *)v72[0] + *((uint32_t *)v72[0] - 3);
  if ( *((int *)v72[0] - 1) >= 0 )
  {
    obja = (char *)v72[0] + *((uint32_t *)v72[0] - 3);
    sub_19397C0(v72);
    v7 = (char *)v72[0];
    v9 = obja;
  }
LABEL_10:
  if ( v7 != v9 )
  {
    v10 = v8;
    v11 = v9;
    do
    {
      v12 = *v7;
      if ( v12 <= 0xFF )
        LOWORD(v12) = *(uint16_t *)(tolower_tab_ + 2 * v12 + 2);
      ++v7;
      *v10++ = v12;
    }
    while ( v7 != v11 );
  }
  switch ( *reinterpret_cast<int32_t *>(unk_20D6860) )
  {
    case -1:
      retaddr = 1;
      (*(void ( **)(uint32_t, const char *, int, uint32_t))(**(uint32_t **)(v2[208] + 32) + 28))(
        *(uint32_t *)(v2[208] + 32),
        "shaders_micro.pak",
        1,
        0);
      break;
    case 0:
      retaddr = 1;
      (*(void ( **)(uint32_t, const char *, int, uint32_t))(**(uint32_t **)(v2[208] + 32) + 28))(
        *(uint32_t *)(v2[208] + 32),
        "shaders_low.pak",
        1,
        0);
      break;
    case 1:
      retaddr = 1;
      (*(void ( **)(uint32_t, const char *, int, uint32_t))(**(uint32_t **)(v2[208] + 32) + 28))(
        *(uint32_t *)(v2[208] + 32),
        "shaders_mid.pak",
        1,
        0);
      break;
    case 2:
      retaddr = 1;
      (*(void ( **)(uint32_t, const char *, int, uint32_t))(**(uint32_t **)(v2[208] + 32) + 28))(
        *(uint32_t *)(v2[208] + 32),
        "shaders.pak",
        1,
        0);
      break;
    case 3:
      retaddr = 1;
      (*(void ( **)(uint32_t, const char *, int, uint32_t))(**(uint32_t **)(v2[208] + 32) + 28))(
        *(uint32_t *)(v2[208] + 32),
        "shaders_alter.pak",
        1,
        0);
      break;
    case 4:
      retaddr = 1;
      (*(void ( **)(uint32_t, const char *, int, uint32_t))(**(uint32_t **)(v2[208] + 32) + 28))(
        *(uint32_t *)(v2[208] + 32),
        "shaders_mali.pak",
        1,
        0);
      break;
    case 5:
      retaddr = 1;
      (*(void ( **)(uint32_t, const char *, int, uint32_t))(**(uint32_t **)(v2[208] + 32) + 28))(
        *(uint32_t *)(v2[208] + 32),
        "shaders_adreno.pak",
        1,
        0);
      break;
    case 6:
      retaddr = 1;
      (*(void ( **)(uint32_t, const char *, int, uint32_t))(**(uint32_t **)(v2[208] + 32) + 28))(
        *(uint32_t *)(v2[208] + 32),
        "shaders_tegra.pak",
        1,
        0);
      break;
    case 7:
      retaddr = 1;
      (*(void ( **)(uint32_t, const char *, int, uint32_t))(**(uint32_t **)(v2[208] + 32) + 28))(
        *(uint32_t *)(v2[208] + 32),
        "shaders_mali_static.pak",
        1,
        0);
      break;
    case 8:
      retaddr = 1;
      (*(void ( **)(uint32_t, const char *, int, uint32_t))(**(uint32_t **)(v2[208] + 32) + 28))(
        *(uint32_t *)(v2[208] + 32),
        "shaders_adreno_305.pak",
        1,
        0);
      break;
    case 9:
      retaddr = 1;
      (*(void ( **)(uint32_t, const char *, int, uint32_t))(**(uint32_t **)(v2[208] + 32) + 28))(
        *(uint32_t *)(v2[208] + 32),
        "shaders_sgx.pak",
        1,
        0);
      break;
    default:
      break;
  }
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v13 = nullptr;
  if ( byte_20D49A8 == 0 )
    v13 = (int *)(&dword_20D49A0);
  sub_82A6B0((int)(uintptr_t)v13);
  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60((int)(uintptr_t)&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  if ( byte_20D54A8 == 0 )
  {
    for ( i = (uint32_t *)v2[202]; v2 + 202 != i; i = (uint32_t *)*i )
      ;
    v15 = (uint32_t *)sub_4EB830(0xCu);
    if ( v15 != (uint32_t *)-8 )
      v15[2] = (uint32_t)(uintptr_t)(&dword_20D54A0);
    sub_1901920(v15, (int)(uintptr_t)(v2 + 202));
  }
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  if ( byte_20D49A8 == 0 )
  {
    for ( j = (uint32_t *)v2[202]; v2 + 202 != j; j = (uint32_t *)*j )
      ;
    v17 = (uint32_t *)sub_4EB830(0xCu);
    if ( v17 != (uint32_t *)-8 )
      v17[2] = (uint32_t)(uintptr_t)(&dword_20D49A0);
    sub_1901920(v17, (int)(uintptr_t)(v2 + 202));
  }
  if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
  {
    sub_51DC30((int)(uintptr_t)&unk_20D5500);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
    __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
  }
  if ( byte_20D5514 == 0 )
  {
    v18 = (uint32_t *)sub_4EB830(0xCu);
    if ( v18 != (uint32_t *)-8 )
      v18[2] = (uint32_t)(uintptr_t)(&unk_20D5504);
    sub_1901920(v18, (int)(uintptr_t)(v2 + 204));
  }
  v2[220] = 20;
  dword_20DDDF0 = *(uint32_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 416);
  if ( dword_20DDDF0 > 24 )
  {
    PhoneModelPointer = GetPhoneModelPointer();
    if ( strstr(PhoneModelPointer, "E970") != nullptr )
      dword_20DDDF0 = 24;
  }
  if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
  {
    sub_630BF0((int)(uintptr_t)&dword_20D3C40);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
    __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
  }
  v19 = *(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 8);
  if ( byte_20D5F40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5F40) != 0 )
  {
    sub_67A1F0((int)(uintptr_t)&dword_20D5F60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5F40);
    __cxa_atexit((void (*)(void *))sub_67FF30, &dword_20D5F60, &unk_20D1280);
  }
  v20 = nullptr;
  if ( byte_20D5F64 == 0 )
    v20 = (int *)(&dword_20D5F60);
  v2[224] = (uint32_t)(uintptr_t)(v20);
  if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 290) != 0 && (*(uint8_t *)(v19 + 252) & 2) != 0 )
  {
    sub_677820((int)(uintptr_t)(v20));
    if ( dword_20DDDB0 != 0 )
      goto LABEL_47;
  }
  else if ( dword_20DDDB0 != 0 )
  {
    goto LABEL_47;
  }
  v73 = *(uint32_t **)(*(uint32_t *)(dword_20DDDC0 + 832) + 8);
  if ( v73 != nullptr )
    __sync_add_and_fetch((uint32_t *)((char *)v73 + *(uint32_t *)(*v73 - 12) + 4), 1u);
  v74[0] = *(uint32_t *)(v2[208] + 32);
  if ( v74[0] != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v74[0] + 4), 1u);
  v39 = (glitch::IObject::Self *)sub_4EBBF0(0x164u, 1);
  sub_8721F0(v39, (int)(uintptr_t)&v73, (int)(uintptr_t)v74);
  if ( v39 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)((char *)v39 + *(uint32_t *)(*(uint32_t *)v39 - 16) + 4), 1u);
  v40 = (uint32_t *)dword_20DDDB0;
  dword_20DDDB0 = (int)(uintptr_t)v39;
  if ( v40 != nullptr )
  {
    v41 = (volatile int32_t *)((uint32_t *)((char *)v40 + *(uint32_t *)(*v40 - 16)));
    if ( __sync_fetch_and_add(v41 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v41, 8);
      G4_VCALL<void>(v41, 4);
    }
  }
  v42 = v74[0];
  if ( v74[0] != 0 && __sync_fetch_and_add((volatile int32_t *)(v74[0] + 4), 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v42, 8);
    G4_VCALL<void>(v42, 4);
  }
  if ( v73 != nullptr )
  {
    v43 = (volatile int32_t *)((uint32_t *)((char *)v73 + *(uint32_t *)(*v73 - 12)));
    if ( __sync_fetch_and_add(v43 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v43, 8);
      G4_VCALL<void>(v43, 4);
    }
  }
  memset(v85, 0, sizeof(v85));
  v86[0] = 0;
  v86[1] = 0;
  v86[2] = 1120403456;
  v44 = (uint32_t *)sub_4EBBF0(0x350u, 1);
  retaddr = 0;
  glitch::scene::CCameraSceneNode::Construct((glitch::IObject::Self *)(v44), 0, (float *)(v85), (uint32_t *)(v86), 0);
  if ( v44 != nullptr )
    __sync_add_and_fetch((uint32_t *)((char *)v44 + *(uint32_t *)(*v44 - 16) + 4), 1u);
  v45 = (uint32_t *)dword_20DDDA0;
  dword_20DDDA0 = (int)(uintptr_t)v44;
  if ( v45 != nullptr )
  {
    v46 = (volatile int32_t *)((uint32_t *)((char *)v45 + *(uint32_t *)(*v45 - 16)));
    if ( __sync_fetch_and_add(v46 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v46, 8);
      G4_VCALL<void>(v46, 4);
    }
    v44 = (uint32_t *)dword_20DDDA0;
  }
  v47 = *(int **)(dword_20DDDB0 + 4);
  v48 = *v47;
  v75 = v44;
  v49 = *(void ( **)(int *, uint32_t **))(v48 + 104);
  if ( v44 != nullptr )
    __sync_add_and_fetch((uint32_t *)((char *)v44 + *(uint32_t *)(*v44 - 16) + 4), 1u);
  v49(v47, &v75);
  if ( v75 != nullptr )
  {
    v50 = (volatile int32_t *)((uint32_t *)((char *)v75 + *(uint32_t *)(*v75 - 16)));
    if ( __sync_fetch_and_add(v50 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v50, 8);
      G4_VCALL<void>(v50, 4);
    }
  }
  v76 = (uint32_t *)dword_20DDDA0;
  if ( dword_20DDDA0 != 0 )
    __sync_add_and_fetch((uint32_t *)((char *)v76 + *(uint32_t *)(*v76 - 16) + 4), 1u);
  glitch::scene::CSceneManager::setActiveCamera((uint32_t *)dword_20DDDB0, &v76);
  if ( v76 != nullptr )
  {
    v51 = (volatile int32_t *)((uint32_t *)((char *)v76 + *(uint32_t *)(*v76 - 16)));
    if ( __sync_fetch_and_add(v51 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v51, 8);
      G4_VCALL<void>(v51, 4);
    }
  }
LABEL_47:
  v21 = sub_4EBBF0(0x38u, 1);
  sub_732D00(v21);
  v2[228] = v21;
  sub_733020(v21);
  v66 = *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 288);
  v22 = GetPhoneGPUNamePointer();
  v87[261] = (uint32_t)(uintptr_t)((char *)&v71 + 1);
  g4_std::string::construct_from_cstr(v77, v22);
  v23 = (g4_cxa_guard_t *)v77[0];
  if ( *(int *)(v77[0] - 4) < 0 )
  {
    v24 = v77[0];
LABEL_116:
    v67 = (g4_cxa_guard_t *)((char *)v23 + *(v23 - 3));
    goto LABEL_51;
  }
  sub_19397C0((const void **)v77);
  v24 = v77[0];
  if ( *(int *)(v77[0] - 4) < 0 )
  {
    v23 = (g4_cxa_guard_t *)v77[0];
    goto LABEL_116;
  }
  sub_19397C0((const void **)v77);
  v23 = (g4_cxa_guard_t *)v77[0];
  v67 = (g4_cxa_guard_t *)(v77[0] + *(uint32_t *)(v77[0] - 12));
  if ( *(int *)(v77[0] - 4) >= 0 )
  {
    sub_19397C0((const void **)v77);
    v23 = (g4_cxa_guard_t *)v77[0];
  }
LABEL_51:
  if ( v23 != v67 )
  {
    v25 = (uint8_t *)v24;
    do
    {
      v26 = *(char *)v23;
      if ( v26 <= 0xFF )
        LOWORD(v26) = *(uint16_t *)(tolower_tab_ + 2 * v26 + 2);
      *v25 = v26;
      v23 = (g4_cxa_guard_t *)((char *)v23 + 1);
      ++v25;
    }
    while ( v23 != v67 );
  }
  if ( g4_std::string::find(v77, "mali", 0, 4u) != -1 )
  {
    getPhoneModel((char *)v87);
    v87[261] = (uint32_t)(uintptr_t)((char *)&v71 + 2);
    g4_std::string::construct_from_cstr(v78, (char *)v87);
    v27 = v78[0];
    if ( *(int *)(v78[0] - 4) < 0 || (sub_19397C0((const void **)v78), v27 = v78[0], *(int *)(v78[0] - 4) < 0) )
    {
      v28 = (g4_cxa_guard_t *)v27;
      v68 = (g4_cxa_guard_t *)(v27 + *(uint32_t *)(v27 - 12));
    }
    else
    {
      sub_19397C0((const void **)v78);
      v28 = (g4_cxa_guard_t *)v78[0];
      v68 = (g4_cxa_guard_t *)(v78[0] + *(uint32_t *)(v78[0] - 12));
      if ( *(int *)(v78[0] - 4) >= 0 )
      {
        sub_19397C0((const void **)v78);
        v28 = (g4_cxa_guard_t *)v78[0];
      }
    }
    if ( v68 != v28 )
    {
      v29 = (uint8_t *)v27;
      do
      {
        v30 = *(char *)v28;
        if ( v30 <= 0xFF )
          LOWORD(v30) = *(uint16_t *)(tolower_tab_ + 2 * v30 + 2);
        *v29 = v30;
        v28 = (g4_cxa_guard_t *)((char *)v28 + 1);
        ++v29;
      }
      while ( v28 != v68 );
    }
    byte_20DDE2A = g4_std::string::find(v78, "me172v", 0, 6u) == -1;
    sub_1938B70(v78);
  }
  if ( v66 != 0 )
  {
    v31 = *(uint32_t *)(*(uint32_t *)v65 + 32);
    v32 = *(g4_cxa_guard_t **)(*(uint32_t *)v31 + 56);
    v87[260] = 0;
    v69 = v32;
    v33 = sub_4EBDC0(0x34u);
    *(uint32_t *)(v33 + 4) = 39;
    *(uint32_t *)(v33 + 8) = 0;
    memcpy((void *)(v33 + 12), "splitted_district_lowres_device_hkt.zip", 39);
    if ( (int *)v33 != (int *)(&dword_20D3E6C) )
    {
      *(uint32_t *)(v33 + 8) = 0;
      *(uint32_t *)v33 = 39;
      *(uint8_t *)(v33 + 51) = 0;
    }
    v80 = v33 + 12;
    ((void ( *)(char **, int, int *))v69)(&v84, v31, &v80);
    v34 = v84;
    v35 = (glf::ArchiveManager::Self *)glf::ArchiveManager::s_instance[0];
    if ( glf::ArchiveManager::s_instance[0] == 0 )
    {
      v63 = v84;
      v35 = (glf::ArchiveManager::Self *)malloc(0x1Cu);
      v34 = v63;
      if ( v35 != nullptr )
      {
        objb = v35;
        glf::ArchiveManager::ArchiveManager(v35);
        v34 = v63;
        v35 = objb;
      }
      glf::ArchiveManager::s_instance[0] = (uintptr_t)(uintptr_t)(v35);
    }
    glf::ArchiveManager::LoadArchive((int)(uintptr_t)v35, v34, 0, 0);
    v36 = (int)(uintptr_t)(v84 - 12);
    if ( v84 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v84 - 1, 0xFFFFFFFF) <= 0 )
      sub_4EBE40(v36);
    v37 = v80;
    v38 = v80 - 12;
    if ( (int *)(v80 - 12) == (int *)(&dword_20D3E6C) )
      goto LABEL_73;
LABEL_111:
    if ( __sync_fetch_and_add((volatile int32_t *)(v37 - 4), 0xFFFFFFFF) <= 0 )
      sub_4EBE40(v38);
    goto LABEL_73;
  }
  v52 = *(uint32_t *)(*(uint32_t *)v65 + 32);
  v53 = *(g4_cxa_guard_t **)(*(uint32_t *)v52 + 56);
  v87[260] = 0;
  v70 = v53;
  v54 = sub_4EBDC0(0x2Du);
  *(uint32_t *)(v54 + 4) = 32;
  *(uint32_t *)(v54 + 8) = 0;
  memcpy((void *)(v54 + 12), "splitted_district_device_hkt.zip", 32);
  if ( (int *)v54 != (int *)(&dword_20D3E6C) )
  {
    *(uint32_t *)(v54 + 8) = 0;
    *(uint32_t *)v54 = 32;
    *(uint8_t *)(v54 + 44) = 0;
  }
  v79[0] = v54 + 12;
  ((void ( *)(char **, int, int *))v70)(&v83, v52, v79);
  v55 = v83;
  v56 = (glf::ArchiveManager::Self *)glf::ArchiveManager::s_instance[0];
  if ( glf::ArchiveManager::s_instance[0] == 0 )
  {
    v64 = v83;
    v56 = (glf::ArchiveManager::Self *)malloc(0x1Cu);
    v55 = v64;
    if ( v56 != nullptr )
    {
      objc = v56;
      glf::ArchiveManager::ArchiveManager(v56);
      v55 = v64;
      v56 = objc;
    }
    glf::ArchiveManager::s_instance[0] = (uintptr_t)(uintptr_t)(v56);
  }
  glf::ArchiveManager::LoadArchive((int)(uintptr_t)v56, v55, 0, 0);
  v57 = v83 - 12;
  if ( v83 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v83 - 1, 0xFFFFFFFF) <= 0 )
    sub_4EBE40((int)(uintptr_t)v57);
  v37 = v79[0];
  v38 = v79[0] - 12;
  if ( (int *)(v79[0] - 12) != (int *)(&dword_20D3E6C) )
    goto LABEL_111;
LABEL_73:
  sub_1938B70(v77);
  sub_1938B70(v72);
  sub_1938B70(&v81);
}

// Group C [sub_1942300] (VA 0x1942300)
uint32_t * sub_1942300(uint32_t *a1,
 int a2,
 uint32_t *a3,
 int a4,
 int a5,
 wchar_t a6,
 char a7,
 int64_t a8)
{
  volatile int32_t **v8;
  int v9;
  size_t v10;
  void *v11;
  int *v12;
  int v13;
  void *v14;
  uint8_t *v15;
  int v16;
  int v17;
  void *v18;
  bool v19; // si
  int v20;
  int v21;
  uint32_t *v23;
  void *v24;
  int v25;
  wchar_t *v26;
  int v27; // [esp-1Ch] [ebp-84h]
  int v28;
  int v29;
  char v30[8];
  size_t v31;
  char *format; // [esp+Ch] [ebp-5Ch]
  int64_t v33;
  char v34; // [esp+1Bh] [ebp-4Dh]
  int v35; // [esp+1Ch] [ebp-4Ch]
  uint32_t *v36;
  wchar_t *v37;
  volatile int32_t *v38;
  wchar_t *v39; // [esp+2Ch] [ebp-3Ch]
  size_t n;
  int v41; // [esp+3Ch] [ebp-2Ch] BYREF
  uint8_t v42[40];

  v36 = a3;
  v35 = a4;
  v34 = a7;
  v39 = (wchar_t *)(a5 + 108);
  v33 = a8;
  v37 = (wchar_t *)sub_1902550(&dword_213B834);
  v8 = (volatile int32_t **)(*(uint32_t *)(*(uint32_t *)(a5 + 108) + 12) + 4 * (uint32_t)(uintptr_t)v37);
  v38 = *v8;
  if ( v38 == nullptr )
  {
    v25 = (int)(uintptr_t)(operator new(0x128u));
    v38 = (volatile int32_t *)v25;
    *(uint32_t *)(v25 + 4) = 0;
    v26 = v39;
    *(uint32_t *)(v25 + 8) = 0;
    *(uint32_t *)v25 = (uint32_t)(uintptr_t)(&off_20AB970);
    *(uint32_t *)(v25 + 12) = 0;
    *(uint8_t *)(v25 + 16) = 0;
    *(uint32_t *)(v25 + 20) = 0;
    *(uint32_t *)(v25 + 24) = 0;
    *(uint32_t *)(v25 + 28) = 0;
    *(uint32_t *)(v25 + 32) = 0;
    *(uint32_t *)(v25 + 36) = 0;
    *(uint32_t *)(v25 + 40) = 0;
    *(uint8_t *)(v25 + 292) = 0;
    sub_193EEC0(v25, (int)(uintptr_t)v26);
    sub_19023D0(*(uint32_t *)(a5 + 108), v38, (int)(uintptr_t)v37);
    v38 = *v8;
  }
  v9 = *(uint32_t *)(a5 + 4);
  if ( v9 < 0 )
    v9 = 6;
  format = (char *)(uintptr_t)(v42);
  v31 = v9;
  sub_1953DD0(a5, v42, v34);
  v10 = v31 + 312;
  if ( (*(uint8_t *)(a5 + 12) & 4) == 0 )
    v10 = v31 + 30;
  v11 = alloca(v10 + 15);
  v41 = sub_1901FF0();
  n = sub_191A680((int)(uintptr_t)&v41, v30, 0, format, v31, v33);
  v12 = (int *)sub_193EB50((int)(uintptr_t)v39);
  v13 = *v12;
  v14 = alloca(4 * n + 15);
  *(uint32_t *)v30 = (uint32_t)(uintptr_t)(v30);
  v37 = (wchar_t *)v30;
  (*(void ( **)(int *, char *, char *, char *))(v13 + 44))(v12, v30, &v30[n], v30);
  v31 = n;
  v15 = (uint8_t *)(memchr(v30, 46, n));
  v39 = nullptr;
  v16 = v31;
  if ( v15 != nullptr )
  {
    v39 = (wchar_t *)(*(uint32_t *)v30 + 4 * (v15 - (uint8_t *)(v30)));
    *v39 = *((uint32_t *)v38 + 9);
  }
  if ( *((uint8_t *)v38 + 16) != 0 )
  {
    if ( v39 != nullptr || v16 <= 2 || v30[1] <= 57 && (v34 = v30[2], v30[2] <= 57) && v30[1] > 47 && v30[2] > 47 )
    {
      v24 = alloca(8 * v16 + 15);
      if ( v30[0] == 43 || (LODWORD(v33) = 0, v37 = nullptr, v30[0] == 45) )
      {
        --n;
        LODWORD(v33) = 4;
        v37 = (wchar_t *)(&dword_0 + 1);
        *(uint32_t *)v30 = **(uint32_t **)v30;
      }
      v29 = *((uint32_t *)v38 + 10);
      v28 = *((uint32_t *)v38 + 3);
      v27 = *((uint32_t *)v38 + 2);
      format = v30;
      sub_1940CF0(a2, v27, v28, v29);
      v16 = (int)(uintptr_t)v37 + n;
      v37 = (wchar_t *)format;
      n = v16;
    }
  }
  v17 = *(uint32_t *)(a5 + 8);
  if ( v16 < v17 )
  {
    v18 = alloca(4 * v17 + 15);
    sub_19422A0(a2, a6, *(uint32_t *)(a5 + 8), a5, (wchar_t *)(uintptr_t)(v30), v37, (int *)&n);
    v16 = n;
    v37 = (wchar_t *)v30;
  }
  *(uint32_t *)(a5 + 8) = 0;
  v19 = v35;
  if ( !v35 )
  {
    v20 = *v36;
    v31 = v16;
    v21 = (*(int ( **)(uint32_t *, wchar_t *, int))(v20 + 48))(v36, v37, v16);
    v19 = v31 != v21;
  }
  v23 = v36;
  a1[1] = v35;
  *a1 = (uint32_t)(uintptr_t)(v23);
  *((uint8_t *)a1 + 4) = v19;
  return a1;
}

// Group C [sub_1942740] (VA 0x1942740)
uint32_t * sub_1942740(uint32_t *a1,
 int a2,
 uint32_t *a3,
 int a4,
 int a5,
 wchar_t a6,
 char a7,
 int64_t a8)
{
  volatile int32_t **v8;
  int v9;
  size_t v10;
  void *v11;
  int *v12;
  int v13;
  void *v14;
  uint8_t *v15;
  int v16;
  int v17;
  void *v18;
  bool v19; // si
  int v20;
  int v21;
  uint32_t *v23;
  void *v24;
  int v25;
  wchar_t *v26;
  int v27; // [esp-1Ch] [ebp-84h]
  int v28;
  int v29;
  char v30[8];
  size_t v31;
  char *format; // [esp+Ch] [ebp-5Ch]
  int64_t v33;
  char v34; // [esp+1Bh] [ebp-4Dh]
  int v35; // [esp+1Ch] [ebp-4Ch]
  uint32_t *v36;
  wchar_t *v37;
  volatile int32_t *v38;
  wchar_t *v39; // [esp+2Ch] [ebp-3Ch]
  size_t n;
  int v41; // [esp+3Ch] [ebp-2Ch] BYREF
  uint8_t v42[40];

  v36 = a3;
  v35 = a4;
  v34 = a7;
  v39 = (wchar_t *)(a5 + 108);
  v33 = a8;
  v37 = (wchar_t *)sub_1902550(&dword_213B834);
  v8 = (volatile int32_t **)(*(uint32_t *)(*(uint32_t *)(a5 + 108) + 12) + 4 * (uint32_t)(uintptr_t)v37);
  v38 = *v8;
  if ( v38 == nullptr )
  {
    v25 = (int)(uintptr_t)(operator new(0x128u));
    v38 = (volatile int32_t *)v25;
    *(uint32_t *)(v25 + 4) = 0;
    v26 = v39;
    *(uint32_t *)(v25 + 8) = 0;
    *(uint32_t *)v25 = (uint32_t)(uintptr_t)(&off_20AB970);
    *(uint32_t *)(v25 + 12) = 0;
    *(uint8_t *)(v25 + 16) = 0;
    *(uint32_t *)(v25 + 20) = 0;
    *(uint32_t *)(v25 + 24) = 0;
    *(uint32_t *)(v25 + 28) = 0;
    *(uint32_t *)(v25 + 32) = 0;
    *(uint32_t *)(v25 + 36) = 0;
    *(uint32_t *)(v25 + 40) = 0;
    *(uint8_t *)(v25 + 292) = 0;
    sub_193EEC0(v25, (int)(uintptr_t)v26);
    sub_19023D0(*(uint32_t *)(a5 + 108), v38, (int)(uintptr_t)v37);
    v38 = *v8;
  }
  v9 = *(uint32_t *)(a5 + 4);
  if ( v9 < 0 )
    v9 = 6;
  format = (char *)(uintptr_t)(v42);
  v31 = v9;
  sub_1953DD0(a5, v42, v34);
  v10 = v31 + 312;
  if ( (*(uint8_t *)(a5 + 12) & 4) == 0 )
    v10 = v31 + 30;
  v11 = alloca(v10 + 15);
  v41 = sub_1901FF0();
  n = sub_191A680((int)(uintptr_t)&v41, v30, 0, format, v31, v33);
  v12 = (int *)sub_193EB50((int)(uintptr_t)v39);
  v13 = *v12;
  v14 = alloca(4 * n + 15);
  *(uint32_t *)v30 = (uint32_t)(uintptr_t)(v30);
  v37 = (wchar_t *)v30;
  (*(void ( **)(int *, char *, char *, char *))(v13 + 44))(v12, v30, &v30[n], v30);
  v31 = n;
  v15 = (uint8_t *)(memchr(v30, 46, n));
  v39 = nullptr;
  v16 = v31;
  if ( v15 != nullptr )
  {
    v39 = (wchar_t *)(*(uint32_t *)v30 + 4 * (v15 - (uint8_t *)(v30)));
    *v39 = *((uint32_t *)v38 + 9);
  }
  if ( *((uint8_t *)v38 + 16) != 0 )
  {
    if ( v39 != nullptr || v16 <= 2 || v30[1] <= 57 && (v34 = v30[2], v30[2] <= 57) && v30[1] > 47 && v30[2] > 47 )
    {
      v24 = alloca(8 * v16 + 15);
      if ( v30[0] == 43 || (LODWORD(v33) = 0, v37 = nullptr, v30[0] == 45) )
      {
        --n;
        LODWORD(v33) = 4;
        v37 = (wchar_t *)(&dword_0 + 1);
        *(uint32_t *)v30 = **(uint32_t **)v30;
      }
      v29 = *((uint32_t *)v38 + 10);
      v28 = *((uint32_t *)v38 + 3);
      v27 = *((uint32_t *)v38 + 2);
      format = v30;
      sub_1940CF0(a2, v27, v28, v29);
      v16 = (int)(uintptr_t)v37 + n;
      v37 = (wchar_t *)format;
      n = v16;
    }
  }
  v17 = *(uint32_t *)(a5 + 8);
  if ( v16 < v17 )
  {
    v18 = alloca(4 * v17 + 15);
    sub_19422A0(a2, a6, *(uint32_t *)(a5 + 8), a5, (wchar_t *)(uintptr_t)(v30), v37, (int *)&n);
    v16 = n;
    v37 = (wchar_t *)v30;
  }
  *(uint32_t *)(a5 + 8) = 0;
  v19 = v35;
  if ( !v35 )
  {
    v20 = *v36;
    v31 = v16;
    v21 = (*(int ( **)(uint32_t *, wchar_t *, int))(v20 + 48))(v36, v37, v16);
    v19 = v31 != v21;
  }
  v23 = v36;
  a1[1] = v35;
  *a1 = (uint32_t)(uintptr_t)(v23);
  *((uint8_t *)a1 + 4) = v19;
  return a1;
}

// Group C [sub_6C13B0] (VA 0x6c13b0)
int sub_6C13B0(uint32_t *a1, int a2)
{
  int v2;
  uint32_t *address;
  int v5;
  int v6;
  hkpUnaryAction::Self *v7; // [esp-Ch] [ebp-28h]
  int v8;
  char *v9;
  uint32_t *v10;
  uint32_t v11[4];

  v2 = 0;
  if ( a1[32] == 0 )
  {
    v8 = *(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28);
    if ( (uint8_t)sub_6A22C0(a1, a2) != 0 )
    {
      v10 = (uint32_t *)G4_VCALL<int>(v8, 160, *(uint32_t *)(a2 + 12), 0, 0, 1);
      if ( v10 != nullptr )
      {
        address = _emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
        v7 = (hkpUnaryAction::Self *)(*(int ( **)(uint32_t, int))(**(uint32_t **)(*address + 44) + 8))(
                                 *(uint32_t *)(*address + 44),
                                 36);
        v9 = (char *)a1 + *(uint32_t *)(*a1 - 12);
        hkpUnaryAction::Construct(v7, (hkpEntity::Self *)v10, 0);
        *(uint32_t *)v7 = (uint32_t)(uintptr_t)&off_2057828;
        *((uint32_t *)v7 + 7) = (uint32_t)(uintptr_t)&off_205786C;
        *((uint32_t *)v7 + 8) = (uint32_t)(uintptr_t)(v9);
        hkpEntity::addEntityListener((int)(uintptr_t)v10, (int)(uintptr_t)v7 + 28);
        a1[32] = (uint32_t)(uintptr_t)(v7);
        hkStringPtr::opAssign((hkStringPtr::Self *)(v10 + 30), *(hkString::Self **)(a2 + 8));
        if ( (uint8_t)sub_6833D0((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)), a2) != 0 && v10[2] != 0 )
        {
          v2 = 1;
          G4_VCALL<void>(a1[32], 52);
          v11[3] = 0;
          v5 = *(uint32_t *)(a2 + 112);
          v6 = *(uint32_t *)(a2 + 108);
          v11[2] = *(uint32_t *)(a2 + 116);
          v11[0] = v6;
          v11[1] = v5;
          hkpRigidBody::setCenterOfMassLocal((hkpRigidBody::Self *)v10, (const hkVector4f::Self *)v11);
          v10[3] = (uint32_t)(uintptr_t)((char *)a1 + *(uint32_t *)(*a1 - 12));
          sub_6B4810((int)(uintptr_t)v10);
        }
      }
    }
  }
  return v2;
}

// Group C [sub_939820] (VA 0x939820) | bad sp value at call has been detected, the output may be wrong!
void sub_939820(g4_cxa_guard_t *a1, char a2)
{
  g4_cxa_guard_t *v2;
  g4_cxa_guard_t v3;
  uint32_t *v4;
  unsigned int v5;
  unsigned int v6;
  uint32_t *v7;
  g4_cxa_guard_t *v8;
  unsigned int v9;
  unsigned int v10;
  int *v11;
  g4_cxa_guard_t v12;
  g4_cxa_guard_t *v13;
  uint32_t *v14;
  void *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19; // [esp-1Ch] [ebp-94h]
  g4_cxa_guard_t v20;
  uint32_t *v21;
  g4_cxa_guard_t *v22;
  uint32_t **v23; // [esp-Ch] [ebp-84h]
  int v24;
  int v25;
  uint32_t *v26;
  void **obj;
  int v28;
  int v29; // [esp+Ch] [ebp-6Ch]
  g4_cxa_guard_t v30; // [esp+Ch] [ebp-6Ch]
  g4_cxa_guard_t *v31;
  char v32;
  uint32_t *v33;
  int v34;
  g4_cxa_guard_t *v35;
  char v36;
  g4_cxa_guard_t *v37;
  uint32_t *v38; // [esp+1Ch] [ebp-5Ch]
  uint32_t *v39; // [esp+1Ch] [ebp-5Ch]
  int *v40; // [esp+1Ch] [ebp-5Ch]
  g4_cxa_guard_t v41; // [esp+1Ch] [ebp-5Ch]
  int v42;
  int v43;
  uint32_t *v44;
  uint32_t *v45; // [esp+2Ch] [ebp-4Ch] BYREF
  void *v46;
  uint32_t *v47;
  int v48;
  uint32_t v49[3]; // [esp+3Ch] [ebp-3Ch] BYREF
  int *v50[3];
  uint32_t v51[5];
  int *v52;
  g4_cxa_guard_t *v53; // [esp+6Ch] [ebp-Ch]
  g4_cxa_guard_t v54;
  uint32_t *v55;
  g4_cxa_guard_t *savedregs;
  uint32_t **retaddr; // [esp+7Ch] [ebp+4h]

  v52 = (int *)&a1;
  v2 = a1;
  LOBYTE(v35) = a2;
  sub_89CFA0((int)(uintptr_t)a1, a2);
  if ( (uint8_t)(uintptr_t)v35 != 0 || G4_VCALL<uint8_t>(v2, 844) == 0 || v2[693] == -1 )
  {
    v3 = v2[695];
    v4 = (uint32_t *)v2[694];
    v39 = (uint32_t *)v3;
    if ( (uint32_t *)v3 != v4 )
    {
      v5 = 0;
      v6 = 0;
      if ( (unsigned int)(v3 - (uint32_t)(uintptr_t)v4) >> 2 == 0 )
        goto LABEL_6;
      do
      {
        ++v6;
        sub_7B02E0((uint32_t *)v4[v5]);
        v4 = (uint32_t *)v2[694];
        v39 = (uint32_t *)v2[695];
        v5 = v6;
      }
      while ( v6 < v39 - v4 );
      if ( v39 != v4 )
      {
LABEL_6:
        v31 = v2;
        v7 = v4;
        v33 = v4;
        do
        {
          v17 = v7++;
          sub_5F7820(v17, 0);
        }
        while ( v7 != v39 );
        v4 = v33;
      }
      v2[695] = (g4_cxa_guard_t)v4;
    }
    v34 = G4_VCALL<int>(v2, 848, v19, v20, v21, v22, v23, v24, v25, v26, obj, v28, v29, v31, v33, v35, v39, v42, v43, v44, v45, v46, v47, v48, v49[0], v49[1], v49[2], v50[0], v50[1], v50[2], v51[0], v51[1], v51[2], v51[3], v51[4]);
    v30 = v2[v34 + 698];
    v32 = 0;
    if ( v36 != 0 )
      goto LABEL_11;
  }
  else
  {
    if ( v2[695] == v2[694] )
    {
      sub_8E1420(&v44, nullptr);
      v26 = v49;
      (*(void ( **)(uint32_t *))(*v2 + 52))(v49);
      v41 = v2[693];
      if ( byte_20D4B60 == 0 )
      {
        v35 = (g4_cxa_guard_t *)&byte_20D4B60;
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4B60) != 0 )
        {
          sub_7B3590(v49, &dword_20D4B80);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4B60);
          __cxa_atexit((void (*)(void *))sub_7B7D00, &dword_20D4B80, &unk_20D1280);
        }
      }
      v14 = nullptr;
      v21 = v49;
      if ( byte_20D4B84 == 0 )
        v14 = &dword_20D4B80;
      v20 = v41;
      v19 = v14;
      obj = &v46;
      v23 = &v44;
      v22 = v2;
      sub_7B29B0(&v46);
      sub_932BC0((int *)(v2 + 694), (int **)&v46);
      v38 = v47;
      v15 = v46;
      if ( v47 != v46 )
      {
        v35 = v2;
        v16 = (uint32_t *)(v46);
        do
        {
          v18 = v16++;
          sub_5F7820(v18, 0);
        }
        while ( v38 != v16 );
        v2 = v35;
        v15 = v46;
      }
      if ( v15 != nullptr )
        operator delete(v15);
      sub_5EDFE0(&v44);
    }
    v34 = G4_VCALL<int>(v2, 848, v19, v20, v21, v22, v23, v24, v25, v26, obj, v28, v29, v31, v33, v35, v38, v42, v43, v44, v45, v46, v47, v48, v49[0], v49[1], v49[2], v50[0], v50[1], v50[2], v51[0], v51[1], v51[2], v51[3], v51[4]);
    v30 = v2[v34 + 698];
  }
  if ( v2[274] <= 0 || *(uint32_t *)v2[276] == 0 || v30 == -1 )
  {
    v32 = 0;
  }
  else
  {
    if ( v34 == v2[703] )
    {
LABEL_20:
      if ( v2[701] == v2[700] )
      {
        sub_8E1420(&v45, nullptr);
        v12 = *v2;
        v53 = v2;
        (*(void ( **)(uint32_t *))(v12 + 52))(v51);
        if ( byte_20D4B60 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4B60) != 0 )
        {
          sub_7B3590(v51, &dword_20D4B80);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4B60);
          __cxa_atexit((void (*)(void *))sub_7B7D00, &dword_20D4B80, &unk_20D1280);
        }
        v13 = nullptr;
        v55 = v51;
        if ( byte_20D4B84 == 0 )
          v13 = (g4_cxa_guard_t *)(&dword_20D4B80);
        v54 = v30;
        v53 = v13;
        retaddr = &v45;
        savedregs = v2;
        sub_7B29B0(v50);
        sub_932BC0((int *)(v2 + 700), v50);
        g4_std::vector_Gangstar_Handle_VFX_fals_20ea5b::Destroy((std::vector<Gangstar::Handle<VFX, false>> *)v50);
        sub_5EDFE0(&v45);
        v2[703] = v34;
      }
      return;
    }
    v32 = 1;
  }
LABEL_11:
  v40 = (int *)v2[701];
  v8 = (g4_cxa_guard_t *)v2[700];
  if ( v40 != (int *)(v8) )
  {
    v9 = 0;
    v10 = 0;
    if ( (unsigned int)((char *)v40 - (char *)v8) >> 2 == 0 )
      goto LABEL_15;
    do
    {
      ++v10;
      sub_7B02E0((uint32_t *)v8[v9]);
      v8 = (g4_cxa_guard_t *)v2[700];
      v40 = (int *)v2[701];
      v9 = v10;
    }
    while ( v10 < v40 - (int *)(v8) );
    if ( v40 != (int *)(v8) )
    {
LABEL_15:
      v11 = (int *)(v8);
      v37 = v8;
      do
      {
        v52 = v11++;
        sub_5F7820(v52, 0);
      }
      while ( v40 != v11 );
      v8 = v37;
    }
    v2[701] = (g4_cxa_guard_t)v8;
  }
  if ( v32 != 0 )
    goto LABEL_20;
}

// Group C [sub_63B030] (VA 0x63b030)
volatile int32_t * sub_63B030(__m128d a1, int a2)
{
  int v2;
  int v3;
  int v4;
  volatile int32_t *v5;
  volatile int32_t *v6;
  volatile int32_t *v7;
  glitch::video::CVertexStreams::Self *v8;
  volatile int32_t *v9;
  volatile int32_t *v10;
  glitch::video::CVertexStreams::Self *v11;
  volatile int32_t *v12;
  volatile int32_t *v13;
  glitch::video::CVertexStreams::Self *v14;
  volatile int32_t *v15;
  volatile int32_t *v16;
  int v17;
  uint16_t *v18;
  int16_t v19; // dx
  unsigned int v20;
  int16_t v21; // si
  int *v22;
  int v23;
  void ( *v24)(glitch::video::IBuffer::Self **, int *, uint32_t *);
  glitch::video::IBuffer::Self *v25;
  int v26;
  glitch::video::CMaterial::Self *v27;
  glitch::video::CMaterial::Self *v28;
  bool v29; // zf
  glitch::video::CMaterial::Self *v30;
  glitch::video::CMaterialRenderer::Self *v31;
  char TechniqueID;
  const char **v33;
  int v34;
  glitch::video::CVertexStreams::Self *v35;
  volatile int32_t *v36;
  int v37;
  uint16_t ParameterID; // ax
  volatile int32_t *v39;
  glitch::video::CMaterialVertexAttributeMap::Self **v40;
  uint32_t *v41;
  void *v42;
  int *v43;
  int v44;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self ***v45;
  volatile int32_t *result;
  glitch::video::CVertexStreams::Self *v47;
  volatile int32_t *v48;
  volatile int32_t *v49;
  volatile int32_t *v50;
  volatile int32_t *v51;
  volatile int32_t *v52;
  volatile int32_t *v53;
  void *v54;
  uint32_t *v55;
  int v56;
  char v57;
  uint16_t *v58;
  size_t v59;
  int v60;
  void ( *v61)(int *, uint32_t **);
  void ( *v62)(volatile int32_t **); // [esp+Ch] [ebp-DCh]
  int v63; // [esp+Ch] [ebp-DCh]
  volatile int32_t *v64; // [esp+Ch] [ebp-DCh]
  volatile int32_t *v65;
  glitch::video::CVertexStreams::Self *v66;
  glitch::video::CMaterial::Self *v67;
  int v68[4];
  glitch::video::IBuffer::Self *v69;
  glitch::video::CMaterialRenderer::Self *v70;
  uint32_t *v71;
  int v72; // [esp+5Ch] [ebp-8Ch] BYREF
  glitch::video::CMaterialVertexAttributeMap::Self *v73;
  uint32_t *v74;
  volatile int32_t *v75;
  int v76[3]; // [esp+6Ch] [ebp-7Ch] BYREF
  int v77[3];
  int v78[8];
  char v79; // [esp+A4h] [ebp-44h]
  char v80; // [esp+A5h] [ebp-43h]
  uint32_t v81[4]; // [esp+A8h] [ebp-40h] BYREF
  char v82; // [esp+B8h] [ebp-30h]
  char v83; // [esp+B9h] [ebp-2Fh]
  volatile int32_t **v84[11]; // [esp+BCh] [ebp-2Ch] BYREF

  v84[7] = (volatile int32_t **)&a2;
  v2 = a2;
  int g4_drv = (int)(uintptr_t)sub_B97E20();
  v62 = *(void ( **)(volatile int32_t **))(*(uint32_t *)g4_drv + 88);
  v3 = sub_4EBC30(36 * *(uint32_t *)(v2 + 28), 1);
  v4 = *(uint32_t *)(v2 + 28);
  v78[7] = v3;
  v78[4] = 0;
  v79 = 1;
  v80 = 1;
  v78[6] = 36 * v4;
  v78[5] = byte_20DDE2A == 0 ? 1 : 4;
  /* createBuffer(ret, driver, desc): Hex-Rays dropped driver and desc. desc is the
     x86 stack block v78[4..7], v79, v80 (ebp-0x54..-0x43), rebuilt contiguously. */
  {
    uint32_t g4_desc[5] = { (uint32_t)v78[4], (uint32_t)v78[5], (uint32_t)v78[6], (uint32_t)v78[7],
                            (uint32_t)(uint8_t)v79 | ((uint32_t)(uint8_t)v80 << 8) };
    ((void (*)(volatile int32_t **, int, uint32_t *))v62)(&v65, g4_drv, g4_desc);
  }
  v5 = v65;
  if ( v65 != nullptr )
    __sync_add_and_fetch(v65 + 1, 1u);
  v6 = *(volatile int32_t **)(v2 + 92);
  *(uint32_t *)(v2 + 92) = (uint32_t)(uintptr_t)(v5);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  if ( v65 != nullptr )
    sub_5459C0(v65);
  glitch::video::CVertexStreams::allocate(&v66, 0x20003u);
  v7 = *(volatile int32_t **)(v2 + 92);
  v8 = v66;
  if ( v7 != nullptr )
  {
    __sync_add_and_fetch(v7 + 1, 1u);
    v8 = v66;
    __sync_add_and_fetch(v7 + 1, 1u);
  }
  v9 = *((volatile int32_t **)v8 + 5);
  *((uint32_t *)v8 + 5) = (uint32_t)(uintptr_t)(v7);
  if ( v9 != nullptr )
  {
    v48 = v7;
    sub_5459C0(v9);
    v7 = v48;
  }
  *((uint32_t *)v8 + 6) = 0;
  *((uint16_t *)v8 + 15) = 6;
  *((uint16_t *)v8 + 16) = 3;
  *((uint16_t *)v8 + 17) = 36;
  v49 = v7;
  glitch::video::CVertexStreams::updateHomogeneityInternal(v8, false);
  if ( v49 != nullptr )
    sub_5459C0(v49);
  v10 = *(volatile int32_t **)(v2 + 92);
  v11 = v66;
  if ( v10 != nullptr )
  {
    __sync_add_and_fetch(v10 + 1, 1u);
    v11 = v66;
    __sync_add_and_fetch(v10 + 1, 1u);
  }
  v12 = *((volatile int32_t **)v11 + 9);
  *((uint32_t *)v11 + 9) = (uint32_t)(uintptr_t)(v10);
  if ( v12 != nullptr )
  {
    v50 = v10;
    sub_5459C0(v12);
    v10 = v50;
  }
  *((uint32_t *)v11 + 10) = 28;
  *((uint16_t *)v11 + 23) = 6;
  *((uint16_t *)v11 + 24) = 2;
  *((uint16_t *)v11 + 25) = 36;
  v51 = v10;
  glitch::video::CVertexStreams::updateHomogeneityInternal(v11, false);
  if ( v51 != nullptr )
    sub_5459C0(v51);
  v13 = *(volatile int32_t **)(v2 + 92);
  v14 = v66;
  if ( v13 != nullptr )
  {
    __sync_add_and_fetch(v13 + 1, 1u);
    v14 = v66;
    __sync_add_and_fetch(v13 + 1, 1u);
  }
  v15 = *((volatile int32_t **)v14 + 13);
  *((uint32_t *)v14 + 13) = (uint32_t)(uintptr_t)(v13);
  if ( v15 != nullptr )
  {
    v52 = v13;
    sub_5459C0(v15);
    v13 = v52;
  }
  *((uint32_t *)v14 + 14) = 24;
  *((uint16_t *)v14 + 31) = 1;
  *((uint16_t *)v14 + 32) = 4;
  *((uint16_t *)v14 + 33) = 36;
  v53 = v13;
  glitch::video::CVertexStreams::updateHomogeneityInternal(v14, false);
  if ( v53 != nullptr )
    sub_5459C0(v53);
  *((uint32_t *)v66 + 2) = *(uint32_t *)(v2 + 28);
  v16 = *(volatile int32_t **)(v2 + 92);
  v17 = 0;
  if ( v16 != nullptr )
  {
    __sync_add_and_fetch(v16 + 1, 1u);
    v17 = *(uint32_t *)(v2 + 92);
  }
  v54 = (void *)glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)(uintptr_t)(v17), 1, 0, *(uint32_t *)(v17 + 20), 0);
  memset(v54, 0, 36 * *(uint32_t *)(v2 + 28));
  if ( v54 != nullptr )
    glitch::video::IBuffer::unmap((glitch::video::IBuffer::Self *)v16);
  if ( v16 != nullptr )
    sub_5459C0(v16);
  glitch::video::IBuffer::bind(*(glitch::video::IBuffer::Self **)(v2 + 92), 6u, 0);
  v59 = 2 * *(uint32_t *)(v2 + 32);
  v18 = (uint16_t *)sub_4EBC30(v59, 1);
  v58 = v18;
  if ( *(uint32_t *)(v2 + 16) > 1u )
  {
    v19 = 1;
    v20 = 1;
    v63 = v2;
    while ( 1 )
    {
      v18[1] = v19;
      v18[5] = v19;
      *v18 = v19 - 1;
      v18[3] = v19 + 2;
      v21 = 2 * v20++;
      v18[2] = v21;
      v18[4] = v21;
      v18 += 6;
      if ( *(uint32_t *)(v63 + 16) <= v20 )
        break;
      v19 += 2;
    }
    v2 = v63;
  }
  v22 = (int *)sub_B97E20();
  v23 = *v22;
  v81[2] = v59;
  v81[3] = (uint32_t)(uintptr_t)(v58);
  v81[0] = 1;
  v81[1] = 0;
  v24 = *(void ( **)(glitch::video::IBuffer::Self **, int *, uint32_t *))(v23 + 88);
  v82 = 1;
  v83 = 1;
  { /* desc spans v81[0..3], v82, v83 on x86; rebuild contiguously */
    uint32_t g4_desc2[5] = { v81[0], v81[1], v81[2], v81[3], (uint32_t)(uint8_t)v82 | ((uint32_t)(uint8_t)v83 << 8) };
    v24(&v69, v22, g4_desc2);
  }
  glitch::video::IBuffer::bind(v69, 6u, 0);
  v25 = nullptr;
  v64 = (volatile int32_t *)v69;
  if ( v69 != nullptr )
  {
    __sync_add_and_fetch((volatile int32_t *)v69 + 1, 1u);
    v25 = v69;
  }
  v60 = *(uint32_t *)(v2 + 28);
  if ( v25 != nullptr )
    sub_5459C0((volatile int32_t *)v25);
  glitch::collada::CColladaDatabase::Construct(
    (glitch::collada::CColladaDatabase::Self *)v84,
    (glitch::collada::CColladaDatabase::Self *)"./ShadowEffects.bdae",
    nullptr);
  v71 = nullptr;
  v26 = sub_B97E20();
  glitch::collada::CColladaDatabase::constructEffect(
    (int)(uintptr_t)&v70,
    (glitch::collada::CColladaDatabase::Self *)v84,
    v26,
    "ShadowEffects-fx");
  if ( v71 != nullptr )
    sub_5459C0((uint32_t *)((char *)v71 + *(uint32_t *)(*v71 - 16)));
  glitch::video::CMaterial::allocate(&v67, (volatile int32_t **)&v70, nullptr, 0);
  v27 = v67;
  if ( v67 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)v67, 1u);
  v28 = *(glitch::video::CMaterial::Self **)(v2 + 88);
  *(uint32_t *)(v2 + 88) = (uint32_t)(uintptr_t)(v27);
  if ( v28 != nullptr )
  {
    v29 = *(uint32_t *)v28 == 2;
    _mm_mfence();
    if ( v29 )
      glitch::video::CMaterial::removeFromRootSceneNode(v28);
    if ( __sync_fetch_and_add((volatile int32_t *)v28, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v28);
      sub_4EBE40((int)(uintptr_t)v28);
    }
  }
  v30 = v67;
  if ( v67 != nullptr )
  {
    v29 = *(uint32_t *)v67 == 2;
    _mm_mfence();
    if ( v29 )
      glitch::video::CMaterial::removeFromRootSceneNode(v30);
    if ( __sync_fetch_and_add((volatile int32_t *)v30, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v30);
      sub_4EBE40((int)(uintptr_t)v30);
    }
  }
  v31 = v70;
  v75 = glitch::core::detail::SSharedStringHeapEntry::SData::get(
          a1,
          (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"VertexColorAlphaDecal",
          nullptr);
  TechniqueID = glitch::video::CMaterialRenderer::getTechniqueID(v31, (const glitch::core::SSharedString::Self *)&v75);
  v33 = (const char **)v75;
  if ( v75 != nullptr && __sync_fetch_and_add(v75, 0xFFFFFFFF) == 1 )
  {
    v57 = TechniqueID;
    glitch::core::detail::SSharedStringHeapEntry::SData::release(v33);
    TechniqueID = v57;
  }
  *(uint8_t *)(*(uint32_t *)(v2 + 88) + 8) = TechniqueID;
  v34 = sub_4EBBF0(0x2Cu, 1);
  *(uint32_t *)(v34 + 4) = 0;
  *(uint32_t *)v34 = (uint32_t)(uintptr_t)&off_2081E88;
  v35 = v66;
  v29 = v66 == nullptr;
  *(uint32_t *)(v34 + 8) = (uint32_t)(uintptr_t)(v66);
  if ( !v29 )
    __sync_add_and_fetch((volatile int32_t *)v35, 1u);
  *(uint32_t *)(v34 + 12) = (uint32_t)(uintptr_t)(v64);
  if ( v64 != nullptr )
    __sync_add_and_fetch(v64 + 1, 1u);
  *(uint32_t *)(v34 + 16) = 0;
  *(uint32_t *)(v34 + 20) = 0;
  *(uint32_t *)(v34 + 24) = 0;
  *(uint32_t *)(v34 + 28) = v60;
  *(uint16_t *)(v34 + 32) = 1;
  *(uint16_t *)(v34 + 34) = 6;
  *(uint32_t *)(v34 + 36) = 0;
  *(uint8_t *)(v34 + 40) = 1;
  *(uint8_t *)(v34 + 41) = 1;
  __sync_add_and_fetch((volatile int32_t *)(v34 + 4), 1u);
  v36 = *(volatile int32_t **)(v2 + 96);
  *(uint32_t *)(v2 + 96) = v34;
  if ( v36 != nullptr )
    sub_5459C0(v36);
  v37 = sub_B97E20();
  glitch::video::CTextureManager::getTexture(
    (glitch::video::CTextureManager::Self *)&v72,
    *(char **)(v37 + 456),
    "./trail.tga",
    nullptr);
  ParameterID = glitch::video::CMaterialRenderer::getParameterID(
                  *(glitch::video::CMaterialRenderer::Self **)(*(uint32_t *)(v2 + 88) + 4),
                  (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"Diffuse",
                  0);
  if ( ParameterID != 0xFFFF )
    glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(
      *(uint32_t **)(v2 + 88),
      ParameterID,
      0,
      &v72);
  v39 = (volatile int32_t *)sub_4EBBF0(0x2Cu, 1);
  glitch::scene::CMesh::Construct((glitch::scene::CMesh::Self *)v39);
  if ( v39 != nullptr )
    __sync_add_and_fetch(v39 + 1, 1u);
  v73 = nullptr;
  glitch::scene::CMesh::addMeshBuffer(
    v39,
    (int *)(v2 + 96),
    (glitch::video::CMaterial::Self **)(v2 + 88),
    (glitch::video::CMaterialVertexAttributeMap::Self ***)&v73);
  v40 = (glitch::video::CMaterialVertexAttributeMap::Self **)v73;
  if ( v73 != nullptr && __sync_fetch_and_add((volatile int32_t *)v73, 0xFFFFFFFF) == 1 )
  {
    v56 = (int)(uintptr_t)v40;
    glitch::video::CMaterialVertexAttributeMap::Destroy(v40);
    sub_4EBE40(v56);
  }
  v68[0] = (int)(uintptr_t)v39;
  if ( v39 != nullptr )
    __sync_add_and_fetch(v39 + 1, 1u);
  memset(v76, 0, sizeof(v76));
  memset(v78, 0, 12);
  v78[3] = 1065353216;
  v77[0] = 1065353216;
  v77[1] = 1065353216;
  v77[2] = 1065353216;
  v55 = (uint32_t *)sub_4EBBF0(0x118u, 1);
  glitch::scene::CMeshSceneNode::Construct((glitch::IObject::Self *)v55, (int *)v68, 0, (float *)v76, (uint32_t *)v78, (float *)v77);
  if ( v55 != nullptr )
    __sync_add_and_fetch((uint32_t *)((char *)v55 + *(uint32_t *)(*v55 - 16) + 4), 1u);
  v41 = *(uint32_t **)(v2 + 100);
  *(uint32_t *)(v2 + 100) = (uint32_t)(uintptr_t)(v55);
  if ( v41 != nullptr )
    sub_5459C0((uint32_t *)((char *)v41 + *(uint32_t *)(*v41 - 16)));
  if ( v68[0] != 0 )
    sub_5459C0((volatile int32_t *)v68[0]);
  if ( *(uint32_t *)(v2 + 100) != 0 )
  {
    v42 = static_cast<void *(*)()>(sub_655B90)();
    v43 = (int *)sub_5B9810((int)(uintptr_t)v42);
    v44 = *v43;
    v74 = *(uint32_t **)(v2 + 100);
    v61 = *(void ( **)(int *, uint32_t **))(v44 + 104);
    if ( v74 != nullptr )
      __sync_add_and_fetch((uint32_t *)((char *)v74 + *(uint32_t *)(*v74 - 16) + 4), 1u);
    v61(v43, &v74);
    sub_5EDFE0(&v74);
    (*(void ( **)(uint32_t, const char *))(**(uint32_t **)(v2 + 100) + 52))(*(uint32_t *)(v2 + 100), "TrailMesh");
    (*(void ( **)(uint32_t, int))(**(uint32_t **)(v2 + 100) + 236))(*(uint32_t *)(v2 + 100), 9003);
    glitch::scene::ISceneNode::setAutomaticCulling(*(uint32_t *)(v2 + 100), 0);
    (*(void ( **)(uint32_t, uint32_t))(**(uint32_t **)(v2 + 100) + 76))(*(uint32_t *)(v2 + 100), 0);
  }
  if ( v39 != nullptr )
    sub_5459C0(v39);
  sub_5ED480(&v72);
  v45 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)v70;
  if ( v70 != nullptr && __sync_fetch_and_add((volatile int32_t *)v70, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialRenderer::Destroy(v45);
    sub_4EBE40((int)(uintptr_t)v45);
  }
  glitch::collada::CColladaDatabase::Destroy(v84);
  result = v64;
  if ( v64 != nullptr )
    result = (volatile int32_t *)sub_5459C0(v64);
  v47 = v66;
  if ( v66 != nullptr )
  {
    result = (volatile int32_t *)__sync_fetch_and_add((volatile int32_t *)v66, 0xFFFFFFFF);
    if ( result == (int *)((char *)&dword_0 + 1) )
    {
      glitch::video::CVertexStreams::Destroy(v47);
      return (volatile int32_t *)sub_4EBE40((int)(uintptr_t)v47);
    }
  }
  return result;
}

// Group C [sub_8A2990] (VA 0x8a2990) | bad sp value at call has been detected, the output may be wrong!
volatile int32_t * sub_8A2990(uint32_t *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  volatile int32_t **v11;
  uint8_t v12;
  int v13;
  bool v14; // sf
  uint8_t v15;
  int *v16;
  int v17;
  bool v18; // zf
  char v19;
  uint8_t v20;
  int v21;
  int v22;
  uint16_t ParameterID; // ax
  int v24;
  int v25;
  int *v26;
  char *v27;
  char *v28;
  int *v29;
  int *v30;
  uint8_t Technique;
  uint32_t *v32;
  uint32_t *v33;
  volatile int32_t *result;
  char *i;
  char *v36;
  char *v37;
  unsigned int v38;
  unsigned int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  char *v48;
  char *v49;
  int v50;
  uint32_t *v51;
  uint32_t *v52;
  size_t n;
  int *na;
  size_t nb;
  int v56; // [esp+Ch] [ebp-C8h]
  int v57;
  int v58;
  uint32_t *v59;
  char *v60;
  int v61; // [esp+1Ch] [ebp-B8h]
  uint32_t *v62; // [esp+1Ch] [ebp-B8h]
  int v63;
  int v64;
  g4_cxa_guard_t *v65;
  int *v66;
  char *v67;
  g4_cxa_guard_t *v68;
  void *src;
  char *srca;
  char *srcb;
  volatile int32_t *v72[4]; // [esp+2Ch] [ebp-A8h] BYREF
  uint32_t *v73; // [esp+3Ch] [ebp-98h] BYREF
  uint32_t *v74; // [esp+4Ch] [ebp-88h] BYREF
  char *v75; // [esp+5Ch] [ebp-78h] BYREF
  char *v76; // [esp+6Ch] [ebp-68h] BYREF
  uint32_t *v77; // [esp+7Ch] [ebp-58h] BYREF
  uint32_t *v78;
  uint32_t *v79; // [esp+8Ch] [ebp-48h] BYREF
  glitch::video::CMaterial::Self *v80;
  int v81;
  int v82;
  // Streaming functor at x86 [ebp-38h]: g4r_8be200 / g4r_8cc950 read its fields
  // at fixed offsets (+4 driver, +8 module, +16, +20 cache, +24), so they must sit
  // in one block with the x86 layout, not as independent locals.
  alignas(4) uint32_t g4_fn38[7] = {};
  int (**&v83)(int) = *reinterpret_cast<int (***)(int)>(&g4_fn38[0]); // [ebp-38h]
  uint32_t *&v84 = *reinterpret_cast<uint32_t **>(&g4_fn38[1]);       // [ebp-34h]
  uint32_t *&v85 = *reinterpret_cast<uint32_t **>(&g4_fn38[2]);       // [ebp-30h]
  int &v86 = *reinterpret_cast<int *>(&g4_fn38[4]);                   // [ebp-28h]
  int *&v87 = *reinterpret_cast<int **>(&g4_fn38[5]);                 // [ebp-24h]
  uint32_t *&v88 = *reinterpret_cast<uint32_t **>(&g4_fn38[6]);       // [ebp-20h]
  glitch::video::CMaterial::Self *v89; // [esp+C4h] [ebp-10h]
  int ( ***v90)(int); // [esp+C8h] [ebp-Ch]
  volatile int32_t **v91; // [esp+CCh] [ebp-8h]
  int v92; // [esp+D0h] [ebp-4h]

  v89 = (glitch::video::CMaterial::Self *)&a1;
  v2 = a1;
  v3 = a2;
  v4 = sub_B97E00();
  (*(void ( **)(volatile int32_t **, uint32_t, uint32_t, int, int, int, int, size_t, int, int, int, char *, int, int, g4_cxa_guard_t *, void *))(**(uint32_t **)(v4 + 32) + 12))(
    v72,
    *(uint32_t *)(v4 + 32),
    *v3,
    v44,
    v45,
    v46,
    v50,
    n,
    v56,
    v57,
    v58,
    v60,
    v61,
    v63,
    v65,
    src);
  v73 = (uint32_t *)v2[4];
  if ( v73 != nullptr )
    sub_8B1B00((uint32_t *)((char *)v73 + *(uint32_t *)(*v73 - 12) + 4));
  v5 = (uint32_t *)sub_4EBBF0(0x22Cu, 1);
  v59 = v2 + 6;
  sub_87DA30(v5, &v73, v2 + 6);
  if ( v5 != nullptr )
    sub_8B1B00((uint32_t *)((char *)v5 + *(uint32_t *)(*v5 - 16) + 4));
  v6 = (uint32_t *)v2[87];
  v2[87] = (uint32_t)(uintptr_t)(v5);
  if ( v6 != nullptr )
    sub_5459C0((uint32_t *)((char *)v6 + *(uint32_t *)(*v6 - 16)));
  if ( v73 != nullptr )
    sub_5459C0((uint32_t *)((char *)v73 + *(uint32_t *)(*v73 - 12)));
  if ( byte_20D6CF0[0] == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6CF0) != 0 )
  {
    dword_20D6CF8 = (uint32_t)(uintptr_t)&off_2062168;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6CF0);
    __cxa_atexit((void (*)(void *))sub_8AFBE0, &dword_20D6CF8, &unk_20D1280);
  }
  v7 = (uint32_t *)v2[87];
  if ( v7 != nullptr )
    sub_8B1B00((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 16) + 4));
  v8 = (uint32_t *)sub_B97E20();
  if ( v8 != nullptr )
  {
    v51 = v8;
    sub_8B1B00((uint32_t *)((char *)v8 + *(uint32_t *)(*v8 - 12) + 4));
    v84 = v51;
    v83 = (int (**)(int))(&off_2062268);
    sub_8B1B00((uint32_t *)((char *)v51 + *(uint32_t *)(*v51 - 12) + 4));
    v8 = v51;
  }
  else
  {
    v84 = nullptr;
    v83 = (int (**)(int))(&off_2062268);
  }
  v85 = v7;
  if ( v7 != nullptr )
  {
    v52 = v8;
    sub_8B1B00((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 16) + 4));
    v8 = v52;
  }
  v86 = 0;
  v87 = (int *)(&dword_20D6CF8);
  v83 = (int (**)(int))(&off_2062328);
  v88 = nullptr;
  if ( v8 != nullptr )
    sub_5459C0((uint32_t *)((char *)v8 + *(uint32_t *)(*v8 - 12)));
  if ( v7 != nullptr )
    sub_5459C0((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 16)));
  v91 = v72;
  v92 = 0;
  v90 = &v83;
  // x86 0x8be200 (streaming functor builder): sret &var_4C, functor &var_38, &var_A8, 0.
  g4r_8be200((uint32_t *)&v78, (uint32_t *)v90, (int32_t)(uintptr_t)v91, v92);
  v9 = nullptr;
  sub_5EDFE0(&v78);
  v79 = v88;
  if ( v88 != nullptr )
  {
    sub_8B1B00((uint32_t *)((char *)v88 + *(uint32_t *)(*v88 - 16) + 4));
    v77 = v79;
    if ( v79 != nullptr )
    {
      sub_8B1B00((uint32_t *)((char *)v79 + *(uint32_t *)(*v79 - 16) + 4));
      v9 = v77;
    }
  }
  v10 = (uint32_t *)v2[88];
  v2[88] = (uint32_t)(uintptr_t)(v9);
  v77 = v10;
  sub_5EDFE0(&v77);
  sub_521C80((uint32_t *)v2[88], 9500);
  (*(void ( **)(uint32_t, uint32_t **))(**(uint32_t **)(v2[87] + 4) + 104))(*(uint32_t *)(v2[87] + 4), &v79);
  v64 = G4_VCALL<int>(v2[88], 160);
  if ( v64 > 0 )
  {
    v11 = nullptr;
    v62 = v2;
    while ( 1 )
    {
      v22 = *(uint32_t *)v62[88];
      v90 = (int ( ***)(int))v62[88];
      v91 = v11;
      (*(void ( **)(glitch::video::CMaterial::Self **, void *, void *))(v22 + 156))(&v80, (void *)v90, (void *)(uintptr_t)v91); // (sret, obj, index)
      ParameterID = glitch::video::CMaterialRenderer::getParameterID(
                      *((glitch::video::CMaterialRenderer::Self **)v80 + 1),
                      (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"Diffuse",
                      0);
      if ( ParameterID == 0xFFFF )
      {
        v24 = 0xFFFF;
        if ( g4_bss_20D51CC != 0 )
          goto LABEL_50;
        goto LABEL_56;
      }
      v24 = ParameterID;
      v81 = 0;
      glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_ITex_c4ab82(
        (int)(uintptr_t)v80,
        ParameterID,
        0,
        &v81);
      if ( v81 != 0 )
        break;
LABEL_49:
      sub_5ED480(&v81);
      if ( g4_bss_20D51CC == 0 )
      {
LABEL_56:
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D51C0) != 0 )
        {
          dword_20D51FC = (int)(uintptr_t)&dword_20D51FC;
          dword_20D51E0 = (int)(uintptr_t)&off_205F350;
          dword_20D5200 = (int)(uintptr_t)&dword_20D51FC;
          byte_20D51F8 = 0;
          g4_bss_20D51F0 = 0;
          byte_20D51F9 = 0;
          glf::Mutex::Construct(&dword_20D5204, 1);
          glf::Mutex::Construct(&dword_20D5208, 0);
          dword_20D520C = 0;
          dword_20D5210 = 0;
          dword_20D5214 = 0;
          byte_20D5218 = 0;
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D51C0);
          __cxa_atexit((void (*)(void *))sub_85BF60, &dword_20D51FC - 7, &unk_20D1280);
        }
      }
LABEL_50:
      v30 = nullptr;
      if ( g4_bss_20D51F0 == 0 )
        v30 = (int *)(&dword_20D51E0);
      sub_88B270((uint32_t *)(v30), &v80, v24);
      v18 = *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 52) == 0;
      v89 = v80;
      if ( v18 )
      {
        Technique = glitch::video::CMaterial::getTechnique(v89);
        v21 = *(uint32_t *)(*(uint32_t *)(*((uint32_t *)v80 + 1) + 24) + 12 * Technique + 4);
        v14 = *(int *)v21 < 0;
        *(uint32_t *)v21 &= ~0x80000000;
        if ( !v14 )
          goto LABEL_31;
      }
      else
      {
        v12 = glitch::video::CMaterial::getTechnique(v89);
        v13 = *(uint32_t *)(*(uint32_t *)(*((uint32_t *)v80 + 1) + 24) + 12 * v12 + 4);
        v14 = *(int *)v13 < 0;
        *(uint32_t *)v13 |= 0x80000000;
        if ( !v14 )
          *(uint8_t *)(v13 + 54) = 1;
        v15 = glitch::video::CMaterial::getTechnique(v80);
        v16 = *(int **)(*(uint32_t *)(*((uint32_t *)v80 + 1) + 24) + 12 * v15 + 4);
        v17 = *v16;
        LOBYTE(v17) = 0;
        v18 = (uint8_t)*v16 == 84;
        *v16 = v17 | 0x54;
        v19 = 1;
        if ( v18 )
          v19 = *((uint8_t *)v16 + 54);
        *((uint8_t *)v16 + 54) = v19;
        v20 = glitch::video::CMaterial::getTechnique(v80);
        v21 = *(uint32_t *)(*(uint32_t *)(*((uint32_t *)v80 + 1) + 24) + 12 * v20 + 4);
        v18 = (*(uint32_t *)v21 & 0x70000000) == 0;
        *(uint32_t *)v21 &= 0x8FFFFFFF;
        if ( v18 )
          goto LABEL_31;
      }
      *(uint8_t *)(v21 + 54) = 1;
LABEL_31:
      v11 = (volatile int32_t **)((char *)v11 + 1);
      sub_5ED4F0(&v80);
      if ( (volatile int32_t **)v64 == v11 )
      {
        v2 = v62;
        goto LABEL_59;
      }
    }
    v25 = *(uint32_t *)(v81 + 12);
    v26 = (int *)(v25 - 12);
    if ( *(int *)(v25 - 4) < 0 )
    {
      v25 = sub_862230((int)(uintptr_t)v26);
    }
    else if ( v26 != (int *)(&dword_20D3E6C) )
    {
      __sync_add_and_fetch((volatile int32_t *)(v25 - 4), 1u);
    }
    v75 = (char *)v25;
    v27 = *(char **)(v25 - 12);
    srca = v27;
    if ( v27 != nullptr )
    {
      for ( i = v27 - 1; i[v25] != 47; --i )
      {
        if ( i == nullptr )
        {
          v36 = nullptr;
          goto LABEL_81;
        }
      }
      v36 = i + 1;
      if ( i + 1 > srca )
        sub_1900210("basic_string::substr");
LABEL_81:
      v37 = &srca[v25];
      srcb = &v36[v25];
      if ( v37 != &v36[v25] )
      {
        if ( srcb != nullptr )
        {
          v38 = v37 - srcb;
          nb = v38;
          if ( v38 > 0x3FFFFFFC )
            sub_1900180("basic_string::_S_create");
          v39 = v38 + 29;
          if ( v39 > 0x1000 && nb != 0 )
          {
            v40 = v39 & 0xFFF;
            v41 = 1073741820;
            v90 = nullptr;
            if ( nb + 4096 - v40 <= 0x3FFFFFFC )
              v41 = nb + 4096 - v40;
            v47 = v41;
            v68 = (g4_cxa_guard_t *)sub_4EBDC0(v41 + 13);
            v68[1] = v47;
            v68[2] = 0;
            v28 = (char *)(v68 + 3);
          }
          else
          {
            v90 = nullptr;
            v42 = sub_4EBDC0(nb + 13);
            v68 = (g4_cxa_guard_t *)v42;
            *(uint32_t *)(v42 + 4) = nb;
            v28 = (char *)(v42 + 12);
            *(uint32_t *)(v42 + 8) = 0;
            if ( nb == 1 )
            {
              *(uint8_t *)(v42 + 12) = *srcb;
              goto LABEL_90;
            }
          }
        }
        else
        {
          if ( v37 != nullptr )
            sub_18FFFD0("basic_string::_S_construct null not valid");
          v90 = nullptr;
          v68 = (g4_cxa_guard_t *)sub_4EBDC0(0xDu);
          v68[1] = 0;
          v68[2] = 0;
          v28 = (char *)(v68 + 3);
          nb = 0;
        }
        v48 = v28;
        memcpy(v28, srcb, nb);
        v28 = v48;
LABEL_90:
        if ( v68 != (g4_cxa_guard_t *)(&dword_20D3E6C) )
        {
          v68[2] = 0;
          *v68 = nb;
          v28[nb] = 0;
        }
        v25 = (int)(uintptr_t)v75;
        goto LABEL_39;
      }
    }
    v28 = (char *)(uintptr_t)(byte_20D3E78);
LABEL_39:
    na = (int *)(v28 - 12);
    v76 = v28;
    v66 = (int *)(v25 - 12);
    if ( v28 - 12 != (char *)(v25 - 12) )
    {
      if ( *((int *)v28 - 1) < 0 )
      {
        v43 = sub_862230((int)(uintptr_t)na);
        v25 = (int)(uintptr_t)v75;
        v28 = (char *)v43;
        v66 = (int *)(v75 - 12);
      }
      else if ( na != (int *)(&dword_20D3E6C) )
      {
        __sync_add_and_fetch((volatile int32_t *)v28 - 1, 1u);
        v25 = (int)(uintptr_t)v75;
        v66 = (int *)(v75 - 12);
      }
      if ( v66 != (int *)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v25 - 4), 0xFFFFFFFF) <= 0 )
      {
        v49 = v28;
        sub_4EBE40((int)(uintptr_t)v66);
        v28 = v49;
      }
      v75 = v28;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v76);
    v67 = v75;
    if ( byte_20D51C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D51C0) != 0 )
    {
      dword_20D51FC = (int)(uintptr_t)&dword_20D51FC;
      dword_20D51E0 = (int)(uintptr_t)&off_205F350;
      dword_20D5200 = (int)(uintptr_t)&dword_20D51FC;
      byte_20D51E4 = 0;
      byte_20D51F8 = 0;
      byte_20D51F9 = 0;
      glf::Mutex::Construct(&dword_20D5204, 1);
      glf::Mutex::Construct(&dword_20D5208, 0);
      dword_20D520C = 0;
      dword_20D5210 = 0;
      dword_20D5214 = 0;
      byte_20D5218 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D51C0);
      __cxa_atexit((void (*)(void *))sub_85BF60, &dword_20D51FC - 7, &unk_20D1280);
    }
    v29 = nullptr;
    if ( byte_20D51E4 == 0 )
      v29 = (int *)(&dword_20D51E0);
    sub_876E40(&v82, (int)(uintptr_t)v29, v67);
    sub_5ED480(&v82);
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v75);
    goto LABEL_49;
  }
LABEL_59:
  v2[133] = (uint16_t)glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getId(
                                *(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> **)(v2[4] + 464),
                                "LowCityBlend");
  sub_5EDFE0(&v79);
  v74 = (uint32_t *)v2[4];
  if ( v74 != nullptr )
    sub_8B1B00((uint32_t *)((char *)v74 + *(uint32_t *)(*v74 - 12) + 4));
  v32 = (uint32_t *)sub_4EBBF0(0x22Cu, 1);
  sub_87DA30(v32, &v74, v59);
  if ( v32 != nullptr )
    sub_8B1B00((uint32_t *)((char *)v32 + *(uint32_t *)(*v32 - 16) + 4));
  v33 = (uint32_t *)v2[89];
  v2[89] = (uint32_t)(uintptr_t)(v32);
  if ( v33 != nullptr )
    sub_5459C0((uint32_t *)((char *)v33 + *(uint32_t *)(*v33 - 16)));
  if ( v74 != nullptr )
    sub_5459C0((uint32_t *)((char *)v74 + *(uint32_t *)(*v74 - 12)));
  v83 = (int (**)(int))(&off_2062328);
  if ( v88 != nullptr )
    sub_5459C0((uint32_t *)((char *)v88 + *(uint32_t *)(*v88 - 16)));
  v83 = (int (**)(int))(&off_2062268);
  if ( v85 != nullptr )
    sub_5459C0((uint32_t *)((char *)v85 + *(uint32_t *)(*v85 - 16)));
  if ( v84 != nullptr )
    sub_5459C0((uint32_t *)((char *)v84 + *(uint32_t *)(*v84 - 12)));
  result = v72[0];
  if ( v72[0] != nullptr )
    return (volatile int32_t *)sub_5459C0(v72[0]);
  return result;
}

// Group C [sub_80BDB0] (VA 0x80bdb0) | bad sp value at call has been detected, the output may be wrong!
int sub_80BDB0(int a1, int *a2)
{
  int *v2;
  char v3;
  int v4;
  float v5; // xmm1_4
  char v6;
  float *v7;
  float v8; // xmm1_4
  float v9; // xmm0_4
  float *v10;
  int v11;
  float v12; // xmm0_4
  int v13;
  void ( *v14)(uint32_t *, int, uint32_t *, uint32_t **, uint32_t, int, int, int, uint32_t, int, int, int, void *, int, g4_cxa_guard_t *, void *, int, int, int, int, int);
  uint32_t *v15;
  uint32_t *v16;
  volatile int32_t *v17;
  int v18;
  int v19;
  int v21;
  float v22;
  int v23;
  int v24;
  int v25; // [esp+Ch] [ebp-8Ch]
  float v26;
  int v27;
  int v28;
  int v29; // [esp+1Ch] [ebp-7Ch]
  void *obj;
  int v31;
  int v32;
  g4_cxa_guard_t *v33;
  int v34;
  int v35;
  int v36;
  int v37; // [esp+3Ch] [ebp-5Ch] BYREF
  int v38;
  uint32_t *v39;
  uint32_t v40[2];
  uint32_t v41[6];
  uint32_t v42[12];

  v42[8] = (uint32_t)(uintptr_t)(&a1);
  v2 = a2;
  v31 = a1;
  sub_B9D330(dword_20DDDC0, &v37, &v38);
  v3 = byte_20D4E40;
  v4 = v38 >> 1;
  v5 = (float)(v37 >> 1);
  if ( byte_20D4E40 == 0 )
  {
    v22 = (float)(v37 >> 1);
    v21 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40);
    v3 = byte_20D4E40;
    v5 = v22;
    if ( v21 != 0 )
    {
      obj = &unk_20D4E60;
      sub_9C9CC0((int)(uintptr_t)&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
      v3 = byte_20D4E40;
      v5 = v22;
    }
  }
  v6 = byte_20D4E64;
  v7 = nullptr;
  if ( byte_20D4E64 == 0 )
    v7 = (float *)&unk_20D4E60;
  v8 = v5 * v7[83];
  v9 = (float)v4;
  if ( v3 == 0 )
  {
    v26 = (float)v4;
    v22 = v8;
    v9 = (float)v4;
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0((int)(uintptr_t)&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
      v6 = byte_20D4E64;
      v3 = byte_20D4E40;
      v9 = (float)v4;
    }
    else
    {
      v6 = byte_20D4E64;
      v3 = byte_20D4E40;
    }
  }
  v10 = nullptr;
  if ( v6 == 0 )
    v10 = (float *)&unk_20D4E60;
  v11 = (int)(float)((float)(v9 * v10[84]) + (float)v2[1]);
  v12 = (float)*v2 - v8;
  v40[1] = v11;
  v40[0] = (int)v12;
  v13 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 16) + 28);
  v14 = *(void ( **)(uint32_t *, int, uint32_t *, uint32_t **, uint32_t, int, int, int, uint32_t, int, int, int, void *, int, g4_cxa_guard_t *, void *, int, int, int, int, int))(*(uint32_t *)v13 + 20);
  if ( v3 == 0 )
  {
    v33 = (g4_cxa_guard_t *)&byte_20D4E40;
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0((int)(uintptr_t)&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
    }
    v6 = byte_20D4E64;
  }
  v15 = nullptr;
  if ( v6 == 0 )
    v15 = (uint32_t *)(&unk_20D4E60);
  v16 = (uint32_t *)sub_974E20(v15);
  v39 = v16;
  if ( v16 != nullptr )
    __sync_add_and_fetch((uint32_t *)((char *)v16 + *(uint32_t *)(*v16 - 16) + 4), 1u);
  v14(
    v41,
    v13,
    v40,
    &v39,
    LODWORD(v22),
    v23,
    v24,
    v25,
    LODWORD(v26),
    v27,
    v28,
    v29,
    obj,
    v31,
    v33,
    &unk_20D4E60,
    v34,
    v35,
    v36,
    v37,
    v38);
  if ( v39 != nullptr )
  {
    v17 = (volatile int32_t *)((uint32_t *)((char *)v39 + *(uint32_t *)(*v39 - 16)));
    if ( __sync_fetch_and_add(v17 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v17, 8);
      G4_VCALL<void>(v17, 4);
    }
  }
  if ( byte_20D6620 != 0 )
  {
    memcpy(byte_20D65F0, v41, sizeof(byte_20D65F0));
    dword_20D6618 = dword_20D6614;
    dword_20D660C = dword_20D6608;
  }
  memcpy(v42, v41, 24);
  v18 = sub_80BA60(v32, v42, 1);
  v19 = v18;
  if ( v18 != 0 && G4_VCALL<uint8_t>(v18, 208) != 0 )
    return 0;
  return v19;
}

// Group C [sub_7B76E0] (VA 0x7b76e0)
void sub_7B76E0(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_7b76e0)((uint32_t)a1);
}

// Group C [vox_CheckForEndOfSample] (VA 0xfe07d0)
int vox::DecoderMPC8Cursor::CheckForEndOfSample(void *self)
{
  char v1;
  int v3;
  int v4;
  uint8_t v5; // [esp+1Ch] [ebp-20h]

  vox::VoxThread::GetCurThreadId();
  sub_BA06A0();
  v1 = 0;
  if ( *((uint32_t *)self + 8) == *((uint32_t *)self + 4) )
  {
    v1 = 1;
    if ( *((uint8_t *)self + 28) != 0 )
    {
      v3 = *((uint32_t *)self + 11);
      v1 = 0;
      if ( v3 != 0 )
      {
        v4 = mpc_demux_seek_sample((uint32_t *)(uintptr_t)(v3), 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        *((uint32_t *)self + 19) = v4;
        v1 = 1;
        if ( v4 == 0 )
        {
          *((uint32_t *)self + 8) = 0;
          v1 = 0;
        }
      }
    }
  }
  v5 = v1;
  sub_BA06B0();
  return v5;
}

// Group C [gameswf_getCanvas] (VA 0x10e7510)
int gameswf::SpriteInstance::getCanvas(void *self)
{
  int v1;
  int v2;
  int v3;
  gameswf::Player::Self *v5;
  gameswf::Self **v6;
  gameswf::RefCounted::Self *v7;
  gameswf::RefCounted::Self *v8;
  int HighestDepth;

  v1 = *((uint32_t *)self + 69);
  if ( v1 == 0 )
  {
    v5 = *((gameswf::Player::Self **)self + 4);
    v6 = (gameswf::Self **)operator new(0xC8u);
    gameswf::Canvas::Construct(v6, v5);
    v7 = (gameswf::RefCounted::Self *)(*((int ( **)(gameswf::Self **, gameswf::SpriteInstance::Self *, int))*v6 + 6))(v6, (gameswf::SpriteInstance::Self *)(self), -1);
    v8 = *((gameswf::RefCounted::Self **)self + 69);
    if ( v7 != v8 )
    {
      if ( v8 != nullptr )
        gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 69));
      *((uint32_t *)self + 69) = (uint32_t)(uintptr_t)(v7);
      if ( v7 != nullptr )
        gameswf::RefCounted::addRef(v7);
    }
    HighestDepth = gameswf::SpriteInstance::getHighestDepth((gameswf::SpriteInstance::Self *)(self));
    gameswf::DisplayList::addDisplayObject((gameswf::DisplayList::Self *)((char *)self + 212), *((gameswf::Character::Self **)self + 69), HighestDepth, true, (const gameswf::CxForm::Self *)gameswf::CxForm::identity, (const gameswf::Matrix::Self *)gameswf::Matrix::identity, (const gameswf::Effect::Self *)gameswf::Effect::identity, 0.0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, nullptr, 0);
    v1 = *((uint32_t *)self + 69);
  }
  v2 = G4_VCALL<int>(v1, 304);
  v3 = v2;
  if ( v2 != 0 && G4_VCALL<uint8_t>(v2, 8, 24) == 0 )
    return 0;
  return v3;
}

// Group C [sub_18883F0] (VA 0x18883f0) | bad sp value at call has been detected, the output may be wrong!
const char * sub_18883F0(uint32_t *a1, uint32_t *a2, hkMemoryAllocator::Self *a3, int a4)
{
  return (const char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18883f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// Group C [sub_940D80] (VA 0x940d80)
int sub_940D80(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_940d80)((uint32_t)a1);
}

// Group C [sub_188B280] (VA 0x188b280) | bad sp value at call has been detected, the output may be wrong!
int sub_188B280(int a1, hkDataObject_Value::Self **a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_188b280)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// Group C [sub_16F4B90] (VA 0x16f4b90)
float sub_16F4B90(hkpConvexVerticesShape::Self *a1, int a2, float *a3)
{
  return reinterpret_cast<float (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16f4b90)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// Group C [sub_16F52C0] (VA 0x16f52c0)
hkpConvexVerticesShape::Self * sub_16F52C0(hkpConvexVerticesShape::Self *a1,
 char a2,
 const hkVector4f::Self *a3,
 int a4)
{
  hkpConvexVerticesShape::Self *v4;
  int v5;
  int32_t v6; // kr00_4
  int v7;
  int *v8;
  hkpConvexVerticesShape::Self *v9;
  int v10;
  int32_t v11; // kr04_4
  int32_t v12;
  int32_t v13; // ett
  int v15;
  uint32_t *address;
  hkgpConvexHull::AbsoluteScaleConfig *v17;
  hkgpConvexHull::AbsoluteScaleConfig *v18;
  hkgpConvexHull::AbsoluteScaleConfig *v19;
  int v20; // [esp+Ch] [ebp-264h]
  char *PlaneEquations;
  char v22;
  int v23;
  char *v24; // [esp+1Ch] [ebp-254h]
  int v25;
  uint32_t v26[3]; // [esp+2Ch] [ebp-244h] BYREF
  int v27;
  char *v28; // [esp+3Ch] [ebp-234h]
  int v29;
  hkgpConvexHullImpl::Self *v30[5];
  int v31;
  int v32; // [esp+5Ch] [ebp-214h]
  int v33;
  int v34;
  int *v35;

  v4 = a1;
  v35 = &a4;
  if ( a2 != 0 )
  {
    v23 = 0;
    v24 = nullptr;
    v25 = 0x80000000;
    hkpConvexVerticesShape::getOriginalVertices(a1, (hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)&v23);
    hkgpConvexHull::Construct((hkgpConvexHull::Self *)v30);
    hkgpConvexHull::BuildConfig::Construct((hkgpConvexHull::BuildConfig::Self *)&v31);
    v27 = v23;
    v28 = v24;
    v29 = 16;
    hkgpConvexHull::build((hkgpConvexHull::Self *)v30, (int)(uintptr_t)&v27, (const hkgpConvexHull::BuildConfig::Self *)&v31);
    if ( hkgpConvexHull::getDimensions((hkgpConvexHull::Self *)v30) == 3 )
    {
      g4_init_AbsoluteScaleConfig((hkgpConvexHull::AbsoluteScaleConfig *)v26);
      v26[0] = 1;
      hkgpConvexHull::absoluteScale(
        (hkgpConvexHull::Self *)v30,
        (hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)(uintptr_t)G4_BITCAST<uint32_t>(-*(float *)&a3),
        (const hkgpConvexHull::AbsoluteScaleConfig *)v26);
      if ( hkgpConvexHull::getDimensions((hkgpConvexHull::Self *)v30) == 3 )
      {
        v18 = (hkgpConvexHull::AbsoluteScaleConfig *)(hkgpConvexHull::clone(v30));
        hkgpConvexHull::decimateVertices((uint8_t *)&v22, (int)(uintptr_t)v18, v24, 1, 0);
        v15 = (int)(uintptr_t)v18;
        if ( v22 == 0 )
        {
          if ( v18 != nullptr )
            G4_VCALL<void>(v18, 4);
          v19 = (hkgpConvexHull::AbsoluteScaleConfig *)(hkgpConvexHull::clone(v30));
          hkErrStream::Construct((hkErrStream::Self *)&v27, (hkString::Self *)&v31, 512);
          hkOstream::opShl((int)(uintptr_t)&v27, (hkString::Self *)"Failed to decimate");
          hkError::messageReport(
            (hkError::Self *)0xFFFFFFFF,
            (int)(uintptr_t)&v31,
            "Util/ShapeShrinker/hkpShapeShrinker.cpp",
            (const char *)(uintptr_t)0x9Du);
          hkErrStream::Destroy((hkErrStream::Self *)&v27);
          v15 = (int)(uintptr_t)v19;
        }
        v20 = v15;
        v24 = nullptr;
        hkgpConvexHull::fetchPositions(v15, 1, (hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)&v23);
        if ( v20 != 0 )
          G4_VCALL<void>(v20, 4);
        hkpConvexVerticesShape::BuildConfig::Construct((hkpConvexVerticesShape::BuildConfig::Self *)&v31);
        v27 = v23;
        v28 = v24;
        v32 = *((uint32_t *)v4 + 4);
        LOWORD(v31) = 1;
        v29 = 16;
        address = _emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
        v4 = (hkpConvexVerticesShape::Self *)(*(int ( **)(uint32_t, int))(**(uint32_t **)(*address + 44) + 8))(
                                         *(uint32_t *)(*address + 44),
                                         112);
        hkpConvexVerticesShape::Construct((hkpConvexVerticesConnectivity::Self *)v4, (hkpConvexVerticesConnectivity::Self *)&v27, (int)(uintptr_t)&v31);
        hkgpConvexHull::Destroy((hkgpConvexHull::Self *)v30);
        v24 = nullptr;
        if ( v25 >= 0 )
          (*(void ( **)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
            (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
            v23,
            16 * v25);
        return v4;
      }
    }
    else
    {
      hkErrStream::Construct((hkErrStream::Self *)&v27, (hkString::Self *)&v31, 512);
      hkOstream::opShl(
        (int)(uintptr_t)&v27,
        (hkString::Self *)"Cannot use optimized shrinking on non-volumetric(3D) shapes, falling back to legacy method.");
      hkError::messageWarning(
        (hkError::Self *)0x679D17FA,
        (int)(uintptr_t)&v31,
        "Util/ShapeShrinker/hkpShapeShrinker.cpp",
        (const char *)(uintptr_t)0xADu);
      hkErrStream::Destroy((hkErrStream::Self *)&v27);
    }
    hkgpConvexHull::Destroy((hkgpConvexHull::Self *)v30);
    v24 = nullptr;
    if ( v25 >= 0 )
      (*(void ( **)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        v23,
        16 * v25);
  }
  PlaneEquations = hkpConvexVerticesShape::getPlaneEquations(v4);
  if ( *((uint16_t *)v4 + 3) != 0 )
  {
    do
    {
      v6 = *((uint32_t *)v4 + 1);
      HIWORD(v5) = HIWORD(v6);
      LOWORD(v5) = 0;
    }
    while ( v6 != __sync_val_compare_and_swap((volatile int32_t *)v4 + 1, v6, v5 | (uint16_t)(v6 + 1)) );
  }
  v7 = 0;
  if ( *((int *)PlaneEquations + 1) <= 0 )
    return v4;
  while ( 1 )
  {
    v8 = (int *)(*(uint32_t *)PlaneEquations + 16 * v7);
    v31 = *v8;
    v32 = v8[1];
    v33 = v8[2];
    v34 = v8[3];
    v9 = hkpConvexVerticesConnectivityUtil::cut((hkpConvexVerticesConnectivityUtil::Self *)(v4), (const hkpConvexVerticesShape::Self *)&v31, a3, 0.00000011920929f);
    if ( *((uint16_t *)v4 + 3) != 0 )
    {
      v17 = (hkgpConvexHull::AbsoluteScaleConfig *)(v9);
      do
      {
        v11 = *((uint32_t *)v4 + 1);
        HIWORD(v10) = HIWORD(v11);
        LOWORD(v10) = 0;
        v12 = v10 | (uint16_t)(v11 - 1);
        v13 = v11;
      }
      while ( v13 != __sync_val_compare_and_swap((volatile int32_t *)v4 + 1, v13, v12) );
      v9 = (hkpConvexVerticesShape::Self *)(v17);
      if ( (uint16_t)v12 == 0 )
      {
        G4_VCALL<void>(v4, 16);
        v9 = (hkpConvexVerticesShape::Self *)(v17);
      }
    }
    if ( v9 == nullptr )
      return nullptr;
    if ( *((uint32_t *)PlaneEquations + 1) <= ++v7 )
      break;
    v4 = v9;
  }
  return v9;
}

// Group C [sub_1891BB0] (VA 0x1891bb0)
hkString::Self * sub_1891BB0(int a1, int a2, int a3)
{
  return (hkString::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1891bb0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// Forwarding 2-arg overload matching Group B (RecoveredDecompFuncs.inl) call site
int sub_18883F0(void *a1, int a2) {
  uint32_t dummy_slot = 0;
  return (a1 && a2)
    ? static_cast<int>(reinterpret_cast<uintptr_t>(sub_18883F0(static_cast<uint32_t *>(a1), &dummy_slot, static_cast<hkMemoryAllocator::Self *>(a1), a2)))
    : 0;
}

