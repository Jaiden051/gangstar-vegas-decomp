// Auto-extracted Group C C++14 implementations via scratch/extract_group_c.py
// Keep DecompForwardDecls.h / DecompTypes.h untouched; compiled cleanly inside Gangstar4 target.

#include <alloca.h>

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)
extern "C" void g4r_9368f0(void);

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
extern "C" void g4r_9335e0(void);
extern "C" void g4r_936790(void);
extern "C" void g4r_936630(void);
extern "C" void g4r_a00190(void);
extern "C" void g4r_939820(void);
extern "C" void g4r_9e54b0(void);
extern "C" void g4r_9b2010(void);
extern "C" void g4r_b99a40(void);
extern "C" void g4r_63b030(void);
extern "C" void g4r_80bdb0(void);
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
int sub_6C13B0(uint32_t *a1, const void *a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9e54b0)((uint32_t)a2);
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

extern "C" int32_t g4r_b84b70(int32_t, int32_t);
// Group C [sub_B84B70] (VA 0xb84b70) -> forwarded to clean recovered g4r_b84b70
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
  (void)a3; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10;
  (void)a11; (void)a12; (void)a13; (void)a14; (void)a15; (void)a16; (void)a17; (void)a18; (void)a19;
  return g4r_b84b70(a1, a2);
}

// Group C [sub_5CF850] (VA 0x5cf850) | bad sp value at call has been detected, the output may be wrong!
extern "C" int32_t g4r_5cf850(float *);
int sub_5CF850(uint32_t **a1, int a2)
{
  (void)a2;
  return g4r_5cf850(reinterpret_cast<float *>(a1));
}

// Group C [sub_9D5250] (VA 0x9d5250)
void sub_9D5250(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_9d5250)((uint32_t)a1);
}

// Group C [sub_9B2010] (VA 0x9b2010)
void sub_9B2010(int a1, uint32_t *a2, char a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_9b2010)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// Group C [sub_9B8A30] (VA 0x9b8a30)
void sub_9B8A30(int *a1, int *a2, char a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_9b8a30)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// Group C [sub_9335E0] (VA 0x9335e0) | bad sp value at call has been detected, the output may be wrong!
int sub_9335E0(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9335e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// Group C [sub_9368F0] (VA 0x9368f0) | bad sp value at call has been detected, the output may be wrong!
void sub_9368F0(int *a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_9368f0)((uint32_t)(uintptr_t)a1);
}

// Group C [sub_936790] (VA 0x936790) | bad sp value at call has been detected, the output may be wrong!
uint32_t * sub_936790(int *a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_936790)((uint32_t)(uintptr_t)a1);
}

// Group C [sub_936630] (VA 0x936630) | bad sp value at call has been detected, the output may be wrong!
uint32_t * sub_936630(int *a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_936630)((uint32_t)(uintptr_t)a1);
}

// Group C [sub_12C3090] (VA 0x12c3090)
void sub_12C3090(int a1, int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_12c3090)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// Group C [sub_B73820] (VA 0xb73820) | write access to const memory has been detected, the output may be wrong!
extern "C" void g4r_b73820(int64_t);
void sub_B73820(int64_t a1)
{
  g4r_b73820(a1);
}

// Group C [sub_9D5C90] (VA 0x9d5c90)
char sub_9D5C90(int *a1, uint8_t a2, char a3)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9d5c90)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// Group C [sub_A00190] (VA 0xa00190) | bad sp value at call has been detected, the output may be wrong!
int sub_A00190(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a00190)((uint32_t)a1, (uint32_t)a2);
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
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_b99a40)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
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
  int *v12;
  int v13;
  uint8_t *v15;
  int v16;
  int v17;
  bool v19; // si
  int v20;
  int v21;
  int v25;
  wchar_t *v26;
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
  v9 = *(int *)(a5 + 4);
  if ( v9 < 0 )
    v9 = 6;
  format = (char *)v42;
  v31 = (size_t)v9;
  sub_1953DD0(a5, v42, v34);
  v10 = ((*(uint8_t *)(a5 + 12) & 4) != 0) ? (v31 + 312) : (v31 + 30);
  char *buf1 = (char *)(((uintptr_t)alloca(v10 + 30) + 15u) & ~15u);
  v41 = sub_1901FF0();
  double dval;
  memcpy(&dval, &v33, sizeof(dval));
  n = (size_t)sub_191A680((int)(uintptr_t)&v41, buf1, 0, format, (int)v31, dval);
  v12 = (int *)sub_193EB50((int)(uintptr_t)v39);
  v13 = *v12;
  wchar_t *wbuf = (wchar_t *)(((uintptr_t)alloca(4 * n + 30) + 15u) & ~15u);
  wchar_t *out_ptr = wbuf;
  (*(void (**)(int *, char *, char *, wchar_t *))(v13 + 44))(v12, buf1, buf1 + n, wbuf);
  v31 = n;
  v15 = (uint8_t *)memchr(buf1, '.', n);
  wchar_t *dec_ptr = nullptr;
  v16 = (int)v31;
  if ( v15 != nullptr )
  {
    dec_ptr = wbuf + (v15 - (uint8_t *)buf1);
    *dec_ptr = (wchar_t)*((uint32_t *)v38 + 9);
  }
  if ( *((uint8_t *)v38 + 16) != 0 )
  {
    if ( dec_ptr != nullptr || v16 <= 2 ||
         ((int8_t)buf1[1] <= '9' && (int8_t)buf1[2] <= '9' && (int8_t)buf1[1] > '/' && (int8_t)buf1[2] > '/') )
    {
      wchar_t *grp_buf = (wchar_t *)(((uintptr_t)alloca(8 * (size_t)v16 + 30) + 15u) & ~15u);
      size_t off_bytes = 0;
      int sign_cnt = 0;
      if ( buf1[0] == '+' || buf1[0] == '-' )
      {
        --n;
        off_bytes = 4;
        sign_cnt = 1;
        grp_buf[0] = wbuf[0];
      }
      sub_1940CF0(
        a2,
        *((char **)v38 + 2),
        *((int *)v38 + 3),
        *((int *)v38 + 10),
        dec_ptr,
        (uint32_t *)((char *)grp_buf + off_bytes),
        (char *)wbuf + off_bytes,
        (uint32_t *)&n);
      v16 = sign_cnt + (int)n;
      out_ptr = grp_buf;
      n = (size_t)v16;
    }
  }
  v17 = *(int *)(a5 + 8);
  if ( v16 < v17 )
  {
    wchar_t *pad_buf = (wchar_t *)(((uintptr_t)alloca(4 * (size_t)v17 + 30) + 15u) & ~15u);
    sub_19422A0(a2, a6, v17, a5, pad_buf, out_ptr, (int *)&n);
    v16 = (int)n;
    out_ptr = pad_buf;
  }
  *(uint32_t *)(a5 + 8) = 0;
  v19 = ((uint8_t)v35 != 0);
  if ( !v19 )
  {
    v20 = (int)*v36;
    v21 = (*(int (**)(uint32_t *, wchar_t *, int))(v20 + 48))(v36, out_ptr, v16);
    v19 = (v16 != v21);
  }
  a1[0] = (uint32_t)(uintptr_t)v36;
  a1[1] = (uint32_t)v35;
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
  int *v12;
  int v13;
  uint8_t *v15;
  int v16;
  int v17;
  bool v19; // si
  int v20;
  int v21;
  int v25;
  wchar_t *v26;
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
  v9 = *(int *)(a5 + 4);
  if ( v9 < 0 )
    v9 = 6;
  format = (char *)v42;
  v31 = (size_t)v9;
  sub_1953DD0(a5, v42, v34);
  v10 = ((*(uint8_t *)(a5 + 12) & 4) != 0) ? (v31 + 312) : (v31 + 30);
  char *buf1 = (char *)(((uintptr_t)alloca(v10 + 30) + 15u) & ~15u);
  v41 = sub_1901FF0();
  double dval;
  memcpy(&dval, &v33, sizeof(dval));
  n = (size_t)sub_191A680((int)(uintptr_t)&v41, buf1, 0, format, (int)v31, dval);
  v12 = (int *)sub_193EB50((int)(uintptr_t)v39);
  v13 = *v12;
  wchar_t *wbuf = (wchar_t *)(((uintptr_t)alloca(4 * n + 30) + 15u) & ~15u);
  wchar_t *out_ptr = wbuf;
  (*(void (**)(int *, char *, char *, wchar_t *))(v13 + 44))(v12, buf1, buf1 + n, wbuf);
  v31 = n;
  v15 = (uint8_t *)memchr(buf1, '.', n);
  wchar_t *dec_ptr = nullptr;
  v16 = (int)v31;
  if ( v15 != nullptr )
  {
    dec_ptr = wbuf + (v15 - (uint8_t *)buf1);
    *dec_ptr = (wchar_t)*((uint32_t *)v38 + 9);
  }
  if ( *((uint8_t *)v38 + 16) != 0 )
  {
    if ( dec_ptr != nullptr || v16 <= 2 ||
         ((int8_t)buf1[1] <= '9' && (int8_t)buf1[2] <= '9' && (int8_t)buf1[1] > '/' && (int8_t)buf1[2] > '/') )
    {
      wchar_t *grp_buf = (wchar_t *)(((uintptr_t)alloca(8 * (size_t)v16 + 30) + 15u) & ~15u);
      size_t off_bytes = 0;
      int sign_cnt = 0;
      if ( buf1[0] == '+' || buf1[0] == '-' )
      {
        --n;
        off_bytes = 4;
        sign_cnt = 1;
        grp_buf[0] = wbuf[0];
      }
      sub_1940CF0(
        a2,
        *((char **)v38 + 2),
        *((int *)v38 + 3),
        *((int *)v38 + 10),
        dec_ptr,
        (uint32_t *)((char *)grp_buf + off_bytes),
        (char *)wbuf + off_bytes,
        (uint32_t *)&n);
      v16 = sign_cnt + (int)n;
      out_ptr = grp_buf;
      n = (size_t)v16;
    }
  }
  v17 = *(int *)(a5 + 8);
  if ( v16 < v17 )
  {
    wchar_t *pad_buf = (wchar_t *)(((uintptr_t)alloca(4 * (size_t)v17 + 30) + 15u) & ~15u);
    sub_19422A0(a2, a6, v17, a5, pad_buf, out_ptr, (int *)&n);
    v16 = (int)n;
    out_ptr = pad_buf;
  }
  *(uint32_t *)(a5 + 8) = 0;
  v19 = ((uint8_t)v35 != 0);
  if ( !v19 )
  {
    v20 = (int)*v36;
    v21 = (*(int (**)(uint32_t *, wchar_t *, int))(v20 + 48))(v36, out_ptr, v16);
    v19 = (v16 != v21);
  }
  a1[0] = (uint32_t)(uintptr_t)v36;
  a1[1] = (uint32_t)v35;
  *((uint8_t *)a1 + 4) = v19;
  return a1;
}

// Group C [sub_6C13B0] (VA 0x6c13b0)
int sub_6C13B0(uint32_t *a1, const void *a2_raw)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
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
    if ( (uint8_t)sub_6A22C0(a1, (int)(uintptr_t)a2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, nullptr, nullptr) != 0 )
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
        if ( (uint8_t)sub_6833D0((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)), (int)(uintptr_t)a2) != 0 && v10[2] != 0 )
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
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_939820)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// Group C [sub_63B030] (VA 0x63b030)
volatile int32_t * sub_63B030(__m128d a1, int a2)
{
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_63b030)((uint32_t)a2);
}

// Group C [sub_8A2990] (VA 0x8a2990) | bad sp value at call has been detected, the output may be wrong!
extern "C" int32_t * g4r_8a2990(uint32_t *, int32_t *);
volatile int32_t * sub_8A2990(uint32_t *a1, uint32_t *a2)
{
  return reinterpret_cast<volatile int32_t *>(g4r_8a2990(a1, reinterpret_cast<int32_t *>(a2)));
}

// Group C [sub_80BDB0] (VA 0x80bdb0) | bad sp value at call has been detected, the output may be wrong!
int sub_80BDB0(int a1, int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_80bdb0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// Group C [sub_7B76E0] (VA 0x7b76e0)
void sub_7B76E0(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_7b76e0)((uint32_t)a1);
}

// Group C [vox_CheckForEndOfSample] (VA 0xfe07d0)
extern "C" int32_t g4r_fe07d0(uint32_t *);
int vox::DecoderMPC8Cursor::CheckForEndOfSample(void *self)
{
  return g4r_fe07d0(reinterpret_cast<uint32_t *>(self));
}

// Group C [gameswf_getCanvas] (VA 0x10e7510)
extern "C" int32_t g4r_10e7510(uint32_t *);
int gameswf::SpriteInstance::getCanvas(void *self)
{
  return g4r_10e7510(reinterpret_cast<uint32_t *>(self));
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

