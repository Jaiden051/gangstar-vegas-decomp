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
  reinterpret_cast<void (*)(uint32_t)>(&g4r_9368f0)((uint32_t)(uintptr_t)a1);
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
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_63b030)((uint32_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_80bdb0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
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

