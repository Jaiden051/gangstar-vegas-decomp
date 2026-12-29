#include "Core/Utils/DecompTypes.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsCollisionAndListeners.h"
#include "Game/Physics/PhysicsStates.h"
#include "TU06_PhysicsBodyAndSuspension.h"
#include "Game/Entity/Handleable.h"

#include <new>
extern "C" void g4r_6883f0(void);
extern "C" void g4r_69b5c0(void);
extern "C" void g4r_69ba80(void);
extern "C" void g4r_6abd20(void);
extern "C" void g4r_693b50(void);
extern "C" void g4r_69b3c0(void);
extern "C" void g4r_6a92e0(void);
extern "C" void g4r_6b3b30(void);
extern "C" void g4r_69ff70(void);
extern "C" void g4r_6aa960(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_685320(void);
extern "C" void g4r_68a550(void);
extern "C" void g4r_68e270(void);
extern "C" void g4r_691400(void);
extern "C" void g4r_693c30(void);
extern "C" void g4r_6b2dc0(void);
extern "C" void g4r_6b43c0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_69c5f0(void);








// recovered bodies (sources/Recovered)
extern "C" void g4r_689a70(void);
extern "C" void g4r_69bfd0(void);
extern "C" void g4r_6a4530(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_68bbd0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_688c50(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_683dc0(void);
extern "C" void g4r_683e80(void);
extern "C" void g4r_683f90(void);
extern "C" void g4r_6843f0(void);
extern "C" void g4r_684490(void);
extern "C" void g4r_684690(void);
extern "C" void g4r_687750(void);
extern "C" void g4r_687810(void);
extern "C" void g4r_687b80(void);
extern "C" void g4r_687de0(void);
extern "C" void g4r_68b640(void);
extern "C" void g4r_693a80(void);
extern "C" void g4r_698620(void);
extern "C" void g4r_699a50(void);
extern "C" void g4r_69d260(void);
extern "C" void g4r_6a21e0(void);
extern "C" void g4r_6a6740(void);
extern "C" void g4r_6a6a20(void);
extern "C" void g4r_6a6b40(void);
extern "C" void g4r_6a76c0(void);
extern "C" void g4r_6a77c0(void);
extern "C" void g4r_6a8470(void);
extern "C" void g4r_6a8a30(void);
extern "C" void g4r_6a9550(void);
extern "C" void g4r_6aa830(void);
extern "C" void g4r_6b2c00(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_6847f0(void);
extern "C" void g4r_686b30(void);
extern "C" void g4r_68d170(void);
extern "C" void g4r_69dbc0(void);
extern "C" void g4r_69f960(void);
extern "C" void g4r_6a32f0(void);
extern "C" void g4r_6a47a0(void);
extern "C" void g4r_6a5150(void);
extern "C" void g4r_6b0540(void);
extern "C" void g4r_6b0fb0(void);
extern "C" void g4r_6b5320(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_6847f0(void);
extern "C" void g4r_686b30(void);
extern "C" void g4r_68d170(void);
extern "C" void g4r_69dbc0(void);
extern "C" void g4r_69f960(void);
extern "C" void g4r_6a32f0(void);
extern "C" void g4r_6a47a0(void);
extern "C" void g4r_6a5150(void);
extern "C" void g4r_6b0540(void);
extern "C" void g4r_6b0fb0(void);
extern "C" void g4r_6b5320(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_68ca60(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_6861a0(void);
void g4r_6862b0(void);
void g4r_687120(void);
void g4r_688820(void);
void g4r_68af20(void);
void g4r_68ba50(void);
void g4r_68bfd0(void);
void g4r_68c2c0(void);
void g4r_68f170(void);
void g4r_69cac0(void);
void g4r_6a22c0(void);
void g4r_6afb10(void);
void g4r_6b51a0(void);
}

// ----------------------------------------------------------------------------
// Function: sub_681E40  (binary VA: 0x681e40)
// Original: sub_681E40
// ----------------------------------------------------------------------------
int sub_681E40()
{
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_20D5F25);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20D5F25, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D5F28), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D5F28, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D5F2C), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D5F2C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D5F30), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D5F30, &unk_20D1280);
  dword_20D5F34 = 1056964608;
  dword_20D5F38 = 1056964608;
  dword_20D5F3C = 1056964608;
  dword_20D5F14 = 0;
  dword_20D5F20 = (int)(uintptr_t)(&dword_213B814);
  dword_20D5F18 = 0;
  dword_20D5F1C = 0;
  __cxa_atexit((void (*)(void *))sub_67DCB0, &dword_20D5F10, &unk_20D1280);
  dword_20D5EB0 = 0;
  return __cxa_atexit((void (*)(void *))g4_std::auto_ptr_WorldPhysicsLoadTask_ef53e5::Destroy, &dword_20D5EB0, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_681FB0  (binary VA: 0x681fb0)
// Original: sub_681FB0
// ----------------------------------------------------------------------------
int sub_681FB0(int a1, float a2, int a3)
{
  int result;
  int v4;
  int v5;
  int v6;
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm4_4
  bool v10;
  float v11; // xmm2_4
  float v12; // xmm1_4
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef uint8_t _g4_t_v17[8];
  typedef float _g4_t_v18;
  typedef float _g4_t_v19;
  typedef int _g4_t_v20[4];
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26;
  typedef float _g4_t_v27;
  typedef int _g4_t_v28;
  typedef float _g4_t_v29;
  typedef char _g4_t_v30;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (8u + sizeof(_g4_t_v13)) > _g4_s0 ? (8u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (36u + sizeof(_g4_t_v14)) > _g4_s1 ? (36u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v15)) > _g4_s2 ? (40u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v16)) > _g4_s3 ? (44u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v17)) > _g4_s4 ? (48u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v18)) > _g4_s5 ? (56u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v19)) > _g4_s6 ? (60u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v20)) > _g4_s7 ? (64u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (80u + sizeof(_g4_t_v21)) > _g4_s8 ? (80u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (84u + sizeof(_g4_t_v22)) > _g4_s9 ? (84u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (88u + sizeof(_g4_t_v23)) > _g4_s10 ? (88u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (92u + sizeof(_g4_t_v24)) > _g4_s11 ? (92u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (96u + sizeof(_g4_t_v25)) > _g4_s12 ? (96u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (100u + sizeof(_g4_t_v26)) > _g4_s13 ? (100u + sizeof(_g4_t_v26)) : _g4_s13,
    _g4_s15 = (104u + sizeof(_g4_t_v27)) > _g4_s14 ? (104u + sizeof(_g4_t_v27)) : _g4_s14,
    _g4_s16 = (108u + sizeof(_g4_t_v28)) > _g4_s15 ? (108u + sizeof(_g4_t_v28)) : _g4_s15,
    _g4_s17 = (112u + sizeof(_g4_t_v29)) > _g4_s16 ? (112u + sizeof(_g4_t_v29)) : _g4_s16,
    _g4_s18 = (116u + sizeof(_g4_t_v30)) > _g4_s17 ? (116u + sizeof(_g4_t_v30)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 36u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 48u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 56u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 60u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 64u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 80u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 84u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 88u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 92u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 96u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 100u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 104u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 108u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 112u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 116u);

  v21 = 0;
  v22 = 0;
  result = 0;
  v20[0] = 2;
  v23 = 1065353216;
  v24 = 0;
  v25 = 0.0;
  v30 = 0;
  v26 = 0.0;
  v27 = 0.0;
  v28 = 0;
  v29 = 0.0;
  if ( a2 > 0.0 )
  {
    v4 = *(uint32_t *)(a1 + 84);
    v18 = a2;
    v14 = 0;
    v15 = 0;
    v16 = 0x80000000;
    v19 = 1.0 / a2;
    v5 = G4_VCALL<int>(v4, 24, v17, &v14);
    v6 = 0;
    v20[0] = v5;
    if ( v5 != 0
      && (LOBYTE(v13) = 0,
          (*(void (**)(uint32_t, int *, int, int *))(**(uint32_t **)(a1 + 84) + 28))(
            *(uint32_t *)(a1 + 84),
            &v14,
            v13,
            v20),
          v6 = v20[0],
          v20[0] != 0) )
    {
      *(uint32_t *)a3 = (v20[0] == 2) + 1;
    }
    else
    {
      *(uint32_t *)a3 = 0;
    }
    v7 = v26;
    *(uint32_t *)(a3 + 4) = v21;
    v8 = v27;
    v9 = v25;
    v10 = v30 == 0;
    *(uint32_t *)(a3 + 8) = v22;
    v11 = v8 * 100.0;
    *(uint32_t *)(a3 + 12) = v23;
    v12 = 100.0 * v29;
    *(uint8_t *)(a3 + 32) = !v10;
    *(float *)(a3 + 20) = v7 * 100.0;
    *(float *)(a3 + 16) = v9 * 100.0;
    *(float *)(a3 + 24) = v11;
    *(float *)(a3 + 28) = v12;
    if ( !v10 && v6 != 0 && v11 < 0.0 )
      *(uint32_t *)(a3 + 24) = 0;
    result = v16;
    v15 = 0;
    if ( v16 >= 0 )
      return (*(int (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
               (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
               v14,
               v16 << 6);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_120  (binary VA: 0x6821a8)
// Original: nullsub_120
// ----------------------------------------------------------------------------
void nullsub_120()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_121  (binary VA: 0x6821b8)
// Original: nullsub_121
// ----------------------------------------------------------------------------
void nullsub_121()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6821C0  (binary VA: 0x6821c0)
// Original: sub_6821C0
// ----------------------------------------------------------------------------
int sub_6821C0(int a1, int a2)
{
  return sub_6821D0(a1 - 36, COERCE_FLOAT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_6821D0  (binary VA: 0x6821d0)
// Original: sub_6821D0
// ----------------------------------------------------------------------------
int sub_6821D0(int a1, float a2)
{
  int result;
  float v3; // xmm0_4
  float v4; // xmm1_4

  result = *(uint32_t *)(a1 + 40);
  if ( result != 0 )
  {
    v3 = *(float *)(result + 64);
    v4 = *(float *)(result + 24);
    *(uint32_t *)(result + 76) = *(uint32_t *)(result + 72);
    *(uint32_t *)(result + 72) = *(uint32_t *)(result + 68);
    *(float *)(result + 68) = v4 * v3;
    *(float *)(result + 64) = v3 + a2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_682210  (binary VA: 0x682210)
// Original: sub_682210
// ----------------------------------------------------------------------------
int sub_682210(int a1, int a2)
{
  return sub_682220(a1 - 36, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_682220  (binary VA: 0x682220)
// Original: sub_682220
// ----------------------------------------------------------------------------
int sub_682220(int a1, int a2)
{
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 28) + 168))(*(uint32_t *)(a1 + 28), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_682250  (binary VA: 0x682250)
// Original: sub_682250
// ----------------------------------------------------------------------------
void sub_682250()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_682270  (binary VA: 0x682270)
// Original: sub_682270
// ----------------------------------------------------------------------------
bool * sub_682270(bool *a1, int a2)
{
  *a1 = *(uint32_t *)(a2 + 8) != 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682290  (binary VA: 0x682290)
// Original: sub_682290
// ----------------------------------------------------------------------------
uint8_t * sub_682290(uint8_t *a1, uint32_t **a2)
{
  char v2;
  uint8_t v4[5];

  ((void (*)(uint8_t *, uint32_t **))(*a2)[5])(v4, a2);
  v2 = 0;
  if ( v4[0] != 0 )
    v2 = (*(int (**)(uint32_t *))(*a2[2] + 56))(a2[2]);
  *a1 = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6822E0  (binary VA: 0x6822e0)
// Original: sub_6822E0
// ----------------------------------------------------------------------------
bool * sub_6822E0(bool *a1, uint32_t **a2, int a3, int a4)
{
  bool v4;
  uint8_t v6[5];

  ((void (*)(uint8_t *, uint32_t **))(*a2)[12])(v6, a2);
  v4 = true;
  if ( v6[0] != 0 )
    v4 = (*(uint8_t (**)(uint32_t *, int, int))(*a2[2] + 60))(a2[2], a3, a4) == 0;
  *(uint32_t *)a1 = (uint32_t)v4;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682350  (binary VA: 0x682350)
// Original: sub_682350
// ----------------------------------------------------------------------------
int sub_682350(uint32_t **a1)
{
  int result;
  uint8_t v2[13];

  ((void (*)(uint8_t *, uint32_t **))(*a1)[12])(v2, a1);
  result = -1;
  if ( v2[0] != 0 )
    return (*(int (**)(uint32_t *))(*a1[2] + 64))(a1[2]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_682390  (binary VA: 0x682390)
// Original: sub_682390
// ----------------------------------------------------------------------------
int sub_682390(int a1)
{
  return (int)(uintptr_t)(sub_6823D0(a1 - 20));
}

// ----------------------------------------------------------------------------
// Function: sub_6823A0  (binary VA: 0x6823a0)
// Original: sub_6823A0
// ----------------------------------------------------------------------------
int sub_6823A0(int a1)
{
  return (int)(uintptr_t)(sub_6823D0(a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_6823B0  (binary VA: 0x6823b0)
// Original: sub_6823B0
// ----------------------------------------------------------------------------
int sub_6823B0(int a1)
{
  return (int)(uintptr_t)(sub_6823D0(a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6823C0  (binary VA: 0x6823c0)
// Original: sub_6823C0
// ----------------------------------------------------------------------------
int sub_6823C0(int a1)
{
  return (int)(uintptr_t)(sub_6823D0(a1 - 8));
}

// ----------------------------------------------------------------------------
// Function: sub_6823D0  (binary VA: 0x6823d0)
// Original: sub_6823D0
// ----------------------------------------------------------------------------
uint32_t * sub_6823D0(uint32_t *a1)
{
  a1[5] = (uint32_t)(uintptr_t)(&off_2054D80);
  a1[4] = (uint32_t)(uintptr_t)(&off_2054D98);
  a1[3] = ((uint32_t)(uintptr_t)&off_2054DB0);
  a1[2] = (uint32_t)(uintptr_t)(&off_2054DD0);
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682410  (binary VA: 0x682410)
// Original: sub_682410
// ----------------------------------------------------------------------------
uint8_t * g4_thunk_sub_682410(uint8_t *a1, int a2, int a3, int a4) __asm__("_Z10sub_682410i");
uint8_t * g4_thunk_sub_682410(uint8_t *a1, int a2, int a3, int a4)
{
  return sub_682420(a1, a2 - 8, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_682420  (binary VA: 0x682420)
// Original: sub_682420
// ----------------------------------------------------------------------------
uint8_t * sub_682420(uint8_t *a1, int a2, int a3, int a4)
{
  *a1 = (***(int (****)(uint32_t, uint32_t, uint32_t, uint32_t))(a2 + 48))(
          *(uint32_t *)(a2 + 48),
          *(uint32_t *)(a3 + 28),
          *(uint32_t *)(a4 + 28),
          0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682470  (binary VA: 0x682470)
// Original: sub_682470
// ----------------------------------------------------------------------------
uint8_t * g4_thunk_sub_682470(uint8_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9) __asm__("_Z10sub_682470i");
uint8_t * g4_thunk_sub_682470(uint8_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  return sub_682480(a1, a2 - 12, a3, a4, a5, a6, a7, a8, a9);
}

// ----------------------------------------------------------------------------
// Function: sub_682480  (binary VA: 0x682480)
// Original: sub_682480
// ----------------------------------------------------------------------------
uint8_t * sub_682480(uint8_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int v9;
  int v11;

  v9 = G4_VCALL<int>(a6, 20, a8);
  if ( v9 == -1 )
  {
    while ( *(uint32_t *)(a4 + 12) != 0 )
      a4 = *(uint32_t *)(a4 + 12);
    v9 = *(uint32_t *)(a4 + 28);
  }
  v11 = G4_VCALL<int>(a7, 20, a9);
  if ( v11 == -1 )
  {
    while ( *(uint32_t *)(a5 + 12) != 0 )
      a5 = *(uint32_t *)(a5 + 12);
    v11 = *(uint32_t *)(a5 + 28);
  }
  *a1 = (***(int (****)(uint32_t, int, int, uint32_t))(a2 + 48))(*(uint32_t *)(a2 + 48), v9, v11, 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682520  (binary VA: 0x682520)
// Original: sub_682520
// ----------------------------------------------------------------------------
uint8_t * g4_thunk_sub_682520(uint8_t *a1, int a2, uint32_t *a3, uint32_t *a4, int a5, int a6, int a7) __asm__("_Z10sub_682520i");
uint8_t * g4_thunk_sub_682520(uint8_t *a1, int a2, uint32_t *a3, uint32_t *a4, int a5, int a6, int a7)
{
  return sub_682530(a1, a2 - 12, a3, a4, a5, a6, a7);
}

// ----------------------------------------------------------------------------
// Function: sub_682530  (binary VA: 0x682530)
// Original: sub_682530
// ----------------------------------------------------------------------------
uint8_t * sub_682530(uint8_t *a1, int a2, uint32_t *a3, uint32_t *a4, int a5, int a6, int a7)
{
  uint32_t *v7;
  uint32_t *v9;
  uint32_t *i;
  uint32_t *v11;
  int v12;
  int v13;
  int v15;
  int v16;

  v7 = a4;
  v16 = G4_VCALL<int>(a6, 20, a7);
  if ( v16 != -1 )
  {
    v9 = (uint32_t *)a4[3];
    if ( v9 != nullptr )
      goto LABEL_3;
LABEL_13:
    v13 = a4[7];
    goto LABEL_18;
  }
  while ( *(uint32_t *)(a5 + 12) != 0 )
    a5 = *(uint32_t *)(a5 + 12);
  v9 = (uint32_t *)a4[3];
  v16 = *(uint32_t *)(a5 + 28);
  if ( v9 == nullptr )
    goto LABEL_13;
LABEL_3:
  for ( i = v9; ; i = (uint32_t *)i[3] )
  {
    v11 = (uint32_t *)*i;
    v12 = *(uint32_t *)(*a3 + 4 * *(uint8_t *)(*i + 8) + 272);
    if ( (v12 & 0x40000) != 0 )
    {
      v13 = (*(int (**)(uint32_t *, uint32_t))(v11[4] + 20))(v11 + 4, v7[1]);
      goto LABEL_18;
    }
    if ( (v12 & 0x400000) != 0 )
    {
      v15 = (*(int (**)(uint32_t))(*v11 + 64))(*i);
      v13 = G4_VCALL<int>(v15, 20, v7[1]);
      goto LABEL_18;
    }
    if ( (v12 & 0x2000000) != 0 )
      break;
    if ( (v12 & 0x4000000) != 0 )
    {
      *a1 = 1;
      return a1;
    }
    if ( i[3] == 0 )
    {
      v13 = i[7];
      goto LABEL_18;
    }
    v7 = i;
  }
  while ( v9[3] != 0 )
    v9 = (uint32_t *)v9[3];
  v13 = v9[7];
LABEL_18:
  *a1 = (***(int (****)(uint32_t, int, int, uint32_t))(a2 + 48))(*(uint32_t *)(a2 + 48), v13, v16, 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682660  (binary VA: 0x682660)
// Original: sub_682660
// ----------------------------------------------------------------------------
uint8_t * g4_thunk_sub_682660(uint8_t *a1, int a2, int a3, int a4, int a5) __asm__("_Z10sub_682660i");
uint8_t * g4_thunk_sub_682660(uint8_t *a1, int a2, int a3, int a4, int a5)
{
  return sub_682670(a1, a2 - 16, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: sub_682670  (binary VA: 0x682670)
// Original: sub_682670
// ----------------------------------------------------------------------------
uint8_t * sub_682670(uint8_t *a1, int a2, int a3, int a4, int a5)
{
  int v5;

  v5 = G4_VCALL<int>(a4, 20, a5);
  *a1 = (***(int (****)(uint32_t, uint32_t, int, int))(a2 + 48))(*(uint32_t *)(a2 + 48), *(uint32_t *)(a3 + 32), v5, 1);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6826C0  (binary VA: 0x6826c0)
// Original: sub_6826C0
// ----------------------------------------------------------------------------
uint8_t * g4_thunk_sub_6826C0(uint8_t *a1, int a2, int a3, int a4) __asm__("_Z10sub_6826C0i");
uint8_t * g4_thunk_sub_6826C0(uint8_t *a1, int a2, int a3, int a4)
{
  return sub_6826D0(a1, a2 - 20, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6826D0  (binary VA: 0x6826d0)
// Original: sub_6826D0
// ----------------------------------------------------------------------------
uint8_t * sub_6826D0(uint8_t *a1, int a2, int a3, int a4)
{
  *a1 = (***(int (****)(uint32_t, uint32_t, uint32_t, int))(a2 + 48))(
          *(uint32_t *)(a2 + 48),
          *(uint32_t *)(a3 + 36),
          *(uint32_t *)(a4 + 28),
          1);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682720  (binary VA: 0x682720)
// Original: sub_682720
// ----------------------------------------------------------------------------
int sub_682720(uint32_t *a1)
{
  return sub_682730((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_682730  (binary VA: 0x682730)
// Original: sub_682730
// ----------------------------------------------------------------------------
int sub_682730(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 148);
  if ( result != 0 )
  {
    result = (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(*(uint32_t *)(a1 + 148));
    *(uint32_t *)(a1 + 148) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_122  (binary VA: 0x682768)
// Original: nullsub_122
// ----------------------------------------------------------------------------
void nullsub_122()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_682770  (binary VA: 0x682770)
// Original: sub_682770
// ----------------------------------------------------------------------------
int sub_682770(int a1, int a2)
{
  return G4_VCALL<int>(a1, 104, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_682790  (binary VA: 0x682790)
// Original: sub_682790
// ----------------------------------------------------------------------------
bool sub_682790(int a1)
{
  int v1;
  bool result;

  v1 = *(uint32_t *)(a1 + 80);
  result = false;
  if ( v1 != 0 && *(uint32_t *)(v1 + 12) != 0 )
    return *(uint32_t *)(**(uint32_t **)(v1 + 8) + 8) != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6827C0  (binary VA: 0x6827c0)
// Original: sub_6827C0
// ----------------------------------------------------------------------------
int sub_6827C0(uint32_t *a1)
{
  return sub_6827D0((char *)a1 + *(uint32_t *)(*a1 - 52));
}

// ----------------------------------------------------------------------------
// Function: sub_6827D0  (binary VA: 0x6827d0)
// Original: sub_6827D0
// ----------------------------------------------------------------------------
int sub_6827D0(int a1)
{
  int v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 8);
  v2 = 0;
  if ( v1 != 0 )
    return *(uint32_t *)(G4_VCALL<int>(a1, 8) + 44);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_682800  (binary VA: 0x682800)
// Original: sub_682800
// ----------------------------------------------------------------------------
int sub_682800(uint32_t *a1)
{
  return sub_682810((char *)a1 + *(uint32_t *)(*a1 - 64));
}

// ----------------------------------------------------------------------------
// Function: sub_682810  (binary VA: 0x682810)
// Original: sub_682810
// ----------------------------------------------------------------------------
bool sub_682810(int a1)
{
  return *(uint32_t *)(G4_VCALL<int>(a1, 8) + 8) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_682830  (binary VA: 0x682830)
// Original: sub_682830
// ----------------------------------------------------------------------------
int sub_682830(uint32_t *a1)
{
  return sub_682850((char *)a1 + *(uint32_t *)(*a1 - 140));
}

// ----------------------------------------------------------------------------
// Function: sub_682850  (binary VA: 0x682850)
// Original: sub_682850
// ----------------------------------------------------------------------------
int sub_682850(int a1)
{
  int v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 8);
  v2 = 0;
  if ( v1 != 0 )
    return *(uint8_t *)(G4_VCALL<int>(a1, 8) + 232);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_682880  (binary VA: 0x682880)
// Original: sub_682880
// ----------------------------------------------------------------------------
int sub_682880(int a1)
{
  return (int)(uintptr_t)(sub_682890(a1));
}
extern "C" int g4_sub_682880_vthunk(int a1, int a2)
{
  uint32_t vtbl = *(uint32_t *)a2; // G4_PTR32
  return (int)(uintptr_t)sub_682890((float *)a1, a2 + *(int32_t *)(vtbl - 0x6c));
}

// ----------------------------------------------------------------------------
// Function: sub_682890  (binary VA: 0x682890)
// Original: sub_682890
// ----------------------------------------------------------------------------
float * sub_682890(float *a1, int a2)
{
  float *v2;
  float v3; // xmm0_4
  float v4; // xmm2_4
  float v5; // xmm3_4

  v2 = (float *)G4_VCALL<int>(a2, 8);
  v3 = v2[110];
  v4 = v2[109];
  v5 = v2[108];
  *a1 = v5 * 100.0;
  a1[1] = v4 * 100.0;
  a1[2] = v3 * 100.0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682910  (binary VA: 0x682910)
// Original: sub_682910
// ----------------------------------------------------------------------------
int sub_682910(int a1)
{
  return (int)(uintptr_t)(sub_682920(a1));
}
extern "C" int g4_sub_682910_vthunk(int a1, int a2)
{
  uint32_t vtbl = *(uint32_t *)a2; // G4_PTR32
  return (int)(uintptr_t)sub_682920((uint32_t *)a1, a2 + *(int32_t *)(vtbl - 0x74));
}

// ----------------------------------------------------------------------------
// Function: sub_682920  (binary VA: 0x682920)
// Original: sub_682920
// ----------------------------------------------------------------------------
uint32_t * sub_682920(uint32_t *a1, int a2)
{
  int v2;
  int v4;

  v2 = *(uint32_t *)(G4_VCALL<int>(a2, 8) + 456);
  v4 = *(uint32_t *)(G4_VCALL<int>(a2, 8) + 452);
  *a1 = *(uint32_t *)(G4_VCALL<int>(a2, 8) + 448);
  a1[1] = v4;
  a1[2] = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682990  (binary VA: 0x682990)
// Original: sub_682990
// ----------------------------------------------------------------------------
int sub_682990(int a1)
{
  return (int)(uintptr_t)(sub_6829B0(a1));
}
extern "C" int g4_sub_682990_vthunk(int a1, int a2)
{
  uint32_t vtbl = *(uint32_t *)a2;
  return (int)(uintptr_t)sub_6829B0((float *)a1, a2 + *(int32_t *)(vtbl - 0x94));
}

// ----------------------------------------------------------------------------
// Function: sub_6829B0  (binary VA: 0x6829b0)
// Original: sub_6829B0
// ----------------------------------------------------------------------------
float * sub_6829B0(float *a1, int a2)
{
  float *v2;
  float v3; // xmm0_4
  float v4; // xmm2_4
  float v5; // xmm3_4

  v2 = (float *)G4_VCALL<int>(a2, 8);
  v3 = v2[74];
  v4 = v2[73];
  v5 = v2[72];
  *a1 = v5 * 100.0;
  a1[1] = v4 * 100.0;
  a1[2] = v3 * 100.0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682A30  (binary VA: 0x682a30)
// Original: sub_682A30
// ----------------------------------------------------------------------------
int sub_682A30(int a1)
{
  return (int)(uintptr_t)(sub_682A50(a1));
}
extern "C" int g4_sub_682A30_vthunk(int a1, int a2)
{
  uint32_t vtbl = *(uint32_t *)a2;
  return (int)(uintptr_t)sub_682A50((uint32_t *)a1, a2 + *(int32_t *)(vtbl - 0x9c));
}

// ----------------------------------------------------------------------------
// Function: sub_682A50  (binary VA: 0x682a50)
// Original: sub_682A50
// ----------------------------------------------------------------------------
uint32_t * sub_682A50(uint32_t *a1, int a2)
{
  int v3;
  int v5;
  int v6;

  v5 = *(uint32_t *)(G4_VCALL<int>(a2, 8) + 364);
  v3 = *(uint32_t *)(G4_VCALL<int>(a2, 8) + 360);
  v6 = *(uint32_t *)(G4_VCALL<int>(a2, 8) + 356);
  *a1 = *(uint32_t *)(G4_VCALL<int>(a2, 8) + 352);
  a1[1] = v6;
  a1[2] = v3;
  a1[3] = v5;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682AD0  (binary VA: 0x682ad0)
// Original: sub_682AD0
// ----------------------------------------------------------------------------
long double sub_682AD0(uint32_t *a1)
{
  return sub_682AF0((char *)a1 + *(uint32_t *)(*a1 - 196));
}

// ----------------------------------------------------------------------------
// Function: sub_682AF0  (binary VA: 0x682af0)
// Original: sub_682AF0
// ----------------------------------------------------------------------------
long double sub_682AF0(int a1)
{
  return *(float *)(G4_VCALL<int>(a1, 8) + 140);
}

// ----------------------------------------------------------------------------
// Function: sub_682B10  (binary VA: 0x682b10)
// Original: sub_682B10
// ----------------------------------------------------------------------------
long double sub_682B10(uint32_t *a1)
{
  return sub_682B30((char *)a1 + *(uint32_t *)(*a1 - 204));
}

// ----------------------------------------------------------------------------
// Function: sub_682B30  (binary VA: 0x682b30)
// Original: sub_682B30
// ----------------------------------------------------------------------------
long double sub_682B30(int a1)
{
  return *(float *)(G4_VCALL<int>(a1, 8) + 144);
}

// ----------------------------------------------------------------------------
// Function: sub_682B50  (binary VA: 0x682b50)
// Original: sub_682B50
// ----------------------------------------------------------------------------
int sub_682B50(int a1)
{
  return (int)(uintptr_t)(sub_682B70(a1));
}
extern "C" int g4_sub_682B50_vthunk(int a1, int a2)
{
  uint32_t vtbl = *(uint32_t *)a2; // G4_PTR32
  return (int)(uintptr_t)sub_682B70((uint32_t *)a1, a2 + *(int32_t *)(vtbl - 0xd8));
}

// ----------------------------------------------------------------------------
// Function: sub_682B70  (binary VA: 0x682b70)
// Original: sub_682B70
// ----------------------------------------------------------------------------
uint32_t * sub_682B70(uint32_t *a1, int a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  int v5;

  if ( G4_VCALL<int>(a2, 12) != 0 )
  {
    v2 = (uint32_t *)G4_VCALL<int>(a2, 12);
    v3 = v2[104];
    v4 = v2[105];
    v5 = v2[106];
    *a1 = v3;
    a1[1] = v4;
    a1[2] = v5;
  }
  else
  {
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682BF0  (binary VA: 0x682bf0)
// Original: sub_682BF0
// ----------------------------------------------------------------------------
int sub_682BF0(int a1)
{
  return (int)(uintptr_t)(sub_682C10(a1));
}
extern "C" int g4_sub_682BF0_vthunk(int a1, int a2)
{
  uint32_t vtbl = *(uint32_t *)a2; // G4_PTR32
  return (int)(uintptr_t)sub_682C10((float *)a1, a2 + *(int32_t *)(vtbl - 0xdc));
}

// ----------------------------------------------------------------------------
// Function: sub_682C10  (binary VA: 0x682c10)
// Original: sub_682C10
// ----------------------------------------------------------------------------
float * sub_682C10(float *a1, int a2)
{
  float *v2;
  float v3; // xmm2_4
  float v4; // xmm0_4

  if ( G4_VCALL<int>(a2, 12) != 0 )
  {
    v2 = (float *)G4_VCALL<int>(a2, 12);
    v3 = v2[93] * 100.0;
    v4 = v2[94] * 100.0;
    *a1 = v2[92] * 100.0;
    a1[1] = v3;
    a1[2] = v4;
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682CB0  (binary VA: 0x682cb0)
// Original: sub_682CB0
// ----------------------------------------------------------------------------
int sub_682CB0(uint32_t *a1)
{
  return sub_682CD0((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_682CD0  (binary VA: 0x682cd0)
// Original: sub_682CD0
// ----------------------------------------------------------------------------
int sub_682CD0(int a1)
{
  int v1;
  int v2;

  v1 = 1;
  if ( G4_VCALL<int>(a1, 8) != 0 )
  {
    v2 = *(uint8_t *)(G4_VCALL<int>(a1, 8) + 232);
    if ( (uint8_t)v2 != 5 )
    {
      LOBYTE(v2) = (uint8_t)v2 == 4;
      return v2;
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_682D20  (binary VA: 0x682d20)
// Original: sub_682D20
// ----------------------------------------------------------------------------
int sub_682D20(int (***a1)(uint32_t))
{
  return (**a1)((uint32_t)(uintptr_t)(a1));
}

// ----------------------------------------------------------------------------
// Function: nullsub_123  (binary VA: 0x682d48)
// Original: nullsub_123
// ----------------------------------------------------------------------------
void nullsub_123()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_124  (binary VA: 0x682d58)
// Original: nullsub_124
// ----------------------------------------------------------------------------
void nullsub_124()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_682D60  (binary VA: 0x682d60)
// Original: sub_682D60
// ----------------------------------------------------------------------------
int sub_682D60()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_682D70  (binary VA: 0x682d70)
// Original: sub_682D70
// ----------------------------------------------------------------------------
int sub_682D70(int a1, int a2)
{
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 24) + 16;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682D90  (binary VA: 0x682d90)
// Original: sub_682D90
// ----------------------------------------------------------------------------
int sub_682D90(int a1, float a2, char a3)
{
  int v3;
  int result;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;

  v3 = 0;
  result = *(uint32_t *)(a1 + 20);
  if ( a3 != 0 )
  {
LABEL_2:
    while ( v3 < result )
    {
      while ( 1 )
      {
        v5 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v3);
        *(float *)(v5 + 96) = *(float *)(v5 + 96) + a2;
        v6 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v3);
        if ( *(uint32_t *)(v6 + 4) != 0 && *(float *)(v6 + 96) <= 0.32f )
          break;
        (*(void (**)(uint32_t))(*(uint32_t *)v6 + 4))(*(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v3));
        v7 = *(uint32_t *)(a1 + 16);
        result = *(uint32_t *)(a1 + 20) - 1;
        *(uint32_t *)(a1 + 20) = result;
        if ( v3 == result )
          goto LABEL_2;
        *(uint32_t *)(v7 + 4 * v3) = *(uint32_t *)(v7 + 4 * result);
        result = *(uint32_t *)(a1 + 20);
        if ( v3 >= result )
          return result;
      }
      ++v3;
      result = *(uint32_t *)(a1 + 20);
    }
  }
  else
  {
    while ( v3 < result )
    {
      while ( 1 )
      {
        v9 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v3);
        *(float *)(v9 + 96) = *(float *)(v9 + 96) + a2;
        v10 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v3);
        *(float *)(v10 + 96) = *(float *)(v10 + 96) + a2;
        v11 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v3);
        if ( *(uint32_t *)(v11 + 4) == 0 || *(float *)(v11 + 96) > 0.32f )
          break;
        ++v3;
        result = *(uint32_t *)(a1 + 20);
        if ( v3 >= result )
          return result;
      }
      (*(void (**)(uint32_t))(*(uint32_t *)v11 + 4))(*(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v3));
      v8 = *(uint32_t *)(a1 + 16);
      result = *(uint32_t *)(a1 + 20) - 1;
      *(uint32_t *)(a1 + 20) = result;
      if ( v3 != result )
      {
        *(uint32_t *)(v8 + 4 * v3) = *(uint32_t *)(v8 + 4 * result);
        result = *(uint32_t *)(a1 + 20);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_682EF0  (binary VA: 0x682ef0)
// Original: sub_682EF0
// ----------------------------------------------------------------------------
void sub_682EF0(int a1)
{
  int v1;
  int i;
  int v3;

  v1 = *(uint32_t *)(a1 + 20);
  if ( v1 > 0 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v3 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * i);
      if ( v3 != 0 )
      {
        (*(void (**)(uint32_t))(*(uint32_t *)v3 + 4))(*(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * i));
        v1 = *(uint32_t *)(a1 + 20);
      }
    }
  }
  *(uint32_t *)(a1 + 20) = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_682F40  (binary VA: 0x682f40)
// Original: sub_682F40
// ----------------------------------------------------------------------------
int sub_682F40(int a1, int a2, int a3_raw, int a4)
{
  uint8_t a3 = (uint8_t)a3_raw;
  int v5;
  int v6;
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm2_4

  v5 = *(uint32_t *)(a2 + 76) + 224 * a3;
  v6 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a2 + 52) + 8) + 48 * a3 + 32);
  *(uint32_t *)(a4 + 36) = 0;
  *(uint32_t *)(a4 + 72) = v6;
  *(uint32_t *)(a4 + 76) = 0;
  *(uint32_t *)a4 = *(uint32_t *)(v5 + 96);
  *(uint32_t *)(a4 + 4) = *(uint32_t *)(v5 + 100);
  *(uint32_t *)(a4 + 8) = *(uint32_t *)(v5 + 104);
  *(uint32_t *)(a4 + 12) = *(uint32_t *)(v5 + 108);
  v7 = -*(float *)(v5 + 132);
  v8 = -*(float *)(v5 + 136);
  v9 = -*(float *)(v5 + 128);
  *(uint32_t *)(a4 + 32) = 0;
  *(float *)(a4 + 16) = v9;
  *(uint32_t *)(a4 + 80) = 1065353216;
  *(float *)(a4 + 20) = v7;
  *(uint32_t *)(a4 + 28) = v6;
  *(float *)(a4 + 24) = v8;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_683000  (binary VA: 0x683000)
// Original: sub_683000
// ----------------------------------------------------------------------------
int sub_683000(int a1, int a2)
{
  *(uint32_t *)(a1 + 36) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_683010  (binary VA: 0x683010)
// Original: sub_683010
// ----------------------------------------------------------------------------
int sub_683010(int a1)
{
  *(uint32_t *)(a1 + 36) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_683020  (binary VA: 0x683020)
// Original: sub_683020
// ----------------------------------------------------------------------------
int sub_683020(int a1, int a2)
{
  *(uint32_t *)(a1 + 12) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_683030  (binary VA: 0x683030)
// Original: sub_683030
// ----------------------------------------------------------------------------
int sub_683030(int a1, int a2)
{
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 24) + 16;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_683050  (binary VA: 0x683050)
// Original: sub_683050
// ----------------------------------------------------------------------------
float * sub_683050(int a1, int a2, float *a3)
{
  float *result;
  float *v4;
  float v5; // xmm4_4
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm7_4
  float *v9;
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm6_4
  float v13; // xmm5_4
  int v14;
  int v15;
  float *v16;
  float v17; // xmm4_4
  float v18; // xmm3_4
  float v19; // xmm2_4
  float v20; // xmm5_4
  float v21; // xmm1_4
  float v22; // xmm0_4
  float v23; // xmm6_4
  float v24; // xmm5_4
  float v25;

  result = a3;
  v4 = *(float **)(a2 + 76);
  v5 = fminf(v4[20], v4[24]);
  *a3 = v5;
  v6 = fminf(v4[21], v4[25]);
  a3[1] = v6;
  v7 = fminf(v4[22], v4[26]);
  a3[2] = v7;
  v8 = fminf(v4[23], v4[27]);
  a3[3] = v8;
  v9 = *(float **)(a2 + 76);
  v10 = fmaxf(v9[20], v9[24]);
  a3[4] = v10;
  v11 = fmaxf(v9[21], v9[25]);
  a3[5] = v11;
  v12 = fmaxf(v9[22], v9[26]);
  a3[6] = v12;
  v13 = fmaxf(v9[23], v9[27]);
  a3[7] = v13;
  v25 = v13;
  if ( *(char *)(*(uint32_t *)(a2 + 28) + 32) > 1 )
  {
    v14 = 224;
    v15 = 1;
    do
    {
      ++v15;
      v16 = (float *)(*(uint32_t *)(a2 + 76) + v14);
      v14 += 224;
      v17 = fminf(v5, v16[24]);
      *a3 = v17;
      v18 = fminf(v6, v16[25]);
      a3[1] = v18;
      v19 = fminf(v7, v16[26]);
      a3[2] = v19;
      v20 = fminf(v16[27], v8);
      a3[3] = v20;
      v5 = fminf(v17, v16[20]);
      *a3 = v5;
      v6 = fminf(v18, v16[21]);
      a3[1] = v6;
      v7 = fminf(v19, v16[22]);
      a3[2] = v7;
      v8 = fminf(v16[23], v20);
      a3[3] = v8;
      v21 = fmaxf(v10, v16[24]);
      a3[4] = v21;
      v22 = fmaxf(v11, v16[25]);
      a3[5] = v22;
      v23 = fmaxf(v12, v16[26]);
      a3[6] = v23;
      v24 = fmaxf(v25, v16[27]);
      a3[7] = v24;
      v10 = fmaxf(v21, v16[20]);
      a3[4] = v10;
      v11 = fmaxf(v22, v16[21]);
      a3[5] = v11;
      v12 = fmaxf(v23, v16[22]);
      a3[6] = v12;
      v25 = fmaxf(v24, v16[23]);
      a3[7] = v25;
    }
    while ( *(char *)(*(uint32_t *)(a2 + 28) + 32) > v15 );
  }
  a3[2] = v7 + -0.1f;
  *a3 = v5 + -0.1f;
  a3[1] = v6 + -0.1f;
  a3[4] = v10 + 0.1f;
  a3[5] = v11 + 0.1f;
  a3[6] = v12 + 0.1f;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683230  (binary VA: 0x683230)
// Original: sub_683230
// ----------------------------------------------------------------------------
int sub_683230(int a1, int a2)
{
  int result;

  *(uint32_t *)(a1 + 12) = a2;
  result = *(uint32_t *)(a1 + 40);
  if ( result != 0 )
    *(uint32_t *)(result + 44) = a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683250  (binary VA: 0x683250)
// Original: sub_683250
// ----------------------------------------------------------------------------
int sub_683250()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_683260  (binary VA: 0x683260)
// Original: sub_683260
// ----------------------------------------------------------------------------
int sub_683260()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_683270  (binary VA: 0x683270)
// Original: sub_683270
// ----------------------------------------------------------------------------
int sub_683270(uint32_t *a1, int a2)
{
  return sub_683280((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_683280  (binary VA: 0x683280)
// Original: sub_683280
// ----------------------------------------------------------------------------
int sub_683280(uint32_t *a1, int a2)
{
  char *v2;

  a1[15] = a2 + 1984;
  a1[16] = a2 + 2052;
  v2 = (char *)a1 + *(uint32_t *)(*a1 - 12);
  *((uint32_t *)v2 + 18) = *(uint32_t *)(a2 + 64);
  *((uint32_t *)v2 + 17) = *(uint32_t *)(a2 + 60);
  *((uint32_t *)v2 + 8) = *(uint32_t *)(a2 + 4);
  v2[76] = *(uint8_t *)(a2 + 52);
  return G4_VCALL<int>(v2, 268, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6832D0  (binary VA: 0x6832d0)
// Original: sub_6832D0
// ----------------------------------------------------------------------------
int sub_6832D0(int a1, int a2)
{
  *(uint32_t *)(a1 + 4) = *(uint32_t *)a2;
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 16);
  *(uint8_t *)(a1 + 24) = *(uint8_t *)(a2 + 20);
  *(uint8_t *)(a1 + 25) = *(uint8_t *)(a2 + 21);
  *(uint8_t *)(a1 + 26) = *(uint8_t *)(a2 + 22);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 32);
  *(uint8_t *)(a1 + 40) = *(uint8_t *)(a2 + 36);
  *(uint8_t *)(a1 + 41) = *(uint8_t *)(a2 + 37);
  *(uint8_t *)(a1 + 42) = *(uint8_t *)(a2 + 38);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 48);
  return G4_VCALL<int>(*(uint32_t *)(*(uint32_t *)a1 - 12) + a1, 36, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_683370  (binary VA: 0x683370)
// Original: sub_683370
// ----------------------------------------------------------------------------
int sub_683370()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_683380  (binary VA: 0x683380)
// Original: sub_683380
// ----------------------------------------------------------------------------
int sub_683380()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_683390  (binary VA: 0x683390)
// Original: sub_683390
// ----------------------------------------------------------------------------
int sub_683390(int a1, int a2)
{
  *(uint32_t *)(a1 + 72) = *(uint32_t *)(a2 + 64);
  *(uint32_t *)(a1 + 68) = *(uint32_t *)(a2 + 60);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 4);
  *(uint8_t *)(a1 + 76) = *(uint8_t *)(a2 + 52);
  return G4_VCALL<int>(a1, 268, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6833D0  (binary VA: 0x6833d0)
// Original: sub_6833D0
// ----------------------------------------------------------------------------
int sub_6833D0(int *a1, int a2)
{
  float v2; // xmm1_4
  float v3; // xmm1_4
  int v4;
  float v5; // xmm1_4

  if ( *(float *)(a2 + 68) != *(float *)(a2 + 136)
    || *(float *)(a2 + 72) != *(float *)(a2 + 140)
    || *(float *)(a2 + 76) != *(float *)(a2 + 144) )
  {
    G4_VCALL<void>(a1, 144, a2 + 68, 0);
    G4_VCALL<void>(a1, 152, a2 + 80);
  }
  v2 = *(float *)(a2 + 96);
  if ( v2 > 0.0 )
    G4_VCALL<void>(a1, 176, COERCE_FLOAT(LODWORD(v2)));
  v3 = *(float *)(a2 + 100);
  if ( v3 > 0.0 )
  {
    v4 = *a1;
    if ( v3 <= 1.01f )
      (*(void (**)(int *, float))(v4 + 192))(a1, COERCE_FLOAT(LODWORD(v3)));
    else
      (*(void (**)(int *, int))(v4 + 192))(a1, 1065353216);
  }
  v5 = *(float *)(a2 + 104);
  if ( v5 > 0.0 )
    G4_VCALL<void>(a1, 184, COERCE_FLOAT(LODWORD(v5)));
  if ( *(uint32_t *)(a2 + 56) != 0 )
    G4_VCALL<void>(a1, 48, *(uint32_t *)(a2 + 56));
  G4_VCALL<void>(a1, 52, *(uint8_t *)(a2 + 53));
  G4_VCALL<void>(a1, 272, a2 + 28);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_683530  (binary VA: 0x683530)
// Original: sub_683530
// ----------------------------------------------------------------------------
int sub_683530(int a1)
{
  int v1;
  int result;

  v1 = *(uint32_t *)(a1 + 36);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(*(uint32_t *)(a1 + 36));
  result = *(uint32_t *)(a1 + 40);
  *(uint32_t *)(a1 + 36) = 0;
  if ( result != 0 )
    result = G4_VCALL<int>(result, 4);
  *(uint32_t *)(a1 + 40) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683570  (binary VA: 0x683570)
// Original: sub_683570
// ----------------------------------------------------------------------------
int sub_683570(int a1)
{
  int v1;
  int result;
  int v3;

  v1 = G4_VCALL<int>(a1, 40);
  result = 0;
  if ( v1 != 0 )
  {
    v3 = G4_VCALL<int>(a1, 40);
    return G4_VCALL<int>(v3, 36);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6835A0  (binary VA: 0x6835a0)
// Original: sub_6835A0
// ----------------------------------------------------------------------------
bool sub_6835A0(int a1)
{
  return (G4_VCALL<int>(a1, 44) & 0x1F) == 10;
}

// ----------------------------------------------------------------------------
// Function: sub_6835C0  (binary VA: 0x6835c0)
// Original: sub_6835C0
// ----------------------------------------------------------------------------
int sub_6835C0(int a1)
{
  int result;
  int v2;

  result = G4_VCALL<int>(a1, 40);
  if ( result != 0 )
  {
    v2 = G4_VCALL<int>(a1, 40);
    return G4_VCALL<int>(v2, 12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6835F0  (binary VA: 0x6835f0)
// Original: sub_6835F0
// ----------------------------------------------------------------------------
int sub_6835F0(int a1)
{
  G4_VCALL<void>(a1, 24);
  return G4_VCALL<int>(a1, 28);
}

// ----------------------------------------------------------------------------
// Function: sub_683610  (binary VA: 0x683610)
// Original: sub_683610
// ----------------------------------------------------------------------------
uint32_t * sub_683610(int a1)
{
  uint32_t *result;
  uint32_t *i;

  result = *(uint32_t **)(a1 + 16);
  for ( i = *(uint32_t **)(a1 + 20); i != result; result += 29 )
  {
    result[8] = 0;
    result[9] = 0;
    result[11] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683640  (binary VA: 0x683640)
// Original: sub_683640
// ----------------------------------------------------------------------------
uint32_t * sub_683640(uint32_t *a1)
{
  uint32_t *result;
  uint32_t *v2;

  result = a1;
  v2 = (uint32_t *)a1[5];
  if ( (uint32_t *)a1[4] != v2 )
  {
    result = (uint32_t *)a1[4];
    do
    {
      result[11] = 0;
      result[13] = result[12];
      result += 29;
    }
    while ( v2 != result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683680  (binary VA: 0x683680)
// Original: sub_683680
// ----------------------------------------------------------------------------
int sub_683680(int a1)
{
  int (***v1)(uint32_t);
  int (***v2)(uint32_t);
  int result;

  v1 = *(int (****)(uint32_t))(a1 + 16);
  v2 = *(int (****)(uint32_t))(a1 + 20);
  result = 0;
  if ( v1 != v2 )
  {
    while ( 1 )
    {
      result = (**v1)((uint32_t)(uintptr_t)(v1));
      if ( (uint8_t)result != 0 )
        break;
      v1 += 29;
      if ( v2 == v1 )
        return result;
    }
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6836C0  (binary VA: 0x6836c0)
// Original: sub_6836C0
// ----------------------------------------------------------------------------
int sub_6836C0(uint32_t *a1)
{
  int result;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  v6 = a1[5];
  result = 0;
  if ( a1[4] != v6 )
  {
    v5 = a1[4];
    while ( 1 )
    {
      v2 = a1[1];
      v3 = a1[2];
      if ( v2 != v3 )
        break;
LABEL_10:
      v5 += 116;
      if ( v6 == v5 )
        return 0;
    }
    while ( 1 )
    {
      if ( *(uint32_t *)v2 != 0 )
      {
        v4 = *(uint32_t *)(*(uint32_t *)v2 + 60);
        if ( v4 != 0
          && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v4 + 232))(*(uint32_t *)(*(uint32_t *)v2 + 60)) != 0 )
        {
          return 1;
        }
      }
      v2 += 4;
      if ( v3 == v2 )
        goto LABEL_10;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683740  (binary VA: 0x683740)
// Original: sub_683740
// ----------------------------------------------------------------------------
int sub_683740(uint32_t *a1)
{
  return sub_683760((char *)a1 + *(uint32_t *)(*a1 - 228));
}

// ----------------------------------------------------------------------------
// Function: sub_683760  (binary VA: 0x683760)
// Original: sub_683760
// ----------------------------------------------------------------------------
int sub_683760(uint32_t *a1)
{
  int v1;
  int result;
  int v3;

  v1 = (*(int (**)(int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 40))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
  result = 0;
  if ( v1 != 0 )
  {
    v3 = (*(int (**)(int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 40))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
    return G4_VCALL<int>(v3, 36);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6837A0  (binary VA: 0x6837a0)
// Original: sub_6837A0
// ----------------------------------------------------------------------------
int sub_6837A0(uint32_t *a1)
{
  int v1;
  int v2;

  v1 = (*(int (**)(int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 40))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
  v2 = 0;
  if ( v1 != 0 )
    return *(uint8_t *)((*(int (**)(int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 40))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12))
                              + 36);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_6837E0  (binary VA: 0x6837e0)
// Original: sub_6837E0
// ----------------------------------------------------------------------------
int sub_6837E0(int a1, int a2)
{
  *(uint8_t *)(a1 + 32) = *(uint8_t *)(a2 + 28);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_683800  (binary VA: 0x683800)
// Original: sub_683800
// ----------------------------------------------------------------------------
bool sub_683800(int a1, int a2)
{
  uint32_t *v2;

  v2 = *(uint32_t **)(a1 + 40);
  if ( v2 == nullptr && (*(uint8_t *)(a2 + 17) != 0 || *(uint8_t *)(a2 + 16) != 0) )
  {
    v2 = (uint32_t *)sub_4EBBF0(0x20u, 1);
    v2[1] = *(uint32_t *)a2;
    v2[2] = *(uint32_t *)(a2 + 4);
    v2[3] = *(uint32_t *)(a2 + 8);
    v2[4] = *(uint32_t *)(a2 + 12);
    v2[5] = *(uint32_t *)(a2 + 16);
    v2[6] = *(uint32_t *)(a2 + 20);
    v2[7] = a1;
    *v2 = (uint32_t)(uintptr_t)(&off_204DDF8);
    *(uint32_t *)(a1 + 40) = (uint32_t)(uintptr_t)(v2);
  }
  return v2 != nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_6838A0  (binary VA: 0x6838a0)
// Original: sub_6838A0
// ----------------------------------------------------------------------------
bool sub_6838A0(int a1)
{
  bool result;

  result = false;
  if ( *(uint32_t *)(a1 + 4) != 0 )
    return sub_6C4B60(*(uint32_t *)(a1 + 4)) == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6838D0  (binary VA: 0x6838d0)
// Original: sub_6838D0
// ----------------------------------------------------------------------------
int sub_6838D0(uint32_t *a1, int a2)
{
  return sub_6838F0((char *)a1 + *(uint32_t *)(*a1 - 168), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6838F0  (binary VA: 0x6838f0)
// Original: sub_6838F0
// ----------------------------------------------------------------------------
int sub_6838F0(int *a1, float *a2)
{
  float v2; // xmm2_4
  float v3; // xmm1_4
  int v4;
  float v5; // xmm0_4
  hkpRigidBody::Self *v6;
  typedef float _g4_t_v8[16];
  typedef float _g4_t_v9[19];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (64u + sizeof(_g4_t_v9)) > _g4_s1 ? (64u + sizeof(_g4_t_v9)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 64u);

  v8[0] = *a2;
  v8[1] = a2[1];
  v8[2] = a2[2];
  v8[3] = a2[3];
  v8[4] = a2[4];
  v8[5] = a2[5];
  v8[6] = a2[6];
  v8[7] = a2[7];
  v8[8] = a2[8];
  v8[9] = a2[9];
  v8[10] = a2[10];
  v8[11] = a2[11];
  v8[12] = a2[12];
  v8[13] = a2[13];
  v8[14] = a2[14];
  v8[15] = a2[15];
  hkTransformf::set4x4ColumnMajor((hkTransformf::Self *)v9, v8);
  v2 = a2[13];
  v9[15] = 0.0;
  v3 = a2[14] * 0.01f;
  v4 = *a1;
  v5 = 0.01f * a2[12];
  v9[13] = v2 * 0.01f;
  v9[14] = v3;
  v9[12] = v5;
  v6 = (hkpRigidBody::Self *)(*(int (**)(int *))(v4 + 12))(a1);
  return (int)(uintptr_t)(hkpRigidBody::setTransform(v6, (const hkTransformf::Self *)v9));
}

// ----------------------------------------------------------------------------
// Function: sub_683A00  (binary VA: 0x683a00)
// Original: sub_683A00
// ----------------------------------------------------------------------------
int sub_683A00(uint32_t *a1, float a2)
{
  return sub_683A20((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 200), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_683A20  (binary VA: 0x683a20)
// Original: sub_683A20
// ----------------------------------------------------------------------------
int sub_683A20(int a1, float a2)
{
  hkpRigidBody::Self *v2;

  v2 = (hkpRigidBody::Self *)G4_VCALL<int>(a1, 12);
  return (int)(uintptr_t)(hkpRigidBody::setRestitution(v2, a2));
}

// ----------------------------------------------------------------------------
// Function: sub_683A60  (binary VA: 0x683a60)
// Original: sub_683A60
// ----------------------------------------------------------------------------
int sub_683A60(uint32_t *a1, float a2)
{
  return sub_683A80((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 184), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_683A80  (binary VA: 0x683a80)
// Original: sub_683A80
// ----------------------------------------------------------------------------
int sub_683A80(int a1, float a2)
{
  hkpRigidBody::Self *v2;

  v2 = (hkpRigidBody::Self *)G4_VCALL<int>(a1, 12);
  return hkpRigidBody::setMass(v2, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_683AC0  (binary VA: 0x683ac0)
// Original: sub_683AC0
// ----------------------------------------------------------------------------
int sub_683AC0(int a1)
{
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 60) != 0 )
    return sub_661B20(*(uint32_t *)(a1 + 60));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683AF0  (binary VA: 0x683af0)
// Original: sub_683AF0
// ----------------------------------------------------------------------------
int sub_683AF0(int a1, int a2)
{
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 60) != 0 )
    return sub_661AF0(*(uint32_t *)(a1 + 60), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683B30  (binary VA: 0x683b30)
// Original: sub_683B30
// ----------------------------------------------------------------------------
int sub_683B30(int a1)
{
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 60) != 0 )
    return sub_661940(*(uint32_t *)(a1 + 60));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683B60  (binary VA: 0x683b60)
// Original: sub_683B60
// ----------------------------------------------------------------------------
int sub_683B60(int a1)
{
  return sub_6618F0(*(uint32_t *)(a1 + 60));
}

// ----------------------------------------------------------------------------
// Function: sub_683B90  (binary VA: 0x683b90)
// Original: sub_683B90
// ----------------------------------------------------------------------------
int sub_683B90(int a1, int a2, int a3)
{
  int result;
  int v4;

  result = a1;
  v4 = *(uint32_t *)(a2 + 60);
  if ( v4 != 0 )
  {
    sub_6619B0((float *)a1, v4, a3);
    return a1;
  }
  else
  {
    *(uint32_t *)a1 = 0;
    *(uint32_t *)(a1 + 4) = 0;
    *(uint32_t *)(a1 + 8) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683C00  (binary VA: 0x683c00)
// Original: sub_683C00
// ----------------------------------------------------------------------------
int sub_683C00(int a1, int a2)
{
  *(uint32_t *)(a1 + 8) = *(uint32_t *)a2;
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 16);
  *(uint8_t *)(a1 + 28) = *(uint8_t *)(a2 + 20);
  *(uint8_t *)(a1 + 29) = *(uint8_t *)(a2 + 21);
  *(uint8_t *)(a1 + 30) = *(uint8_t *)(a2 + 22);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 32);
  *(uint8_t *)(a1 + 44) = *(uint8_t *)(a2 + 36);
  *(uint8_t *)(a1 + 45) = *(uint8_t *)(a2 + 37);
  *(uint8_t *)(a1 + 46) = *(uint8_t *)(a2 + 38);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 48);
  sub_6608A0(*(uint32_t *)(a1 + 60), a1 + 8);
  return G4_VCALL<int>(*(uint32_t *)(*(uint32_t *)a1 - 12) + a1, 36, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_683CC0  (binary VA: 0x683cc0)
// Original: sub_683CC0
// ----------------------------------------------------------------------------
int sub_683CC0(int a1)
{
  *(uint32_t *)(a1 + 36) = 0;
  return hkpWorld::removePhantom(*(hkpWorld::Self **)(*(uint32_t *)(a1 + 40) + 8), *(hkpPhantom::Self **)(a1 + 40));
}

// ----------------------------------------------------------------------------
// Function: sub_683D00  (binary VA: 0x683d00)
// Original: sub_683D00
// ----------------------------------------------------------------------------
int sub_683D00(int a1, hkpWorld::Self *a2)
{
  *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)(a2);
  return (int)(uintptr_t)(hkpWorld::addPhantom(a2, *(hkpPhantom::Self **)(a1 + 40)));
}

// ----------------------------------------------------------------------------
// Function: sub_683D30  (binary VA: 0x683d30)
// Original: sub_683D30
// ----------------------------------------------------------------------------
int sub_683D30(int a1, hkMemoryAllocator::Self *a2)
{
  int result;
  int v3;
  int v4;

  result = a1;
  v3 = *(uint32_t *)(a1 + 40);
  if ( v3 != 0 )
  {
    v4 = *((uint32_t *)a2 + 1);
    if ( v4 == (*((uint32_t *)a2 + 2) & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, a2, &loc_4);
      v4 = *((uint32_t *)a2 + 1);
    }
    result = *(uint32_t *)a2;
    *(uint32_t *)(*(uint32_t *)a2 + 4 * v4) = v3;
    ++*((uint32_t *)a2 + 1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683DB0  (binary VA: 0x683db0)
// Original: sub_683DB0
// ----------------------------------------------------------------------------
int sub_683DB0(uint32_t *a1, int a2)
{
  return sub_683DC0((char *)a1 + *(uint32_t *)(*a1 - 96), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_683DC0  (binary VA: 0x683dc0)
// Original: sub_683DC0
// ----------------------------------------------------------------------------
int sub_683DC0(int a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_683dc0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_683E70  (binary VA: 0x683e70)
// Original: sub_683E70
// ----------------------------------------------------------------------------
int sub_683E70(uint32_t *a1, int a2, int a3)
{
  return sub_683E80((char *)a1 + *(uint32_t *)(*a1 - 92), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_683E80  (binary VA: 0x683e80)
// Original: sub_683E80
// ----------------------------------------------------------------------------
int sub_683E80(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_683e80)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_683F80  (binary VA: 0x683f80)
// Original: sub_683F80
// ----------------------------------------------------------------------------
int sub_683F80(uint32_t *a1, int a2)
{
  return sub_683F90((char *)a1 + *(uint32_t *)(*a1 - 100), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_683F90  (binary VA: 0x683f90)
// Original: sub_683F90
// ----------------------------------------------------------------------------
int sub_683F90(int a1, void **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_683f90)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684020  (binary VA: 0x684020)
// Original: sub_684020
// ----------------------------------------------------------------------------
int sub_684020(uint32_t *a1)
{
  int result;
  int v2;
  int i;
  int v4;

  result = sub_657F50((int)(uintptr_t)(a1));
  v2 = a1[76];
  for ( i = v2 + (a1[77] << 6); v2 != i; result = G4_VCALL<int>(a1, 176, v4) )
  {
    v4 = v2;
    v2 += 64;
  }
  a1[77] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_684090  (binary VA: 0x684090)
// Original: sub_684090
// ----------------------------------------------------------------------------
int sub_684090(unsigned int a1, int *a2)
{
  sub_664750(a1, a2);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6840C0  (binary VA: 0x6840c0)
// Original: sub_6840C0
// ----------------------------------------------------------------------------
int sub_6840C0(int a1, uint32_t *a2)
{
  return sub_67D530(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6840F0  (binary VA: 0x6840f0)
// Original: sub_6840F0
// ----------------------------------------------------------------------------
int sub_6840F0(char *s)
{
  return puts(s);
}

// ----------------------------------------------------------------------------
// Function: sub_684120  (binary VA: 0x684120)
// Original: sub_684120
// ----------------------------------------------------------------------------
int sub_684120(int a1, int a2)
{
  return ((sub_684130(a1 - 4, a2)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_684130  (binary VA: 0x684130)
// Original: sub_684130
// ----------------------------------------------------------------------------
void sub_684130(int a1, int a2)
{
  int v2;

  if ( a2 != 0 )
  {
    hkpEntity::removeContactListener(a2, a1);
    hkpEntity::removeEntityListener(a2, a1 + 4);
  }
  v2 = *(uint32_t *)(a2 + 12);
  if ( v2 != 0 && (*(int (**)(uint32_t))(*(uint32_t *)v2 + 8))(*(uint32_t *)(a2 + 12)) == 2 )
  {
    *(uint32_t *)(a2 + 12) = 0;
    G4_VCALL<void>(v2, 4);
  }
  if ( a1 != 0 )
    G4_VCALL<void>(a1, 16);
}

// ----------------------------------------------------------------------------
// Function: sub_6841D0  (binary VA: 0x6841d0)
// Original: sub_6841D0
// ----------------------------------------------------------------------------
long double sub_6841D0(uint32_t *a1)
{
  return sub_6841F0((char *)a1 + *(uint32_t *)(*a1 - 188));
}

// ----------------------------------------------------------------------------
// Function: sub_6841F0  (binary VA: 0x6841f0)
// Original: sub_6841F0
// ----------------------------------------------------------------------------
long double sub_6841F0(int a1)
{
  int v1;

  v1 = G4_VCALL<int>(a1, 8);
  return hkpMotion::getMass((hkpMotion::Self *)(v1 + 224));
}

// ----------------------------------------------------------------------------
// Function: sub_684220  (binary VA: 0x684220)
// Original: sub_684220
// ----------------------------------------------------------------------------
int sub_684220(uint32_t *a1, int a2, int a3)
{
  return sub_684230((char *)a1 + *(uint32_t *)(*a1 - 72), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_684230  (binary VA: 0x684230)
// Original: sub_684230
// ----------------------------------------------------------------------------
int sub_684230(int a1, int a2, int a3)
{
  int result;
  int v4;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  int v9;

  result = G4_VCALL<int>(a1, 12);
  if ( result != 0 )
  {
    v4 = G4_VCALL<int>(a1, 12);
    v5 = *(uint32_t *)(v4 + 128);
    if ( v5 > 0 )
    {
      v6 = *(uint32_t **)(v4 + 124);
      v7 = 0;
      if ( a2 == *v6 )
      {
LABEL_9:
        v9 = G4_VCALL<int>(a1, 12);
        return (int)(uintptr_t)(hkpWorldObject::setProperty(v9, a2, a3, 0));
      }
      while ( ++v7 != v5 )
      {
        if ( a2 == v6[4 * v7] )
          goto LABEL_9;
      }
    }
    v8 = G4_VCALL<int>(a1, 12);
    return ((hkpWorldObject::addProperty(v8, a2, a3, 0)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6842F0  (binary VA: 0x6842f0)
// Original: sub_6842F0
// ----------------------------------------------------------------------------
int sub_6842F0(uint32_t *a1, int a2, int a3)
{
  return sub_684300((char *)a1 + *(uint32_t *)(*a1 - 68), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_684300  (binary VA: 0x684300)
// Original: sub_684300
// ----------------------------------------------------------------------------
int sub_684300(int a1, int a2, int a3)
{
  int result;
  int v4;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  int v9;
  int v10;

  result = G4_VCALL<int>(a1, 12);
  if ( result != 0 )
  {
    v10 = a3 >> 31;
    v4 = G4_VCALL<int>(a1, 12);
    v5 = *(uint32_t *)(v4 + 128);
    if ( v5 > 0 )
    {
      v6 = *(uint32_t **)(v4 + 124);
      v7 = 0;
      if ( a2 == *v6 )
      {
LABEL_9:
        v9 = G4_VCALL<int>(a1, 12);
        return (int)(uintptr_t)(hkpWorldObject::setProperty(v9, a2, a3, v10));
      }
      while ( ++v7 != v5 )
      {
        if ( a2 == v6[4 * v7] )
          goto LABEL_9;
      }
    }
    v8 = G4_VCALL<int>(a1, 12);
    return ((hkpWorldObject::addProperty(v8, a2, a3, v10)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6843D0  (binary VA: 0x6843d0)
// Original: sub_6843D0
// ----------------------------------------------------------------------------
int sub_6843D0(uint32_t *a1, int a2)
{
  return sub_6843F0((char *)a1 + *(uint32_t *)(*a1 - 152), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6843F0  (binary VA: 0x6843f0)
// Original: sub_6843F0
// ----------------------------------------------------------------------------
int sub_6843F0(int a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6843f0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684470  (binary VA: 0x684470)
// Original: sub_684470
// ----------------------------------------------------------------------------
int sub_684470(uint32_t *a1, int a2)
{
  return sub_684490((char *)a1 + *(uint32_t *)(*a1 - 224), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684490  (binary VA: 0x684490)
// Original: sub_684490
// ----------------------------------------------------------------------------
int sub_684490(int a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_684490)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684530  (binary VA: 0x684530)
// Original: sub_684530
// ----------------------------------------------------------------------------
int sub_684530(uint32_t *a1, int a2)
{
  return sub_684540((char *)a1 + *(uint32_t *)(*a1 - 124), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684540  (binary VA: 0x684540)
// Original: sub_684540
// ----------------------------------------------------------------------------
int sub_684540(int a1, float *a2)
{
  int v2;
  typedef float _g4_t_v4;
  typedef float _g4_t_v5[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v4)) > _g4_s0 ? (0u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v5)) > _g4_s1 ? (28u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 0u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 28u);

  v4 = 0.01f * *a2;
  v2 = G4_VCALL<int>(a1, 12);
  v5[0] = v4;
  return (int)(uintptr_t)(hkUFloat8::opAssign((hkUFloat8::Self *)(v2 + 410), v5));
}

// ----------------------------------------------------------------------------
// Function: sub_6845A0  (binary VA: 0x6845a0)
// Original: sub_6845A0
// ----------------------------------------------------------------------------
int sub_6845A0(uint32_t *a1, int a2)
{
  return sub_6845C0((char *)a1 + *(uint32_t *)(*a1 - 132), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6845C0  (binary VA: 0x6845c0)
// Original: sub_6845C0
// ----------------------------------------------------------------------------
int sub_6845C0(int a1, float *a2)
{
  float v2;
  int v3;
  float v5[2];

  v2 = *a2;
  v3 = G4_VCALL<int>(a1, 12);
  v5[0] = v2;
  return (int)(uintptr_t)(hkUFloat8::opAssign((hkUFloat8::Self *)(v3 + 411), v5));
}

// ----------------------------------------------------------------------------
// Function: sub_684610  (binary VA: 0x684610)
// Original: sub_684610
// ----------------------------------------------------------------------------
int sub_684610(uint32_t *a1, float a2)
{
  return sub_684630((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 192), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684630  (binary VA: 0x684630)
// Original: sub_684630
// ----------------------------------------------------------------------------
int sub_684630(int a1, float a2)
{
  hkpRigidBody::Self *v2;

  v2 = (hkpRigidBody::Self *)G4_VCALL<int>(a1, 12);
  return (int)(uintptr_t)(hkpRigidBody::setFriction(v2, a2));
}

// ----------------------------------------------------------------------------
// Function: sub_684670  (binary VA: 0x684670)
// Original: sub_684670
// ----------------------------------------------------------------------------
int sub_684670(uint32_t *a1, int a2)
{
  return sub_684690((char *)a1 + *(uint32_t *)(*a1 - 160), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684690  (binary VA: 0x684690)
// Original: sub_684690
// ----------------------------------------------------------------------------
int sub_684690(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_684690)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684700  (binary VA: 0x684700)
// Original: sub_684700
// ----------------------------------------------------------------------------
long double sub_684700(uint32_t *a1)
{
  return sub_684710((char *)a1 + *(uint32_t *)(*a1 - 128));
}

// ----------------------------------------------------------------------------
// Function: sub_684710  (binary VA: 0x684710)
// Original: sub_684710
// ----------------------------------------------------------------------------
extern "C" void g4r_684710(void);
long double sub_684710(int a1)
{
  return (long double)reinterpret_cast<double (*)(int32_t)>(&g4r_684710)(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_684770  (binary VA: 0x684770)
// Original: sub_684770
// ----------------------------------------------------------------------------
long double sub_684770(uint32_t *a1)
{
  return sub_684790((char *)a1 + *(uint32_t *)(*a1 - 136));
}

// ----------------------------------------------------------------------------
// Function: sub_684790  (binary VA: 0x684790)
// Original: sub_684790
// ----------------------------------------------------------------------------
extern "C" void g4r_684790(void);
long double sub_684790(int a1)
{
  return (long double)reinterpret_cast<double (*)(int32_t)>(&g4r_684790)(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6847E0  (binary VA: 0x6847e0)
// Original: sub_6847E0
// ----------------------------------------------------------------------------
int sub_6847E0(uint32_t *a1)
{
  return sub_6847F0((char *)a1 + *(uint32_t *)(*a1 - 40));
}

// ----------------------------------------------------------------------------
// Function: sub_6847F0  (binary VA: 0x6847f0)
// Original: sub_6847F0
// ----------------------------------------------------------------------------
int sub_6847F0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6847f0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_684840  (binary VA: 0x684840)
// Original: sub_684840
// ----------------------------------------------------------------------------
int sub_684840(uint32_t *a1, char a2)
{
  return sub_684850((char *)a1 + *(uint32_t *)(*a1 - 60), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684850  (binary VA: 0x684850)
// Original: sub_684850
// ----------------------------------------------------------------------------
int sub_684850(int a1, char a2)
{
  hkpWorld::Self *v2;
  hkpEntity::Self *v3;
  uint8_t v5[13];

  v2 = *(hkpWorld::Self **)(*(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 180);
  hkpWorld::lock(v2);
  v3 = (hkpEntity::Self *)G4_VCALL<int>(a1, 12);
  if ( a2 != 0 )
  {
    if ( *((uint32_t *)v3 + 2) == 0 )
      hkpWorld::addEntity(v2, v3, 1);
  }
  else if ( *((uint32_t *)v3 + 2) != 0 )
  {
    hkpWorld::removeEntity((hkpWorld::Self *)v5, (hkpEntity::Self *)v2, (hkpWorld::Self *)v3);
  }
  return hkpWorld::unlock(v2);
}

// ----------------------------------------------------------------------------
// Function: sub_684900  (binary VA: 0x684900)
// Original: sub_684900
// ----------------------------------------------------------------------------
int sub_684900(uint32_t *a1, int a2)
{
  return sub_684910((char *)a1 + *(uint32_t *)(*a1 - 56), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684910  (binary VA: 0x684910)
// Original: sub_684910
// ----------------------------------------------------------------------------
int sub_684910(int a1, int a2)
{
  int result;
  int v3;
  int v4;

  result = G4_VCALL<int>(a1, 12);
  if ( result != 0 )
  {
    v3 = *(uint32_t *)(*(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 180);
    *(uint32_t *)(G4_VCALL<int>(a1, 12) + 44) = a2;
    result = G4_VCALL<int>(a1, 28);
    if ( (uint8_t)result != 0 )
    {
      v4 = G4_VCALL<int>(a1, 12);
      return hkpWorld::updateCollisionFilterOnEntity(v3, v4, 0, 1);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6849A0  (binary VA: 0x6849a0)
// Original: sub_6849A0
// ----------------------------------------------------------------------------
int sub_6849A0(int a1)
{
  hkpWorld::Self *v1;

  v1 = *(hkpWorld::Self **)(*(uint32_t *)(a1 + 64) + 180);
  if ( G4_VCALL<uint8_t>(a1, 24) != 0 )
  {
    hkpWorld::lock(v1);
    hkpWorld::removePhysicsSystem(v1, *(const hkpPhysicsSystem::Self **)(a1 + 80));
    hkpWorld::unlock(v1);
  }
  return 1;
}



// ============================================================================
// Address:   0x684a10 (size: 104 bytes)
// Symbol:    sub_684A10
// Demangled: sub_684A10
// ============================================================================
int (**sub_684A10(int a1))(int)
{
  int v1;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054C68);
  if ( *(uint32_t *)(a1 + 8) != 0 )
  {
    glf::FileStreamImpl::GetFilename(*(glf::FileStreamImpl::Self **)(a1 + 8));
    (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 8) + 8))(*(uint32_t *)(a1 + 8));
    v1 = *(uint32_t *)(a1 + 8);
    if ( v1 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(*(uint32_t *)(a1 + 8));
  }
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2054CB8));
}
// ----------------------------------------------------------------------------
// Function: sub_684A80  (binary VA: 0x684a80)
// Original: sub_684A80
// ----------------------------------------------------------------------------
int sub_684A80(int a1)
{
  return sub_684A90(a1 - 80);
}

// ----------------------------------------------------------------------------
// Function: sub_684A90  (binary VA: 0x684a90)
// Original: sub_684A90
// ----------------------------------------------------------------------------
int sub_684A90(int a1)
{
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 84) != 0 )
    return hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_684AC0  (binary VA: 0x684ac0)
// Original: sub_684AC0
// ----------------------------------------------------------------------------
bool sub_684AC0(int a1)
{
  return *(uint32_t *)(hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84)) + 16) == *(uint32_t *)(a1 + 92);
}

// ----------------------------------------------------------------------------
// Function: sub_684B00  (binary VA: 0x684b00)
// Original: sub_684B00
// ----------------------------------------------------------------------------
int sub_684B00(int a1)
{
  return (int)(uintptr_t)(sub_684B30(a1));
}
extern "C" int g4_sub_684B00_vthunk(int a1, int a2)
{
  uint32_t vtbl = *(uint32_t *)a2; // G4_PTR32
  return (int)(uintptr_t)sub_684B30((float *)a1, a2 + *(int32_t *)(vtbl - 0x94));
}

// ----------------------------------------------------------------------------
// Function: sub_684B20  (binary VA: 0x684b20)
// Original: sub_684B20
// ----------------------------------------------------------------------------
int sub_684B20(int a1)
{
  return (int)(uintptr_t)(sub_684B30(a1));
}
extern "C" int g4_sub_684B20_vthunk(int a1, int a2)
{
  return (int)(uintptr_t)sub_684B30((float *)a1, a2 - 0x50);
}

// ----------------------------------------------------------------------------
// Function: sub_684B30  (binary VA: 0x684b30)
// Original: sub_684B30
// ----------------------------------------------------------------------------
float * sub_684B30(float *a1, int a2)
{
  hkpCharacterRigidBody::Self *v2;
  float *RigidBody;
  float v4; // xmm2_4
  float v5; // xmm0_4

  v2 = *(hkpCharacterRigidBody::Self **)(a2 + 84);
  if ( v2 != nullptr )
  {
    RigidBody = (float *)hkpCharacterRigidBody::getRigidBody(v2);
    v4 = RigidBody[73] * 100.0;
    v5 = RigidBody[74] * 100.0;
    *a1 = RigidBody[72] * 100.0;
    a1[1] = v4;
    a1[2] = v5;
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_684BD0  (binary VA: 0x684bd0)
// Original: sub_684BD0
// ----------------------------------------------------------------------------
int sub_684BD0(int a1, int a2)
{
  int v2;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;

  v2 = G4_VCALL<int>(a2, 8);
  switch ( v2 )
  {
    case 2:
    case 1024:
    case 2048:
    case 4096:
      v7 = G4_VCALL<int>(a2, 264);
      return G4_VCALL<int>(v7, 12);
    case 4:
      v6 = G4_VCALL<int>(a2, 264);
      return G4_VCALL<int>(v6, 84);
    case 8:
      v9 = G4_VCALL<int>(a2, 264);
      return G4_VCALL<int>(v9, 104);
    case 16:
    case 32:
      v4 = G4_VCALL<int>(a2, 264);
      return G4_VCALL<int>(v4, 116);
    case 64:
      v10 = G4_VCALL<int>(a2, 264);
      return G4_VCALL<int>(v10, 124);
    case 128:
    case 256:
      v5 = G4_VCALL<int>(a2, 264);
      return G4_VCALL<int>(v5, 132);
    case 512:
      v8 = G4_VCALL<int>(a2, 264);
      return G4_VCALL<int>(v8, 128);
    default:
      return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_684D40  (binary VA: 0x684d40)
// Original: sub_684D40
// ----------------------------------------------------------------------------
int sub_684D40(uint32_t *a1)
{
  return sub_684D60((char *)a1 + *(uint32_t *)(*a1 - 228));
}

// ----------------------------------------------------------------------------
// Function: sub_684D60  (binary VA: 0x684d60)
// Original: sub_684D60
// ----------------------------------------------------------------------------
int sub_684D60(int a1)
{
  char v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 80);
  v2 = 1;
  if ( v1 == 0 )
    return G4_VCALL<int>(a1, 92);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_684D90  (binary VA: 0x684d90)
// Original: sub_684D90
// ----------------------------------------------------------------------------
int sub_684D90(int a1)
{
  int result;

  result = 25;
  if ( *(uint32_t *)(a1 + 4) != 0 )
    return sub_6C4B60(*(uint32_t *)(a1 + 4));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_684DC0  (binary VA: 0x684dc0)
// Original: sub_684DC0
// ----------------------------------------------------------------------------
int sub_684DC0(int *a1, int a2, uint8_t a3)
{
  int result;

  sub_679FC0(a1, a2, a3);
  result = dword_20D90F0 + 540 * dword_20BAD70;
  if ( *(uint8_t *)(result + 372) == 0 )
    return G4_VCALL<int>(a1, 36, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_684E40  (binary VA: 0x684e40)
// Original: sub_684E40
// ----------------------------------------------------------------------------
int sub_684E40(uint32_t *a1, char a2)
{
  return sub_684E50((char *)a1 + *(uint32_t *)(*a1 - 44), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684E50  (binary VA: 0x684e50)
// Original: sub_684E50
// ----------------------------------------------------------------------------
int sub_684E50(int *a1, char a2)
{
  int result;
  int v3;
  hkpEntity::Self *v4;
  hkpEntity::Self *v5;

  result = G4_VCALL<int>(a1, 12);
  if ( result != 0 )
  {
    v3 = *a1;
    if ( a2 != 0 )
    {
      v5 = (hkpEntity::Self *)(*(int (**)(int *))(v3 + 12))(a1);
      return (int)(uintptr_t)(hkpEntity::activate(v5));
    }
    else
    {
      v4 = (hkpEntity::Self *)(*(int (**)(int *))(v3 + 12))(a1);
      return ((hkpEntity::deactivate(v4)), (int)0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_684EC0  (binary VA: 0x684ec0)
// Original: sub_684EC0
// ----------------------------------------------------------------------------
int sub_684EC0(uint32_t **a1, int a2, int a3)
{
  int result;
  uint8_t v4[13];

  ((void (*)(uint8_t *, uint32_t **))(*a1)[5])(v4, a1);
  result = 0;
  if ( v4[0] != 0 )
    return (*(int (**)(uint32_t *, int, int))(*a1[2] + 12))(a1[2], a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_684F10  (binary VA: 0x684f10)
// Original: sub_684F10
// ----------------------------------------------------------------------------
int sub_684F10(int a1, uint8_t a2)
{
  bool v2;
  int result;
  hkpWorld::Self *v4;
  int *RigidBody;
  int v6;
  int v7;

  v2 = G4_VCALL<uint8_t>(a1, 32) == 0;
  result = a2;
  if ( v2 )
  {
    if ( a2 == 0 )
      return result;
    v4 = *(hkpWorld::Self **)(*(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 180);
    hkpWorld::lock(v4);
    RigidBody = (int *)hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84));
    v6 = *RigidBody;
    v7 = *(uint32_t *)(a1 + 92);
  }
  else
  {
    if ( a2 != 0 )
      return result;
    v4 = *(hkpWorld::Self **)(*(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 180);
    hkpWorld::lock(v4);
    RigidBody = (int *)hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84));
    v6 = *RigidBody;
    v7 = *(uint32_t *)(a1 + 88);
  }
  (*(void (**)(int *, int))(v6 + 20))(RigidBody, v7);
  return hkpWorld::unlock(v4);
}

// ----------------------------------------------------------------------------
// Function: sub_684FC0  (binary VA: 0x684fc0)
// Original: sub_684FC0
// ----------------------------------------------------------------------------
int32_t sub_684FC0(int a1)
{
  volatile int32_t *v1;
  int v3;
  int32_t result;
  int32_t v5; // ett

  v1 = (volatile int32_t *)(a1 + 4);
  do
  {
    HIWORD(v3) = HIWORD(*(uint32_t *)(a1 + 4));
    LOWORD(v3) = 0;
    v5 = *(uint32_t *)(a1 + 4);
    result = __sync_val_compare_and_swap(v1, v5, v3 | (uint16_t)(v5 + 1));
  }
  while ( v5 != result );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_684FF0  (binary VA: 0x684ff0)
// Original: sub_684FF0
// ----------------------------------------------------------------------------
int sub_684FF0(uint32_t *a1, int a2, int a3_raw)
{
  uint8_t a3 = (uint8_t)a3_raw;
  return sub_685010((char *)a1 + *(uint32_t *)(*a1 - 144), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_685010  (binary VA: 0x685010)
// Original: sub_685010
// ----------------------------------------------------------------------------
int sub_685010(int a1, int a2, int a3_raw)
{
  uint8_t a3 = (uint8_t)a3_raw;
  int result;
  hkpWorld::Self *v4;

  result = G4_VCALL<int>(a1, 12);
  if ( result != 0 )
  {
    result = *(uint8_t *)(G4_VCALL<int>(a1, 12) + 232);
    if ( result != a2 )
    {
      v4 = (hkpWorld::Self *)G4_VCALL<int>(a1, 12);
      return hkpRigidBody::setMotionType(v4, a2, (hkpEntity::Self *)(a3 ^ 1), 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6850A0  (binary VA: 0x6850a0)
// Original: sub_6850A0
// ----------------------------------------------------------------------------
int sub_6850A0(uint32_t *a1, int a2, char a3)
{
  return (int)(uintptr_t)(sub_6850D0((char *)a1 + *(uint32_t *)(*a1 - 152), a2, a3));
}

// ----------------------------------------------------------------------------
// Function: sub_6850C0  (binary VA: 0x6850c0)
// Original: sub_6850C0
// ----------------------------------------------------------------------------
int sub_6850C0(int a1, int a2, char a3)
{
  return (int)(uintptr_t)(sub_6850D0(a1 - 80, a2, a3));
}

// ----------------------------------------------------------------------------
// Function: sub_6850D0  (binary VA: 0x6850d0)
// Original: sub_6850D0
// ----------------------------------------------------------------------------
float * sub_6850D0(int a1, float *a2, char a3)
{
  float *result;
  float v4; // xmm0_4
  hkpCharacterRigidBody::Self *v5;
  float v6; // xmm2_4
  hkpRigidBody::Self *RigidBody;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11[4];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v9)) > _g4_s1 ? (16u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v10)) > _g4_s2 ? (32u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v11)) > _g4_s3 ? (48u + sizeof(_g4_t_v11)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 32u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 48u);

  result = *(float **)(a1 + 84);
  if ( result != nullptr )
  {
    v10 = *a2 * 0.01f;
    v9 = a2[1] * 0.01f;
    v8 = a2[2] * 0.01f;
    result = (float *)hkpCharacterRigidBody::getRigidBody((hkpCharacterRigidBody::Self *)result);
    if ( (float)((float)((float)((float)(v9 - result[73]) * (float)(v9 - result[73]))
                       + (float)((float)(v10 - result[72]) * (float)(v10 - result[72])))
               + (float)((float)(v8 - result[74]) * (float)(v8 - result[74]))) >= 4.0
      || a3 != 0 )
    {
      v4 = a2[2];
      v5 = *(hkpCharacterRigidBody::Self **)(a1 + 84);
      v6 = a2[1];
      v11[3] = 0.0;
      v11[0] = *a2 * 0.01f;
      v11[1] = v6 * 0.01f;
      v11[2] = v4 * 0.01f;
      RigidBody = (hkpRigidBody::Self *)hkpCharacterRigidBody::getRigidBody(v5);
      result = (float *)hkpRigidBody::setPosition(RigidBody, (const hkVector4f::Self *)v11);
      *(uint32_t *)(a1 + 112) = 0;
    }
    else
    {
      *(float *)(a1 + 96) = v10;
      *(uint32_t *)(a1 + 108) = 0;
      *(float *)(a1 + 100) = v9;
      *(uint32_t *)(a1 + 112) = 6;
      *(float *)(a1 + 104) = v8;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_685240  (binary VA: 0x685240)
// Original: sub_685240
// ----------------------------------------------------------------------------
int sub_685240(int a1, int a2, float a3)
{
  int result;
  hkpCharacterRigidBody::Self *v4;
  float v5;
  float v6;
  float v7[4];

  result = a2;
  v4 = *(hkpCharacterRigidBody::Self **)(a1 + 84);
  if ( v4 != nullptr && a3 > 0.0 )
  {
    v5 = *(float *)a2;
    if ( (*(uint32_t *)a2 & 0x7F800000) != 0x7F800000 )
    {
      v6 = *(float *)(a2 + 4);
      if ( (LODWORD(v6) & 0x7F800000) != 0x7F800000 )
      {
        result = *(int *)(a2 + 8);
        if ( (result & 0x7F800000) != 0x7F800000 )
        {
          v7[3] = 0.0;
          v7[0] = v5 * 0.01f;
          v7[1] = v6 * 0.01f;
          v7[2] = 0.01f * *(float *)&result;
          *(float *)&result = COERCE_FLOAT(hkpCharacterRigidBody::setLinearVelocity(v4, (const hkVector4f::Self *)v7, a3));
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_685320  (binary VA: 0x685320)
// Original: sub_685320
// ----------------------------------------------------------------------------
void sub_685320(hkMemorySystem::Self *a1, int a2, char a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_685320)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6855B0  (binary VA: 0x6855b0)
// Original: sub_6855B0
// ----------------------------------------------------------------------------
int sub_6855B0(int a1, int a2)
{
  int v2;
  int result;
  bool v4;
  hkpAabbPhantom::Self *v5;
  float *v6;
  int v7;
  int v8;
  int v9;
  float v10; // xmm2_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  typedef hkpAabbPhantom::Self *_g4_t_v13;
  typedef float _g4_t_v14[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v13)) > _g4_s0 ? (12u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v14)) > _g4_s1 ? (16u + sizeof(_g4_t_v14)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 16u);

  v2 = a1;
  result = *(uint8_t *)(a1 + 10);
  if ( (uint8_t)result == 2 || (uint8_t)result == 3 )
  {
    result = *(uint32_t *)(a1 + 40);
    if ( result != 0 )
    {
      G4_VCALL<void>(a1, 80, a2, v14);
      v4 = *(uint8_t *)(a1 + 10) == 2;
      *(uint8_t *)(a1 + 44) = 0;
      if ( v4 )
      {
        v5 = *(hkpAabbPhantom::Self **)(a1 + 40);
        *(uint32_t *)(a1 + 48) = *((uint32_t *)v5 + 40);
        *(uint32_t *)(a1 + 52) = *((uint32_t *)v5 + 41);
        *(uint32_t *)(a1 + 56) = *((uint32_t *)v5 + 42);
        *(uint32_t *)(a1 + 60) = *((uint32_t *)v5 + 43);
        *(uint32_t *)(a1 + 64) = *((uint32_t *)v5 + 44);
        *(uint32_t *)(a1 + 68) = *((uint32_t *)v5 + 45);
        *(uint32_t *)(a1 + 72) = *((uint32_t *)v5 + 46);
        *(uint32_t *)(a1 + 76) = *((uint32_t *)v5 + 47);
        v6 = *(float **)(a2 + 24);
        if ( (float)((float)((float)(v6[109] * v6[109]) + (float)(v6[108] * v6[108])) + (float)(v6[110] * v6[110])) <= 144.0 )
        {
          result = *(uint32_t *)(a1 + 84);
          if ( result <= 0 )
          {
LABEL_11:
            v10 = (float)((float)(*(float *)(v2 + 64) + *(float *)(v2 + 48)) - v14[0]) - v14[4];
            v11 = (float)((float)(*(float *)(v2 + 68) + *(float *)(v2 + 52)) - v14[5]) - v14[1];
            v12 = (float)((float)(*(float *)(v2 + 72) + *(float *)(v2 + 56)) - v14[2]) - v14[6];
            if ( (float)((float)((float)(v11 * v11) + (float)(v10 * v10)) + (float)(v12 * v12)) <= 0.3f )
              return result;
          }
          else
          {
            v7 = *(uint32_t *)(a1 + 80);
            if ( *(uint32_t *)(v7 + 68) != 0 )
            {
              v8 = 80;
              result = 0;
              v13 = v5;
              do
              {
                if ( ++result == *(uint32_t *)(a1 + 84) )
                {
                  v2 = a1;
                  v5 = v13;
                  goto LABEL_11;
                }
                v9 = *(uint32_t *)(v7 + v8 + 68);
                v8 += 80;
              }
              while ( v9 != 0 );
              v2 = a1;
              v5 = v13;
            }
          }
        }
        *(uint8_t *)(v2 + 44) = 1;
      }
      else
      {
        *(uint8_t *)(a1 + 44) = 1;
        v5 = *(hkpAabbPhantom::Self **)(a1 + 40);
      }
      return hkpAabbPhantom::setAabb(v5, (const hkAabb::Self *)v14);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6857A0  (binary VA: 0x6857a0)
// Original: sub_6857A0
// ----------------------------------------------------------------------------
double * sub_6857A0(double *a1, int a2, int a3)
{
  double *result;
  int v4;

  result = a1;
  v4 = *(uint32_t *)(a2 + 60);
  if ( v4 != 0 )
  {
    sub_661A70(a1, v4, a3);
    return a1;
  }
  else
  {
    _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
    _mm_storeh_ps(a1 + 1, G4_BITCAST<__m128>(xmmword_1C7C230));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_685820  (binary VA: 0x685820)
// Original: sub_685820
// ----------------------------------------------------------------------------
int sub_685820(uint32_t *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  int v5;

  v2 = (uint32_t *)a1[76];
  v5 = a1[77];
  v3 = &v2[16 * v5];
  if ( v2 == v3 )
  {
LABEL_7:
    if ( v5 == (a1[78] & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore(
        (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
        (hkMemoryAllocator::Self *)(a1 + 76),
        &dword_40);
      v3 = (uint32_t *)(a1[76] + (a1[77] << 6));
    }
    *v3 = *a2;
    v3[1] = a2[1];
    v3[2] = a2[2];
    v3[3] = a2[3];
    v3[4] = a2[4];
    v3[5] = a2[5];
    v3[6] = a2[6];
    v3[7] = a2[7];
    v3[8] = a2[8];
    v3[9] = a2[9];
    v3[10] = a2[10];
    v3[11] = a2[11];
    v3[12] = a2[12];
    v3[13] = a2[13];
    v3[14] = a2[14];
    v3[15] = a2[15];
    ++a1[77];
    return 1;
  }
  else
  {
    while ( a2[1] != v2[1] || v2[2] != a2[2] )
    {
      v2 += 16;
      if ( v2 == v3 )
        goto LABEL_7;
    }
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_685940  (binary VA: 0x685940)
// Original: sub_685940
// ----------------------------------------------------------------------------
int sub_685940(uint32_t *a1, int a2)
{
  return sub_685960((char *)a1 + *(uint32_t *)(*a1 - 276), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_685960  (binary VA: 0x685960)
// Original: sub_685960
// ----------------------------------------------------------------------------
int sub_685960(uint32_t *a1, int a2)
{
  int v2;
  int v3;
  int v5;
  int v6;
  float v7; // xmm0_4
  int v8;
  char *v9;
  int v10;
  char v11;
  int v12;

  v2 = (**(int (***)(int))a2)(a2);
  v3 = 0;
  if ( v2 == 4 )
  {
    v5 = *(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28);
    v6 = opNew(0x2Cu);
    v7 = 0.5 * *(float *)(a2 + 160);
    v8 = *(uint32_t *)(*a1 - 12);
    *(uint32_t *)(v6 + 28) = v5;
    *(uint32_t *)(v6 + 4) = 0;
    *(uint32_t *)(v6 + 32) = (uint32_t)(uintptr_t)((char *)a1 + v8);
    *(uint32_t *)(v6 + 8) = 0;
    *(uint32_t *)(v6 + 12) = 0;
    *(uint32_t *)(v6 + 16) = 0;
    *(uint32_t *)(v6 + 20) = 0;
    *(uint32_t *)(v6 + 24) = 0;
    *(uint32_t *)(v6 + 36) = 0;
    *(float *)(v6 + 40) = v7;
    *(uint32_t *)v6 = (uint32_t)(uintptr_t)(&off_20539E8);
    *(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 36) = v6;
    v9 = (char *)a1 + *(uint32_t *)(*a1 - 12);
    v10 = *((uint32_t *)v9 + 9);
    if ( v10 != 0 )
    {
      v11 = G4_VCALL<int>(v10, 8, a2 + 16);
      v3 = 1;
      if ( v11 != 0 )
        return v3;
      v9 = (char *)a1 + *(uint32_t *)(*a1 - 12);
      v12 = *((uint32_t *)v9 + 9);
      if ( v12 != 0 )
        (*(void (**)(uint32_t))(*(uint32_t *)v12 + 4))(*((uint32_t *)v9 + 9));
    }
    *((uint32_t *)v9 + 9) = 0;
    return 0;
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_685A80  (binary VA: 0x685a80)
// Original: sub_685A80
// ----------------------------------------------------------------------------
int sub_685A80(int a1, int a2)
{
  int v2;
  uint32_t *v4;
  int v5;
  int v6;

  v2 = 1;
  if ( 1332920885 * (((int32_t)(*(uint32_t *)(a2 + 20) - *(uint32_t *)(a2 + 16))) >> 2) != 0 )
  {
    v6 = *(uint32_t *)(a1 + 28);
    v4 = (uint32_t *)opNew(0x24u);
    v4[1] = 0;
    v4[2] = 0;
    v4[3] = 0;
    v4[4] = 0;
    v4[5] = 0;
    v4[6] = 0;
    *v4 = (uint32_t)(uintptr_t)(&off_2053708);
    v4[8] = a1;
    v4[7] = v6;
    *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)(v4);
    if ( G4_VCALL<uint8_t>(v4, 8, a2 + 16) == 0 )
    {
      v5 = *(uint32_t *)(a1 + 36);
      if ( v5 != 0 )
        (*(void (**)(uint32_t))(*(uint32_t *)v5 + 4))(*(uint32_t *)(a1 + 36));
      *(uint32_t *)(a1 + 36) = 0;
      return 0;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_685B60  (binary VA: 0x685b60)
// Original: sub_685B60
// ----------------------------------------------------------------------------
unsigned int sub_685B60(uint32_t *a1, int a2)
{
  int v2;
  uint32_t *v3;
  int address;
  hkpAabbPhantom::Self *v5;
  unsigned int v6;
  unsigned int result;
  int v8;
  int v9;
  uint32_t *v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  int v14;
  int v15;
  bool v16; // cc
  unsigned int v17;
  unsigned int v18;
  g4_int128_t *v19;
  unsigned int v20;
  int v21;
  int v22;
  int savedregs;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef hkAabb::Self *_g4_t_v28;
  typedef hkAabb::Self *_g4_t_v29;
  typedef unsigned int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef unsigned int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef unsigned int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef unsigned int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef unsigned int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef uint8_t _g4_t_v44[40];
  typedef hkArrayUtil::Self *_g4_t_v45;
  typedef const hkAabb::Self *_g4_t_v46;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (12u + sizeof(_g4_t_v23)) > _g4_s0 ? (12u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v24)) > _g4_s1 ? (16u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v25)) > _g4_s2 ? (20u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v26)) > _g4_s3 ? (24u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v27)) > _g4_s4 ? (28u + sizeof(_g4_t_v27)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v28)) > _g4_s5 ? (32u + sizeof(_g4_t_v28)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v29)) > _g4_s6 ? (32u + sizeof(_g4_t_v29)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v30)) > _g4_s7 ? (32u + sizeof(_g4_t_v30)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v31)) > _g4_s8 ? (36u + sizeof(_g4_t_v31)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v32)) > _g4_s9 ? (40u + sizeof(_g4_t_v32)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v33)) > _g4_s10 ? (40u + sizeof(_g4_t_v33)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v34)) > _g4_s11 ? (44u + sizeof(_g4_t_v34)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v35)) > _g4_s12 ? (44u + sizeof(_g4_t_v35)) : _g4_s12,
    _g4_s14 = (48u + sizeof(_g4_t_v36)) > _g4_s13 ? (48u + sizeof(_g4_t_v36)) : _g4_s13,
    _g4_s15 = (48u + sizeof(_g4_t_v37)) > _g4_s14 ? (48u + sizeof(_g4_t_v37)) : _g4_s14,
    _g4_s16 = (52u + sizeof(_g4_t_v38)) > _g4_s15 ? (52u + sizeof(_g4_t_v38)) : _g4_s15,
    _g4_s17 = (52u + sizeof(_g4_t_v39)) > _g4_s16 ? (52u + sizeof(_g4_t_v39)) : _g4_s16,
    _g4_s18 = (56u + sizeof(_g4_t_v40)) > _g4_s17 ? (56u + sizeof(_g4_t_v40)) : _g4_s17,
    _g4_s19 = (56u + sizeof(_g4_t_v41)) > _g4_s18 ? (56u + sizeof(_g4_t_v41)) : _g4_s18,
    _g4_s20 = (56u + sizeof(_g4_t_v42)) > _g4_s19 ? (56u + sizeof(_g4_t_v42)) : _g4_s19,
    _g4_s21 = (60u + sizeof(_g4_t_v43)) > _g4_s20 ? (60u + sizeof(_g4_t_v43)) : _g4_s20,
    _g4_s22 = (64u + sizeof(_g4_t_v44)) > _g4_s21 ? (64u + sizeof(_g4_t_v44)) : _g4_s21,
    _g4_s23 = (104u + sizeof(_g4_t_v45)) > _g4_s22 ? (104u + sizeof(_g4_t_v45)) : _g4_s22,
    _g4_s24 = (108u + sizeof(_g4_t_v46)) > _g4_s23 ? (108u + sizeof(_g4_t_v46)) : _g4_s23
  };
  alignas(16) uint8_t _g4_sf[_g4_s24];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 12u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 28u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 32u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 32u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 36u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 40u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 40u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 44u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 44u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 48u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 48u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 52u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 52u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 56u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 56u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 56u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 60u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 64u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 104u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 108u);

  v45 = (hkArrayUtil::Self *)&a1;
  v2 = a2;
  v3 = a1;
  a1[8] = *(uint32_t *)(a2 + 24) + 16;
  G4_VCALL<void>(v3, 80, v2, v44);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v5 = (hkpAabbPhantom::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                           *(uint32_t *)(*(uint32_t *)address + 44),
                           208);
  v6 = v3[3];
  v46 = (hkAabb::Self *)v44;
  v29 = (hkAabb::Self *)(v5);
  hkpAabbPhantom::Construct(v5, v46, v6);
  v3[10] = (uint32_t)(uintptr_t)(v29);
  v3[12] = *((uint32_t *)v29 + 40);
  v3[13] = *((uint32_t *)v29 + 41);
  v3[14] = *((uint32_t *)v29 + 42);
  v3[15] = *((uint32_t *)v29 + 43);
  v3[16] = *((uint32_t *)v29 + 44);
  v3[17] = *((uint32_t *)v29 + 45);
  v3[18] = *((uint32_t *)v29 + 46);
  v3[19] = *((uint32_t *)v29 + 47);
  result = v3[21];
  v41 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
  if ( result != v41 )
  {
    v8 = v3[22] & 0x3FFFFFFF;
    if ( v41 > v8 )
    {
      v21 = 2 * v8;
      if ( v21 < v41 )
        v21 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
      hkArrayUtil::reserve(
        (hkArrayUtil::Self *)&v43,
        (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
        v3 + 20,
        v21,
        80);
      result = v3[21];
    }
    v9 = v41 - result;
    v10 = (uint32_t *)(v3[20] + 80 * result);
    if ( v9 > 0 )
    {
      v11 = 0;
      do
      {
        ++v11;
        v10[4] = 1065353216;
        v10[5] = -1;
        v10[16] = 0;
        v10[8] = -1;
        v10[17] = 0;
        v10 += 20;
      }
      while ( v11 != v9 );
    }
    v3[21] = v41;
    v12 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
    v13 = v3[25] & 0x3FFFFFFF;
    if ( v12 > v13 )
    {
      v14 = 2 * v13;
      v30 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
      savedregs = 4;
      v45 = (hkArrayUtil::Self *)&v43;
      if ( v14 < (int)v12 )
        v14 = v12;
      hkArrayUtil::reserve(v45, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v3 + 23, v14, savedregs);
      v12 = v30;
    }
    v3[24] = v12;
    v39 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
    if ( v39 > (v3[28] & 0x3FFFFFFFu) )
    {
      v22 = 2 * (v3[28] & 0x3FFFFFFF);
      if ( v22 < (int)v39 )
        v22 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
      hkArrayUtil::reserve(
        (hkArrayUtil::Self *)&v43,
        (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
        v3 + 26,
        v22,
        4);
    }
    v15 = v3[27];
    result = v3[26];
    v16 = (int)(v39 - v15) <= 0;
    v42 = v39 - v15;
    v17 = result + 4 * v15;
    if ( !v16 )
    {
      v18 = -((uint8_t)(v17 & 0xF) >> 2) & 3;
      if ( v18 > v42 )
        v18 = v42;
      result = 0;
      if ( v18 == 0 )
        goto LABEL_17;
      do
        *(uint32_t *)(v17 + 4 * result++) = 0;
      while ( v18 > result );
      if ( v42 != v18 )
      {
LABEL_17:
        v35 = v42 - v18;
        v37 = (v42 - v18) >> 2;
        v33 = 4 * v37;
        if ( 4 * v37 == 0 )
          goto LABEL_32;
        v19 = (g4_int128_t *)(v17 + 4 * v18);
        v20 = 0;
        do
        {
          ++v20;
          *v19++ = 0;
        }
        while ( v20 < v37 );
        result += v33;
        if ( v35 != v33 )
        {
LABEL_32:
          do
            *(uint32_t *)(v17 + 4 * result++) = 0;
          while ( (int)v42 > (int)result );
        }
      }
    }
    v3[27] = v39;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_685E40  (binary VA: 0x685e40)
// Original: sub_685E40
// ----------------------------------------------------------------------------
int sub_685E40(uint32_t *a1)
{
  int address;
  int result;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  result = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)address + 44),
             40);
  *(uint32_t *)(result + 12) = 0;
  *(uint32_t *)(result + 32) = 0;
  *(uint32_t *)(result + 36) = 0;
  *(uint32_t *)(result + 4) = -65535;
  *(uint8_t *)(result + 8) = 0;
  *(uint32_t *)(result + 16) = 0;
  *(uint32_t *)(result + 20) = 0;
  *(uint32_t *)(result + 24) = 0x80000000;
  *(uint32_t *)(result + 28) = 0;
  *(uint8_t *)(result + 9) = 4;
  *(uint8_t *)(result + 10) = 1;
  *(uint32_t *)result = ((uint32_t)(uintptr_t)&off_20523A8);
  *(uint32_t *)(result + 36) = a1[9];
  *(uint32_t *)(result + 32) = a1[8];
  *(uint32_t *)(result + 12) = a1[3];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_685EE0  (binary VA: 0x685ee0)
// Original: sub_685EE0
// ----------------------------------------------------------------------------
int sub_685EE0(uint32_t *a1)
{
  int address;
  int result;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  result = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)address + 44),
             40);
  *(uint32_t *)(result + 12) = 0;
  *(uint32_t *)(result + 32) = 0;
  *(uint32_t *)(result + 36) = 0;
  *(uint32_t *)(result + 4) = -65535;
  *(uint8_t *)(result + 8) = 0;
  *(uint8_t *)(result + 9) = 0;
  *(uint8_t *)(result + 10) = 0;
  *(uint32_t *)(result + 16) = 0;
  *(uint32_t *)(result + 20) = 0;
  *(uint32_t *)(result + 24) = 0x80000000;
  *(uint32_t *)(result + 28) = 0;
  *(uint32_t *)result = ((uint32_t)(uintptr_t)&off_2052348);
  *(uint32_t *)(result + 36) = a1[9];
  *(uint32_t *)(result + 32) = a1[8];
  *(uint32_t *)(result + 12) = a1[3];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_685F80  (binary VA: 0x685f80)
// Original: sub_685F80
// ----------------------------------------------------------------------------
int sub_685F80(int a1)
{
  return sub_685FC0(a1 - 20);
}

// ----------------------------------------------------------------------------
// Function: sub_685F90  (binary VA: 0x685f90)
// Original: sub_685F90
// ----------------------------------------------------------------------------
int sub_685F90(int a1)
{
  return sub_685FC0(a1 - 16);
}

// ----------------------------------------------------------------------------
// Function: sub_685FA0  (binary VA: 0x685fa0)
// Original: sub_685FA0
// ----------------------------------------------------------------------------
int sub_685FA0(int a1)
{
  return sub_685FC0(a1 - 12);
}

// ----------------------------------------------------------------------------
// Function: sub_685FB0  (binary VA: 0x685fb0)
// Original: sub_685FB0
// ----------------------------------------------------------------------------
int sub_685FB0(int a1)
{
  return sub_685FC0(a1 - 8);
}

// ----------------------------------------------------------------------------
// Function: sub_685FC0  (binary VA: 0x685fc0)
// Original: sub_685FC0
// ----------------------------------------------------------------------------
int sub_685FC0(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&off_2054D80);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&off_2054D98);
  *(uint32_t *)(a1 + 12) = ((uint32_t)(uintptr_t)&off_2054DB0);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&off_2054DD0);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 52;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_686060  (binary VA: 0x686060)
// Original: sub_686060
// ----------------------------------------------------------------------------
int sub_686060(int *a1, int *a2, int *a3, int a4, int a5)
{
  int v7;
  int v8;
  int v9;
  int v10; // xmm0_4
  int v11; // xmm0_4
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  typedef int _g4_t_v18;
  typedef uint32_t _g4_t_v19[3];
  typedef char _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v18)) > _g4_s0 ? (0u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v19)) > _g4_s1 ? (20u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v20)) > _g4_s2 ? (32u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v21)) > _g4_s3 ? (36u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v22)) > _g4_s4 ? (40u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v23)) > _g4_s5 ? (44u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v24)) > _g4_s6 ? (48u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v25)) > _g4_s7 ? (52u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v26)) > _g4_s8 ? (56u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v27)) > _g4_s9 ? (60u + sizeof(_g4_t_v27)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 0u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 20u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 32u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 36u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 40u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 44u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 48u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 52u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 56u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 60u);

  v19[2] = (*(int (**)(int))(*(int *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 44))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
  v19[0] = (uint32_t)(uintptr_t)(&off_204B138);
  v7 = *a1;
  v8 = *a2;
  v25 = *a3;
  v9 = a2[2];
  v10 = a3[1];
  v22 = v8;
  v26 = v10;
  v20 = 1;
  v11 = a3[2];
  v12 = a2[1];
  v21 = 0;
  v27 = v11;
  v19[1] = a4;
  v23 = v12;
  v24 = v9;
  v18 = *(int *)((char *)a1 + *(uint32_t *)(v7 - 12) + 28);
  v13 = G4_VCALL<int>(v18, 48, v19, a5);
  v14 = *(uint32_t *)(a5 + 4);
  if ( v14 != 0 && (*(int (**)(uint32_t))(*(uint32_t *)v14 + 256))(*(uint32_t *)(a5 + 4)) != 0 )
  {
    v15 = (*(int (**)(uint32_t))(**(uint32_t **)(a5 + 4) + 8))(*(uint32_t *)(a5 + 4));
    if ( v15 == 1024 )
      return 0;
    LOBYTE(v16) = v15 == 4;
    if ( v15 == 4 )
    {
      return 0;
    }
    else if ( v15 == 4096 )
    {
      return v16;
    }
  }
  return v13;
}

// ----------------------------------------------------------------------------
// Function: sub_686180  (binary VA: 0x686180)
// Original: sub_686180
// ----------------------------------------------------------------------------
int sub_686180(int a1)
{
  return sub_6861A0(a1);
}
extern "C" int g4_sub_686180_vthunk(int a1, int a2)
{
  uint32_t vtbl = *(uint32_t *)a2; // G4_PTR32
  return reinterpret_cast<int32_t (*)(int32_t, int32_t)>(&g4r_6861a0)(a1, a2 + *(int32_t *)(vtbl - 0xf8));
}

// ----------------------------------------------------------------------------
// Function: sub_6861A0  (binary VA: 0x6861a0)
// Original: sub_6861A0
// ----------------------------------------------------------------------------
int sub_6861A0(long double a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, char a9, int a10, int a11, int a12, char a13, int a14, int a15, int a16, char a17, int a18, int a19, int a20, char a21)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6861a0)((uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6862B0  (binary VA: 0x6862b0)
// Original: sub_6862B0
// ----------------------------------------------------------------------------
int sub_6862B0(int *a1, uint32_t *a2, float a3, int a4)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6862b0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_686700  (binary VA: 0x686700)
// Original: sub_686700
// ----------------------------------------------------------------------------
int sub_686700(int *a1, float a2, uint32_t *a3, int a4)
{
  if ( *((uint8_t *)a1 + 10) == 1 )
    return sub_6862B0(a1, a3, a2, a4);
  return (int)(uintptr_t)a1;
}

// ----------------------------------------------------------------------------
// Function: sub_686730  (binary VA: 0x686730)
// Original: sub_686730
// ----------------------------------------------------------------------------
float * sub_686730(float *result, float *a2, float *a3)
{
  *result = *a3 * *a2;
  result[1] = a3[1] * a2[1];
  result[2] = a3[2] * a2[2];
  result[3] = a3[3] * a2[3];
  result[4] = a3[4] * *a2;
  result[5] = a3[5] * a2[1];
  result[6] = a3[6] * a2[2];
  result[7] = a3[7] * a2[3];
  result[8] = a3[8] * *a2;
  result[9] = a3[9] * a2[1];
  result[10] = a3[10] * a2[2];
  result[11] = a3[11] * a2[3];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6867F0  (binary VA: 0x6867f0)
// Original: sub_6867F0
// ----------------------------------------------------------------------------
const void * sub_6867F0(int a1, void **a2)
{
  uint32_t *v2;
  uint32_t *v3;
  size_t n;
  const void *s1;
  int v6;
  uint32_t *v7;
  int v8;
  int v10;
  typedef uint32_t *_g4_t_v11;
  typedef uint32_t *_g4_t_v12;
  typedef void *_g4_t_s2;
  typedef uint8_t _g4_t_v15[32];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v11)) > _g4_s0 ? (0u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v12)) > _g4_s1 ? (0u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_s2)) > _g4_s2 ? (4u + sizeof(_g4_t_s2)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v15)) > _g4_s3 ? (28u + sizeof(_g4_t_v15)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 0u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 0u);
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);

  v2 = *(uint32_t **)(a1 + 240);
  v3 = (uint32_t *)(a1 + 240);
  if ( (uint32_t *)(a1 + 240) != v2 )
  {
    s2 = *a2;
    n = *((uint32_t *)*a2 - 3);
    while ( 1 )
    {
      s1 = (const void *)v2[2];
      if ( *((uint32_t *)s1 - 3) == n )
      {
        v12 = v3;
        v10 = memcmp(s1, s2, n);
        v3 = v12;
        if ( v10 == 0 )
          break;
      }
      v2 = (uint32_t *)*v2;
      if ( v3 == v2 )
        goto LABEL_5;
    }
    if ( v12 != v2 )
      return s1;
  }
LABEL_5:
  v11 = v3;
  v6 = opNew(0xCu);
  v7 = v11;
  if ( v6 != -8 )
  {
    g4_std::string::construct_copy(v6 + 8, a2);
    v7 = v11;
  }
  sub_1901920(v6, v7);
  g4_std::string::construct_copy(v15, a2);
  v8 = (int)(uintptr_t)(sub_6867F0(a1, (void **)v15));
  g4_std::string::Destroy(v15);
  return (const void *)v8;
}

// ----------------------------------------------------------------------------
// Function: sub_6868F0  (binary VA: 0x6868f0)
// Original: sub_6868F0
// ----------------------------------------------------------------------------
float * sub_6868F0(float *result, float *a2)
{
  float v2; // xmm1_4
  float v3; // xmm2_4
  float v4; // xmm0_4
  float v5; // xmm3_4
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm2_4
  float v12; // xmm0_4
  float v13; // xmm1_4
  float v14; // xmm2_4
  float v15; // xmm2_4
  float v16; // xmm1_4
  float v17; // xmm4_4
  float v18; // xmm0_4
  float v19; // xmm3_4
  float v20; // xmm0_4
  float v21; // xmm2_4
  float v22; // xmm1_4
  float v23; // xmm4_4
  float v24; // xmm0_4
  float v25; // xmm2_4
  float v26; // xmm4_4
  float v27; // xmm1_4
  float v28; // xmm4_4
  float v29; // xmm0_4
  float v30; // xmm4_4

  v2 = a2[5];
  v3 = *a2;
  v4 = a2[10];
  v5 = (float)(v2 + *a2) + v4;
  if ( v5 <= 0.0 )
  {
    if ( v3 <= v2 || v3 <= v4 )
    {
      if ( v2 <= v4 )
      {
        v29 = fsqrt((float)((float)(v4 - v3) - v2) + 1.0);
        v30 = 0.5 / v29;
        v12 = v29 * 0.5;
        v8 = (float)(a2[4] - a2[1]) * v30;
        v13 = (float)(a2[9] + a2[6]) * v30;
        v14 = (float)(a2[8] + a2[2]) * v30;
      }
      else
      {
        v27 = fsqrt((float)((float)(v2 - v3) - v4) + 1.0);
        v28 = 0.5 / v27;
        v13 = v27 * 0.5;
        v8 = (float)(a2[2] - a2[8]) * v28;
        v12 = (float)(a2[9] + a2[6]) * v28;
        v14 = (float)(a2[4] + a2[1]) * v28;
      }
      result[3] = v8;
    }
    else
    {
      v25 = fsqrt((float)((float)(v3 - v2) - v4) + 1.0);
      v26 = 0.5 / v25;
      v14 = v25 * 0.5;
      v8 = (float)(a2[9] - a2[6]) * v26;
      v12 = (float)(a2[2] + a2[8]) * v26;
      v13 = (float)(a2[4] + a2[1]) * v26;
      result[3] = v8;
    }
  }
  else
  {
    v6 = fsqrt(v5 + 1.0);
    v7 = 0.5 / v6;
    v8 = v6 * 0.5;
    v9 = a2[4] - a2[1];
    v10 = a2[2] - a2[8];
    v11 = a2[9] - a2[6];
    result[3] = v8;
    v12 = v9 * v7;
    v13 = v10 * v7;
    v14 = v11 * v7;
  }
  v15 = -v14;
  v16 = -v13;
  v17 = -v12;
  *result = v15;
  result[1] = v16;
  result[2] = -v12;
  v18 = (float)((float)((float)(v15 * v15) + (float)(v16 * v16)) + (float)(v8 * v8)) + (float)(v17 * v17);
  if ( v18 != 0.0 )
  {
    v19 = 1.0 / fsqrt(v18);
    v20 = (float)((float)((float)(v18 * v19) * v19) + -3.0) * (float)(v19 * -0.5);
    v21 = v15 * v20;
    v22 = v16 * v20;
    v23 = v17 * v20;
    v24 = v20 * result[3];
    *result = v21;
    result[1] = v22;
    result[2] = v23;
    result[3] = v24;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_686B30  (binary VA: 0x686b30)
// Original: sub_686B30
// ----------------------------------------------------------------------------
int sub_686B30(uint32_t *a1, int a2, float *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_686b30)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_687090  (binary VA: 0x687090)
// Original: sub_687090
// ----------------------------------------------------------------------------
int * sub_687090(int a1, int a2)
{
  int *v2;
  int v3;
  size_t v5;

  v2 = (int *)opNew(0x54u);
  sub_672250(v2, a1);
  v2[20] = 0;
  *v2 = (int)(uintptr_t)(&off_20511C8);
  if ( (uint8_t)sub_658600((int)(uintptr_t)(v2), a2) == 0 )
  {
    v3 = *v2;
    v5 = (size_t)v2;
    v2 = nullptr;
    (*(void (**)(size_t))(v3 + 4))(v5);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_687100  (binary VA: 0x687100)
// Original: sub_687100
// ----------------------------------------------------------------------------
int sub_687100(int a1)
{
  return (int)(uintptr_t)(sub_687120(a1));
}
extern "C" int g4_sub_687100_vthunk(int a1, int a2)
{
  uint32_t vtbl = *(uint32_t *)a2; // G4_PTR32
  return (int)(uintptr_t)reinterpret_cast<float *(*)(float *, int32_t)>(&g4r_687120)((float *)a1, a2 + *(int32_t *)(vtbl - 0xf4));
}

// ----------------------------------------------------------------------------
// Function: sub_687120  (binary VA: 0x687120)
// Original: sub_687120
// ----------------------------------------------------------------------------
float * sub_687120(long double a1, float *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, float a13, float a14, float a15)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_687120)((uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6876C0  (binary VA: 0x6871e0)
// Original: sub_6876C0
// ----------------------------------------------------------------------------
int sub_6876C0(uint32_t *a1, int a2)
{
  return sub_6876D0((char *)a1 + *(uint32_t *)(*a1 - 112), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6876D0  (binary VA: 0x6876d0)
// Original: sub_6876D0
// ----------------------------------------------------------------------------
int sub_6876D0(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  hkpEntity::Self *v5;
  uint32_t v7[6];

  v7[3] = 0;
  v2 = a2[1];
  v3 = *a2;
  v7[2] = a2[2];
  v7[0] = v3;
  v4 = *a1;
  v7[1] = v2;
  v5 = (hkpEntity::Self *)(*(int (**)(int *))(v4 + 12))(a1);
  hkpEntity::activate(v5);
  return (*(int (**)(uint32_t *, uint32_t *))(*((uint32_t *)v5 + 56) + 84))((uint32_t *)v5 + 56, v7);
}

// ----------------------------------------------------------------------------
// Function: sub_687740  (binary VA: 0x687740)
// Original: sub_687740
// ----------------------------------------------------------------------------
int sub_687740(uint32_t *a1, int a2, int a3)
{
  return sub_687750((char *)a1 + *(uint32_t *)(*a1 - 84), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_687750  (binary VA: 0x687750)
// Original: sub_687750
// ----------------------------------------------------------------------------
int sub_687750(int a1, float *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_687750)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_687800  (binary VA: 0x687800)
// Original: sub_687800
// ----------------------------------------------------------------------------
int sub_687800(uint32_t *a1, int a2, int a3)
{
  return sub_687810((char *)a1 + *(uint32_t *)(*a1 - 88), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_687810  (binary VA: 0x687810)
// Original: sub_687810
// ----------------------------------------------------------------------------
int sub_687810(int a1, float *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_687810)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6878C0  (binary VA: 0x6878c0)
// Original: sub_6878C0
// ----------------------------------------------------------------------------
int sub_6878C0(uint32_t *a1, int a2)
{
  int result;
  float v3; // xmm2_4
  typedef float _g4_t_v4;
  typedef float _g4_t_v5;
  typedef float _g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (4u + sizeof(_g4_t_v4)) > _g4_s0 ? (4u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v5)) > _g4_s1 ? (8u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v6)) > _g4_s2 ? (12u + sizeof(_g4_t_v6)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 4u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  result = (*(int (**)(float *, int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 100))(&v4, (int)(uintptr_t)((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12))));
  *(uint32_t *)(a2 + 12) = 1;
  v3 = v4;
  *(uint32_t *)a2 = 0;
  *(float *)(a2 + 4) = fsqrt((float)((float)(v5 * v5) + (float)(v3 * v3)) + (float)(v6 * v6)) * 0.036000002f;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_687940  (binary VA: 0x687940)
// Original: sub_687940
// ----------------------------------------------------------------------------
int sub_687940(int *a1, int a2)
{
  uint32_t *v2;
  int v3;
  float v4; // xmm2_4
  __m128 v5;
  __m128 v6;
  float v7; // xmm4_4
  __m128 v8;
  __m128 v9;
  __m128 v10;
  __m128 v11;
  float v12; // xmm1_4
  int v13;
  float v14; // xmm2_4
  int result;
  typedef float _g4_t_v16;
  typedef float _g4_t_v17;
  typedef float _g4_t_v18;
  typedef int **_g4_t_v19;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v16)) > _g4_s0 ? (4u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v17)) > _g4_s1 ? (8u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v18)) > _g4_s2 ? (12u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v19)) > _g4_s3 ? (24u + sizeof(_g4_t_v19)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);

  v19 = &a1;
  v2 = (uint32_t *)(a1);
  v3 = a2;
  v4 = *((float *)a1 + 28);
g4_m128_raw(v5) = (unsigned int)a1[29];
g4_m128_raw(v6) = LODWORD(v4);
  v7 = *((float *)a1 + 27);
g4_m128_lane<float>(v6, 0) = (float)((float)(v4 -g4_m128_lane<float>(v5, 0)) * *((float *)a1 + 3)) + v4;
  v8 = v6;
  v9 = _mm_cmple_ss(v6, v5);
g4_m128_lane<float>(v8, 0) = fmaxf(g4_m128_lane<float>(v8, 0), v4);
  v10 = _mm_or_ps(_mm_andnot_ps(v9, v5), _mm_and_ps(v8, v9));
  v11 = v10;
  v12 = (float)(*((float *)a1 + 25) - *((float *)a1 + 26)) * (float)((float)(g4_m128_lane<float>(v5, 0) - v4) / *((float *)a1 + 30));
  if ( fabs(v12) <= fabs(g4_m128_lane<float>(v10, 0) - v7) )
  {
g4_m128_lane<float>(v11, 0) =g4_m128_lane<float>(v10, 0) - v7;
    v10 = _mm_cmplt_ss(v11, g4_m128_u32(dword_1C7B5A8));
g4_m128_lane<float>(v10, 0) = (float)(COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v10, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v10, 0)
                                                                                               & 0xBF800000)
                            * v12)
                    + v7;
  }
  v13 = *a1;
  a1[27] =g4_m128_lane<int32_t>(v10, 0);
  (*(void (**)(float *, int))(*(uint32_t *)((char *)v2 + *(uint32_t *)(v13 - 12)) + 100))(
    &v16,
    (int)(uintptr_t)(v2) + *(uint32_t *)(v13 - 12));
  v14 = v16;
  *(uint32_t *)(v3 + 12) = 1;
  *(float *)(v3 + 4) = fsqrt((float)((float)(v17 * v17) + (float)(v14 * v14)) + (float)(v18 * v18)) * 0.036000002f;
  *(uint32_t *)v3 = v2[27];
  result = v2[25];
  v2[26] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_687A80  (binary VA: 0x687a80)
// Original: sub_687A80
// ----------------------------------------------------------------------------
bool sub_687A80(int a1)
{
  float *v1;
  bool result;
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm0_4

  v1 = *(float **)(a1 + 40);
  result = false;
  if ( v1 != nullptr )
  {
    v3 = v1[16] * v1[6];
    v4 = v1[7];
    if ( v3 <= v4 )
    {
      return true;
    }
    else
    {
      v5 = fmaxf((float)((float)(v3 - v4) / (float)(v4 - v1[8])) + 1.0, 0.0);
      return (float)(v5 * v5) > 0.005f;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_687AE0  (binary VA: 0x687ae0)
// Original: sub_687AE0
// ----------------------------------------------------------------------------
int sub_687AE0(int a1)
{
  return (int)(uintptr_t)(sub_687B00(a1));
}
extern "C" int g4_sub_687AE0_vthunk(int a1, int a2)
{
  uint32_t vtbl = *(uint32_t *)a2; // G4_PTR32
  return (int)(uintptr_t)sub_687B00((uint32_t *)a1, a2 + *(int32_t *)(vtbl - 0x10c));
}

// ----------------------------------------------------------------------------
// Function: sub_687B00  (binary VA: 0x687b00)
// Original: sub_687B00
// ----------------------------------------------------------------------------
uint32_t * sub_687B00(uint32_t *a1, int a2)
{
  int v2;
  void *v3;
  size_t v4;

  *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( G4_VCALL<int>(a2, 8) != 0 )
  {
    v2 = G4_VCALL<int>(a2, 8);
    v3 = (void *)(*(uint32_t *)(v2 + 120) & 0xFFFFFFFE);
    if ( v3 != nullptr )
    {
      v4 = strlen((const char *)(*(uint32_t *)(v2 + 120) & 0xFFFFFFFE));
      g4_std_compat::string_assign((int)(uintptr_t)(a1), v3, v4);
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_687B80  (binary VA: 0x687b80)
// Original: sub_687B80
// ----------------------------------------------------------------------------
int sub_687B80(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_687b80)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_687DD0  (binary VA: 0x687dd0)
// Original: sub_687DD0
// ----------------------------------------------------------------------------
int sub_687DD0(uint32_t *a1, int a2)
{
  return sub_687DE0((char *)a1 + *(uint32_t *)(*a1 - 104), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_687DE0  (binary VA: 0x687de0)
// Original: sub_687DE0
// ----------------------------------------------------------------------------
int sub_687DE0(int a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_687de0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_687F60  (binary VA: 0x687f60)
// Original: sub_687F60
// ----------------------------------------------------------------------------
int sub_687F60(int a1, int a2)
{
  int v2;
  int v3;
  int result;
  int v5;

  v2 = *(uint32_t *)(a1 + 148);
  if ( v2 == 0 )
    return 0;
  v3 = *(uint32_t *)(v2 + 24);
  if ( a2 < 0 || v3 == 0 )
    return 0;
  result = 0;
  if ( a2 < *(uint8_t *)(*(uint32_t *)(v3 + 28) + 32) )
  {
    v5 = *(uint32_t *)(*(uint32_t *)(v3 + 76) + 224 * a2 + 36);
    if ( v5 != 0 )
      return *(uint32_t *)(v5 + 12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_687FB0  (binary VA: 0x687fb0)
// Original: sub_687FB0
// ----------------------------------------------------------------------------
float * sub_687FB0(int a1, uint32_t *a2, float *a3, float *a4)
{
  float *v4;
  float v5; // xmm3_4
  float v6; // xmm2_4
  float v7; // xmm5_4
  float v8; // xmm7_4
  float v9; // xmm0_4
  int v10;
  float v11; // xmm4_4
  int v12;
  int v13;
  float *v14;
  float v15; // xmm0_4
  float v16; // xmm6_4
  float v17; // xmm5_4
  float v18; // xmm4_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  float v21; // xmm1_4
  float v22; // xmm0_4
  float v23; // xmm7_4
  float v24; // xmm4_4
  float v26; // xmm6_4
  float v27; // xmm5_4
  float v28; // xmm2_4
  float v29; // xmm2_4
  float v30; // xmm0_4
  typedef int _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_v34;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef float _g4_t_v37;
  typedef float _g4_t_v38;
  typedef float _g4_t_v39;
  typedef float _g4_t_v40;
  typedef float _g4_t_v41[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v31)) > _g4_s0 ? (8u + sizeof(_g4_t_v31)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v32)) > _g4_s1 ? (12u + sizeof(_g4_t_v32)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v33)) > _g4_s2 ? (16u + sizeof(_g4_t_v33)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v34)) > _g4_s3 ? (20u + sizeof(_g4_t_v34)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v35)) > _g4_s4 ? (24u + sizeof(_g4_t_v35)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v36)) > _g4_s5 ? (28u + sizeof(_g4_t_v36)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v37)) > _g4_s6 ? (32u + sizeof(_g4_t_v37)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v38)) > _g4_s7 ? (36u + sizeof(_g4_t_v38)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v39)) > _g4_s8 ? (40u + sizeof(_g4_t_v39)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v40)) > _g4_s9 ? (44u + sizeof(_g4_t_v40)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v41)) > _g4_s10 ? (48u + sizeof(_g4_t_v41)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 8u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 12u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 16u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 20u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 24u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 28u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 32u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 36u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 40u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 44u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 48u);

  v4 = (float *)a2[19];
  v5 = v4[20];
  v31 = a2[7];
  v6 = v4[24];
  v7 = v4[26];
  v8 = v4[27];
  v32 = fminf(v5, v6);
  v9 = v4[25];
  v10 = *(char *)(v31 + 32);
  v34 = fminf(v4[22], v7);
  v36 = fmaxf(v5, v6);
  v38 = fmaxf(v7, v4[22]);
  v33 = fminf(v4[21], v9);
  v11 = v4[23];
  v37 = fmaxf(v4[21], v9);
  v35 = fminf(v11, v8);
  v39 = fmaxf(v11, v8);
  if ( v10 > 1 )
  {
    v12 = 56;
    v13 = 1;
    do
    {
      v14 = &v4[v12];
      ++v13;
      v15 = v4[v12 + 27];
      v12 += 56;
      v16 = v14[20];
      v40 = v15;
      v17 = v14[24];
      v18 = v14[21];
      v19 = v14[25];
      v20 = v14[22];
      v21 = v14[26];
      v32 = fminf(fminf(v16, v17), v32);
      v36 = fmaxf(fmaxf(v17, v16), v36);
      v33 = fminf(fminf(v18, v19), v33);
      v37 = fmaxf(fmaxf(v19, v18), v37);
      v34 = fminf(fminf(v20, v21), v34);
      v22 = v14[23];
      v38 = fmaxf(fmaxf(v21, v20), v38);
      v35 = fminf(fminf(v40, v22), v35);
      v39 = fmaxf(fmaxf(v22, v40), v39);
    }
    while ( v13 < v10 );
  }
  hkVector4f::setRotatedDir((hkVector4f::Self *)v41, (const hkMatrix3f::Self *)(a2[6] + 240), (const hkVector4f::Self *)(v31 + 48));
  v23 = 1.0 - v41[0];
  v24 = -v41[3];
  v26 = 1.0 - v41[1];
  v27 = 1.0 - v41[2];
  v28 = (float)((float)((float)(1.0 - v41[0]) * 0.5) * (float)(v32 + v36)) + (float)(v36 * v41[0]);
  *a3 = v28;
  a3[1] = (float)((float)(v26 * 0.5) * (float)(v33 + v37)) + (float)(v37 * v41[1]);
  a3[2] = (float)((float)(v27 * 0.5) * (float)(v34 + v38)) + (float)(v38 * v41[2]);
  v29 = (float)(v28 * v23) + (float)(v32 * v41[0]);
  a3[3] = (float)((float)(0.5 * v24) * (float)(v35 + v39)) + (float)(v39 * v41[3]);
  v30 = v33 * v41[1];
  *a4 = v29;
  a4[1] = v30 + (float)(v26 * a3[1]);
  a4[2] = (float)(v34 * v41[2]) + (float)(v27 * a3[2]);
  a4[3] = (float)(v35 * v41[3]) + (float)(v24 * a3[3]);
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_6882D0  (binary VA: 0x6882d0)
// Original: sub_6882D0
// ----------------------------------------------------------------------------
int sub_6882D0(uint32_t *a1, int a2)
{
  int v2;
  int address;
  int v4;

  v2 = 0;
  if ( (unsigned int)(a1[32] - a1[31]) >> 2 != 0 )
    return v2;
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
         *(uint32_t *)(*(uint32_t *)address + 44),
         644);
  *(uint32_t *)(v2 + 4) = 0;
  *(uint32_t *)(v2 + 8) = 0;
  *(uint32_t *)(v2 + 12) = 0;
  *(uint32_t *)(v2 + 16) = 0;
  *(uint32_t *)(v2 + 20) = 0;
  *(uint32_t *)(v2 + 24) = 0;
  *(uint32_t *)(v2 + 28) = (uint32_t)(uintptr_t)(a1);
  *(uint32_t *)v2 = (uint32_t)(uintptr_t)(&off_2053A18);
  *(uint8_t *)(v2 + 32) = 1;
  sub_6755E0(a1, v2);
  *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_204EAE8);
  *(uint32_t *)(v2 + 40) = 0;
  *(uint32_t *)(v2 + 36) = ((uint32_t)(uintptr_t)&off_204EB10);
  *(uint32_t *)(v2 + 44) = 0;
  *(uint32_t *)(v2 + 48) = 0;
  hkpPhysicsSystem::Construct((hkpPhysicsSystem::Self *)(v2 + 52));
  *(uint32_t *)(v2 + 120) = v2 + 132;
  v4 = *(uint32_t *)v2;
  *(uint32_t *)(v2 + 124) = 0;
  *(uint32_t *)(v2 + 128) = -2147483520;
  if ( (*(uint8_t (**)(int, int))(v4 + 8))(v2, a2) != 0 )
    return v2;
  G4_VCALL<void>(v2, 4);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6883F0  (binary VA: 0x6883f0)
// Original: sub_6883F0
// ----------------------------------------------------------------------------
void sub_6883F0(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_6883f0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6885D0  (binary VA: 0x6885d0)
// Original: sub_6885D0
// ----------------------------------------------------------------------------
uint32_t * sub_6885D0(uint32_t *a1, int a2, int a3)
{
  uint32_t *result;
  int v4;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  int v9;

  result = a1;
  v4 = *(uint32_t *)(a2 + 148);
  if ( v4 != 0
    && (v5 = *(uint32_t *)(v4 + 24), a3 >= 0)
    && v5 != 0
    && a3 < *(uint8_t *)(*(uint32_t *)(v5 + 28) + 32) )
  {
    v6 = (uint32_t *)(*(uint32_t *)(v5 + 76) + 224 * a3);
    v7 = v6[5];
    v8 = v6[6];
    v9 = v6[4];
    a1[1] = v7;
    *a1 = v9;
    a1[2] = v8;
  }
  else
  {
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_688660  (binary VA: 0x688660)
// Original: sub_688660
// ----------------------------------------------------------------------------
void sub_688660(int a1)
{
  reinterpret_cast<PhysicsCollision *>(static_cast<uintptr_t>(a1))->PhysicsCollision::~PhysicsCollision();
}

// ----------------------------------------------------------------------------
// Function: sub_6886E0  (binary VA: 0x6886e0)
// Original: sub_6886E0
// ----------------------------------------------------------------------------
void sub_6886E0(void *a1)
{
  reinterpret_cast<PhysicsCollision *>(a1)->PhysicsCollision::~PhysicsCollision();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_688770  (binary VA: 0x688770)
// Original: sub_688770
// ----------------------------------------------------------------------------
int sub_688770(int a1)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054C68);
  if ( *(uint32_t *)(a1 + 8) != 0 )
  {
    glf::FileStreamImpl::GetFilename(*(glf::FileStreamImpl::Self **)(a1 + 8));
    (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 8) + 8))(*(uint32_t *)(a1 + 8));
    v1 = *(uint32_t *)(a1 + 8);
    if ( v1 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(*(uint32_t *)(a1 + 8));
  }
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  *(uint32_t *)(a1 + 8) = 0;
  v2 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v3 = 12;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v3 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v2, 12, a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_688820  (binary VA: 0x688820)
// Original: sub_688820
// ----------------------------------------------------------------------------
int sub_688820(int *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_688820)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_688A00  (binary VA: 0x688a00)
// Original: sub_688A00
// ----------------------------------------------------------------------------
int sub_688A00(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
  if ( *(uint32_t *)(a1 + 104) != 0 )
    return sub_688820((int *)(a1 + 100), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_688A20  (binary VA: 0x688a20)
// Original: sub_688A20
// ----------------------------------------------------------------------------
int sub_688A20(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
  if ( *(uint32_t *)(a1 + 100) != 0 )
    return sub_688820((int *)(a1 + 96), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
  else
    return 0;
}

extern "C" void g4r_688820(void);
extern "C" int g4_sub_688A00_vthunk(int a1)
{
  return *(uint32_t *)(a1 + 104) ? (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_688820)((uint32_t)(a1 + 100)) : 0;
}
extern "C" int g4_sub_688A20_vthunk(int a1)
{
  return *(uint32_t *)(a1 + 100) ? (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_688820)((uint32_t)(a1 + 96)) : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_688A40  (binary VA: 0x688a40)
// Original: sub_688A40
// ----------------------------------------------------------------------------
int sub_688A40(int a1)
{
  int v1;
  int v2;
  int *v3;
  int result;
  uint32_t *v5;
  int v6;
  typedef int _g4_t_v7;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef uint32_t *_g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v9)) > _g4_s2 ? (20u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v10)) > _g4_s3 ? (24u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v11)) > _g4_s4 ? (28u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v12)) > _g4_s5 ? (32u + sizeof(_g4_t_v12)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v14)) > _g4_s6 ? (40u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v15)) > _g4_s7 ? (44u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v16)) > _g4_s8 ? (48u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v17)) > _g4_s9 ? (52u + sizeof(_g4_t_v17)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v18)) > _g4_s10 ? (56u + sizeof(_g4_t_v18)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v19)) > _g4_s11 ? (60u + sizeof(_g4_t_v19)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v20)) > _g4_s12 ? (64u + sizeof(_g4_t_v20)) : _g4_s12,
    _g4_s14 = (68u + sizeof(_g4_t_v21)) > _g4_s13 ? (68u + sizeof(_g4_t_v21)) : _g4_s13,
    _g4_s15 = (72u + sizeof(_g4_t_v22)) > _g4_s14 ? (72u + sizeof(_g4_t_v22)) : _g4_s14,
    _g4_s16 = (76u + sizeof(_g4_t_v23)) > _g4_s15 ? (76u + sizeof(_g4_t_v23)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 20u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 24u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 32u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 40u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 44u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 48u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 52u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 56u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 60u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 64u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 68u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 72u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 76u);

  v1 = *(uint32_t *)(a1 + 24);
  v21 = 0;
  v22 = 0;
  v23 = 0x80000000;
  hkpLinkedCollidable::getCollisionEntriesSorted(*(uint32_t *)(v1 + 24) + 16, &v21);
  v15 = v22;
  if ( v22 <= 0 )
  {
LABEL_5:
    result = 0;
    v22 = 0;
    if ( v23 >= 0 )
    {
      (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        v21,
        8 * v23);
      return 0;
    }
  }
  else
  {
    v2 = 0;
    while ( 1 )
    {
      v3 = *(int **)(*(uint32_t *)(v21 + 8 * v2) + 8);
      if ( v3[2] == 0 )
      {
        v16 = 0;
        v17 = 0;
        v18 = 0x80000000;
        v14 = *v3;
        v11 = (uint32_t *)(v21 + 8 * v2);
        G4_VCALL<void>(v3, 56, &v16);
        v5 = nullptr;
        if ( v17 != 0 )
        {
          v12 = *v11;
          v14 = *(uint32_t *)(v12 + 16) + *(char *)(*(uint32_t *)(v12 + 16) + 16);
          if ( v14 == *(uint32_t *)(*(uint32_t *)(a1 + 24) + 24) )
          {
            v6 = *(char *)(*(uint32_t *)(v12 + 20) + 16) + *(uint32_t *)(v12 + 20);
            if ( v14 != v6 )
              v5 = *(uint32_t **)(v6 + 12);
          }
          else
          {
            v5 = *(uint32_t **)(v14 + 12);
          }
        }
        v17 = 0;
        if ( v18 >= 0 )
        {
          v10 = hkContainerHeapAllocator::s_alloc;
          v11 = v5;
          (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
            (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
            v16,
            2 * (v18 & 0x3FFFFFFF));
          v5 = v11;
        }
        v16 = 0;
        v18 = 0x80000000;
        if ( v5 != nullptr && G4_VCALL<uint8_t>(v5, 224) != 0 )
          break;
      }
      if ( ++v2 == v15 )
        goto LABEL_5;
    }
    v22 = 0;
    if ( v23 >= 0 )
      (*(void (**)(uint32_t *, int, int, int, int, int, int, uint32_t *, int, int, int, int, int, int, int, int, int, int, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        v21,
        8 * v23,
        v7,
        v8,
        v9,
        v10,
        v11,
        v12,
        a1,
        v14,
        v15,
        v16,
        v17,
        v18,
        v19,
        v20,
        v21,
        v22,
        v23);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_688C50  (binary VA: 0x688c50)
// Original: sub_688C50
// ----------------------------------------------------------------------------
int sub_688C50(int a1, int a2, int a3, uint8_t a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_688c50)((uint32_t)a1);
}



// ============================================================================
// Address:   0x688e40 (size: 249 bytes)
// Symbol:    sub_688E40
// Demangled: sub_688E40
// ============================================================================
int (**sub_688E40(int a1, int a2))(int)
{
  int address;
  hkpVehicleDefaultSimulation::Self *v4;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20553A8);
  hkStringPtr::Construct(); /* 0x15633b0 hkFinishLoadedObjectFlag ctor is a no-op */
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20A44E8);
  if ( a2 != 0 && *(uint32_t *)(a1 + 72) == 0 )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v4 = (hkpVehicleDefaultSimulation::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                          *(uint32_t *)(*(uint32_t *)address + 44),
                                          84);
    hkpVehicleDefaultSimulation::Construct(v4);
    *(uint32_t *)(a1 + 72) = (uint32_t)(uintptr_t)(v4);
    G4_VCALL<void>(v4, 20, a1);
  }
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054E28);
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 148) = ((uint32_t)(uintptr_t)&off_2054E7C);
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0x80000000;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint8_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2054E7C));
}
// ----------------------------------------------------------------------------
// Function: sub_688F40  (binary VA: 0x688f40)
// Original: sub_688F40
// ----------------------------------------------------------------------------
int sub_688F40(int a1)
{
  int v1;
  int i;
  int v3;
  int v4;
  int v5;
  int v6;

  v1 = *(uint32_t *)(a1 + 20);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2052348);
  if ( v1 > 0 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v3 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * i);
      if ( v3 != 0 )
      {
        (*(void (**)(uint32_t))(*(uint32_t *)v3 + 4))(*(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * i));
        v1 = *(uint32_t *)(a1 + 20);
      }
    }
  }
  v4 = *(uint32_t *)(a1 + 24);
  *(uint32_t *)(a1 + 20) = 0;
  if ( v4 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *(uint32_t *)(a1 + 16),
      4 * v4);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 24) = 0x80000000;
  v5 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v6 = 40;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v6 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v5, 12, a1, v6);
}

// ----------------------------------------------------------------------------
// Function: sub_689010  (binary VA: 0x689010)
// Original: sub_689010
// ----------------------------------------------------------------------------
int sub_689010(uint32_t *a1, int a2)
{
  return sub_689030((char *)a1 + *(uint32_t *)(*a1 - 280), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_689030  (binary VA: 0x689030)
// Original: sub_689030
// ----------------------------------------------------------------------------
int sub_689030(int *a1, int a2)
{
  char v2;
  int v3;
  int v4;
  int v5;
  int v6;
  hkpAction::Self *v7;
  uint32_t *v9;
  hkpWorld::Self *v10;
  hkpWorld::Self *v11;
  int v12;

  v2 = *(uint8_t *)(G4_VCALL<int>(a1, 12) + 232);
  if ( v2 != 5 && v2 != 4 )
  {
    v3 = *a1;
    v4 = (int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12);
    v5 = *(uint32_t *)(v4 + 40);
    if ( v5 == 0 )
    {
      if ( *(uint8_t *)(a2 + 17) == 0 && *(uint8_t *)(a2 + 16) == 0 )
        return 1;
      v11 = (hkpWorld::Self *)((char *)a1 + *(uint32_t *)(*a1 - 12));
      v9 = (uint32_t *)sub_4EBBF0(0x20u, 1);
      v9[1] = *(uint32_t *)a2;
      v9[2] = *(uint32_t *)(a2 + 4);
      v9[3] = *(uint32_t *)(a2 + 8);
      v9[4] = *(uint32_t *)(a2 + 12);
      v9[5] = *(uint32_t *)(a2 + 16);
      v9[6] = *(uint32_t *)(a2 + 20);
      *v9 = (uint32_t)(uintptr_t)(&off_204DDF8);
      v9[7] = (uint32_t)(uintptr_t)(v11);
      *((uint32_t *)v11 + 10) = (uint32_t)(uintptr_t)(v9);
      v3 = *a1;
      v4 = (int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12);
      v5 = *(uint32_t *)(v4 + 40);
    }
    v10 = *(hkpWorld::Self **)(*(uint32_t *)(v4 + 28) + 180);
    v12 = (*(int (**)(int *))(v3 + 12))(a1);
    v6 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
    v7 = (hkpAction::Self *)G4_VCALL<int>(v6, 8, 64);
    sub_6CB430(v7, v5, v12);
    if ( *(uint32_t *)((*(int (**)(int *))(*a1 + 12))(a1) + 8) != 0 )
      hkpWorld::addAction(v10, v7);
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_689190  (binary VA: 0x689190)
// Original: sub_689190
// ----------------------------------------------------------------------------
float * sub_689190(float *result, float *a2, float *a3)
{
  float v3; // xmm5_4
  float v4; // xmm6_4
  float v5; // xmm3_4
  float v6; // xmm4_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9;
  float v10;

  v3 = a3[2];
  v9 = a2[1];
  v4 = a2[2];
  v10 = a3[1];
  v5 = *a3;
  v6 = *a2;
  v7 = a3[3];
  v8 = a2[3];
  *result = (float)((float)((float)(v7 * *a2) + (float)(*a3 * v8)) + (float)(v9 * v3)) - (float)(v10 * v4);
  result[1] = (float)((float)((float)(v9 * v7) + (float)(v10 * v8)) + (float)(v5 * v4)) - (float)(v3 * v6);
  result[2] = (float)((float)((float)(v4 * v7) + (float)(v3 * v8)) + (float)(v6 * v10)) - (float)(v5 * v9);
  result[3] = (float)((float)(v8 * v7) - (float)((float)(v5 * v6) + (float)(v3 * v4))) - (float)(v10 * v9);
  return result;
}



// ============================================================================
// Address:   0x6892a0 (size: 140 bytes)
// Symbol:    sub_6892A0
// Demangled: sub_6892A0
// ============================================================================
int (**sub_6892A0(uint32_t *a1))(int)
{
  int v1;
  int i;
  int v3;
  int v4;

  v1 = a1[5];
  *a1 = ((uint32_t)(uintptr_t)&off_2052348);
  if ( v1 > 0 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v3 = *(uint32_t *)(a1[4] + 4 * i);
      if ( v3 != 0 )
      {
        (*(void (**)(uint32_t))(*(uint32_t *)v3 + 4))(*(uint32_t *)(a1[4] + 4 * i));
        v1 = a1[5];
      }
    }
  }
  v4 = a1[6];
  a1[5] = 0;
  if ( v4 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[4],
      4 * v4);
  a1[4] = 0;
  a1[6] = 0x80000000;
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2054CB8));
}
// ----------------------------------------------------------------------------
// Function: sub_689330  (binary VA: 0x689330)
// Original: sub_689330
// ----------------------------------------------------------------------------
int sub_689330(int a1)
{
  int v1;
  int i;
  int v3;
  int v4;
  int v5;
  int v6;

  v1 = *(uint32_t *)(a1 + 20);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2052348);
  if ( v1 > 0 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v3 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * i);
      if ( v3 != 0 )
      {
        (*(void (**)(uint32_t))(*(uint32_t *)v3 + 4))(*(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * i));
        v1 = *(uint32_t *)(a1 + 20);
      }
    }
  }
  v4 = *(uint32_t *)(a1 + 24);
  *(uint32_t *)(a1 + 20) = 0;
  if ( v4 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *(uint32_t *)(a1 + 16),
      4 * v4);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 24) = 0x80000000;
  v5 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v6 = 40;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v6 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v5, 12, a1, v6);
}



// ============================================================================
// Address:   0x689400 (size: 140 bytes)
// Symbol:    sub_689400
// Demangled: sub_689400
// ============================================================================
int (**sub_689400(uint32_t *a1))(int)
{
  int v1;
  int i;
  int v3;
  int v4;

  v1 = a1[5];
  *a1 = ((uint32_t)(uintptr_t)&off_2052348);
  if ( v1 > 0 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v3 = *(uint32_t *)(a1[4] + 4 * i);
      if ( v3 != 0 )
      {
        (*(void (**)(uint32_t))(*(uint32_t *)v3 + 4))(*(uint32_t *)(a1[4] + 4 * i));
        v1 = a1[5];
      }
    }
  }
  v4 = a1[6];
  a1[5] = 0;
  if ( v4 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[4],
      4 * v4);
  a1[4] = 0;
  a1[6] = 0x80000000;
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2054CB8));
}
// ----------------------------------------------------------------------------
// Function: sub_689490  (binary VA: 0x689490)
// Original: sub_689490
// ----------------------------------------------------------------------------
void sub_689490(int *a1, int a2, unsigned int a3, float a4, int a5)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm3_4
  uint32_t *v14;
  int v15;
  __m128 v16;
  __m128 v17;
  int v18;
  float v19; // xmm0_4
  unsigned int v20; // xmm1_4
  __m128 v21;
  __m128 v22;
  __m128 v23;
  __m128 v24;
  __m128 v25;
  __m128 v26;
  float v27; // xmm5_4
  __m128i v28;
  int v29;
  float v30; // xmm1_4
  float v31; // xmm0_4
  float v32; // xmm0_4
  __m128 v33;
  typedef double _g4_t_v34;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef float _g4_t_v37;
  typedef float _g4_t_v38;
  typedef float _g4_t_v39;
  typedef float _g4_t_v40;
  typedef float *_g4_t_v41;
  typedef int _g4_t_v42;
  typedef float _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef unsigned int _g4_t_v47;
  typedef unsigned int _g4_t_v48;
  typedef unsigned int _g4_t_v49;
  typedef uint32_t *_g4_t_v50;
  typedef int _g4_t_v51;
  typedef float _g4_t_v52;
  typedef int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef int _g4_t_v55;
  typedef int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef __m128 _g4_t_v59;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_v34)) > _g4_s0 ? (0u + sizeof(_g4_t_v34)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v35)) > _g4_s1 ? (8u + sizeof(_g4_t_v35)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v36)) > _g4_s2 ? (12u + sizeof(_g4_t_v36)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v37)) > _g4_s3 ? (16u + sizeof(_g4_t_v37)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v38)) > _g4_s4 ? (20u + sizeof(_g4_t_v38)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v39)) > _g4_s5 ? (24u + sizeof(_g4_t_v39)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v40)) > _g4_s6 ? (28u + sizeof(_g4_t_v40)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v41)) > _g4_s7 ? (32u + sizeof(_g4_t_v41)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v42)) > _g4_s8 ? (36u + sizeof(_g4_t_v42)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v43)) > _g4_s9 ? (40u + sizeof(_g4_t_v43)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v44)) > _g4_s10 ? (44u + sizeof(_g4_t_v44)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v45)) > _g4_s11 ? (48u + sizeof(_g4_t_v45)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v46)) > _g4_s12 ? (52u + sizeof(_g4_t_v46)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v47)) > _g4_s13 ? (56u + sizeof(_g4_t_v47)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v48)) > _g4_s14 ? (60u + sizeof(_g4_t_v48)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v49)) > _g4_s15 ? (64u + sizeof(_g4_t_v49)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v50)) > _g4_s16 ? (68u + sizeof(_g4_t_v50)) : _g4_s16,
    _g4_s18 = (72u + sizeof(_g4_t_v51)) > _g4_s17 ? (72u + sizeof(_g4_t_v51)) : _g4_s17,
    _g4_s19 = (76u + sizeof(_g4_t_v52)) > _g4_s18 ? (76u + sizeof(_g4_t_v52)) : _g4_s18,
    _g4_s20 = (80u + sizeof(_g4_t_v53)) > _g4_s19 ? (80u + sizeof(_g4_t_v53)) : _g4_s19,
    _g4_s21 = (84u + sizeof(_g4_t_v54)) > _g4_s20 ? (84u + sizeof(_g4_t_v54)) : _g4_s20,
    _g4_s22 = (88u + sizeof(_g4_t_v55)) > _g4_s21 ? (88u + sizeof(_g4_t_v55)) : _g4_s21,
    _g4_s23 = (100u + sizeof(_g4_t_v56)) > _g4_s22 ? (100u + sizeof(_g4_t_v56)) : _g4_s22,
    _g4_s24 = (104u + sizeof(_g4_t_v57)) > _g4_s23 ? (104u + sizeof(_g4_t_v57)) : _g4_s23,
    _g4_s25 = (108u + sizeof(_g4_t_v58)) > _g4_s24 ? (108u + sizeof(_g4_t_v58)) : _g4_s24,
    _g4_s26 = (112u + sizeof(_g4_t_v59)) > _g4_s25 ? (112u + sizeof(_g4_t_v59)) : _g4_s25
  };
  alignas(16) uint8_t _g4_sf[_g4_s26];
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 0u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 8u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 12u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 16u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 20u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 24u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 28u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 32u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 36u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 40u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 44u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 48u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 52u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 56u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 60u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 64u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 68u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 72u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 76u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 80u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 84u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 88u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 100u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 104u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 108u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 112u);

  if ( a2 != 0 )
  {
    v5 = *a1;
    v40 = 1.0;
    v39 = 1.0;
    v38 = 1.0;
    v43 = 1.0 + -1.0;
    v41 = (float *)(*(int (**)(int *, int))(v5 + 164))(a1, a2);
    if ( v41 != nullptr )
    {
      v56 = 0;
      v57 = 0;
      v58 = 0x80000000;
      hkpLinkedCollidable::getCollisionEntriesSorted(v41 + 4, &v56);
      v44 = v57;
      if ( v57 > 0 )
      {
        v51 = 0;
        v45 = a5 & 4;
        do
        {
          while ( 1 )
          {
            v6 = 8 * v51;
            v7 = *(uint32_t *)(v56 + 8 * v51 + 4);
            if ( v7 != 0 && *(uint8_t *)(v7 + 24) == 1 )
            {
              v8 = v7 + *(char *)(v7 + 16);
              v9 = *(uint32_t *)(v8 + 12);
              if ( v9 != 0 )
              {
                v10 = *(uint8_t *)(v8 + 232);
                if ( v10 != 4
                  && v10 != 5
                  && ((*(int (**)(uint32_t))(*(uint32_t *)v9 + 8))(*(uint32_t *)(v8 + 12)) & a5) != 0 )
                {
                  break;
                }
              }
            }
            if ( ++v51 == v44 )
              goto LABEL_15;
          }
          v55 = 0x80000000;
          v11 = v41[108];
          v53 = 0;
          v12 = v41[109];
          v54 = 0;
          v13 = v41[110];
          v37 = v11;
          v36 = v12;
          v35 = v13;
          v14 = *(uint32_t **)(*(uint32_t *)(v56 + v6) + 8);
          v50 = v14;
          if ( v14[2] != 0 )
          {
            v54 = 0;
          }
          else
          {
            G4_VCALL<void>(v14, 56, &v53);
            if ( v54 > 0 )
            {
              v15 = 0;
              v46 = v8 + 224;
              do
              {
                v18 = G4_VCALL<int>(v50, 52, *(uint16_t *)(v53 + 2 * v15));
                v19 = *(float *)(v18 + 24);
                v20 = *(uint32_t *)(v8 + 444);
g4_m128_raw(v21) = *(unsigned int *)(v18 + 16);
g4_m128_raw(v22) = *(unsigned int *)(v18 + 20);
                v52 = v19;
g4_m128_raw(v23) = *(unsigned int *)(v18 + 28);
g4_m128_raw(v24) = *(unsigned int *)(v8 + 432);
g4_m128_raw(v25) = *(unsigned int *)(v8 + 436);
g4_m128_raw(v26) = *(unsigned int *)(v8 + 440);
                v49 = v20;
                if ( v45 != 0 )
                {
                  *(float *)&v47 =g4_m128_lane<float>(v22, 0) * v39;
                  v27 = v43 * v19;
g4_m128_raw(v28) = v47;
                  *(float *)&v48 =g4_m128_lane<float>(v21, 0) * v40;
                  v52 = v27;
                  *(float *)g4_m128_ptr<int32_t>(v28) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v28) * *(float *)g4_m128_ptr<int32_t>(v28))
                                                  + (float)(*(float *)&v48 * *(float *)&v48))
                                          + (float)(v27 * v27);
                  if ( *(float *)g4_m128_ptr<int32_t>(v28) <= 0.0 )
                  {
g4_m128_raw(v23) = 0;
                    v52 = 0.0;
g4_m128_raw(v22) = 0;
g4_m128_raw(v21) = 0;
                  }
                  else
                  {
                    v42 = _mm_cvtsi128_si32(v28) >> 1;
                    v29 = ((_mm_cvtsi128_si32(v28) + 2139095040) >> 31) & (1597463174 - v42);
                    *(float *)&v42 = (float)(*(float *)&v29 * *(float *)&v29) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v28));
                    *(float *)&v42 = *(float *)&v29 * (float)(1.5 - *(float *)&v42);
                    v30 = *(float *)&v42
                        * (float)(1.5
                                - (float)((float)(*(float *)&v42 * *(float *)&v42)
                                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v28))));
g4_m128_raw(v21) = v48;
g4_m128_raw(v22) = v47;
                    v31 = (float)(1.5 - (float)((float)(v30 * v30) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v28)))) * v30;
g4_m128_lane<float>(v21, 0) = *(float *)&v48 * v31;
g4_m128_lane<float>(v22, 0) = *(float *)&v47 * v31;
g4_m128_lane<float>(v23, 0) = (float)(g4_m128_lane<float>(v23, 0) * v38) * v31;
                    v52 = v52 * v31;
                  }
                }
                if ( (float)((float)((float)((float)(*(float *)(v18 + 4) - *(float *)(v8 + 292)) *g4_m128_lane<float>(v25, 0))
                                   + (float)((float)(*(float *)v18 - *(float *)(v8 + 288)) *g4_m128_lane<float>(v24, 0)))
                           + (float)((float)(*(float *)(v18 + 8) - *(float *)(v8 + 296)) *g4_m128_lane<float>(v26, 0))) < 0.0 )
                {
g4_m128_raw(v33) = LODWORD(v52);
                  v32 = (float)((float)((float)(v36 *g4_m128_lane<float>(v22, 0)) + (float)(v37 *g4_m128_lane<float>(v21, 0)))
                              + (float)(v52 * v35))
                      * a4;
g4_m128_lane<float>(v22, 0) =g4_m128_lane<float>(v22, 0) * v32;
g4_m128_lane<float>(v33, 0) = v52 * v32;
g4_m128_lane<float>(v23, 0) =g4_m128_lane<float>(v23, 0) * v32;
                  *(float *)&v48 =g4_m128_lane<float>(v21, 0) * v32;
g4_m128_lane<uint64_t>(v25, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v24, v25), 0);
g4_m128_lane<uint64_t>(v22, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(g4_m128_from<__m128>(COERCE_UNSIGNED_INT(g4_m128_lane<float>(v21, 0) * v32)), v22), 0);
                  if ( v32 < 0.0 )
                  {
g4_m128_lane<uint64_t>(v22, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v33, v23), 0);
g4_m128_lane<uint64_t>(v25, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v26, G4_BITCAST<__m128>(v49)), 0);
                    v59 = _mm_add_ps(v22, v25);
                  }
                  else
                  {
g4_m128_lane<uint64_t>(v25, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v26, G4_BITCAST<__m128>(v49)), 0);
g4_m128_lane<uint64_t>(v22, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v33, v23), 0);
                    v59 = _mm_sub_ps(v25, v22);
                  }
                }
                else
                {
                  _mm_storel_ps(&v34, _mm_unpacklo_ps(v26, G4_BITCAST<__m128>(v49)));
                  v16 = _mm_loadh_ps(_mm_unpacklo_ps(v24, v25), &v34);
                  v17 = _mm_mul_ps(
                          _mm_shuffle_ps(v26, v26, 0),
                          _mm_shuffle_ps(g4_m128_from<__m128>(LODWORD(v52)), g4_m128_from<__m128>(LODWORD(v52)), 0));
                  _mm_storel_ps(&v34, _mm_unpacklo_ps(g4_m128_from<__m128>(LODWORD(v52)), v23));
                  v59 = _mm_sub_ps(
                          v16,
                          _mm_mul_ps(
                            _mm_mul_ps(_mm_loadh_ps(_mm_unpacklo_ps(v21, v22), &v34), _mm_shuffle_ps(G4_BITCAST<__m128>(a3), G4_BITCAST<__m128>(a3), 0)),
                            _mm_add_ps(
                              _mm_add_ps(
                                _mm_mul_ps(_mm_shuffle_ps(v24, v24, 0), _mm_shuffle_ps(v21, v21, 0)),
                                _mm_mul_ps(_mm_shuffle_ps(v22, v22, 0), _mm_shuffle_ps(v25, v25, 0))),
                              v17)));
                }
                ++v15;
                hkpEntity::activate((hkpEntity::Self *)v8);
                (*(void (**)(int, __m128 *))(*(uint32_t *)(v8 + 224) + 80))(v46, &v59);
              }
              while ( v54 > v15 );
            }
            v54 = 0;
            if ( v55 >= 0 )
              (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
                (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
                v53,
                2 * (v55 & 0x3FFFFFFF));
          }
          ++v51;
          v53 = 0;
          v55 = 0x80000000;
        }
        while ( v51 != v44 );
      }
LABEL_15:
      v57 = 0;
      if ( v58 >= 0 )
        (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
          (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
          v56,
          8 * v58);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_689A70  (binary VA: 0x689a70)
// Original: sub_689A70
// ----------------------------------------------------------------------------
int sub_689A70(int a1, char *a2, float *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_689a70)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_689CB0  (binary VA: 0x689cb0)
// Original: sub_689CB0
// ----------------------------------------------------------------------------
long double sub_689CB0(uint32_t *a1, int a2, float a3)
{
  return sub_689CC0((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 80), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_689CC0  (binary VA: 0x689cc0)
// Original: sub_689CC0
// ----------------------------------------------------------------------------
long double sub_689CC0(int a1, int a2, float a3)
{
  long double result; // fst7
  int v4;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  int v9;
  float *v10;
  int v11;
  float *v12;

  result = a3;
  if ( G4_VCALL<int>(a1, 8) == 0 )
    return result;
  v4 = G4_VCALL<int>(a1, 8);
  v5 = *(uint32_t *)(v4 + 128);
  result = a3;
  if ( v5 <= 0 )
    return result;
  v6 = *(uint32_t **)(v4 + 124);
  v7 = 0;
  if ( a2 == *v6 )
  {
LABEL_9:
    v8 = G4_VCALL<int>(a1, 8);
    v9 = *(uint32_t *)(v8 + 128);
    if ( v9 > 0 )
    {
      v10 = *(float **)(v8 + 124);
      v11 = 0;
      if ( a2 == *(uint32_t *)v10 )
      {
        v12 = v10;
        return v12[2];
      }
      while ( ++v11 != v9 )
      {
        v12 = &v10[4 * v11];
        if ( a2 == *(uint32_t *)v12 )
          return v12[2];
      }
    }
    return 0.0;
  }
  while ( ++v7 != v5 )
  {
    if ( a2 == v6[4 * v7] )
      goto LABEL_9;
  }
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_689D80  (binary VA: 0x689d80)
// Original: sub_689D80
// ----------------------------------------------------------------------------
int sub_689D80(uint32_t *a1, int a2, int a3)
{
  return sub_689D90((char *)a1 + *(uint32_t *)(*a1 - 76), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_689D90  (binary VA: 0x689d90)
// Original: sub_689D90
// ----------------------------------------------------------------------------
int sub_689D90(int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  uint32_t *v14;

  v3 = G4_VCALL<int>(a1, 8);
  v4 = a3;
  if ( v3 == 0 )
    return v4;
  v5 = G4_VCALL<int>(a1, 8);
  v6 = *(uint32_t *)(v5 + 128);
  v4 = a3;
  if ( v6 <= 0 )
    return v4;
  v7 = *(uint32_t **)(v5 + 124);
  v8 = 0;
  if ( a2 != *v7 )
  {
    while ( ++v8 != v6 )
    {
      if ( a2 == v7[4 * v8] )
        goto LABEL_9;
    }
    return a3;
  }
LABEL_9:
  v10 = G4_VCALL<int>(a1, 8);
  v11 = *(uint32_t *)(v10 + 128);
  v4 = 0;
  if ( v11 <= 0 )
    return v4;
  v12 = *(uint32_t **)(v10 + 124);
  v13 = 0;
  if ( a2 == *v12 )
  {
    v14 = v12;
    return v14[2];
  }
  else
  {
    while ( ++v13 != v11 )
    {
      v14 = &v12[4 * v13];
      if ( a2 == *v14 )
        return v14[2];
    }
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_689E50  (binary VA: 0x689e50)
// Original: sub_689E50
// ----------------------------------------------------------------------------
int sub_689E50(int a1, int a2)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint32_t *v13;
  int v14;
  char *v15;
  int v16; // xmm0_4
  int result;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef uint8_t _g4_t_v21[32];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v18)) > _g4_s0 ? (4u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v19)) > _g4_s1 ? (4u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v21)) > _g4_s2 ? (12u + sizeof(_g4_t_v21)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 4u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 4u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);

  v3 = *(uint32_t *)(a1 + 24);
  v4 = *(uint32_t *)(v3 + 48);
  v18 = *(uint32_t *)(v3 + 28);
  v5 = *(char *)(v18 + 32);
  v6 = *(uint32_t *)(v4 + 16) & 0x3FFFFFFF;
  if ( v5 > v6 )
  {
    v7 = 2 * v6;
    if ( v7 < v5 )
      v7 = *(char *)(v18 + 32);
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v21,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (void *)(v4 + 8),
      v7,
      12);
  }
  *(uint32_t *)(v4 + 12) = v5;
  if ( *(char *)(v18 + 32) > 0 )
  {
    v8 = 0;
    do
    {
      v9 = 12 * v8;
      *(uint32_t *)(*(uint32_t *)(v4 + 8) + v9) = *(uint32_t *)(a2 + 4 * v8 + 1116);
      *(uint8_t *)(*(uint32_t *)(v4 + 8) + v9 + 8) = *(uint8_t *)(a2 + v8 + 1180);
      v10 = *(uint32_t *)(a2 + 4 * v8++ + 1196);
      *(uint32_t *)(*(uint32_t *)(v4 + 8) + v9 + 4) = v10;
    }
    while ( v8 < *(char *)(v18 + 32) );
  }
  *(uint32_t *)(v4 + 20) = *(uint32_t *)(a2 + 1260);
  *(float *)(v4 + 24) = 0.2777778f * *(float *)(a2 + 1264);
  v11 = *(uint32_t *)(a1 + 24);
  v12 = *(uint32_t *)(v11 + 28);
  v19 = *(uint32_t *)(v11 + 44);
  if ( *(char *)(v12 + 32) > 0 )
  {
    v13 = (uint32_t *)a2;
    v14 = 0;
    do
    {
      v15 = (char *)v13 - a2;
      *(uint32_t *)&v15[*(uint32_t *)(v12 + 140) + 12] = v13[69];
      *(uint32_t *)&v15[*(uint32_t *)(v12 + 140) + 24] = v13[72];
      v16 = v13[70];
      v13 += 10;
      *(uint32_t *)&v15[*(uint32_t *)(v12 + 140) + 16] = v16;
      *(uint32_t *)(*(uint32_t *)(v19 + 40) + 4 * v14) = *(uint32_t *)(a2 + 4 * v14 + 1012);
      ++v14;
    }
    while ( v14 < *(char *)(v12 + 32) );
  }
  result = *(uint32_t *)(a2 + 256);
  *(uint32_t *)(v12 + 112) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_689FD0  (binary VA: 0x689fd0)
// Original: sub_689FD0
// ----------------------------------------------------------------------------
int sub_689FD0(int a1, float *a2, __m128 *a3)
{
  int result;
  __m128 v4;
  __m128 v5;
  __m128 v6;
  __m128i m128_i128;
  int v8;
  float v9; // xmm7_4
  __m128 v10;
  float v11; // xmm7_4
  __m128 v12;
  float v13; // xmm0_4
  float v14; // xmm5_4
  __m128 v15;
  float v16;
  float v17;

  result = a1;
g4_m128_raw(v4) = *(unsigned int *)a2;
g4_m128_raw(v5) = *((unsigned int *)a2 + 1);
g4_m128_lane<float>(v4, 0) =g4_m128_lane<float>(v4, 0) - *(float *)(a1 + 48);
g4_m128_lane<float>(v5, 0) =g4_m128_lane<float>(v5, 0) - *(float *)(a1 + 52);
g4_m128_raw(v6) = *((unsigned int *)a2 + 2);
g4_m128_lane<float>(v6, 0) =g4_m128_lane<float>(v6, 0) - *(float *)(a1 + 56);
  v17 = a2[3];
  m128_i128 =g4_m128_raw(G4_BITCAST<__m128i>(v5));
  *(float *)g4_m128_ptr<int32_t>(m128_i128) = (float)((float)(g4_m128_lane<float>(v5, 0) *g4_m128_lane<float>(v5, 0))
                                        + (float)(g4_m128_lane<float>(v4, 0) *g4_m128_lane<float>(v4, 0)))
                                + (float)(g4_m128_lane<float>(v6, 0) *g4_m128_lane<float>(v6, 0));
  if ( *(float *)g4_m128_ptr<int32_t>(m128_i128) <= 0.0 )
  {
g4_m128_raw(v10) = 0;
g4_m128_raw(v6) = 0;
g4_m128_raw(v5) = 0x3F800000u;
g4_m128_raw(v4) = 0;
    v11 = 0.0;
  }
  else
  {
    v8 = ((_mm_cvtsi128_si32(m128_i128) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(m128_i128) >> 1));
    v16 = *(float *)&v8
        * (float)(1.5 - (float)((float)(*(float *)&v8 * *(float *)&v8) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128))));
g4_m128_raw(v10) = LODWORD(v17);
    v9 = (float)(1.5
               - (float)((float)((float)(v16
                                       * (float)(1.5
                                               - (float)((float)(v16 * v16)
                                                       * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128)))))
                               * (float)(v16
                                       * (float)(1.5
                                               - (float)((float)(v16 * v16)
                                                       * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128))))))
                       * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128))))
       * (float)(v16 * (float)(1.5 - (float)((float)(v16 * v16) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128)))));
g4_m128_lane<float>(v4, 0) =g4_m128_lane<float>(v4, 0) * v9;
g4_m128_lane<float>(v5, 0) =g4_m128_lane<float>(v5, 0) * v9;
g4_m128_lane<float>(v6, 0) =g4_m128_lane<float>(v6, 0) * v9;
g4_m128_lane<float>(v10, 0) = (float)(v17 - *(float *)(a1 + 60)) * v9;
    v11 = v9 * *(float *)g4_m128_ptr<int32_t>(m128_i128);
  }
g4_m128_raw(v12) = *(unsigned int *)(a1 + 64);
g4_m128_lane<float>(v12, 0) =g4_m128_lane<float>(v12, 0) * *(float *)(a1 + 24);
  if (g4_m128_lane<float>(v12, 0) > v11 && v11 >= *(float *)(a1 + 76) )
  {
    v13 = *(float *)(a1 + 28);
    if (g4_m128_lane<float>(v12, 0) <= v13 )
    {
g4_m128_raw(v12) = 0x3F800000u;
    }
    else
    {
      v14 = fmaxf((float)((float)(g4_m128_lane<float>(v12, 0) - v13) / (float)(v13 - *(float *)(a1 + 32))) + 1.0, 0.0);
g4_m128_lane<float>(v12, 0) = v14 * v14;
    }
g4_m128_lane<uint64_t>(v15, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v4, v5), 0);
g4_m128_lane<uint64_t>(v15, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v6, v10), 0);
    *a3 = _mm_mul_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(g4_m128_u32(*(unsigned int *)(a1 + 20)), g4_m128_u32(*(unsigned int *)(a1 + 20)), 0),
              _mm_shuffle_ps(v12, v12, 0)),
            v15);
  }
  else
  {
g4_m128_raw(*(a3)) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68A1B0  (binary VA: 0x68a1b0)
// Original: sub_68A1B0
// ----------------------------------------------------------------------------
float * sub_68A1B0(float *a1, int a2, int a3)
{
  float *result;
  int v4;
  uint32_t *v5;
  int v6;
  float v7; // xmm2_4
  float *v8;
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm2_4

  result = a1;
  v4 = *(uint32_t *)(a2 + 148);
  if ( v4 != 0
    && (v5 = *(uint32_t **)(v4 + 24), a3 >= 0)
    && v5 != nullptr
    && (v6 = v5[7], a3 < *(uint8_t *)(v6 + 32)) )
  {
    v7 = *(float *)(v5[19] + 224 * a3 + 112);
    v8 = (float *)(*(uint32_t *)(v5[13] + 8) + 48 * a3);
    v9 = fmaxf(v7, 0.0) + *(float *)(*(uint32_t *)(v6 + 140) + 40 * a3);
    v10 = (float)((float)(v8[5] * v9) + v8[1]) * 100.0;
    v11 = (float)((float)(v8[6] * v9) + v8[2]) * 100.0;
    v12 = (float)((float)(v9 * v8[4]) + *v8) * 100.0;
    a1[1] = v10;
    a1[2] = v11;
    *a1 = v12;
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68A2B0  (binary VA: 0x68a2b0)
// Original: sub_68A2B0
// ----------------------------------------------------------------------------
extern "C" uint32_t *g4r_68a2b0(uint32_t *g4p_a1);
int sub_68A2B0(long double a1, uint32_t *a2, int a3, int a4, int a5, int a6, int a7, int a8, float a9, float a10, float a11, float a12, int a13, int a14, int a15, int a16)
{
  (void)a1; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9;
  (void)a10; (void)a11; (void)a12; (void)a13; (void)a14; (void)a15; (void)a16;
  return (int)(uintptr_t)g4r_68a2b0(a2); // G4_PTR32
}

// ----------------------------------------------------------------------------
// Function: sub_68A550  (binary VA: 0x68a550)
// Original: sub_68A550
// ----------------------------------------------------------------------------
void sub_68A550(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_68a550)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_68AD60  (binary VA: 0x68ad60)
// Original: sub_68AD60
// ----------------------------------------------------------------------------
int * sub_68AD60(int a1)
{
  float v1; // xmm1_4
  int *result;
  int *v3;
  int v4;
  float v5; // xmm0_4
  int v6;

  sub_68A550(a1);
  v1 = *(float *)(a1 + 40);
  result = *(int **)(a1 + 4);
  v3 = *(int **)(a1 + 8);
  if ( result != v3 )
  {
    while ( 1 )
    {
      v4 = *result;
      if ( *result == 0 )
        goto LABEL_4;
      v5 = *(float *)(v4 + 8);
      v6 = *(uint32_t *)(v4 + 52);
      if ( v1 > v5 || (int32_t)*(uint32_t *)(a1 + 36) < v6 )
      {
        *(uint32_t *)(a1 + 36) = v6;
        v1 = v5;
LABEL_4:
        if ( v3 == ++result )
          return result;
      }
      else if ( v3 == ++result )
      {
        return result;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68ADC0  (binary VA: 0x68adc0)
// Original: sub_68ADC0
// ----------------------------------------------------------------------------
void sub_68ADC0(int a1)
{
  reinterpret_cast<PhysicsExplosion *>(static_cast<uintptr_t>(a1))->PhysicsExplosion::~PhysicsExplosion();
}

// ----------------------------------------------------------------------------
// Function: sub_68AE60  (binary VA: 0x68ae60)
// Original: sub_68AE60
// ----------------------------------------------------------------------------
void sub_68AE60(void *a1)
{
  reinterpret_cast<PhysicsExplosion *>(a1)->PhysicsExplosion::~PhysicsExplosion();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_68AF00  (binary VA: 0x68af00)
// Original: sub_68AF00
// ----------------------------------------------------------------------------
int sub_68AF00(int a1)
{
  return (int)(uintptr_t)(sub_68AF20(a1));
}
extern "C" int g4_sub_68AF00_vthunk(int a1, int a2, char a3)
{
  uint32_t vtbl = *(uint32_t *)a2; // G4_PTR32
  return (int)(uintptr_t)reinterpret_cast<float *(*)(float *, int32_t, char)>(&g4r_68af20)((float *)a1, a2 + *(int32_t *)(vtbl - 0xb4), a3);
}

// ----------------------------------------------------------------------------
// Function: sub_68AF20  (binary VA: 0x68af20)
// Original: sub_68AF20
// ----------------------------------------------------------------------------
float * sub_68AF20(float *a1, int a2, char a3, float a4, float a5, float a6, int a7, float a8, float a9, float a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_68af20)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_68B120  (binary VA: 0x68b120)
// Original: sub_68B120
// ----------------------------------------------------------------------------
int sub_68B120(int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  char s[540];

  sprintf(s, "%d", a2);
  v3 = G4_VCALL<int>(a1, 100, s, 0);
  if ( v3 != 0 )
  {
    v4 = G4_VCALL<int>(a1, 164, v3);
    if ( v4 != 0 )
    {
      v5 = *(uint32_t *)(v4 + 16);
      v6 = a3;
      if ( v5 != 0 && a3 != -1 )
      {
        v7 = 0;
        v8 = -1;
        if ( *(uint8_t *)(v5 + 8) == 16 )
        {
          while ( 1 )
          {
            v7 = v5;
            v8 = v6 >> ((*(uint8_t *)(v5 + 24)) & 31);
            if ( v8 >= (int32_t)*(uint32_t *)(v5 + 36) )
              break;
            v6 &= *(uint32_t *)(v5 + 28);
            v5 = *(uint32_t *)(*(uint32_t *)(v5 + 32) + (v8 << 6) + 48);
            if ( v5 == 0 )
              break;
            if ( *(uint8_t *)(v5 + 8) != 16 )
              goto LABEL_6;
          }
        }
        else
        {
LABEL_6:
          if ( v8 != -1 )
            *(uint32_t *)(*(uint32_t *)(v7 + 32) + (v8 << 6) + 12) = *(uint32_t *)(*(uint32_t *)(v7 + 32) + (v8 << 6) + 12)
                                                               & 0xC0FFFFEF
                                                               | 0x3F000000;
        }
      }
    }
  }
  sub_664E00(a1, a2, a3);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_68B230  (binary VA: 0x68b230)
// Original: sub_68B230
// ----------------------------------------------------------------------------
int sub_68B230(int a1)
{
  int v1;
  int v2;
  char v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v10;

  v10 = 0;
  v1 = *(uint32_t *)(a1 + 148);
  if ( v1 != 0 )
  {
    v2 = *(uint32_t *)(v1 + 24);
    if ( v2 != 0 )
    {
      v3 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
      if ( v3 > 0 )
      {
        v4 = *(uint32_t *)(v1 + 24);
        v5 = 0;
        v6 = 0;
        while ( 1 )
        {
          v7 = *(uint32_t *)(*(uint32_t *)(v2 + 76) + v5 + 36);
          if ( v7 == 0 )
            goto LABEL_6;
          v8 = *(uint32_t *)(v7 + 12);
          if ( v8 == 0 )
            goto LABEL_6;
          if ( G4_VCALL<uint8_t>(v8, 224) == 0 )
            break;
          v4 = *(uint32_t *)(v1 + 24);
          ++v10;
          ++v6;
          v5 += 224;
          v3 = *(uint8_t *)(*(uint32_t *)(v4 + 28) + 32);
          if ( v6 >= v3 )
            return v10;
LABEL_7:
          v2 = v4;
        }
        v4 = *(uint32_t *)(v1 + 24);
        v3 = *(uint8_t *)(*(uint32_t *)(v4 + 28) + 32);
LABEL_6:
        ++v6;
        v5 += 224;
        if ( v6 >= v3 )
          return v10;
        goto LABEL_7;
      }
    }
  }
  return v10;
}

// ----------------------------------------------------------------------------
// Function: sub_68B2E0  (binary VA: 0x68b2e0)
// Original: sub_68B2E0
// ----------------------------------------------------------------------------
int sub_68B2E0(uint32_t *a1, int a2, int a3)
{
  uint32_t *v3;
  int address;
  int v5;
  int v6;
  int v7;
  int v8;
  int32_t v9; // ett
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  uint32_t *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  unsigned int v25;
  bool v26; // cc
  int v27;
  unsigned int v28;
  unsigned int v29;
  g4_int128_t *v30;
  unsigned int v31;
  int savedregs;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int **_g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef unsigned int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef unsigned int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef uint32_t *_g4_t_v50;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef signed int _g4_t_v54;
  typedef uint32_t _g4_t_v55[3];
  typedef hkArrayUtil::Self *_g4_t_v56;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v33)) > _g4_s0 ? (8u + sizeof(_g4_t_v33)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v34)) > _g4_s1 ? (12u + sizeof(_g4_t_v34)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v35)) > _g4_s2 ? (16u + sizeof(_g4_t_v35)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v36)) > _g4_s3 ? (20u + sizeof(_g4_t_v36)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v37)) > _g4_s4 ? (24u + sizeof(_g4_t_v37)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v38)) > _g4_s5 ? (28u + sizeof(_g4_t_v38)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v39)) > _g4_s6 ? (32u + sizeof(_g4_t_v39)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v40)) > _g4_s7 ? (32u + sizeof(_g4_t_v40)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v41)) > _g4_s8 ? (32u + sizeof(_g4_t_v41)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v42)) > _g4_s9 ? (36u + sizeof(_g4_t_v42)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v43)) > _g4_s10 ? (40u + sizeof(_g4_t_v43)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v44)) > _g4_s11 ? (40u + sizeof(_g4_t_v44)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v45)) > _g4_s12 ? (44u + sizeof(_g4_t_v45)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v46)) > _g4_s13 ? (44u + sizeof(_g4_t_v46)) : _g4_s13,
    _g4_s15 = (48u + sizeof(_g4_t_v47)) > _g4_s14 ? (48u + sizeof(_g4_t_v47)) : _g4_s14,
    _g4_s16 = (48u + sizeof(_g4_t_v48)) > _g4_s15 ? (48u + sizeof(_g4_t_v48)) : _g4_s15,
    _g4_s17 = (52u + sizeof(_g4_t_v49)) > _g4_s16 ? (52u + sizeof(_g4_t_v49)) : _g4_s16,
    _g4_s18 = (52u + sizeof(_g4_t_v50)) > _g4_s17 ? (52u + sizeof(_g4_t_v50)) : _g4_s17,
    _g4_s19 = (52u + sizeof(_g4_t_v51)) > _g4_s18 ? (52u + sizeof(_g4_t_v51)) : _g4_s18,
    _g4_s20 = (56u + sizeof(_g4_t_v52)) > _g4_s19 ? (56u + sizeof(_g4_t_v52)) : _g4_s19,
    _g4_s21 = (56u + sizeof(_g4_t_v53)) > _g4_s20 ? (56u + sizeof(_g4_t_v53)) : _g4_s20,
    _g4_s22 = (56u + sizeof(_g4_t_v54)) > _g4_s21 ? (56u + sizeof(_g4_t_v54)) : _g4_s21,
    _g4_s23 = (60u + sizeof(_g4_t_v55)) > _g4_s22 ? (60u + sizeof(_g4_t_v55)) : _g4_s22,
    _g4_s24 = (72u + sizeof(_g4_t_v56)) > _g4_s23 ? (72u + sizeof(_g4_t_v56)) : _g4_s23
  };
  alignas(16) uint8_t _g4_sf[_g4_s24];
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 8u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 12u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 16u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 20u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 24u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 28u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 32u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 32u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 32u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 36u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 40u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 40u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 44u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 44u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 48u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 48u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 52u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 52u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 52u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 56u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 56u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 56u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 60u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 72u);

  v56 = (hkArrayUtil::Self *)&a1;
  v3 = a1;
  v39 = a3;
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v5 = (*(int (**)(uint32_t, int, int, int, int, int, int, int, int, int, int, int, int, int, int, uint32_t, uint32_t, uint32_t))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
         *(uint32_t *)(*(uint32_t *)address + 44),
         128,
         v33,
         v34,
         v35,
         v36,
         v37,
         v38,
         v39,
         v42,
         v43,
         v45,
         v47,
         v49,
         v52,
         v55[0],
         v55[1],
         v55[2]);
  *(uint32_t *)(v5 + 4) = -65535;
  *(uint8_t *)(v5 + 8) = 0;
  *(uint32_t *)(v5 + 12) = 0;
  *(uint32_t *)(v5 + 16) = 0;
  *(uint32_t *)(v5 + 20) = 0;
  *(uint32_t *)(v5 + 24) = 0x80000000;
  *(uint32_t *)(v5 + 28) = 0;
  *(uint32_t *)(v5 + 32) = 0;
  *(uint32_t *)(v5 + 36) = 0;
  *(uint32_t *)(v5 + 40) = 0;
  *(uint8_t *)(v5 + 44) = 1;
  *(uint32_t *)(v5 + 80) = 0;
  *(uint32_t *)(v5 + 84) = 0;
  *(uint32_t *)(v5 + 88) = 0x80000000;
  *(uint32_t *)(v5 + 92) = 0;
  *(uint32_t *)(v5 + 96) = 0;
  *(uint32_t *)(v5 + 100) = 0x80000000;
  *(uint32_t *)(v5 + 104) = 0;
  *(uint32_t *)(v5 + 108) = 0;
  *(uint32_t *)(v5 + 112) = 0x80000000;
  *(uint8_t *)(v5 + 9) = 3;
  *(uint8_t *)(v5 + 10) = 3;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2052408);
  *(uint32_t *)(v5 + 36) = v3[9];
  *(uint32_t *)(v5 + 32) = v3[8];
  *(uint32_t *)(v5 + 12) = v3[3];
  v6 = **v40;
  v7 = 0;
  *(uint32_t *)(v5 + 40) = v6;
  if ( *(uint16_t *)(v6 + 6) != 0 )
  {
    v50 = v3;
    do
    {
      HIWORD(v8) = HIWORD(*(uint32_t *)(v6 + 4));
      LOWORD(v8) = 0;
      v9 = *(uint32_t *)(v6 + 4);
    }
    while ( v9 != __sync_val_compare_and_swap((volatile int32_t *)(v6 + 4), v9, v8 | (uint16_t)(v9 + 1)) );
    v3 = v50;
    v7 = *(uint32_t *)(v5 + 88) & 0x3FFFFFFF;
  }
  v10 = (uint32_t *)v3[10];
  *(uint32_t *)(v5 + 48) = v10[40];
  *(uint32_t *)(v5 + 52) = v10[41];
  *(uint32_t *)(v5 + 56) = v10[42];
  *(uint32_t *)(v5 + 60) = v10[43];
  *(uint32_t *)(v5 + 64) = v10[44];
  *(uint32_t *)(v5 + 68) = v10[45];
  *(uint32_t *)(v5 + 72) = v10[46];
  *(uint32_t *)(v5 + 76) = v10[47];
  v53 = v3[21];
  if ( v53 > v7 )
  {
    v11 = 2 * v7;
    if ( v11 < v53 )
      v11 = v3[21];
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v55,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (void *)(v5 + 80),
      v11,
      80);
  }
  v12 = *(uint32_t *)(v5 + 84);
  v13 = v53 - v12;
  v14 = (uint32_t *)(*(uint32_t *)(v5 + 80) + 80 * v12);
  if ( v13 > 0 )
  {
    v15 = 0;
    do
    {
      ++v15;
      v14[4] = 1065353216;
      v14[5] = -1;
      v14[16] = 0;
      v14[8] = -1;
      v14[17] = 0;
      v14 += 20;
    }
    while ( v15 != v13 );
  }
  v16 = *(uint32_t *)(v5 + 100);
  *(uint32_t *)(v5 + 84) = v53;
  v17 = v16 & 0x3FFFFFFF;
  v18 = v3[24];
  if ( v18 > v17 )
  {
    v19 = 2 * v17;
    v41 = v3[24];
    savedregs = 4;
    v56 = (hkArrayUtil::Self *)v55;
    if ( v19 < v18 )
      v19 = v18;
    hkArrayUtil::reserve(
      v56,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (void *)(v5 + 92),
      v19,
      savedregs);
    v18 = v41;
  }
  v20 = *(uint32_t *)(v5 + 112);
  *(uint32_t *)(v5 + 96) = v18;
  v21 = v20 & 0x3FFFFFFF;
  v22 = v3[27];
  v51 = v22;
  if ( v22 > v21 )
  {
    v23 = 2 * v21;
    savedregs = 4;
    v56 = (hkArrayUtil::Self *)v55;
    if ( v23 < v22 )
      v23 = v22;
    hkArrayUtil::reserve(
      v56,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (void *)(v5 + 104),
      v23,
      savedregs);
  }
  v24 = *(uint32_t *)(v5 + 108);
  v25 = v51 - v24;
  v26 = v51 - v24 <= 0;
  v54 = v51 - v24;
  v27 = *(uint32_t *)(v5 + 104) + 4 * v24;
  if ( !v26 )
  {
    v28 = -((uint8_t)(v27 & 0xF) >> 2) & 3;
    if ( v28 > v25 )
      v28 = v25;
    v29 = 0;
    if ( v28 == 0 )
      goto LABEL_26;
    do
      *(uint32_t *)(v27 + 4 * v29++) = 0;
    while ( v28 > v29 );
    if ( v54 != v28 )
    {
LABEL_26:
      v46 = v54 - v28;
      v48 = (v54 - v28) >> 2;
      v44 = 4 * v48;
      if ( 4 * v48 == 0 )
        goto LABEL_34;
      v30 = (g4_int128_t *)(v27 + 4 * v28);
      v31 = 0;
      do
      {
        ++v31;
        *v30++ = 0;
      }
      while ( v31 < v48 );
      v29 += v44;
      if ( v46 != v44 )
      {
LABEL_34:
        do
          *(uint32_t *)(v27 + 4 * v29++) = 0;
        while ( v54 > (int)v29 );
      }
    }
  }
  *(uint32_t *)(v5 + 108) = v51;
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_68B640  (binary VA: 0x68b640)
// Original: sub_68B640
// ----------------------------------------------------------------------------
int sub_68B640(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_68b640)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_68B9A0  (binary VA: 0x68b9a0)
// Original: sub_68B9A0
// ----------------------------------------------------------------------------
uint32_t * sub_68B9A0(uint32_t *result)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6; // xmm0_4
  int v7; // xmm0_4
  int v8;

  v1 = result[3];
  v8 = result[11];
  v2 = result[1];
  result[1] = result[4];
  v3 = result[2];
  result[2] = result[8];
  v4 = result[6];
  v5 = result[7];
  result[3] = result[12];
  result[4] = v2;
  v6 = result[9];
  result[8] = v3;
  result[6] = v6;
  result[9] = v4;
  v7 = result[13];
  result[12] = v1;
  result[7] = v7;
  result[13] = v5;
  result[11] = result[14];
  result[14] = v8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68BA30  (binary VA: 0x68ba30)
// Original: sub_68BA30
// ----------------------------------------------------------------------------
int sub_68BA30(int a1)
{
  return sub_68BA50(a1);
}
extern "C" int g4_sub_68BA30_vthunk(int a1, int a2)
{
  uint32_t vtbl = *(uint32_t *)a2; // G4_PTR32
  return (int)(uintptr_t)reinterpret_cast<float *(*)(float *, int32_t)>(&g4r_68ba50)((float *)a1, a2 + *(int32_t *)(vtbl - 0xa4));
}

// ----------------------------------------------------------------------------
// Function: sub_68BA50  (binary VA: 0x68ba50)
// Original: sub_68BA50
// ----------------------------------------------------------------------------
int sub_68BA50(int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_68ba50)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_68BBD0  (binary VA: 0x68bbd0)
// Original: sub_68BBD0
// ----------------------------------------------------------------------------
int sub_68BBD0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_68bbd0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_68BBF0  (binary VA: 0x68bbf0)
// Original: sub_68BBF0
// ----------------------------------------------------------------------------
int sub_68BBF0(int sret, int self, int shapeKey)
{
  if ( G4_VCALL<int>(self, 8) != 0 )
  {
    uint32_t shape = *(uint32_t *)(G4_VCALL<int>(self, 8) + 16);
    if ( shape == 0 || *(uint8_t *)(shape + 8) != 16 )
    {
      (*(void (**)(int, int))(*(uint32_t *)self + 144))(sret, self);
      return sret;
    }
    uint32_t key = (uint32_t)shapeKey;
    uint32_t parent = 0;
    int32_t childIdx = 0;
    bool found;
    while ( 1 )
    {
      found = shape != 0;
      if ( key == 0xFFFFFFFFu || shape == 0 )
        break;
      if ( *(uint8_t *)(shape + 8) != 16 )
      {
        found = true;
        break;
      }
      uint32_t curKey = key;
      key &= *(uint32_t *)(shape + 28);
      childIdx = (int32_t)(curKey >> (*(int8_t *)(shape + 24) & 31));
      uint32_t nextShape = 0;
      if ( childIdx >= 0 && childIdx < *(int32_t *)(shape + 36) )
        nextShape = *(uint32_t *)(*(uint32_t *)(shape + 32) + (childIdx << 6) + 48);
      parent = shape;
      shape = nextShape;
    }
    if ( parent != 0 && found )
    {
      alignas(16) uint8_t xform[64];
      float mat[16];
      hkQsTransformf::copyToTransform((hkQsTransformf::Self *)(*(uint32_t *)(parent + 32) + (childIdx << 6)), (hkTransformf::Self *)xform);
      hkTransformf::get4x4ColumnMajor((hkTransformf::Self *)xform, mat);
      memcpy((void *)sret, mat, 64);
      *(float *)(sret + 48) = *(float *)(xform + 48) * 100.0f;
      *(float *)(sret + 52) = *(float *)(xform + 52) * 100.0f;
      *(float *)(sret + 56) = *(float *)(xform + 56) * 100.0f;
      return sret;
    }
  }
  memset((void *)sret, 0, 64);
  *(float *)sret = 1.0f;
  *(float *)(sret + 20) = 1.0f;
  *(float *)(sret + 40) = 1.0f;
  *(float *)(sret + 60) = 1.0f;
  return sret;
}

// ----------------------------------------------------------------------------
// Function: sub_68BEE0  (binary VA: 0x68bee0)
// Original: sub_68BEE0
// ----------------------------------------------------------------------------
int sub_68BEE0(int a1, int a2, int a3)
{
  int v3;
  uint16_t *v5;
  unsigned int v6;
  uint16_t *v7;

  v3 = *(uint32_t *)(a2 + 60);
  if ( v3 != 0 )
  {
    sub_670AE0(a1, v3, a3);
  }
  else
  {
    v5 = (uint16_t *)a1;
    v6 = 64;
    if ( (a1 & 1) != 0 )
    {
      *(uint8_t *)a1 = 0;
      v5 = (uint16_t *)(a1 + 1);
      LOBYTE(v6) = 63;
    }
    if ( ((uint8_t)(uintptr_t)(v5) & 2) != 0 )
    {
      *v5 = 0;
      v6 -= 2;
      ++v5;
    }
    memset(v5, 0, 4 * (v6 >> 2));
    v7 = &v5[2 * (v6 >> 2)];
    if ( (v6 & 2) != 0 )
      *v7++ = 0;
    if ( (v6 & 1) != 0 )
      *(uint8_t *)v7 = 0;
    *(uint32_t *)a1 = 1065353216;
    *(uint32_t *)(a1 + 20) = 1065353216;
    *(uint32_t *)(a1 + 40) = 1065353216;
    *(uint32_t *)(a1 + 60) = 1065353216;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_68BFB0  (binary VA: 0x68bfb0)
// Original: sub_68BFB0
// ----------------------------------------------------------------------------
int sub_68BFB0(int a1)
{
  return sub_68BFD0(a1);
}
extern "C" int g4_sub_68BFB0_vthunk(int a1, int a2)
{
  uint32_t vtbl = *(uint32_t *)a2; // G4_PTR32
  return (int)(uintptr_t)reinterpret_cast<uint8_t *(*)(uint8_t *, int32_t)>(&g4r_68bfd0)((uint8_t *)a1, a2 + *(int32_t *)(vtbl - 0xfc));
}

// ----------------------------------------------------------------------------
// Function: sub_68BFD0  (binary VA: 0x68bfd0)
// Original: sub_68BFD0
// ----------------------------------------------------------------------------
int sub_68BFD0(long double a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, float a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, char a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, float a37, float a38, float a39)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_68bfd0)((uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_68C200  (binary VA: 0x68c200)
// Original: sub_68C200
// ----------------------------------------------------------------------------
bool sub_68C200(int a1, int a2, unsigned int a3)
{
  char v3;
  bool result;
  int v5;
  int v6;
  int i;
  unsigned int v8;
  int v9;

  v3 = *(uint8_t *)(a2 + 232);
  if ( v3 == 5 || (result = false, v3 == 4) )
  {
    v5 = *(uint32_t *)(a2 + 16);
    result = false;
    if ( v5 != 0 && a3 != -1 )
    {
      if ( *(uint8_t *)(v5 + 8) == 16 )
      {
        v8 = a3;
        for ( i = *(uint32_t *)(a2 + 16); ; i = *(uint32_t *)(v9 + 48) )
        {
          v6 = v8 >> ((*(uint8_t *)(v5 + 24)) & 31);
          if ( v6 >= (int32_t)*(uint32_t *)(v5 + 36) )
            break;
          v8 &= *(uint32_t *)(v5 + 28);
          v9 = *(uint32_t *)(v5 + 32) + (v6 << 6);
          v5 = *(uint32_t *)(v9 + 48);
          if ( v5 == 0 || v8 == -1 )
            break;
          if ( *(uint8_t *)(v5 + 8) != 16 )
            goto LABEL_8;
        }
        return false;
      }
      else
      {
        v6 = -1;
        i = 0;
LABEL_8:
        result = false;
        if ( v6 != -1 )
          return (*(uint32_t *)(*(uint32_t *)(i + 32) + (v6 << 6) + 52) & 0x1F) == 11;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68C2B0  (binary VA: 0x68c2b0)
// Original: sub_68C2B0
// ----------------------------------------------------------------------------
int sub_68C2B0(uint32_t *a1, int a2)
{
  return sub_68C2C0((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_68C2C0  (binary VA: 0x68c2c0)
// Original: sub_68C2C0
// ----------------------------------------------------------------------------
int sub_68C2C0(int *a1, uint32_t *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, void **a20, void **a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int (**a57)(int))
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_68c2c0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_68C8E0  (binary VA: 0x68c8e0)
// Original: sub_68C8E0
// ----------------------------------------------------------------------------
int sub_68C8E0(int a1)
{
  return (int)(uintptr_t)(sub_68C8F0(a1));
}
extern "C" int g4_sub_68C8E0_vthunk(int a1, int a2, float *a3)
{
  uint32_t vtbl = *(uint32_t *)a2; // G4_PTR32
  return (int)(uintptr_t)sub_68C8F0((float *)a1, a2 + *(int32_t *)(vtbl - 0x78), a3);
}

// ----------------------------------------------------------------------------
// Function: sub_68C8F0  (binary VA: 0x68c8f0)
// Original: sub_68C8F0
// ----------------------------------------------------------------------------
float * sub_68C8F0(float *a1, int a2, float *a3)
{
  float *v3;
  float v4; // xmm6_4
  float v5; // xmm2_4
  float v6; // xmm4_4
  float v7; // xmm5_4
  float v8; // xmm3_4
  float v9; // xmm0_4
  float v10; // xmm7_4
  float v11; // xmm2_4
  float v12; // xmm0_4
  float v14;
  float v15;
  float v16;

  if ( G4_VCALL<int>(a2, 8) != 0 )
  {
    v16 = *a3 * 0.01f;
    v15 = a3[1] * 0.01f;
    v14 = 0.01f * a3[2];
    v3 = (float *)G4_VCALL<int>(a2, 8);
    v4 = v16 - v3[80];
    v5 = v14 - v3[82];
    v6 = v15 - v3[81];
    v7 = v3[113];
    v8 = v3[114];
    v9 = v3[112];
    v10 = v5 * v9;
    v11 = (float)((float)(v5 * v7) + v3[108]) - (float)(v8 * v6);
    v12 = (float)((float)((float)(v9 * v6) + v3[110]) - (float)(v4 * v7)) * 100.0;
    a1[1] = (float)((float)((float)(v4 * v8) + v3[109]) - v10) * 100.0;
    *a1 = v11 * 100.0;
    a1[2] = v12;
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_68CA40  (binary VA: 0x68ca40)
// Original: sub_68CA40
// ----------------------------------------------------------------------------
int sub_68CA40(int a1)
{
  return (int)(uintptr_t)(sub_68CA60(a1));
}
extern "C" int g4_sub_68CA40_vthunk(int a1, int a2, uint32_t a3, int a4)
{
  uint32_t vtbl = *(uint32_t *)a2; // G4_PTR32
  return (int)(uintptr_t)reinterpret_cast<float *(*)(float *, int32_t, uint32_t, int32_t)>(&g4r_68ca60)((float *)a1, a2 + *(int32_t *)(vtbl - 0xb0), a3, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_68CA60  (binary VA: 0x68ca60)
// Original: sub_68CA60
// ----------------------------------------------------------------------------
float * sub_68CA60(float *a1, int a2, unsigned int a3, char a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_68ca60)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_68CD60  (binary VA: 0x68cd60)
// Original: sub_68CD60
// ----------------------------------------------------------------------------
int sub_68CD60(int a1, uint32_t *a2, int a3_raw, int a4, int a5)
{
  uint8_t a3 = (uint8_t)a3_raw;
  int result;
  float v6; // xmm7_4
  float v7; // xmm0_4
  float *v8;
  float v9; // xmm6_4
  float v10; // xmm1_4
  int v11;
  float v12; // xmm0_4
  float v13; // xmm4_4
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm1_4
  float v17; // xmm0_4
  __m128i v18;
  float *v19;
  int v20;
  float v21; // xmm4_4
  float v22; // xmm1_4
  float v23; // xmm3_4
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  int v31;
  float v32;
  float *v33;
  float v34;

  result = a5;
  v6 = *(float *)a4;
  v7 = *(float *)(*(uint32_t *)(a2[13] + 8) + 48 * a3 + 32);
  v8 = (float *)(a2[19] + 224 * a3);
  *(uint32_t *)(a5 + 16) = *(uint32_t *)a4;
  v9 = *(float *)(a4 + 4);
  *(float *)(a5 + 20) = v9;
  v10 = *(float *)(a4 + 8);
  *(float *)(a5 + 24) = v10;
  *(uint32_t *)(a5 + 40) = *(uint32_t *)(a4 + 32);
  *(uint32_t *)(a5 + 44) = *(uint32_t *)(a4 + 36);
  *(uint32_t *)(a5 + 48) = *(uint32_t *)(a4 + 40);
  *(uint32_t *)(a5 + 52) = *(uint32_t *)(a4 + 44);
  *(uint32_t *)(a5 + 56) = *(uint32_t *)(a4 + 48);
  v24 = v10;
  *(uint32_t *)(a5 + 60) = *(uint32_t *)(a4 + 52);
  v31 = 0;
  *(uint32_t *)(a5 + 64) = *(uint32_t *)(a4 + 56);
  *(uint32_t *)(a5 + 68) = *(uint32_t *)(a4 + 60);
  v11 = *(uint32_t *)(a4 + 68);
  if ( *(uint8_t *)(v11 + 24) == 1 )
    v31 = v11 + *(char *)(v11 + 16);
  *(uint32_t *)(a5 + 36) = v31;
  v33 = (float *)(*(uint32_t *)(a2[7] + 140) + 40 * a3);
  v12 = (float)(v7 + *v33) * *(float *)(a4 + 16);
  v13 = v12 - *v33;
  *(float *)(a5 + 72) = v13;
  v14 = (float)(v8[32] * v12) + v8[20];
  v15 = (float)(v8[33] * v12) + v8[21];
  v16 = (float)(v8[34] * v12) + v8[22];
  v17 = (float)(v12 * v8[35]) + v8[23];
  *(float *)(a5 + 28) = v13;
  *(float *)a5 = v14;
  *(float *)(a5 + 4) = v15;
  *(float *)(a5 + 8) = v16;
  *(float *)(a5 + 12) = v17;
  *(uint32_t *)(a5 + 32) = *(uint32_t *)(v31 + 140);
g4_m128_raw(v18) = *((unsigned int *)v8 + 33);
  *(float *)g4_m128_ptr<int32_t>(v18) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v18) * v9) + (float)(v8[32] * v6))
                          + (float)(v24 * v8[34]);
  if ( (float)-*(float *)(a2[7] + 132) > *(float *)g4_m128_ptr<int32_t>(v18) )
  {
    v19 = (float *)a2[6];
    v20 = _mm_cvtsi128_si32(v18);
    v27 = v15 - *(float *)(v31 + 324);
    v32 = v15 - v19[81];
    v34 = v14 - v19[80];
    v26 = *(float *)(v31 + 452);
    v30 = v19[113];
    v25 = *(float *)(v31 + 448);
    v28 = v14 - *(float *)(v31 + 320);
    v29 = v19[112];
    v21 = (float)((float)((float)((float)((float)((float)(v19[109] - *(float *)(v31 + 436)) + (float)(v34 * v19[114]))
                                        + (float)((float)(v16 - *(float *)(v31 + 328)) * v25))
                                - (float)(v28 * *(float *)(v31 + 456)))
                        - (float)(v29 * (float)(v16 - v19[82])))
                * v9)
        + (float)((float)((float)((float)((float)((float)(v19[108] - *(float *)(v31 + 432))
                                                + (float)(v30 * (float)(v16 - v19[82])))
                                        + (float)(v27 * *(float *)(v31 + 456)))
                                - (float)(v26 * (float)(v16 - *(float *)(v31 + 328))))
                        - (float)(v32 * v19[114]))
                * v6);
    v22 = (float)(2.0
                - (float)((float)((float)(2.0
                                        - (float)(COERCE_FLOAT((2130706432 - v20) & ((v20 ^ (v20 + 2139095040)) >> 31))
                                                * *(float *)g4_m128_ptr<int32_t>(v18)))
                                * COERCE_FLOAT((2130706432 - v20) & ((v20 ^ (v20 + 2139095040)) >> 31)))
                        * *(float *)g4_m128_ptr<int32_t>(v18)))
        * (float)((float)(2.0
                        - (float)(COERCE_FLOAT((2130706432 - v20) & ((v20 ^ (v20 + 2139095040)) >> 31))
                                * *(float *)g4_m128_ptr<int32_t>(v18)))
                * COERCE_FLOAT((2130706432 - v20) & ((v20 ^ (v20 + 2139095040)) >> 31)));
    v23 = -(float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v18) * v22)) * v22);
    *(float *)(a5 + 76) = (float)(v21
                                + (float)((float)((float)((float)((float)((float)(v19[110] - *(float *)(v31 + 440))
                                                                        + (float)(v32 * v29))
                                                                + (float)(v28 * v26))
                                                        - (float)(v34 * v30))
                                                - (float)(v27 * v25))
                                        * v24))
                        * v23;
    *(float *)(a5 + 80) = v23;
  }
  else
  {
    *(uint32_t *)(a5 + 76) = 0;
    *(float *)(a5 + 80) = 1.0 / *(float *)(a2[7] + 132);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68D160  (binary VA: 0x68d160)
// Original: sub_68D160
// ----------------------------------------------------------------------------
int sub_68D160(uint32_t *a1)
{
  return sub_68D170((char *)a1 + *(uint32_t *)(*a1 - 36));
}
extern "C" int g4_sub_68D160_vthunk(int a1, float a2)
{
  uint32_t vtbl = *(uint32_t *)a1; // G4_PTR32
  int32_t bits;
  memcpy(&bits, &a2, sizeof(bits));
  return reinterpret_cast<int32_t (*)(int32_t *, int32_t)>(&g4r_68d170)((int32_t *)(uintptr_t)(a1 + *(int32_t *)(vtbl - 0x24)), bits);
}

// ----------------------------------------------------------------------------
// Function: sub_68D170  (binary VA: 0x68d170)
// Original: sub_68D170
// ----------------------------------------------------------------------------
int sub_68D170(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_68d170)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_68D5B0  (binary VA: 0x68d5b0)
// Original: sub_68D5B0
// ----------------------------------------------------------------------------
int sub_68D5B0(int a1, const char *a2, int a3, int a4, unsigned int a5)
{
  int v5;
  int32_t v6; // ett
  uint32_t *v7;
  uint32_t *v8;
  size_t v9;
  void *v10;
  int v11;
  uint32_t *v12;
  int v13;
  typedef uint32_t *_g4_t_v15;
  typedef uint32_t *_g4_t_v16;
  typedef size_t _g4_t_v17;
  typedef const void *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef uint32_t _g4_t_v21[3];
  typedef void *_g4_t_v22;
  typedef char _g4_t_s[1036];
  enum : size_t {
    _g4_s0 = 1152u,
    _g4_s1 = (0u + sizeof(_g4_t_v15)) > _g4_s0 ? (0u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v16)) > _g4_s1 ? (0u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v17)) > _g4_s2 ? (4u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v19)) > _g4_s3 ? (12u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (31u + sizeof(_g4_t_v20)) > _g4_s4 ? (31u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v21)) > _g4_s5 ? (32u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v22)) > _g4_s6 ? (44u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_s)) > _g4_s7 ? (48u + sizeof(_g4_t_s)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 0u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 4u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 12u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 31u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 32u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 44u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 48u);

  sprintf(s, "%s_%u_%u", a2, a3, a4);
  if ( *(uint16_t *)(a5 + 6) != 0 )
  {
    do
    {
      HIWORD(v5) = HIWORD(*(uint32_t *)(a5 + 4));
      LOWORD(v5) = 0;
      v6 = *(uint32_t *)(a5 + 4);
    }
    while ( v6 != __sync_val_compare_and_swap((volatile int32_t *)(a5 + 4), v6, v5 | (uint16_t)(v6 + 1)) );
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v21), s, (int)(uintptr_t)(&v20));
  v7 = (uint32_t *)(a1 + 240);
  v8 = *(uint32_t **)(a1 + 240);
  if ( (uint32_t *)(a1 + 240) == v8 )
    goto LABEL_7;
  v19 = (const void *)v21[0];
  v9 = *(uint32_t *)(v21[0] - 12);
  while ( 1 )
  {
    v10 = (void *)v8[2];
    if ( *((uint32_t *)v10 - 3) == v9 )
    {
      v17 = v9;
      v16 = v7;
      v13 = memcmp(v10, v19, v9);
      v9 = v17;
      v7 = v16;
      if ( v13 == 0 )
        break;
    }
    v8 = (uint32_t *)*v8;
    if ( v7 == v8 )
      goto LABEL_7;
  }
  if ( v16 == v8 )
  {
LABEL_7:
    v15 = v7;
    v11 = opNew(0xCu);
    v12 = v15;
    if ( v11 != -8 )
    {
      g4_std::string::construct_copy(v11 + 8, v21);
      v12 = v15;
    }
    sub_1901920(v11, v12);
    g4_std::string::construct_copy(&v22, v21);
    v10 = (void *)sub_6867F0(a1, &v22);
    g4_std::string::Destroy(&v22);
  }
  g4_std::string::Destroy(v21);
  return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::insert(
           (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264),
           (hkString::Self *)v10,
           a5);
}

// ----------------------------------------------------------------------------
// Function: sub_68D740  (binary VA: 0x68d740)
// Original: sub_68D740
// ----------------------------------------------------------------------------
int sub_68D740(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 340);
  if ( result != 0 )
    result = sub_6B4810(*(uint32_t *)(a1 + 340));
  *(uint32_t *)(a1 + 340) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68D770  (binary VA: 0x68d770)
// Original: sub_68D770
// ----------------------------------------------------------------------------
int sub_68D770(int a1)
{
  return sub_68D780(a1 - 8);
}



// ============================================================================
// Address:   0x68d780 (size: 93 bytes)
// Symbol:    sub_68D780
// Demangled: sub_68D780
// ============================================================================
int (**sub_68D780(uint32_t *a1))(int)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2052208);
  a1[2] = ((uint32_t)(uintptr_t)&off_2052228);
  sub_6B4810(a1[5]);
  sub_6B4810(a1[4]);
  a1[2] = (uint32_t)(uintptr_t)(&off_2054D28);
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2054CB8));
}
// ----------------------------------------------------------------------------
// Function: sub_68D7E0  (binary VA: 0x68d7e0)
// Original: sub_68D7E0
// ----------------------------------------------------------------------------
int sub_68D7E0(uint32_t *a1)
{
  return sub_68D7F0((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_68D7F0  (binary VA: 0x68d7f0)
// Original: sub_68D7F0
// ----------------------------------------------------------------------------
int sub_68D7F0(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 148);
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)result + 56))(*(uint32_t *)(a1 + 148));
    (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 148) + 48))(*(uint32_t *)(a1 + 148));
    result = sub_6B4810(*(uint32_t *)(a1 + 148));
    *(uint32_t *)(a1 + 148) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68D840  (binary VA: 0x68d840)
// Original: sub_68D840
// ----------------------------------------------------------------------------
int sub_68D840(uint32_t *a1)
{
  int result;

  sub_658B30(a1);
  result = a1[20];
  if ( result != 0 )
  {
    G4_VCALL<void>(a1, 20);
    result = sub_6B4810(a1[20]);
    a1[20] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68D8A0  (binary VA: 0x68d8a0)
// Original: sub_68D8A0
// ----------------------------------------------------------------------------
int sub_68D8A0(uint32_t *a1)
{
  return sub_68D8B0((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_68D8B0  (binary VA: 0x68d8b0)
// Original: sub_68D8B0
// ----------------------------------------------------------------------------
int sub_68D8B0(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 104);
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)result + 56))(*(uint32_t *)(a1 + 104));
    (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 104) + 48))(*(uint32_t *)(a1 + 104));
    result = sub_6B4810(*(uint32_t *)(a1 + 104));
    *(uint32_t *)(a1 + 104) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68D8F0  (binary VA: 0x68d8f0)
// Original: sub_68D8F0
// ----------------------------------------------------------------------------
int sub_68D8F0(uint32_t *a1)
{
  return sub_68D900((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_68D900  (binary VA: 0x68d900)
// Original: sub_68D900
// ----------------------------------------------------------------------------
int sub_68D900(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 100);
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)result + 56))(*(uint32_t *)(a1 + 100));
    (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 100) + 48))(*(uint32_t *)(a1 + 100));
    result = sub_6B4810(*(uint32_t *)(a1 + 100));
    *(uint32_t *)(a1 + 100) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68D940  (binary VA: 0x68d940)
// Original: sub_68D940
// ----------------------------------------------------------------------------
int sub_68D940(uint32_t *a1)
{
  return sub_68D950((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_68D950  (binary VA: 0x68d950)
// Original: sub_68D950
// ----------------------------------------------------------------------------
int sub_68D950(int a1)
{
  int result;
  hkpWorld::Self *v2;
  typedef char _g4_t_v3;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v3)) > _g4_s0 ? (12u + sizeof(_g4_t_v3)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 12u);

  result = *(uint32_t *)(a1 + 84);
  if ( result != 0 )
  {
    v2 = *(hkpWorld::Self **)(*(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 180);
    if ( *(uint32_t *)(hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84)) + 8) != 0 )
    {
      hkpWorld::lock(v2);
      hkpWorld::removeEntity((hkpWorld::Self *)&v3, (hkpEntity::Self *)v2, (hkpWorld::Self *)hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84)));
      hkpWorld::unlock(v2);
    }
    result = sub_6B4810(*(uint32_t *)(a1 + 84));
    *(uint32_t *)(a1 + 84) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68D9F0  (binary VA: 0x68d9f0)
// Original: sub_68D9F0
// ----------------------------------------------------------------------------
int sub_68D9F0(uint32_t *a1, int a2)
{
  return sub_68DA00((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_68DA00  (binary VA: 0x68da00)
// Original: sub_68DA00
// ----------------------------------------------------------------------------
int sub_68DA00(uint32_t *a1, int a2)
{
  int v2;
  int address;
  int v5;
  int v6;
  typedef int _g4_t_v7;
  typedef hkpUnaryAction::Self *_g4_t_v8;
  typedef uint32_t *_g4_t_v9;
  typedef uint32_t _g4_t_v10[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v8)) > _g4_s1 ? (8u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v9)) > _g4_s2 ? (12u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v10)) > _g4_s3 ? (16u + sizeof(_g4_t_v10)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);

  v2 = 0;
  if ( a1[37] == 0 )
  {
    v7 = *(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28);
    if ( (uint8_t)sub_67B0E0(a1, (uint32_t *)a2) != 0 )
    {
      v9 = (uint32_t *)G4_VCALL<int>(v7, 160, *(uint32_t *)(a2 + 12), 0, 0, 1);
      if ( v9 != nullptr )
      {
        address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
        v8 = (hkpUnaryAction::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                 *(uint32_t *)(*(uint32_t *)address + 44),
                                 36);
        sub_6CB360(v8, (hkpEntity::Self *)v9, (int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
        a1[37] = (uint32_t)(uintptr_t)(v8);
        hkStringPtr::opAssign((hkStringPtr::Self *)(v9 + 30), *(hkString::Self **)(a2 + 8));
        if ( (uint8_t)sub_6833D0((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)), a2) != 0 && v9[2] != 0 )
        {
          v2 = 1;
          G4_VCALL<void>(a1[37], 52);
          v10[3] = 0;
          v5 = *(uint32_t *)(a2 + 112);
          v6 = *(uint32_t *)(a2 + 108);
          v10[2] = *(uint32_t *)(a2 + 116);
          v10[0] = v6;
          v10[1] = v5;
          hkpRigidBody::setCenterOfMassLocal((hkpRigidBody::Self *)v9, (const hkVector4f::Self *)v10);
          v9[3] = (uint32_t)(uintptr_t)((char *)a1 + *(uint32_t *)(*a1 - 12));
          sub_6B4810(v9);
        }
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_68DBA0  (binary VA: 0x68dba0)
// Original: sub_68DBA0
// ----------------------------------------------------------------------------
int sub_68DBA0(int a1)
{
  int v1;
  int result;
  hkpWorld::Self *v3;
  int v4;
  int v5;

  v1 = *(uint32_t *)(a1 + 40);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(*(uint32_t *)(a1 + 40));
  result = *(uint32_t *)(a1 + 44);
  *(uint32_t *)(a1 + 40) = 0;
  if ( result != 0 )
  {
    v3 = *(hkpWorld::Self **)(*(uint32_t *)(a1 + 28) + 180);
    hkpWorld::lock(v3);
    hkpWorld::removePhantom(v3, *(hkpPhantom::Self **)(a1 + 48));
    v4 = *(uint32_t *)(a1 + 44);
    v5 = 0;
    if ( v4 != 0 )
      v5 = v4 + 8;
    hkpWorld::removeWorldPostCollideListener(v3, v5);
    sub_6B4810(*(uint32_t *)(a1 + 48));
    sub_6B4810(*(uint32_t *)(a1 + 44));
    return hkpWorld::unlock(v3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68DC50  (binary VA: 0x68dc50)
// Original: sub_68DC50
// ----------------------------------------------------------------------------
hkBufferedStreamReader::Self ** sub_68DC50(hkBufferedStreamReader::Self **a1, int a2, int a3)
{
  glf::IOStream::Self *v3;
  hkStreamReader::Self *v5;
  hkBufferedStreamReader::Self *v6;
  int address;

  v3 = (glf::IOStream::Self *)sub_4EBBF0(0x34u, 1);
  glf::FileStreamImpl::Construct(v3, a3, 1);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_2048D28);
  if ( (uint8_t)glf::Stream::IsOpened(v3) != 0
    && G4_VCALL<uint8_t>(v3, 44) != 0 )
  {
    if ( G4_VCALL<int>(v3, 52) < 0 )
      goto LABEL_10;
LABEL_7:
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v5 = (hkStreamReader::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                             *(uint32_t *)(*(uint32_t *)address + 44),
                             12);
    *((uint32_t *)v5 + 1) = -65535;
    *((uint32_t *)v5 + 2) = (uint32_t)(uintptr_t)(v3);
    *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2054C68);
    glf::FileStreamImpl::GetFilename(v3);
    v6 = (hkBufferedStreamReader::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                     *(uint32_t *)(*(uint32_t *)address + 44),
                                     32);
    hkBufferedStreamReader::Construct(v6, v5, (hkMemoryAllocator::Self *)&reinterpret_cast<G4Elf32Sym *>(stru_FF4)->st_info);
    sub_6B4810(v5);
    *a1 = v6;
    return a1;
  }
  G4_VCALL<void>(v3, 4);
  v3 = (glf::IOStream::Self *)sub_4EBBF0(0x34u, 1);
  glf::FileStreamImpl::Construct(v3, a3, 129);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_2048D28);
  if ( (uint8_t)glf::Stream::IsOpened(v3) != 0
    && G4_VCALL<uint8_t>(v3, 44) != 0 )
  {
    if ( G4_VCALL<int>(v3, 52) >= 0 )
      goto LABEL_7;
LABEL_10:
    G4_VCALL<void>(v3, 8);
  }
  G4_VCALL<void>(v3, 4);
  *a1 = nullptr;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_68DE00  (binary VA: 0x68de00)
// Original: sub_68DE00
// ----------------------------------------------------------------------------
int sub_68DE00(int a1, int a2, int a3, uint8_t a4, int a5)
{
  int (*v6)(int, uint32_t, uint32_t, uint32_t, uint8_t *);
  int v7;
  int v8;
  uint8_t v10[16];

  v6 = *(int (**)(int, uint32_t, uint32_t, uint32_t, uint8_t *))(*(uint32_t *)a1 + 156);
  g4_std::string::construct_copy(v10, a5);
  v7 = v6(a1, *(uint32_t *)(a2 + 12), 0, a4, v10);
  g4_std::string::Destroy(v10);
  v8 = G4_VCALL<int>(a1, 184, v7, a2, a3);
  G4_VCALL<void>(a1, 188, v7);
  if ( v7 != 0 )
    sub_6B4810(v7);
  return v8;
}

// ----------------------------------------------------------------------------
// Function: sub_68DED0  (binary VA: 0x68ded0)
// Original: sub_68DED0
// ----------------------------------------------------------------------------
int sub_68DED0(int a1, int a2, int a3, uint8_t a4, int a5)
{
  int (*v5)(int, int, uint32_t, uint8_t *);
  int v6;
  int v7;
  int v8;
  int32_t v9; // ett
  uint8_t v11[32];

  v5 = *(int (**)(int, int, uint32_t, uint8_t *))(*(uint32_t *)a1 + 152);
  g4_std::string::construct_copy(v11, a5);
  v6 = v5(a1, a2, a4, v11);
  g4_std::string::Destroy(v11);
  v7 = 0;
  if ( v6 != 0 )
  {
    v7 = *(uint32_t *)(*(uint32_t *)(v6 + 12) + 4 * a3);
    if ( *(uint16_t *)(v7 + 6) != 0 )
    {
      do
      {
        HIWORD(v8) = HIWORD(*(uint32_t *)(v7 + 4));
        LOWORD(v8) = 0;
        v9 = *(uint32_t *)(v7 + 4);
      }
      while ( v9 != __sync_val_compare_and_swap(
                      (volatile int32_t *)(v7 + 4),
                      v9,
                      v8 | (uint16_t)(v9 + 1)) );
    }
    sub_6B4810(v6);
  }
  return v7;
}



// ============================================================================
// Address:   0x68df80 (size: 340 bytes)
// Symbol:    sub_68DF80
// Demangled: sub_68DF80
// ============================================================================
int (**sub_68DF80(uint32_t *a1))(int)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int i;
  int v6;
  int v7;

  *a1 = ((uint32_t)(uintptr_t)&off_2052408);
  if ( a1[10] != 0 )
    sub_6B4810(a1[10]);
  v1 = a1[28];
  a1[27] = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[26],
      4 * v1);
  v2 = a1[25];
  a1[26] = 0;
  a1[28] = 0x80000000;
  a1[24] = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[23],
      4 * v2);
  v3 = a1[22];
  a1[23] = 0;
  a1[25] = 0x80000000;
  a1[21] = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[20],
      80 * v3);
  v4 = a1[5];
  a1[20] = 0;
  a1[22] = 0x80000000;
  *a1 = ((uint32_t)(uintptr_t)&off_2052348);
  if ( v4 > 0 )
  {
    for ( i = 0; i < v4; ++i )
    {
      v6 = *(uint32_t *)(a1[4] + 4 * i);
      if ( v6 != 0 )
      {
        (*(void (**)(uint32_t))(*(uint32_t *)v6 + 4))(*(uint32_t *)(a1[4] + 4 * i));
        v4 = a1[5];
      }
    }
  }
  v7 = a1[6];
  a1[5] = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[4],
      4 * v7);
  a1[4] = 0;
  a1[6] = 0x80000000;
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2054CB8));
}
// ----------------------------------------------------------------------------
// Function: sub_68E0E0  (binary VA: 0x68e0e0)
// Original: sub_68E0E0
// ----------------------------------------------------------------------------
int sub_68E0E0(int a1)
{
  return sub_68E0F0(a1 - 8);
}

// ----------------------------------------------------------------------------
// Function: sub_68E0F0  (binary VA: 0x68e0f0)
// Original: sub_68E0F0
// ----------------------------------------------------------------------------
int sub_68E0F0(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2052208);
  *(uint32_t *)(a1 + 8) = ((uint32_t)(uintptr_t)&off_2052228);
  sub_6B4810(*(uint32_t *)(a1 + 20));
  sub_6B4810(*(uint32_t *)(a1 + 16));
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&off_2054D28);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 36;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_68E190  (binary VA: 0x68e190)
// Original: sub_68E190
// ----------------------------------------------------------------------------
void sub_68E190(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokRagdoll *>(a1)->PhysicsHavokRagdoll::~PhysicsHavokRagdoll();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_68E200  (binary VA: 0x68e200)
// Original: sub_68E200
// ----------------------------------------------------------------------------
int sub_68E200(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokRagdoll *>(a1)->PhysicsHavokRagdoll::~PhysicsHavokRagdoll();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68E270  (binary VA: 0x68e270)
// Original: sub_68E270
// ----------------------------------------------------------------------------
int sub_68E270(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_68e270)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_68E600  (binary VA: 0x68e600)
// Original: sub_68E600
// ----------------------------------------------------------------------------
int sub_68E600(int a1, hkString::Self *a2)
{
  int v2;
  hkpPhantom::Self *v3;
  int Key;
  int Value;
  typedef hkpPhantom::Self *_g4_t_v7;
  typedef hkpPhantom::Self *_g4_t_v8;
  typedef uint8_t _g4_t_v9[12];
  typedef int _g4_t_v10;
  typedef void *_g4_t_v11[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v8)) > _g4_s1 ? (8u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (15u + sizeof(_g4_t_v9)) > _g4_s2 ? (15u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (27u + sizeof(_g4_t_v10)) > _g4_s3 ? (27u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v11)) > _g4_s4 ? (28u + sizeof(_g4_t_v11)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 15u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 27u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);

  v2 = 0;
  if ( a2 != nullptr )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v11), (char *)a2, (int)(uintptr_t)(&v10));
    v7 = (hkpPhantom::Self *)sub_6867F0(a1, v11);
    g4_std::string::Destroy(v11);
    v3 = (hkpPhantom::Self *)hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getWithDefault(
                         (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280),
                         (unsigned int)(uintptr_t)(v7),
                         0);
    v2 = 0;
    if ( v3 != nullptr )
    {
      v8 = v3;
      hkpWorld::lock(*(hkpWorld::Self **)(a1 + 180));
      hkpWorld::removePhantom(*(hkpWorld::Self **)(a1 + 180), v8);
      Key = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::findKey(
              (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280),
              a2);
      hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)v9, a1 + 280, Key);
      if ( v9[0] != 0 )
      {
        Value = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(a1 + 280, Key);
        sub_6B4810(Value);
        hkCachedHashMap_hkStringMapOperations_hk_b9db0c::remove(a1 + 280, Key);
      }
      hkpWorld::unlock(*(hkpWorld::Self **)(a1 + 180));
      return 1;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_68E730  (binary VA: 0x68e730)
// Original: sub_68E730
// ----------------------------------------------------------------------------
int sub_68E730(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokVehicleBody *>(a1)->PhysicsHavokVehicleBody::~PhysicsHavokVehicleBody();
  PhysicsHavokVehicleBody::operator delete(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68E800  (binary VA: 0x68e800)
// Original: sub_68E800
// ----------------------------------------------------------------------------
int sub_68E800(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokVehicleBody *>(a1)->PhysicsHavokVehicleBody::~PhysicsHavokVehicleBody();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68E8B0  (binary VA: 0x68e8b0)
// Original: sub_68E8B0
// ----------------------------------------------------------------------------
void sub_68E8B0(int a1)
{
  reinterpret_cast<PhysicsHavokExplosion *>(static_cast<uintptr_t>(a1))->PhysicsHavokExplosion::~PhysicsHavokExplosion();
}

// ----------------------------------------------------------------------------
// Function: sub_68EA20  (binary VA: 0x68ea20)
// Original: sub_68EA20
// ----------------------------------------------------------------------------
int sub_68EA20(int a1)
{
  reinterpret_cast<PhysicsHavokExplosion *>(static_cast<uintptr_t>(a1))->PhysicsHavokExplosion::~PhysicsHavokExplosion();
  PhysicsHavokExplosion::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(a1)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68EBB0  (binary VA: 0x68ebb0)
// Original: sub_68EBB0
// ----------------------------------------------------------------------------
int sub_68EBB0(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int i;
  int v6;
  int v7;
  int v8;
  int v9;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2052408);
  if ( *(uint32_t *)(a1 + 40) != 0 )
    sub_6B4810(*(uint32_t *)(a1 + 40));
  v1 = *(uint32_t *)(a1 + 112);
  *(uint32_t *)(a1 + 108) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *(uint32_t *)(a1 + 104),
      4 * v1);
  v2 = *(uint32_t *)(a1 + 100);
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 112) = 0x80000000;
  *(uint32_t *)(a1 + 96) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *(uint32_t *)(a1 + 92),
      4 * v2);
  v3 = *(uint32_t *)(a1 + 88);
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 100) = 0x80000000;
  *(uint32_t *)(a1 + 84) = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *(uint32_t *)(a1 + 80),
      80 * v3);
  v4 = *(uint32_t *)(a1 + 20);
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 88) = 0x80000000;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2052348);
  if ( v4 > 0 )
  {
    for ( i = 0; i < v4; ++i )
    {
      v6 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * i);
      if ( v6 != 0 )
      {
        (*(void (**)(uint32_t))(*(uint32_t *)v6 + 4))(*(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * i));
        v4 = *(uint32_t *)(a1 + 20);
      }
    }
  }
  v7 = *(uint32_t *)(a1 + 24);
  *(uint32_t *)(a1 + 20) = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *(uint32_t *)(a1 + 16),
      4 * v7);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 24) = 0x80000000;
  v8 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v9 = 128;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v9 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v8, 12, a1, v9);
}

// ----------------------------------------------------------------------------
// Function: sub_68ED40  (binary VA: 0x68ed40)
// Original: sub_68ED40
// ----------------------------------------------------------------------------
int sub_68ED40(uint32_t *a1, int a2)
{
  return sub_68ED50((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_68ED50  (binary VA: 0x68ed50)
// Original: sub_68ED50
// ----------------------------------------------------------------------------
int sub_68ED50(uint32_t *a1, int a2)
{
  int v2;
  int address;
  int v5;
  int v6;
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm2_4
  typedef int _g4_t_v10;
  typedef hkpUnaryAction::Self *_g4_t_v11;
  typedef uint32_t *_g4_t_v12;
  typedef uint32_t _g4_t_v13[4];
  typedef float _g4_t_v14[4];
  typedef float _g4_t_v15[12];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v11)) > _g4_s1 ? (8u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v12)) > _g4_s2 ? (12u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v13)) > _g4_s3 ? (16u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v14)) > _g4_s4 ? (32u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v15)) > _g4_s5 ? (48u + sizeof(_g4_t_v15)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 48u);

  v2 = 0;
  if ( a1[26] == 0 )
  {
    v10 = *(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28);
    if ( (uint8_t)sub_67AE70(a1, a2) != 0 )
    {
      v12 = (uint32_t *)G4_VCALL<int>(v10, 160, *(uint32_t *)(a2 + 12), 0, 0, 1);
      if ( v12 != nullptr )
      {
        address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
        v11 = (hkpUnaryAction::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                  *(uint32_t *)(*(uint32_t *)address + 44),
                                  36);
        sub_6CB360(v11, (hkpEntity::Self *)v12, (int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
        a1[26] = (uint32_t)(uintptr_t)(v11);
        hkStringPtr::opAssign((hkStringPtr::Self *)(v12 + 30), *(hkString::Self **)(a2 + 8));
        if ( (uint8_t)sub_6833D0((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)), a2) != 0 && v12[2] != 0 )
        {
          G4_VCALL<void>(a1[26], 52);
          v13[3] = 0;
          v5 = *(uint32_t *)(a2 + 116);
          v13[1] = *(uint32_t *)(a2 + 112);
          v6 = *(uint32_t *)(a2 + 108);
          v13[2] = v5;
          v13[0] = v6;
          hkpRigidBody::setCenterOfMassLocal((hkpRigidBody::Self *)v12, (const hkVector4f::Self *)v13);
          v12[3] = (uint32_t)(uintptr_t)((char *)a1 + *(uint32_t *)(*a1 - 12));
          sub_6B4F20(v15);
          v7 = *(float *)(a2 + 96);
          v8 = *(float *)(a2 + 236);
          v9 = *(float *)(a2 + 232);
          v14[3] = 0.0;
          v2 = 1;
          v14[0] = *(float *)(a2 + 228) * v7;
          v14[1] = v9 * v7;
          v14[2] = v8 * v7;
          sub_686730(v15, v14, v15);
          hkpRigidBody::setInertiaLocal((hkpRigidBody::Self *)v12, (const hkMatrix3f::Self *)v15);
          sub_6B4810(v12);
        }
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_68EF50  (binary VA: 0x68ef50)
// Original: sub_68EF50
// ----------------------------------------------------------------------------
int sub_68EF50(uint32_t *a1, int a2)
{
  return sub_68EF60((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_68EF60  (binary VA: 0x68ef60)
// Original: sub_68EF60
// ----------------------------------------------------------------------------
int sub_68EF60(uint32_t *a1, int a2)
{
  int v2;
  int address;
  int v5;
  int v6;
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm2_4
  typedef int _g4_t_v10;
  typedef hkpUnaryAction::Self *_g4_t_v11;
  typedef uint32_t *_g4_t_v12;
  typedef uint32_t _g4_t_v13[4];
  typedef float _g4_t_v14[4];
  typedef float _g4_t_v15[12];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v11)) > _g4_s1 ? (8u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v12)) > _g4_s2 ? (12u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v13)) > _g4_s3 ? (16u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v14)) > _g4_s4 ? (32u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v15)) > _g4_s5 ? (48u + sizeof(_g4_t_v15)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 48u);

  v2 = 0;
  if ( a1[25] == 0 )
  {
    v10 = *(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28);
    if ( (uint8_t)sub_67AC00(a1, (uint32_t *)a2) != 0 )
    {
      v12 = (uint32_t *)G4_VCALL<int>(v10, 160, *(uint32_t *)(a2 + 12), 0, 0, 1);
      if ( v12 != nullptr )
      {
        address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
        v11 = (hkpUnaryAction::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                  *(uint32_t *)(*(uint32_t *)address + 44),
                                  36);
        sub_6CB360(v11, (hkpEntity::Self *)v12, (int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
        a1[25] = (uint32_t)(uintptr_t)(v11);
        hkStringPtr::opAssign((hkStringPtr::Self *)(v12 + 30), *(hkString::Self **)(a2 + 8));
        if ( (uint8_t)sub_6833D0((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)), a2) != 0 && v12[2] != 0 )
        {
          G4_VCALL<void>(a1[25], 52);
          v13[3] = 0;
          v5 = *(uint32_t *)(a2 + 116);
          v13[1] = *(uint32_t *)(a2 + 112);
          v6 = *(uint32_t *)(a2 + 108);
          v13[2] = v5;
          v13[0] = v6;
          hkpRigidBody::setCenterOfMassLocal((hkpRigidBody::Self *)v12, (const hkVector4f::Self *)v13);
          v12[3] = (uint32_t)(uintptr_t)((char *)a1 + *(uint32_t *)(*a1 - 12));
          sub_6B4F20(v15);
          v7 = *(float *)(a2 + 96);
          v8 = *(float *)(a2 + 236);
          v9 = *(float *)(a2 + 232);
          v14[3] = 0.0;
          v2 = 1;
          v14[0] = *(float *)(a2 + 228) * v7;
          v14[1] = v9 * v7;
          v14[2] = v8 * v7;
          sub_686730(v15, v14, v15);
          hkpRigidBody::setInertiaLocal((hkpRigidBody::Self *)v12, (const hkMatrix3f::Self *)v15);
          sub_6B4810(v12);
        }
      }
    }
  }
  return v2;
}

extern "C" int g4_sub_68F160_vthunk(int a1, float *a2)
{
  uint32_t vtbl = *(uint32_t *)a1; // G4_PTR32
  return reinterpret_cast<int32_t (*)(int32_t *, float *)>(&g4r_68f170)((int32_t *)(uintptr_t)(a1 + *(int32_t *)(vtbl - 0x14)), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_68F160  (binary VA: 0x68f160)
// Original: sub_68F160
// ----------------------------------------------------------------------------
int sub_68F160(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, char a27)
{
  return sub_68F170(
           (char *)a1 + *(uint32_t *)(*a1 - 20),
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27);
}

// ----------------------------------------------------------------------------
// Function: sub_68F170  (binary VA: 0x68f170)
// Original: sub_68F170
// ----------------------------------------------------------------------------
int sub_68F170(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, char a27, char a28, int a29, int a30, int a31, float a32, float a33, float a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_68f170)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_68F930  (binary VA: 0x68f930)
// Original: sub_68F930
// ----------------------------------------------------------------------------
int sub_68F930(int a1, int *a2)
{
  int v2;
  hkpWorld::Self *v3;
  int v4;
  int v5;
  int result;
  uint8_t v7[13];

  v2 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)(a1 + *(uint32_t *)(v2 - 12)) = a2[5];
  *(uint32_t *)(a1 + 80) = a2[6];
  if ( *(uint32_t *)(a1 + 84) != 0 )
  {
    v3 = *(hkpWorld::Self **)(*(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 180);
    if ( *(uint32_t *)(hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84)) + 8) != 0 )
    {
      hkpWorld::lock(v3);
      hkpWorld::removeEntity((hkpWorld::Self *)v7, (hkpEntity::Self *)v3, (hkpWorld::Self *)hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84)));
      hkpWorld::unlock(v3);
    }
    sub_6B4810(*(uint32_t *)(a1 + 84));
    *(uint32_t *)(a1 + 84) = 0;
  }
  v4 = a2[3];
  *(uint32_t *)(a1 + 80) = v4;
  *(uint32_t *)(a1 + *(uint32_t *)(v4 - 12) + 80) = a2[4];
  v5 = a2[1];
  *(uint32_t *)a1 = v5;
  *(uint32_t *)(a1 + *(uint32_t *)(v5 - 12)) = a2[2];
  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    result = (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(*(uint32_t *)(a1 + 4));
  *(uint32_t *)(a1 + 4) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68FA30  (binary VA: 0x68fa30)
// Original: sub_68FA30
// ----------------------------------------------------------------------------
hkpCharacterRigidBody::Self * sub_68FA30(int a1, float a2)
{
  hkpCharacterRigidBody::Self *result;
  int v3;
  float *v4;
  float v5; // xmm3_4
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm4_4
  float v9; // xmm0_4
  hkpCharacterRigidBody::Self *v10;
  hkpEntity::Self *v11;
  hkpRigidBody::Self *v12;
  hkpRigidBody::Self *RigidBody;
  hkpEntity::Self *v14;
  typedef hkpCharacterRigidBody::Self *_g4_t_v15;
  typedef float _g4_t_v16[4];
  typedef uint8_t _g4_t_v17[16];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v15)) > _g4_s0 ? (0u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v16)) > _g4_s1 ? (16u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v17)) > _g4_s2 ? (32u + sizeof(_g4_t_v17)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);

  result = *(hkpCharacterRigidBody::Self **)(a1 + 84);
  if ( result != nullptr )
  {
    v3 = *(uint32_t *)(a1 + 112);
    if ( v3 > 0 )
    {
      if ( v3 == 1 )
      {
        *(uint32_t *)(a1 + 112) = 0;
        RigidBody = (hkpRigidBody::Self *)hkpCharacterRigidBody::getRigidBody(result);
        return (hkpCharacterRigidBody::Self *)hkpRigidBody::setPosition(RigidBody, (const hkVector4f::Self *)(a1 + 96));
      }
      v4 = (float *)hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84));
      v5 = *(float *)(a1 + 96) - v4[72];
      v6 = *(float *)(a1 + 100) - v4[73];
      v7 = *(float *)(a1 + 104) - v4[74];
      v8 = *(float *)(a1 + 108) - v4[75];
      v16[0] = v5;
      v16[1] = v6;
      v16[2] = v7;
      v16[3] = v8;
      v9 = (float)((float)(v6 * v6) + (float)(v5 * v5)) + (float)(v7 * v7);
      if ( v9 >= 4.0 )
      {
        if ( v9 > 0.005f )
        {
          v12 = (hkpRigidBody::Self *)hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84));
          result = (hkpCharacterRigidBody::Self *)hkpRigidBody::setPosition(v12, (const hkVector4f::Self *)(a1 + 96));
          *(uint32_t *)(a1 + 112) = 0;
          return result;
        }
      }
      else if ( v9 > 0.005f )
      {
        v15 = *(hkpCharacterRigidBody::Self **)(a1 + 84);
        v16[0] = v5 * (float)(1.0 / a2);
        v16[1] = v6 * (float)(1.0 / a2);
        v16[2] = v7 * (float)(1.0 / a2);
        v16[3] = v8 * (float)(1.0 / a2);
        v14 = (hkpEntity::Self *)hkpCharacterRigidBody::getRigidBody(v15);
        hkpEntity::activate(v14);
        result = (hkpCharacterRigidBody::Self *)(*(int (**)(uint32_t *, float *))(*((uint32_t *)v14 + 56) + 80))(
                                            (uint32_t *)v14 + 56,
                                            v16);
        --*(uint32_t *)(a1 + 112);
        return result;
      }
      *(uint32_t *)(a1 + 112) = 0;
      v10 = *(hkpCharacterRigidBody::Self **)(a1 + 84);
      memset(v17, 0, sizeof(v17));
      v11 = (hkpEntity::Self *)hkpCharacterRigidBody::getRigidBody(v10);
      hkpEntity::activate(v11);
      return (hkpCharacterRigidBody::Self *)(*(int (**)(uint32_t *, uint8_t *))(*((uint32_t *)v11 + 56) + 80))(
                                        (uint32_t *)v11 + 56,
                                        v17);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68FC50  (binary VA: 0x68fc50)
// Original: sub_68FC50
// ----------------------------------------------------------------------------
int sub_68FC50(int a1, uint32_t *a2)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2053A18);
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 32) = 1;
  sub_6755E0(a2, a1);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204EAE8);
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 36) = ((uint32_t)(uintptr_t)&off_204EB10);
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  hkpPhysicsSystem::Construct((hkpPhysicsSystem::Self *)(a1 + 52));
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = -2147483520;
  *(uint32_t *)(a1 + 120) = a1 + 132;
  return a1 + 132;
}

// ----------------------------------------------------------------------------
// Function: sub_68FD00  (binary VA: 0x68fd00)
// Original: sub_68FD00
// ----------------------------------------------------------------------------
int sub_68FD00(int a1, int a2)
{
  float v3; // xmm1_4
  float v4; // xmm2_4
  float v5; // xmm3_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm3_4
  float v9; // xmm4_4
  float v10; // xmm0_4

  *(uint32_t *)(a1 + 4) = -65535;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204EB28);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)a2;
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 24);
  *(uint8_t *)(a1 + 36) = *(uint8_t *)(a2 + 28);
  v3 = *(float *)(a2 + 8);
  v4 = *(float *)(a2 + 4);
  v5 = *(float *)a2;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(float *)(a1 + 48) = v5 * 0.01f;
  *(float *)(a1 + 52) = v4 * 0.01f;
  *(float *)(a1 + 56) = v3 * 0.01f;
  v6 = *(float *)(a2 + 20) * 0.01f;
  *(float *)(a1 + 28) = v6;
  v7 = *(float *)(a2 + 24) * 0.01f;
  *(float *)(a1 + 32) = v7;
  *(float *)(a1 + 24) = *(float *)(a2 + 16) * 0.01f;
  v8 = *(float *)(a2 + 8) * 0.01f;
  v9 = *(float *)(a2 + 4) * 0.01f;
  v10 = 0.01f * *(float *)a2;
  *(float *)(a1 + 32) = fmaxf(v6, v7);
  *(float *)(a1 + 16) = v8;
  *(float *)(a1 + 12) = v9;
  *(float *)(a1 + 8) = v10;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_68FDF0  (binary VA: 0x68fdf0)
// Original: sub_68FDF0
// ----------------------------------------------------------------------------
long double sub_68FDF0(float *a1)
{
  float v1; // xmm0_4
  float v2; // xmm1_4
  float v3; // xmm0_4

  v1 = a1[16] * a1[6];
  v2 = a1[7];
  if ( v1 <= v2 )
    return 1.0;
  v3 = fmaxf((float)((float)(v1 - v2) / (float)(v2 - a1[8])) + 1.0, 0.0);
  return (float)(v3 * v3);
}

// ----------------------------------------------------------------------------
// Function: sub_68FE90  (binary VA: 0x68fe90)
// Original: sub_68FE90
// ----------------------------------------------------------------------------
bool * sub_68FE90(bool *a1, float *a2)
{
  bool *result;
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm0_4

  result = a1;
  v3 = a2[16] * a2[6];
  v4 = a2[7];
  if ( v3 <= v4 )
  {
    *a1 = true;
  }
  else
  {
    v5 = fmaxf((float)((float)(v3 - v4) / (float)(v4 - a2[8])) + 1.0, 0.0);
    *a1 = (float)(v5 * v5) > 0.005f;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68FF00  (binary VA: 0x68ff00)
// Original: sub_68FF00
// ----------------------------------------------------------------------------
void sub_68FF00(int a1, hkpEntity::Self *a2, int a3, float *a4, float *a5)
{
  hkpEntity::Self *v5;
  int v6;
  int v7;
  uint8_t (***v8)(uint32_t, int, uint32_t *, float *, int);
  float v9; // xmm3_4
  uint8_t (*v10)(uint32_t, int, uint32_t *, float *, int);
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm3_4
  float v14; // xmm2_4
  typedef int _g4_t_v15;
  typedef char _g4_t_v16;
  typedef uint32_t _g4_t_v17[3];
  typedef float _g4_t_v18[10];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v15)) > _g4_s0 ? (8u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (15u + sizeof(_g4_t_v16)) > _g4_s1 ? (15u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v17)) > _g4_s2 ? (24u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v18)) > _g4_s3 ? (36u + sizeof(_g4_t_v18)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 15u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 24u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 36u);

  if ( a2 == nullptr )
    return;
  v5 = a2;
  v6 = *((uint32_t *)a2 + 3);
  if ( v6 == 0 )
  {
LABEL_13:
    hkpEntity::activate(v5);
    (*(void (**)(char *, int, float *))(*((uint32_t *)a2 + 56) + 108))((char *)a2 + 224, a3, a4);
    hkpEntity::activate(a2);
    (*(void (**)(char *, int, float *))(*((uint32_t *)a2 + 56) + 116))((char *)a2 + 224, a3, a5);
    return;
  }
  if ( *(uint32_t *)(v6 + 64) == 0 )
  {
    v5 = a2;
    goto LABEL_13;
  }
  v7 = *(uint32_t *)(v6 + 56);
  v15 = v6 + 48;
  if ( v7 != v6 + 48 )
  {
    v16 = 0;
    do
    {
      v8 = *(uint8_t (****)(uint32_t, int, uint32_t *, float *, int))(v7 + 16);
      if ( v8 != nullptr )
      {
        v9 = *a5 * 100.0;
        v10 = **v8;
        v11 = a5[1] * 100.0;
        v18[2] = a5[2] * 100.0;
        v12 = a4[2] * 100.0;
        v18[0] = v9;
        v18[1] = v11;
        v13 = *a4 * 100.0;
        v14 = a4[1] * 100.0;
        *(float *)&v17[2] = v12;
        *(float *)v17 = v13;
        *(float *)&v17[1] = v14;
        if ( v10((uint32_t)(uintptr_t)(v8), a1 + 8, v17, v18, a3) != 0 && v16 == 0 )
        {
          hkpEntity::activate(a2);
          (*(void (**)(char *, int, float *))(*((uint32_t *)a2 + 56) + 108))((char *)a2 + 224, a3, a4);
          hkpEntity::activate(a2);
          (*(void (**)(char *, int, float *))(*((uint32_t *)a2 + 56) + 116))((char *)a2 + 224, a3, a5);
          v16 = 1;
        }
      }
      v7 = sub_19048E0(v7);
    }
    while ( v15 != v7 );
  }
}

// ----------------------------------------------------------------------------
// Function: sub_690170  (binary VA: 0x690170)
// Original: sub_690170
// ----------------------------------------------------------------------------
int sub_690170(char a1, int a2, int a3)
{
  const char *v3;
  uint8_t v4;
  uint8_t v5;
  const char *v6;
  const char *v7;

  v3 = "unknown";
  v4 = *(uint8_t *)(a2 + 24);
  if ( v4 < 4u )
    v3 = (const char *)(uintptr_t)(off_20BAEB4[(char)v4]);
  v5 = *(uint8_t *)(a3 + 24);
  v6 = "unknown";
  if ( v5 < 4u )
  {
    v6 = (const char *)(uintptr_t)(off_20BAEB4[(char)v5]);
    if ( v4 != 1 )
    {
LABEL_5:
      if ( v5 != 1 )
        goto LABEL_6;
      goto LABEL_13;
    }
  }
  else if ( v4 != 1 )
  {
    goto LABEL_5;
  }
  if ( (*(uint32_t *)(a2 + *(char *)(a2 + 16) + 120) & 0xFFFFFFFE) != 0 )
    v3 = (const char *)(*(uint32_t *)(a2 + *(char *)(a2 + 16) + 120) & 0xFFFFFFFE);
  if ( v5 == 1 )
  {
LABEL_13:
    if ( (*(uint32_t *)(a3 + *(char *)(a3 + 16) + 120) & 0xFFFFFFFE) != 0 )
      v6 = (const char *)(*(uint32_t *)(a3 + *(char *)(a3 + 16) + 120) & 0xFFFFFFFE);
  }
LABEL_6:
  v7 = "true";
  if ( a1 == 0 )
    v7 = "false";
  return printf("\nisCollisionEnabled %s between a:%s b:%s\n", v7, v3, v6);
}

// ----------------------------------------------------------------------------
// Function: sub_690260  (binary VA: 0x690260)
// Original: sub_690260
// ----------------------------------------------------------------------------
int sub_690260(hkpCollisionFilter::Self *a1, int a2)
{
  hkpCollisionFilter::Construct(a1);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204EBA8);
  *((uint32_t *)a1 + 2) = ((uint32_t)(uintptr_t)&off_204EBE4);
  *((uint32_t *)a1 + 3) = ((uint32_t)(uintptr_t)&off_204EBF8);
  *((uint32_t *)a1 + 4) = (uint32_t)(uintptr_t)(&off_204EC14);
  *((uint32_t *)a1 + 5) = ((uint32_t)(uintptr_t)&off_204EC28);
  *((uint32_t *)a1 + 12) = a2;
  *((uint32_t *)a1 + 8) = 4;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_6902C0  (binary VA: 0x6902c0)
// Original: sub_6902C0
// ----------------------------------------------------------------------------
int sub_6902C0(int *a1, int *a2)
{
  int v2;
  int v3;
  int result;

  sub_65E0C0(a1, a2 + 1);
  v2 = a2[5];
  a1[24] = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12) + 96) = a2[6];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[7];
  result = a2[8];
  a1[24] = result;
  a1[25] = 0;
  return result;
}



// ============================================================================
// Address:   0x690340 (size: 286 bytes)
// Symbol:    sub_690340
// Demangled: sub_690340
// ============================================================================
int (**sub_690340(int a1, int *a2))(int)
{
  *(uint32_t *)(a1 + 132) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 104) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 172) = 1065353216;
  *(uint32_t *)(a1 + 160) = a1 + 152;
  *(uint32_t *)(a1 + 164) = a1 + 152;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint8_t *)(a1 + 180) = 0;
  sub_6740F0(a2, a1 + 104);
  sub_65E0C0((int *)a1, (int *)((uint32_t)(uintptr_t)&off_204F4C4));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204F50C);
  *(uint32_t *)(a1 + 104) = ((uint32_t)(uintptr_t)&off_204F794);
  *(uint32_t *)(a1 + 96) = ((uint32_t)(uintptr_t)&off_204F5A0);
  *(uint32_t *)(a1 + 100) = 0;
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_204F5A0));
}
// ----------------------------------------------------------------------------
// Function: sub_690460  (binary VA: 0x690460)
// Original: sub_690460
// ----------------------------------------------------------------------------
int sub_690460(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  a1[24] = a2[8];
  v3 = a1[25];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 56))(a1[25]);
    G4_VCALL<void>(a1[25], 48);
    sub_6B4810(a1[25]);
    a1[25] = 0;
  }
  v4 = a2[5];
  a1[24] = v4;
  *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 96) = a2[6];
  return sub_65E510(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_690500  (binary VA: 0x690500)
// Original: sub_690500
// ----------------------------------------------------------------------------
int sub_690500(int *a1, int *a2)
{
  int v2;
  int v3;
  int result;

  sub_65E830(a1, a2 + 1);
  v2 = a2[5];
  a1[25] = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12) + 100) = a2[6];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[7];
  result = a2[8];
  a1[25] = result;
  a1[26] = 0;
  return result;
}



// ============================================================================
// Address:   0x690580 (size: 289 bytes)
// Symbol:    sub_690580
// Demangled: sub_690580
// ============================================================================
int (**sub_690580(int a1, int *a2))(int)
{
  *(uint32_t *)(a1 + 136) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 108) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 1065353216;
  *(uint32_t *)(a1 + 164) = a1 + 156;
  *(uint32_t *)(a1 + 168) = a1 + 156;
  *(uint32_t *)(a1 + 180) = 0;
  *(uint8_t *)(a1 + 184) = 0;
  sub_6740F0(a2, a1 + 108);
  sub_65E830((int *)a1, (int *)((uint32_t)(uintptr_t)&off_2050144));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_205018C);
  *(uint32_t *)(a1 + 108) = ((uint32_t)(uintptr_t)&off_2050414);
  *(uint32_t *)(a1 + 100) = ((uint32_t)(uintptr_t)&off_2050220);
  *(uint32_t *)(a1 + 104) = 0;
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2050220));
}
// ----------------------------------------------------------------------------
// Function: sub_6906B0  (binary VA: 0x6906b0)
// Original: sub_6906B0
// ----------------------------------------------------------------------------
int sub_6906B0(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  a1[25] = a2[8];
  v3 = a1[26];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 56))(a1[26]);
    G4_VCALL<void>(a1[26], 48);
    sub_6B4810(a1[26]);
    a1[26] = 0;
  }
  v4 = a2[5];
  a1[25] = v4;
  *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 100) = a2[6];
  return sub_65EC90(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_690750  (binary VA: 0x690750)
// Original: sub_690750
// ----------------------------------------------------------------------------
int sub_690750(int *a1, int *a2)
{
  int v2;
  int v3;
  int result;

  sub_65F030(a1, a2 + 1);
  v2 = a2[5];
  a1[36] = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12) + 144) = a2[6];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[7];
  result = a2[8];
  a1[36] = result;
  a1[37] = 0;
  return result;
}



// ============================================================================
// Address:   0x6907e0 (size: 316 bytes)
// Symbol:    sub_6907E0
// Demangled: sub_6907E0
// ============================================================================
int (**sub_6907E0(int a1, int *a2))(int)
{
  *(uint32_t *)(a1 + 180) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 152) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)(a1 + 188) = 0;
  *(uint32_t *)(a1 + 192) = 0;
  *(uint32_t *)(a1 + 200) = 0;
  *(uint32_t *)(a1 + 204) = 0;
  *(uint32_t *)(a1 + 216) = 0;
  *(uint32_t *)(a1 + 220) = 1065353216;
  *(uint32_t *)(a1 + 208) = a1 + 200;
  *(uint32_t *)(a1 + 212) = a1 + 200;
  *(uint32_t *)(a1 + 224) = 0;
  *(uint8_t *)(a1 + 228) = 0;
  sub_6740F0(a2, a1 + 152);
  sub_65F030((int *)a1, (int *)((uint32_t)(uintptr_t)&off_2050DC4));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2050E0C);
  *(uint32_t *)(a1 + 152) = ((uint32_t)(uintptr_t)&off_2051094);
  *(uint32_t *)(a1 + 144) = ((uint32_t)(uintptr_t)&off_2050EA0);
  *(uint32_t *)(a1 + 148) = 0;
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2050EA0));
}
// ----------------------------------------------------------------------------
// Function: sub_690920  (binary VA: 0x690920)
// Original: sub_690920
// ----------------------------------------------------------------------------
int sub_690920(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  a1[36] = a2[8];
  v3 = a1[37];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[37]);
    a1[37] = 0;
  }
  v4 = a2[5];
  a1[36] = v4;
  *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 144) = a2[6];
  return sub_65F570(a1, a2 + 1);
}



// ============================================================================
// Address:   0x6909b0 (size: 71 bytes)
// Symbol:    sub_6909B0
// Demangled: sub_6909B0
// ============================================================================
int (**sub_6909B0(uint32_t *a1, int a2))(int)
{
  sub_672250(a1, a2);
  a1[20] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_20511C8);
  return (int (**)(int))(uintptr_t)(&off_20511C8);
}
// ----------------------------------------------------------------------------
// Function: sub_690A00  (binary VA: 0x690a00)
// Original: sub_690A00
// ----------------------------------------------------------------------------
int * sub_690A00(int *a1, int *a2)
{
  int v3;

  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[1];
  return a1;
}



// ============================================================================
// Address:   0x690a20 (size: 186 bytes)
// Symbol:    sub_690A20
// Demangled: sub_690A20
// ============================================================================
int (**sub_690A20(int a1, int *a2))(int)
{
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 1065353216;
  *(uint32_t *)(a1 + 60) = a1 + 52;
  *(uint32_t *)(a1 + 64) = a1 + 52;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint8_t *)(a1 + 80) = 0;
  sub_6740F0(a2, a1 + 4);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205120C);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&off_2051400);
  return (int (**)(int))(uintptr_t)(&off_2051400);
}
// ----------------------------------------------------------------------------
// Function: sub_690AE0  (binary VA: 0x690ae0)
// Original: sub_690AE0
// ----------------------------------------------------------------------------
int * sub_690AE0(int *a1, int *a2)
{
  int v3;

  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[1];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_690B00  (binary VA: 0x690b00)
// Original: sub_690B00
// ----------------------------------------------------------------------------
int sub_690B00(int a1)
{
  unsigned int v1;
  uint16_t *v2;
  uint16_t *v3;
  uint16_t *v4;
  unsigned int v5;
  int result;
  uint16_t *v7;

  v1 = 64;
  v2 = (uint16_t *)(a1 + 28);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2051520);
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 156) = -1;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)(a1 + 188) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 192) = 0;
  *(uint32_t *)(a1 + 196) = 0;
  *(uint32_t *)(a1 + 200) = 0;
  *(uint32_t *)(a1 + 204) = 0;
  *(uint8_t *)(a1 + 212) = 0;
  if ( ((a1 + 28) & 1) != 0 )
  {
    v2 = (uint16_t *)(a1 + 29);
    *(uint8_t *)(a1 + 28) = 0;
    LOWORD(v1) = 63;
    if ( ((a1 + 29) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)(v2) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v2 = 0;
  v1 -= 2;
  ++v2;
LABEL_3:
  memset(v2, 0, 4 * (v1 >> 2));
  v3 = &v2[2 * (v1 >> 2)];
  if ( (v1 & 2) != 0 )
    *v3++ = 0;
  if ( (v1 & 1) != 0 )
    *(uint8_t *)v3 = 0;
  v4 = (uint16_t *)(a1 + 92);
  v5 = 64;
  if ( ((a1 + 92) & 1) != 0 )
  {
    v4 = (uint16_t *)(a1 + 93);
    *(uint8_t *)(a1 + 92) = 0;
    LOWORD(v5) = 63;
    if ( ((a1 + 93) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( ((uint8_t)(uintptr_t)(v4) & 2) == 0 )
  {
    goto LABEL_9;
  }
  *v4 = 0;
  v5 -= 2;
  ++v4;
LABEL_9:
  result = 0;
  memset(v4, 0, 4 * (v5 >> 2));
  v7 = &v4[2 * (v5 >> 2)];
  if ( (v5 & 2) != 0 )
    *v7++ = 0;
  if ( (v5 & 1) != 0 )
    *(uint8_t *)v7 = 0;
  *(uint32_t *)(a1 + 208) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 180) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_690CB0  (binary VA: 0x690cb0)
// Original: sub_690CB0
// ----------------------------------------------------------------------------
void sub_690CB0(int a1)
{
  hkpWorld::Self *v1;
  hkpAction::Self *v2;

  if ( *(uint32_t *)(a1 + 24) != 0 )
  {
    v1 = *(hkpWorld::Self **)(*(uint32_t *)(*(uint32_t *)(a1 + 184) + *(uint32_t *)(**(uint32_t **)(a1 + 184) - 12) + 28) + 180);
    hkpWorld::lock(v1);
    v2 = *(hkpAction::Self **)(a1 + 24);
    if ( *((uint32_t *)v2 + 2) != 0 )
    {
      hkpWorld::removeAction(v1, v2);
      (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 24) + 48))(*(uint32_t *)(a1 + 24));
      v2 = *(hkpAction::Self **)(a1 + 24);
    }
    sub_6B4810(v2);
    hkpWorld::unlock(v1);
    *(uint32_t *)(a1 + 24) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_690D40  (binary VA: 0x690d40)
// Original: sub_690D40
// ----------------------------------------------------------------------------
int sub_690D40(int a1, int a2, float a3)
{
  int result;
  int v4;
  int v5;
  float v6; // xmm1_4
  float v7; // xmm1_4
  char v8;
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm3_4
  float v12; // xmm4_4
  float v13; // xmm3_4
  float v14; // xmm0_4
  float v15; // xmm0_4
  float v16; // xmm3_4
  float v17; // xmm1_4
  float v18; // xmm4_4
  float v19; // xmm5_4
  float v20; // xmm4_4
  float v21; // xmm1_4
  float v22; // xmm1_4
  float v23; // xmm1_4
  float v24; // xmm2_4
  float v25; // xmm1_4

  result = a1;
  v4 = *(uint32_t *)(a1 + 24);
  if ( v4 == 0 )
    return result;
  v5 = *(uint32_t *)(v4 + 88);
  if ( *(uint8_t *)(a2 + 22) != 0 )
  {
    v9 = *(float *)a2 - *(float *)(a1 + 160);
    v10 = (float)(v9 - *(float *)(a1 + 168)) / a3;
    v11 = (float)(a3 * v9) + *(float *)(a1 + 176);
    *(float *)(a1 + 176) = v11;
    v12 = *(float *)(a2 + 24) * v9;
    v13 = v11 * *(float *)(a2 + 28);
    v14 = v10 * *(float *)(a2 + 32);
    *(float *)(a1 + 168) = v9;
    v15 = (float)(v14 + v12) + v13;
    *(float *)(a1 + 160) = v15;
    v16 = *(float *)(a2 + 4) - *(float *)(a1 + 164);
    v17 = (float)(v16 - *(float *)(a1 + 172)) / a3;
    v18 = (float)(a3 * v16) + *(float *)(a1 + 180);
    *(float *)(a1 + 180) = v18;
    v19 = *(float *)(a2 + 24) * v16;
    v20 = v18 * *(float *)(a2 + 28);
    v21 = v17 * *(float *)(a2 + 32);
    *(float *)(a1 + 172) = v16;
    *(float *)(a1 + 164) = (float)(v21 + v19) + v20;
    *(float *)(v5 + 8) = fmaxf(fminf(v15, 1.0), -1.0);
    *(float *)(v5 + 12) = fmaxf(fminf(*(float *)(a1 + 164), 1.0), -1.0);
  }
  else
  {
    *(uint32_t *)(v5 + 12) = *(uint32_t *)(a2 + 4);
    *(uint32_t *)(v5 + 8) = *(uint32_t *)a2;
  }
  if ( *(uint8_t *)(a2 + 36) != 0 )
  {
    if ( *(float *)(a1 + 4) == 5.0 )
      goto LABEL_11;
    *(uint32_t *)(a1 + 12) = 1084227584;
    *(uint32_t *)(a1 + 8) = 1084227584;
    *(uint32_t *)(a1 + 4) = 1084227584;
    goto LABEL_10;
  }
  v6 = *(float *)(a1 + 12);
  if ( v6 <= 0.01f )
  {
    v7 = 1.0;
  }
  else if ( v6 == 0.0 )
  {
    v7 = 0.0;
  }
  else
  {
    v7 = 1.0 - (float)(*(float *)(a1 + 4) / v6);
  }
  *(float *)(v5 + 12) = v7;
  v22 = *(float *)(a1 + 4);
  *(float *)(a1 + 8) = v22;
  v23 = v22 - a3;
  *(float *)(a1 + 4) = v23;
  if ( v23 < 0.0 )
  {
    *(uint32_t *)(a1 + 4) = 0;
    v23 = 0.0;
  }
  v24 = *(float *)(a1 + 16);
  if ( v24 != 0.0 )
  {
    *(float *)(a1 + 4) = v23 + v24;
    v25 = *(float *)(a1 + 20);
    if ( v25 >= 0.0 != v24 >= 0.0 )
    {
LABEL_10:
      *(uint32_t *)(a1 + 16) = 0;
      *(uint32_t *)(a1 + 20) = 0;
      goto LABEL_11;
    }
    *(float *)(a1 + 20) = v25 - v24;
  }
LABEL_11:
  if ( *(float *)(a2 + 4) > 0.1f && *(uint8_t *)(a2 + 21) != 0 )
  {
    *(uint8_t *)(v5 + 17) = 1;
    *(uint32_t *)(v5 + 12) = 0;
  }
  else
  {
    *(uint8_t *)(v5 + 17) = 0;
  }
  *(uint8_t *)(v5 + 16) = *(uint8_t *)(a2 + 20);
  v8 = 0;
  if ( *(uint8_t *)(a2 + 36) != 0 )
    v8 = *(uint8_t *)(a2 + 20) ^ 1;
  *(uint8_t *)(a1 + 212) = v8;
  return (int)(uintptr_t)(hkpEntity::activate(*(hkpEntity::Self **)(*(uint32_t *)(a1 + 24) + 24)));
}

// ----------------------------------------------------------------------------
// Function: sub_690FE0  (binary VA: 0x690fe0)
// Original: sub_690FE0
// ----------------------------------------------------------------------------
int sub_690FE0(int a1, int a2, float a3)
{
  int v3;

  v3 = *(uint32_t *)(a1 + 148);
  if ( v3 != 0 )
    sub_690D40(v3, a2, a3);
  return sub_659450(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_691050  (binary VA: 0x691050)
// Original: sub_691050
// ----------------------------------------------------------------------------
int sub_691050(int a1, int a2)
{
  return (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 184) + 24))(*(uint32_t *)(a1 + 184), *(uint32_t *)(a2 + 8));
}

// ----------------------------------------------------------------------------
// Function: sub_691080  (binary VA: 0x691080)
// Original: sub_691080
// ----------------------------------------------------------------------------
int sub_691080(int a1, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;

  v2 = *(uint32_t *)(a1 + 24);
  if ( a2 < 0 || v2 == 0 )
    return 0;
  result = 0;
  if ( a2 < *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32) )
  {
    v4 = *(uint32_t *)(*(uint32_t *)(v2 + 76) + 224 * a2 + 36);
    if ( v4 != 0 )
    {
      v5 = *(uint32_t *)(v4 + 12);
      if ( v5 != 0 )
        return G4_VCALL<int>(v5, 224);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6910E0  (binary VA: 0x6910e0)
// Original: sub_6910E0
// ----------------------------------------------------------------------------
int sub_6910E0(int a1)
{
  int v1;
  int result;
  char v3;
  char v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  v1 = *(uint32_t *)(a1 + 24);
  result = 0;
  if ( v1 != 0 )
  {
    v3 = *(uint8_t *)(*(uint32_t *)(v1 + 28) + 32);
    if ( v3 > 0 )
    {
      v4 = *(uint8_t *)(*(uint32_t *)(v1 + 28) + 32);
      v5 = *(uint32_t *)(a1 + 24);
      v6 = 0;
      v7 = 0;
      while ( 1 )
      {
        if ( (uint8_t)v3 > v7 )
        {
          v8 = *(uint32_t *)(*(uint32_t *)(v1 + 76) + v6 + 36);
          if ( v8 != 0 )
          {
            v9 = *(uint32_t *)(v8 + 12);
            if ( v9 != 0 )
            {
              if ( G4_VCALL<uint8_t>(v9, 224) != 0 )
                return 1;
              v5 = *(uint32_t *)(a1 + 24);
              v4 = *(uint8_t *)(*(uint32_t *)(v5 + 28) + 32);
            }
          }
        }
        ++v7;
        v6 += 224;
        if ( v4 <= v7 )
          break;
        v3 = v4;
        v1 = v5;
      }
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691180  (binary VA: 0x691180)
// Original: sub_691180
// ----------------------------------------------------------------------------
int sub_691180(int a1)
{
  int v2;

  if ( *(uint32_t *)(a1 + 24) != 0
    && (v2 = *(uint32_t *)(**(uint32_t **)(a1 + 184) - 12) + *(uint32_t *)(a1 + 184),
        (*(uint8_t (**)(int))(*(uint32_t *)v2 + 56))(v2) != 0) )
  {
    return sub_688A40(a1);
  }
  else
  {
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6911C0  (binary VA: 0x6911c0)
// Original: sub_6911C0
// ----------------------------------------------------------------------------
int sub_6911C0(int a1, int a2)
{
  int v2;
  int result;
  int v4;

  v2 = *(uint32_t *)(a1 + 24);
  if ( a2 < 0 || v2 == 0 )
    return 0;
  result = 0;
  if ( a2 < *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32) )
  {
    v4 = *(uint32_t *)(*(uint32_t *)(v2 + 76) + 224 * a2 + 36);
    if ( v4 != 0 )
      return *(uint32_t *)(v4 + 12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691210  (binary VA: 0x691210)
// Original: sub_691210
// ----------------------------------------------------------------------------
float * sub_691210(float *a1, int a2, int a3)
{
  float *result;
  uint32_t *v4;
  int v5;
  float v6; // xmm2_4
  float *v7;
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm2_4

  result = a1;
  v4 = *(uint32_t **)(a2 + 24);
  if ( a3 >= 0 && v4 != nullptr && (v5 = v4[7], a3 < *(uint8_t *)(v5 + 32)) )
  {
    v6 = fmaxf(*(float *)(v4[19] + 224 * a3 + 112), 0.0) + *(float *)(*(uint32_t *)(v5 + 140) + 40 * a3);
    v7 = (float *)(*(uint32_t *)(v4[13] + 8) + 48 * a3);
    v8 = (float)((float)(v7[5] * v6) + v7[1]) * 100.0;
    v9 = (float)((float)(v7[6] * v6) + v7[2]) * 100.0;
    v10 = (float)((float)(v6 * v7[4]) + *v7) * 100.0;
    a1[1] = v8;
    a1[2] = v9;
    *a1 = v10;
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691300  (binary VA: 0x691300)
// Original: sub_691300
// ----------------------------------------------------------------------------
uint32_t * sub_691300(uint32_t *a1, int a2, int a3)
{
  uint32_t *result;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;

  result = a1;
  v4 = *(uint32_t *)(a2 + 24);
  if ( a3 >= 0 && v4 != 0 && a3 < *(uint8_t *)(*(uint32_t *)(v4 + 28) + 32) )
  {
    v5 = (uint32_t *)(*(uint32_t *)(v4 + 76) + 224 * a3);
    v6 = v5[5];
    v7 = v5[6];
    v8 = v5[4];
    a1[1] = v6;
    *a1 = v8;
    a1[2] = v7;
  }
  else
  {
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691380  (binary VA: 0x691380)
// Original: sub_691380
// ----------------------------------------------------------------------------
int sub_691380(int a1)
{
  int v1;
  char v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v9;

  v9 = 0;
  v1 = *(uint32_t *)(a1 + 24);
  if ( v1 != 0 )
  {
    v2 = *(uint8_t *)(*(uint32_t *)(v1 + 28) + 32);
    if ( v2 > 0 )
    {
      v3 = *(uint32_t *)(a1 + 24);
      v4 = 0;
      v5 = 0;
      while ( 1 )
      {
        v6 = *(uint32_t *)(*(uint32_t *)(v1 + 76) + v4 + 36);
        if ( v6 != 0 )
        {
          v7 = *(uint32_t *)(v6 + 12);
          if ( v7 != 0 )
          {
            if ( G4_VCALL<uint8_t>(v7, 224) != 0 )
              ++v9;
            v3 = *(uint32_t *)(a1 + 24);
            v2 = *(uint8_t *)(*(uint32_t *)(v3 + 28) + 32);
          }
        }
        ++v5;
        v4 += 224;
        if ( v2 <= v5 )
          break;
        v1 = v3;
      }
    }
  }
  return v9;
}

// ----------------------------------------------------------------------------
// Function: sub_691400  (binary VA: 0x691400)
// Original: sub_691400
// ----------------------------------------------------------------------------
int sub_691400(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_691400)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_691490  (binary VA: 0x691490)
// Original: sub_691490
// ----------------------------------------------------------------------------
int sub_691490(int a1, uint32_t *a2, uint32_t *a3, int a4)
{
  int v4;
  int v5;
  int v6;
  int v7; // xmm0_4
  int v8;
  int v9;
  char v10;
  int result;
  int v12;
  int v13;
  int v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef uint8_t _g4_t_v20[32];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v15)) > _g4_s0 ? (12u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v16)) > _g4_s1 ? (16u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v17)) > _g4_s2 ? (16u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v18)) > _g4_s3 ? (20u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v19)) > _g4_s4 ? (24u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v20)) > _g4_s5 ? (28u + sizeof(_g4_t_v20)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 20u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);

  *(uint32_t *)(a4 + 16) = a2[4];
  *(uint32_t *)(a4 + 20) = a2[5];
  *(uint32_t *)(a4 + 24) = a2[6];
  *(uint32_t *)(a4 + 28) = a2[7];
  v4 = a3[44];
  v15 = a3[50];
  v5 = a3[42];
  v6 = a3[45];
  v16 = a3[49];
  v18 = a3[48];
  v19 = a3[46];
  v7 = a3[40];
  *(uint32_t *)(a4 + 52) = a3[41];
  *(uint32_t *)(a4 + 48) = v7;
  *(uint32_t *)(a4 + 56) = v5;
  *(uint32_t *)(a4 + 60) = 0;
  *(uint32_t *)(a4 + 64) = v4;
  *(uint32_t *)(a4 + 68) = v6;
  *(uint32_t *)(a4 + 72) = v19;
  *(uint32_t *)(a4 + 76) = 0;
  *(uint32_t *)(a4 + 92) = 0;
  *(uint32_t *)(a4 + 80) = v18;
  *(uint32_t *)(a4 + 84) = v16;
  *(uint32_t *)(a4 + 88) = v15;
  *(uint32_t *)(a4 + 128) = a3[56];
  *(uint32_t *)(a4 + 96) = a3[57];
  *(uint32_t *)(a4 + 100) = a3[58];
  *(uint32_t *)(a4 + 104) = a3[59];
  *(uint32_t *)(a4 + 116) = a3[60];
  *(uint32_t *)(a4 + 120) = a3[61];
  *(uint32_t *)(a4 + 124) = a3[62];
  *(uint32_t *)(a4 + 108) = a3[63];
  *(uint32_t *)(a4 + 112) = a3[64];
  v8 = a3[65];
  v9 = (char)v8;
  v10 = v8;
  *(uint8_t *)(a4 + 32) = v8;
  result = *(uint32_t *)(a4 + 148) & 0x3FFFFFFF;
  if ( v9 > result )
  {
    v12 = 2 * result;
    if ( v12 < v9 )
      v12 = v9;
    result = (int)(uintptr_t)(hkArrayUtil::reserve(
               (hkArrayUtil::Self *)v20,
               (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
               (void *)(a4 + 140),
               v12,
               40));
    v10 = *(uint8_t *)(a4 + 32);
  }
  *(uint32_t *)(a4 + 144) = v9;
  if ( v10 > 0 )
  {
    result = (int)(uintptr_t)(a3);
    v17 = 0;
    do
    {
      v13 = result - (uint32_t)(uintptr_t)(a3);
      ++v17;
      *(uint8_t *)(*(uint32_t *)(a4 + 140) + v13 + 36) = *(uint32_t *)(result + 300);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 12) = *(uint32_t *)(result + 276);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 24) = *(uint32_t *)(result + 288);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13) = *(uint32_t *)(result + 264);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 8) = *(uint32_t *)(result + 272);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 4) = *(uint32_t *)(result + 268);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 16) = *(uint32_t *)(result + 280);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 20) = *(uint32_t *)(result + 284);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 28) = *(uint32_t *)(result + 292);
      v14 = *(uint32_t *)(result + 296);
      result += 40;
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 32) = v14;
    }
    while ( *(char *)(a4 + 32) > v17 );
  }
  *(uint32_t *)(a4 + 132) = 1045220557;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691740  (binary VA: 0x691740)
// Original: sub_691740
// ----------------------------------------------------------------------------
int sub_691740(int a1, int a2, int a3, uint32_t *a4)
{
  int v4;
  int v5;
  int v6;
  int result;
  typedef int _g4_t_v8;
  typedef char _g4_t_v9[32];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);

  v4 = *(char *)(a3 + 32);
  v5 = a4[6] & 0x3FFFFFFF;
  if ( v4 > v5 )
  {
    v6 = 2 * v5;
    v8 = *(char *)(a3 + 32);
    if ( v6 < v4 )
      v6 = *(char *)(a3 + 32);
    hkArrayUtil::reserve((hkArrayUtil::Self *)v9, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, a4 + 4, v6, 1);
    v4 = v8;
  }
  a4[5] = v4;
  a4[2] = *(uint32_t *)(a2 + 1092);
  result = *(uint32_t *)(a2 + 1096);
  a4[3] = result;
  if ( *(char *)(a3 + 32) > 0 )
  {
    result = 0;
    do
    {
      *(uint8_t *)(a4[4] + result) = *(uint8_t *)(a2 + result + 1100);
      ++result;
    }
    while ( *(char *)(a3 + 32) > result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691860  (binary VA: 0x691860)
// Original: sub_691860
// ----------------------------------------------------------------------------
int sub_691860(long double a1, int a2, int a3, int a4, int a5)
{
  int v5;
  int result;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  float v14; // xmm1_4
  float v15; // xmm2_4
  float v16; // xmm3_4
  typedef float _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef uint8_t _g4_t_v21[32];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v17)) > _g4_s0 ? (0u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v18)) > _g4_s1 ? (16u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v19)) > _g4_s2 ? (16u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v20)) > _g4_s3 ? (20u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v21)) > _g4_s4 ? (28u + sizeof(_g4_t_v21)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 0u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 20u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);

  v5 = a4;
  result = *(uint32_t *)(a3 + 944);
  v7 = *(uint32_t *)(a5 + 36) & 0x3FFFFFFF;
  if ( result > v7 )
  {
    v8 = 2 * v7;
    v18 = *(uint32_t *)(a3 + 944);
    if ( v8 < result )
      v8 = *(uint32_t *)(a3 + 944);
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v21,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (void *)(a5 + 28),
      v8,
      4);
    result = v18;
  }
  v9 = *(uint32_t *)(a5 + 48);
  *(uint32_t *)(a5 + 32) = result;
  v10 = v9 & 0x3FFFFFFF;
  v11 = *(char *)(a4 + 32);
  if ( v11 > v10 )
  {
    v12 = 2 * v10;
    v19 = result;
    v20 = *(char *)(a4 + 32);
    if ( v12 < v11 )
      v12 = *(char *)(a4 + 32);
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v21,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (void *)(a5 + 40),
      v12,
      4);
    v11 = v20;
    result = v19;
  }
  *(uint32_t *)(a5 + 44) = v11;
  *(uint32_t *)(a5 + 8) = *(uint32_t *)(a3 + 948);
  *(uint32_t *)(a5 + 12) = *(uint32_t *)(a3 + 952);
  *(uint32_t *)(a5 + 20) = *(uint32_t *)(a3 + 956);
  *(uint32_t *)(a5 + 24) = *(uint32_t *)(a3 + 960);
  if ( result > 0 )
  {
    v13 = 4 * result;
    result = 0;
    do
    {
      *(uint32_t *)(*(uint32_t *)(a5 + 28) + result) = *(uint32_t *)(a3 + result + 964);
      result += 4;
    }
    while ( result != v13 );
    v5 = a4;
  }
  if ( *(char *)(v5 + 32) > 0 )
  {
    result = 0;
    do
    {
      *(uint32_t *)(*(uint32_t *)(a5 + 40) + 4 * result) = *(uint32_t *)(a3 + 4 * result + 1012);
      ++result;
    }
    while ( *(char *)(v5 + 32) > result );
  }
  if ( *(float *)(a5 + 16) == 0.0 )
  {
    result = *(uint32_t *)(a3 + 944);
    if ( (unsigned int)(result - 1) <= 0xB )
    {
      v14 = *(float *)(a3 + 1076);
      if ( v14 > 0.0 )
      {
        v15 = *(float *)(a3 + 1080);
        if ( v15 > 0.0 )
        {
          v16 = *(float *)(a3 + 1084);
          if ( v16 > 0.0 && *(float *)(a3 + 4 * result + 960) > 0.0 )
          {
            *(float *)(a5 + 16) = hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatio(
                       COERCE_UNSIGNED_INT(v14 * 0.62150407f),
                       v15,
                       v16,
                       *(float *)(a3 + 4 * result + 960),
                       v17);
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691A20  (binary VA: 0x691a20)
// Original: sub_691A20
// ----------------------------------------------------------------------------
int sub_691A20(int a1, int a2, int a3, int a4)
{
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int result;
  uint8_t v11[32];

  v4 = *(char *)(a3 + 32);
  v5 = *(uint32_t *)(a4 + 16) & 0x3FFFFFFF;
  if ( v4 > v5 )
  {
    v6 = 2 * v5;
    if ( v6 < v4 )
      v6 = *(char *)(a3 + 32);
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v11,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (void *)(a4 + 8),
      v6,
      12);
  }
  *(uint32_t *)(a4 + 12) = v4;
  if ( *(char *)(a3 + 32) > 0 )
  {
    v7 = 0;
    do
    {
      v8 = 12 * v7;
      *(uint32_t *)(*(uint32_t *)(a4 + 8) + v8) = *(uint32_t *)(a2 + 4 * v7 + 1116);
      *(uint8_t *)(*(uint32_t *)(a4 + 8) + v8 + 8) = *(uint8_t *)(a2 + v7 + 1180);
      v9 = *(uint32_t *)(a2 + 4 * v7++ + 1196);
      *(uint32_t *)(*(uint32_t *)(a4 + 8) + v8 + 4) = v9;
    }
    while ( *(char *)(a3 + 32) > v7 );
  }
  result = *(uint32_t *)(a2 + 1260);
  *(uint32_t *)(a4 + 20) = result;
  *(float *)(a4 + 24) = 0.2777778f * *(float *)(a2 + 1264);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691B10  (binary VA: 0x691b10)
// Original: sub_691B10
// ----------------------------------------------------------------------------
int sub_691B10(int a1, uint32_t *a2, int a3, uint32_t *a4)
{
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int result;
  uint32_t *v12;
  int v13;
  int v14;
  uint32_t *v15;
  uint32_t *v16;
  int v17; // xmm0_4
  int v18;
  uint32_t *v19;
  int v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef uint8_t _g4_t_v25[32];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v21)) > _g4_s0 ? (12u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v22)) > _g4_s1 ? (16u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v23)) > _g4_s2 ? (20u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v24)) > _g4_s3 ? (24u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v25)) > _g4_s4 ? (28u + sizeof(_g4_t_v25)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 16u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 20u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 24u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 28u);

  v4 = *(char *)(a3 + 32);
  v5 = a4[4] & 0x3FFFFFFF;
  if ( v4 > v5 )
  {
    v6 = 2 * v5;
    if ( v6 < v4 )
      v6 = *(char *)(a3 + 32);
    hkArrayUtil::reserve((hkArrayUtil::Self *)v25, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, a4 + 2, v6, 48);
  }
  v7 = a4[7];
  a4[3] = v4;
  v8 = v7 & 0x3FFFFFFF;
  v9 = *(char *)(a3 + 32);
  if ( v9 > v8 )
  {
    v10 = 2 * v8;
    if ( v10 < v9 )
      v10 = *(char *)(a3 + 32);
    hkArrayUtil::reserve((hkArrayUtil::Self *)v25, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, a4 + 5, v10, 12);
  }
  result = a3;
  a4[6] = v9;
  if ( *(char *)(a3 + 32) > 0 )
  {
    v12 = a2;
    result = 0;
    v13 = 0;
    do
    {
      *(uint32_t *)(a4[2] + 4 * result + 32) = v12[317];
      v14 = 3 * v13++;
      v21 = v14;
      v15 = &a2[v14 + 380];
      v16 = (uint32_t *)(a4[2] + 4 * result);
      v23 = v15[3];
      v24 = v15[2];
      v17 = v15[1];
      v16[3] = 0;
      *v16 = v17;
      v16[1] = v24;
      v16[2] = v23;
      v18 = a2[v21 + 429];
      v22 = a2[v21 + 431];
      v19 = (uint32_t *)(a4[2] + 4 * result);
      v19[5] = a2[v21 + 430];
      v19[6] = v22;
      v19[4] = v18;
      v19[7] = 0;
      *(uint32_t *)(a4[5] + result) = v12[333];
      *(uint32_t *)(a4[5] + result + 4) = v12[349];
      v20 = v12[365];
      ++v12;
      *(uint32_t *)(a4[5] + result + 8) = v20;
      result += 12;
    }
    while ( *(char *)(a3 + 32) > v13 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691CE0  (binary VA: 0x691ce0)
// Original: sub_691CE0
// ----------------------------------------------------------------------------
uint32_t * sub_691CE0(int a1, uint32_t *a2, int a3, uint32_t *a4)
{
  int v5;
  int v6;

  a4[2] = a2[477];
  a4[3] = a2[478];
  a4[4] = a2[479];
  a4[5] = a2[480];
  v5 = a2[482];
  v6 = a2[483];
  a4[8] = a2[481];
  a4[9] = v5;
  a4[10] = v6;
  a4[11] = 0;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_691DC0  (binary VA: 0x691dc0)
// Original: sub_691DC0
// ----------------------------------------------------------------------------
float * sub_691DC0(float *a1, int a2, int a3)
{
  int v3;
  uint16_t *v4;
  unsigned int v5;
  uint16_t *v6;
  float v8; // xmm0_4
  int v9;
  int v10;
  float *v11;
  float *v12;
  float v13; // xmm6_4
  float v14; // xmm5_4
  float v15; // xmm4_4
  uint16_t *v16;
  float v17; // xmm7_4
  float v18; // xmm3_4
  float v19; // xmm1_4
  float v20; // xmm6_4
  float v21; // xmm2_4
  float v22; // xmm1_4
  float v23; // xmm0_4
  float v24; // xmm1_4
  float v25; // xmm7_4
  float v26; // xmm0_4
  float v27; // xmm4_4
  unsigned int v28;
  uint16_t *v29;
  float v30; // xmm2_4
  float v31; // xmm1_4
  typedef float *_g4_t_v32;
  typedef uint32_t _g4_t_v33[12];
  typedef uint8_t _g4_t_v34[48];
  typedef uint8_t _g4_t_v35[48];
  typedef uint8_t _g4_t_v36[48];
  typedef float _g4_t_v37[16];
  typedef uint32_t _g4_t_v38[12];
  typedef float _g4_t_v39;
  typedef float _g4_t_v40;
  typedef float _g4_t_v41;
  typedef float _g4_t_v42;
  enum : size_t {
    _g4_s0 = 416u,
    _g4_s1 = (12u + sizeof(_g4_t_v32)) > _g4_s0 ? (12u + sizeof(_g4_t_v32)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v33)) > _g4_s1 ? (16u + sizeof(_g4_t_v33)) : _g4_s1,
    _g4_s3 = (64u + sizeof(_g4_t_v34)) > _g4_s2 ? (64u + sizeof(_g4_t_v34)) : _g4_s2,
    _g4_s4 = (112u + sizeof(_g4_t_v35)) > _g4_s3 ? (112u + sizeof(_g4_t_v35)) : _g4_s3,
    _g4_s5 = (160u + sizeof(_g4_t_v36)) > _g4_s4 ? (160u + sizeof(_g4_t_v36)) : _g4_s4,
    _g4_s6 = (208u + sizeof(_g4_t_v37)) > _g4_s5 ? (208u + sizeof(_g4_t_v37)) : _g4_s5,
    _g4_s7 = (272u + sizeof(_g4_t_v38)) > _g4_s6 ? (272u + sizeof(_g4_t_v38)) : _g4_s6,
    _g4_s8 = (320u + sizeof(_g4_t_v39)) > _g4_s7 ? (320u + sizeof(_g4_t_v39)) : _g4_s7,
    _g4_s9 = (324u + sizeof(_g4_t_v40)) > _g4_s8 ? (324u + sizeof(_g4_t_v40)) : _g4_s8,
    _g4_s10 = (328u + sizeof(_g4_t_v41)) > _g4_s9 ? (328u + sizeof(_g4_t_v41)) : _g4_s9,
    _g4_s11 = (332u + sizeof(_g4_t_v42)) > _g4_s10 ? (332u + sizeof(_g4_t_v42)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 12u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 16u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 64u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 112u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 160u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 208u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 272u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 320u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 324u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 328u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 332u);

  if ( a3 < 0 || (v3 = *(uint32_t *)(a2 + 24), a3 >= *(char *)(*(uint32_t *)(v3 + 28) + 32)) )
  {
    v4 = (uint16_t *)(a1);
    v5 = 64;
    if ( ((uint8_t)(uintptr_t)(a1) & 1) != 0 )
    {
      *(uint8_t *)a1 = 0;
      v4 = (uint16_t *)((char *)a1 + 1);
      LOBYTE(v5) = 63;
    }
    if ( ((uint8_t)(uintptr_t)(v4) & 2) != 0 )
    {
      *v4 = 0;
      v5 -= 2;
      ++v4;
    }
    memset(v4, 0, 4 * (v5 >> 2));
    v6 = &v4[2 * (v5 >> 2)];
    if ( (v5 & 2) != 0 )
    {
      *v6++ = 0;
      if ( (v5 & 1) == 0 )
        goto LABEL_9;
    }
    else if ( (v5 & 1) == 0 )
    {
LABEL_9:
      *a1 = 1.0;
      a1[5] = 1.0;
      a1[10] = 1.0;
      a1[15] = 1.0;
      return a1;
    }
    *(uint8_t *)v6 = 0;
    goto LABEL_9;
  }
  v32 = (float *)(*(uint32_t *)(v3 + 76) + 224 * a3);
  hkRotationf::setAxisAngle((hkRotationf::Self *)v34, (const hkVector4f::Self *)(v32 + 36), -v32[50]);
  hkRotationf::set((hkRotationf::Self *)v35, (const hkQuaternionf::Self *)(*(uint32_t *)(*(uint32_t *)(a2 + 24) + 24) + 352));
  hkRotationf::set((hkRotationf::Self *)v36, (const hkQuaternionf::Self *)(v32 + 44));
  hkMatrix3f::setMul((hkMatrix3f::Self *)v36, (const hkMatrix3f::Self *)v35, (const hkMatrix3f::Self *)v36);
  hkMatrix3f::setMul((hkMatrix3f::Self *)v33, (const hkMatrix3f::Self *)v36, (const hkMatrix3f::Self *)v34);
  v8 = fmaxf(v32[28], 0.0);
  v9 = *(uint32_t *)(a2 + 24);
  v10 = *(uint32_t *)(v9 + 52);
  v11 = *(float **)(v9 + 24);
  v12 = (float *)(*(uint32_t *)(v10 + 8) + 48 * a3);
  v13 = *v12;
  v14 = v12[1];
  v15 = v12[2];
  v16 = (uint16_t *)(a1);
  v17 = v11[62] * v13;
  v18 = (float)((float)((float)((float)(v32[32] * v8) + v11[72]) + (float)(v11[60] * v13)) + (float)(v11[64] * v14))
      + (float)(v11[68] * v15);
  v19 = v11[61] * v13;
  v20 = v13 * v11[63];
  v21 = (float)((float)((float)((float)(v32[33] * v8) + v11[73]) + v19) + (float)(v11[65] * v14))
      + (float)(v11[69] * v15);
  v22 = v32[34] * v8;
  v23 = v8 * v32[35];
  v38[0] = v33[0];
  v24 = (float)((float)(v22 + v11[74]) + v17) + (float)(v11[66] * v14);
  v25 = v11[70] * v15;
  v26 = (float)((float)(v23 + v11[75]) + v20) + (float)(v14 * v11[67]);
  v27 = v15 * v11[71];
  v38[1] = v33[1];
  v38[2] = v33[2];
  v38[3] = v33[3];
  v38[4] = v33[4];
  v38[5] = v33[5];
  v38[6] = v33[6];
  v38[7] = v33[7];
  v38[8] = v33[8];
  v38[9] = v33[9];
  v38[10] = v33[10];
  v38[11] = v33[11];
  v39 = v18;
  v40 = v21;
  v41 = v24 + v25;
  v42 = v26 + v27;
  hkTransformf::get4x4ColumnMajor((hkTransformf::Self *)v38, v37);
  v28 = 64;
  if ( ((uint8_t)(uintptr_t)(a1) & 1) != 0 )
  {
    *(uint8_t *)a1 = 0;
    v16 = (uint16_t *)((char *)a1 + 1);
    LOBYTE(v28) = 63;
  }
  if ( ((uint8_t)(uintptr_t)(v16) & 2) != 0 )
  {
    *v16 = 0;
    v28 -= 2;
    ++v16;
  }
  memset(v16, 0, 4 * (v28 >> 2));
  v29 = &v16[2 * (v28 >> 2)];
  if ( (v28 & 2) != 0 )
  {
    *v29++ = 0;
    if ( (v28 & 1) == 0 )
      goto LABEL_16;
  }
  else if ( (v28 & 1) == 0 )
  {
LABEL_16:
    std::memcpy(a1, v37, 64);
    v30 = v40 * 100.0;
    v31 = v41 * 100.0;
    a1[12] = 100.0 * v39;
    a1[13] = v30;
    a1[14] = v31;
    return a1;
  }
  *(uint8_t *)v29 = 0;
  goto LABEL_16;
}

// ----------------------------------------------------------------------------
// Function: sub_6922C0  (binary VA: 0x6922c0)
// Original: sub_6922C0
// ----------------------------------------------------------------------------
float * sub_6922C0(float *a1, int a2, int a3)
{
  int v3;
  uint16_t *v4;
  unsigned int v5;
  uint16_t *v6;
  float v8; // xmm3_4
  float v9; // xmm5_4
  float v10; // xmm7_4
  float v11; // xmm2_4
  float v12; // xmm4_4
  float v13; // xmm1_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  int v16;
  float *v17;
  float v18; // xmm3_4
  float v19; // xmm2_4
  float v20; // xmm1_4
  uint16_t *v21;
  unsigned int v22;
  uint16_t *v23;
  float v24; // xmm2_4
  float v25; // xmm1_4
  typedef float *_g4_t_v26;
  typedef float _g4_t_v27[4];
  typedef float _g4_t_v28[16];
  typedef uint8_t _g4_t_v29[48];
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (12u + sizeof(_g4_t_v26)) > _g4_s0 ? (12u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v27)) > _g4_s1 ? (16u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v28)) > _g4_s2 ? (32u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (96u + sizeof(_g4_t_v29)) > _g4_s3 ? (96u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (144u + sizeof(_g4_t_v30)) > _g4_s4 ? (144u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (148u + sizeof(_g4_t_v31)) > _g4_s5 ? (148u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (152u + sizeof(_g4_t_v32)) > _g4_s6 ? (152u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (156u + sizeof(_g4_t_v33)) > _g4_s7 ? (156u + sizeof(_g4_t_v33)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 12u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 16u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 96u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 144u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 148u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 152u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 156u);

  if ( a3 < 0 || (v3 = *(uint32_t *)(a2 + 24), a3 >= *(char *)(*(uint32_t *)(v3 + 28) + 32)) )
  {
    v4 = (uint16_t *)(a1);
    v5 = 64;
    if ( ((uint8_t)(uintptr_t)(a1) & 1) != 0 )
    {
      *(uint8_t *)a1 = 0;
      v4 = (uint16_t *)((char *)a1 + 1);
      LOBYTE(v5) = 63;
    }
    if ( ((uint8_t)(uintptr_t)(v4) & 2) != 0 )
    {
      *v4 = 0;
      v5 -= 2;
      ++v4;
    }
    memset(v4, 0, 4 * (v5 >> 2));
    v6 = &v4[2 * (v5 >> 2)];
    if ( (v5 & 2) != 0 )
    {
      *v6++ = 0;
      if ( (v5 & 1) == 0 )
        goto LABEL_9;
    }
    else if ( (v5 & 1) == 0 )
    {
LABEL_9:
      *a1 = 1.0;
      a1[5] = 1.0;
      a1[10] = 1.0;
      a1[15] = 1.0;
      return a1;
    }
    *(uint8_t *)v6 = 0;
    goto LABEL_9;
  }
  v26 = (float *)(*(uint32_t *)(v3 + 76) + 224 * a3);
  hkQuaternionf::setAxisAngle((hkQuaternionf::Self *)v28, (const hkVector4f::Self *)(v26 + 36), -v26[50]);
  v8 = v26[44];
  v9 = v26[46];
  v10 = v28[1] * v26[47];
  v27[0] = (float)((float)((float)(v28[3] * v8) + (float)(v26[47] * v28[0])) + (float)(v26[45] * v28[2]))
         - (float)(v28[1] * v9);
  v11 = v28[0] * v26[45];
  v12 = v28[2] * v26[47];
  v13 = (float)(v28[3] * v26[47]) - (float)((float)(v28[2] * v9) + (float)(v28[0] * v8));
  v27[1] = (float)((float)((float)(v26[45] * v28[3]) + v10) + (float)(v28[0] * v9)) - (float)(v28[2] * v8);
  v14 = v13 - (float)(v28[1] * v26[45]);
  v15 = fmaxf(v26[28], 0.0);
  v16 = *(uint32_t *)(*(uint32_t *)(a2 + 24) + 52);
  v27[2] = (float)((float)((float)(v9 * v28[3]) + v12) + (float)(v8 * v28[1])) - v11;
  v27[3] = v14;
  v17 = (float *)(*(uint32_t *)(v16 + 8) + 48 * a3);
  v18 = (float)(v17[5] * v15) + v17[1];
  v19 = (float)(v17[6] * v15) + v17[2];
  v20 = (float)(v17[7] * v15) + v17[3];
  v30 = (float)(v15 * v17[4]) + *v17;
  v31 = v18;
  v32 = v19;
  v33 = v20;
  hkRotationf::set((hkRotationf::Self *)v29, (const hkQuaternionf::Self *)v27);
  v21 = (uint16_t *)(a1);
  hkTransformf::get4x4ColumnMajor((hkTransformf::Self *)v29, v28);
  v22 = 64;
  if ( ((uint8_t)(uintptr_t)(a1) & 1) != 0 )
  {
    *(uint8_t *)a1 = 0;
    v21 = (uint16_t *)((char *)a1 + 1);
    LOBYTE(v22) = 63;
  }
  if ( ((uint8_t)(uintptr_t)(v21) & 2) != 0 )
  {
    *v21 = 0;
    v22 -= 2;
    ++v21;
  }
  memset(v21, 0, 4 * (v22 >> 2));
  v23 = &v21[2 * (v22 >> 2)];
  if ( (v22 & 2) != 0 )
  {
    *v23++ = 0;
    if ( (v22 & 1) == 0 )
      goto LABEL_16;
  }
  else if ( (v22 & 1) == 0 )
  {
LABEL_16:
    std::memcpy(a1, v28, 64);
    v24 = v31 * 100.0;
    v25 = v32 * 100.0;
    a1[12] = 100.0 * v30;
    a1[13] = v24;
    a1[14] = v25;
    return a1;
  }
  *(uint8_t *)v23 = 0;
  goto LABEL_16;
}

// ----------------------------------------------------------------------------
// Function: sub_6926B0  (binary VA: 0x6926b0)
// Original: sub_6926B0
// ----------------------------------------------------------------------------
float * sub_6926B0(float *a1, int a2, int a3)
{
  float *result;
  uint32_t *v4;
  float v5; // xmm2_4
  float *v6;
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm2_4

  result = a1;
  if ( a3 < 0 || (v4 = *(uint32_t **)(a2 + 24), a3 >= *(char *)(v4[7] + 32)) )
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  else
  {
    v5 = fmaxf(*(float *)(v4[19] + 224 * a3 + 112), 0.0);
    v6 = (float *)(*(uint32_t *)(v4[13] + 8) + 48 * a3);
    v7 = (float)((float)(v6[5] * v5) + v6[1]) * 100.0;
    v8 = (float)((float)(v6[6] * v5) + v6[2]) * 100.0;
    v9 = (float)((float)(v5 * v6[4]) + *v6) * 100.0;
    a1[1] = v7;
    a1[2] = v8;
    *a1 = v9;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_692770  (binary VA: 0x692770)
// Original: sub_692770
// ----------------------------------------------------------------------------
double * sub_692770(double *a1, int a2, int a3)
{
  int v3;
  float *v5;
  typedef g4_int128_t _g4_t_v6;
  typedef float _g4_t_v7[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);

  if ( a3 >= 0 && (v3 = *(uint32_t *)(a2 + 24), a3 < *(char *)(*(uint32_t *)(v3 + 28) + 32)) )
  {
    v5 = (float *)(*(uint32_t *)(v3 + 76) + 224 * a3);
    hkQuaternionf::setAxisAngle((hkQuaternionf::Self *)v7, (const hkVector4f::Self *)(v5 + 36), -v5[50]);
    sub_689190((float *)&v6, v5 + 44, v7);
    *(g4_int128_t *)a1 = v6;
  }
  else
  {
    _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
    _mm_storeh_ps(a1 + 1, G4_BITCAST<__m128>(xmmword_1C7C230));
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_692850  (binary VA: 0x692850)
// Original: sub_692850
// ----------------------------------------------------------------------------
int * sub_692850(int *a1, int a2)
{
  int *v2;
  uint32_t *v3;
  int v4;
  char *v5;
  int v6;
  int v7;
  int v8; // xmm0_4
  int v9;
  unsigned int v11;
  unsigned int v12;
  uint32_t *v13;
  char *v14;
  char *v15;
  uint32_t *v16;
  int *v17;
  int v18;
  char *v19;
  char *v20;
  uint32_t *v21;
  int v22;
  int v23;
  bool v24; // cc
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  char *i;
  unsigned int v32;
  char *v33;
  size_t v34;
  int v35;
  unsigned int v36;

  v2 = a1;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v3 = *(uint32_t **)(a2 + 24);
  if ( v3 != nullptr && *(uint8_t *)(v3[7] + 32) != 0 )
  {
    v4 = 0;
    v30 = 0;
    v5 = nullptr;
    v29 = 0;
    for ( i = nullptr; ; i = (char *)v2[2] )
    {
      v6 = *(uint32_t *)(v3[13] + 8);
      v7 = *(uint32_t *)(v3[19] + v4 + 112);
      v8 = *(uint32_t *)(v6 + v30 + 32);
      if ( v5 == i )
      {
        v11 = (int)(uintptr_t)(&v5[-*v2]) >> 3;
        v34 = 8;
        v32 = v11;
        if ( v11 != 0 )
        {
          v12 = 2 * v11;
          if ( v11 <= 2 * v11 )
          {
            v23 = 16 * v11;
            v24 = v12 <= 0x1FFFFFFF;
            v25 = -8;
            if ( v24 )
              v25 = v23;
            v34 = v25;
          }
          else
          {
            v34 = 0xFFFFFFF8;
          }
        }
        v28 = v7;
        v26 = v4;
        v35 = opNew(v34);
        v36 = v35 + 8;
        v4 = v26;
        v13 = (uint32_t *)(v35 + 8 * v32);
        if ( v13 != nullptr )
        {
          *v13 = v28;
          v13[1] = v8;
        }
        if ( v5 != (char *)*v2 )
        {
          v15 = (char *)*v2;
          v16 = (uint32_t *)v35;
          v14 = (char *)*v2;
          v17 = v2;
          do
          {
            if ( v16 != nullptr )
            {
              v18 = *(uint32_t *)v15;
              v16[1] = *((uint32_t *)v15 + 1);
              *v16 = v18;
            }
            v15 += 8;
            v16 += 2;
          }
          while ( v5 != v15 );
          v2 = v17;
          v4 = v26;
          v36 = v35 + 8 * ((unsigned int)(v5 - (v14 + 8)) >> 3) + 16;
        }
        v19 = (char *)v2[1];
        if ( v5 == v19 )
        {
          v5 = (char *)v36;
        }
        else
        {
          v20 = v5;
          v21 = (uint32_t *)v36;
          v33 = v5;
          do
          {
            if ( v21 != nullptr )
            {
              v22 = *(uint32_t *)v20;
              v21[1] = *((uint32_t *)v20 + 1);
              *v21 = v22;
            }
            v20 += 8;
            v21 += 2;
          }
          while ( v19 != v20 );
          v5 = (char *)(v36 + 8 * ((unsigned int)(v19 - (v33 + 8)) >> 3) + 8);
        }
        if ( *v2 != 0 )
        {
          v27 = v4;
          opDelete((void *)*v2);
          v4 = v27;
        }
        v2[1] = (int)(uintptr_t)(v5);
        *v2 = v35;
        v2[2] = v34 + v35;
      }
      else
      {
        v9 = 0;
        if ( v5 != nullptr )
        {
          *(uint32_t *)v5 = v7;
          *((uint32_t *)v5 + 1) = v8;
          v9 = v2[1];
        }
        v5 = (char *)(v9 + 8);
        v2[1] = v9 + 8;
      }
      ++v29;
      v30 += 48;
      v4 += 224;
      v3 = *(uint32_t **)(a2 + 24);
      if ( *(uint8_t *)(v3[7] + 32) <= v29 )
        break;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_692A90  (binary VA: 0x692a90)
// Original: sub_692A90
// ----------------------------------------------------------------------------
int sub_692A90(int a1)
{
  int v1;
  int v2;
  int v3;
  uint8_t v4;
  int v5;
  int v6;
  int v7;
  int result;
  int v9;
  int v10;

  if ( *(uint32_t *)(a1 + 24) != 0 )
  {
    v9 = *(uint32_t *)(**(uint32_t **)(a1 + 184) - 12) + *(uint32_t *)(a1 + 184);
    if ( G4_VCALL<uint8_t>(v9, 56) != 0 )
    {
      v1 = *(uint32_t *)(a1 + 24);
      v2 = 0;
      v3 = 0;
      v4 = *(uint8_t *)(*(uint32_t *)(v1 + 28) + 32);
      v5 = v1;
      if ( v4 != 0 )
      {
        while ( 1 )
        {
          v6 = *(uint32_t *)(*(uint32_t *)(v1 + 76) + v2 + 36);
          if ( v6 != 0 )
          {
            v7 = *(uint32_t *)(v6 + 12);
            if ( v7 != 0 )
            {
              if ( G4_VCALL<uint8_t>(v7, 224) != 0 )
                return 1;
              v5 = *(uint32_t *)(a1 + 24);
              v4 = *(uint8_t *)(*(uint32_t *)(v5 + 28) + 32);
            }
          }
          ++v3;
          v2 += 224;
          if ( v4 <= v3 )
            break;
          v1 = v5;
        }
      }
    }
    else
    {
      v5 = *(uint32_t *)(a1 + 24);
    }
    if ( v5 != 0 )
    {
      v10 = *(uint32_t *)(**(uint32_t **)(a1 + 184) - 12) + *(uint32_t *)(a1 + 184);
      result = G4_VCALL<int>(v10, 56);
      if ( (uint8_t)result != 0 )
        return sub_688A40(a1);
      return result;
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_692B70  (binary VA: 0x692b70)
// Original: sub_692B70
// ----------------------------------------------------------------------------
int sub_692B70(int a1, char a2)
{
  int result;
  int v3;
  hkpWorld::Self *v4;
  int v5;
  int v6;
  int v7;
  hkpVehicleInstance::WheelInfo::Self *v8;

  result = *(uint32_t *)(a1 + 24);
  if ( result != 0 )
  {
    result = *(uint32_t *)(*(uint32_t *)(result + 24) + 8);
    v3 = *(uint32_t *)(*(uint32_t *)(a1 + 184) + *(uint32_t *)(**(uint32_t **)(a1 + 184) - 12) + 28);
    v4 = *(hkpWorld::Self **)(v3 + 180);
    if ( result != 0 )
    {
      if ( a2 == 0 )
      {
        hkpWorld::lock(*(hkpWorld::Self **)(v3 + 180));
        hkpWorld::removeAction(v4, *(hkpAction::Self **)(a1 + 24));
        (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 24) + 48))(*(uint32_t *)(a1 + 24));
        (*(void (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 24) + 60) + 64))(*(uint32_t *)(*(uint32_t *)(a1 + 24)
                                                                                                + 60));
        v5 = *(uint32_t *)(a1 + 24);
        if ( *(uint8_t *)(*(uint32_t *)(v5 + 28) + 32) != 0 )
        {
          v6 = 0;
          v7 = 0;
          do
          {
            ++v7;
            v8 = (hkpVehicleInstance::WheelInfo::Self *)(v6 + *(uint32_t *)(v5 + 76));
            v6 += 224;
            hkpVehicleInstance::WheelInfo::init(v8);
            v5 = *(uint32_t *)(a1 + 24);
          }
          while ( *(uint8_t *)(*(uint32_t *)(v5 + 28) + 32) > v7 );
        }
        return hkpWorld::unlock(v4);
      }
    }
    else if ( a2 != 0 )
    {
      hkpWorld::lock(*(hkpWorld::Self **)(v3 + 180));
      (*(void (**)(uint32_t, hkpWorld::Self *))(**(uint32_t **)(a1 + 24) + 44))(*(uint32_t *)(a1 + 24), v4);
      hkpWorld::addAction(v4, *(hkpAction::Self **)(a1 + 24));
      return hkpWorld::unlock(v4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_692CB0  (binary VA: 0x692cb0)
// Original: sub_692CB0
// ----------------------------------------------------------------------------
int sub_692CB0(long double a1, uint32_t *a2, int a3, uint32_t *a4)
{
  int v4;
  uint32_t *v5;
  int v6;
  uint32_t *v8;
  int v9; // xmm1_4
  int v10;
  uint32_t *v11;
  int v12;
  int v13;
  int v14;
  uint32_t *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  uint32_t *v20;
  uint32_t *v21;
  int v22;
  int v23; // xmm0_4
  uint32_t *v24;
  int v25;
  uint32_t *v26;
  int v27;
  typedef float _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef hkpVehicleData::Self *_g4_t_v31;
  typedef hkpVehicleDefaultAnalogDriverInput::Self *_g4_t_v32;
  typedef hkpVehicleDefaultSteering::Self *_g4_t_v33;
  typedef hkpVehicleDefaultEngine::Self *_g4_t_v34;
  typedef hkpVehicleDefaultTransmission::Self *_g4_t_v35;
  typedef int _g4_t_v36;
  typedef hkpVehicleDefaultAerodynamics::Self *_g4_t_v37;
  typedef hkpVehicleDefaultVelocityDamper::Self *_g4_t_v38;
  typedef hkpTyremarksInfo::Self *_g4_t_v39;
  typedef uint32_t *_g4_t_v40;
  typedef hkpVehicleLinearCastWheelCollide::Self *_g4_t_v41;
  typedef hkpWorld::Self *_g4_t_v42;
  typedef int _g4_t_v43;
  typedef hkpRigidBody::Self *_g4_t_v44;
  typedef int _g4_t_address;
  typedef uint32_t *_g4_t_v46;
  typedef int _g4_t_v47;
  typedef char _g4_t_v48[16];
  typedef float _g4_t_v49;
  typedef uint32_t _g4_t_v50[45];
  typedef char _g4_t_v51;
  typedef uint32_t *_g4_t_v52;
  enum : size_t {
    _g4_s0 = 384u,
    _g4_s1 = (8u + sizeof(_g4_t_v28)) > _g4_s0 ? (8u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v29)) > _g4_s1 ? (12u + sizeof(_g4_t_v29)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v30)) > _g4_s2 ? (36u + sizeof(_g4_t_v30)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v31)) > _g4_s3 ? (36u + sizeof(_g4_t_v31)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v32)) > _g4_s4 ? (36u + sizeof(_g4_t_v32)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v33)) > _g4_s5 ? (36u + sizeof(_g4_t_v33)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v34)) > _g4_s6 ? (36u + sizeof(_g4_t_v34)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v35)) > _g4_s7 ? (36u + sizeof(_g4_t_v35)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v36)) > _g4_s8 ? (36u + sizeof(_g4_t_v36)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v37)) > _g4_s9 ? (36u + sizeof(_g4_t_v37)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v38)) > _g4_s10 ? (36u + sizeof(_g4_t_v38)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v39)) > _g4_s11 ? (36u + sizeof(_g4_t_v39)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_v40)) > _g4_s12 ? (36u + sizeof(_g4_t_v40)) : _g4_s12,
    _g4_s14 = (36u + sizeof(_g4_t_v41)) > _g4_s13 ? (36u + sizeof(_g4_t_v41)) : _g4_s13,
    _g4_s15 = (40u + sizeof(_g4_t_v42)) > _g4_s14 ? (40u + sizeof(_g4_t_v42)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v43)) > _g4_s15 ? (44u + sizeof(_g4_t_v43)) : _g4_s15,
    _g4_s17 = (48u + sizeof(_g4_t_v44)) > _g4_s16 ? (48u + sizeof(_g4_t_v44)) : _g4_s16,
    _g4_s18 = (52u + sizeof(_g4_t_address)) > _g4_s17 ? (52u + sizeof(_g4_t_address)) : _g4_s17,
    _g4_s19 = (56u + sizeof(_g4_t_v46)) > _g4_s18 ? (56u + sizeof(_g4_t_v46)) : _g4_s18,
    _g4_s20 = (56u + sizeof(_g4_t_v47)) > _g4_s19 ? (56u + sizeof(_g4_t_v47)) : _g4_s19,
    _g4_s21 = (60u + sizeof(_g4_t_v48)) > _g4_s20 ? (60u + sizeof(_g4_t_v48)) : _g4_s20,
    _g4_s22 = (76u + sizeof(_g4_t_v49)) > _g4_s21 ? (76u + sizeof(_g4_t_v49)) : _g4_s21,
    _g4_s23 = (80u + sizeof(_g4_t_v50)) > _g4_s22 ? (80u + sizeof(_g4_t_v50)) : _g4_s22,
    _g4_s24 = (260u + sizeof(_g4_t_v51)) > _g4_s23 ? (260u + sizeof(_g4_t_v51)) : _g4_s23,
    _g4_s25 = (296u + sizeof(_g4_t_v52)) > _g4_s24 ? (296u + sizeof(_g4_t_v52)) : _g4_s24
  };
  alignas(16) uint8_t _g4_sf[_g4_s25];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 8u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 36u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 36u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 36u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 36u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 36u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 36u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 36u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 36u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 36u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 36u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 36u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 36u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 40u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 44u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 48u);
  _g4_t_address &address = *reinterpret_cast<_g4_t_address *>(_g4_sf + 52u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 56u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 56u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 60u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 76u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 80u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 260u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 296u);

  v4 = 0;
  v52 = (uint32_t *)(&a2);
  v5 = a2;
  v6 = a3;
  v46 = a4;
  if ( a2[6] == 0 && *(float *)(a3 + 96) >= 0.01f )
  {
    v8 = *(uint32_t **)((char *)a4 + *(uint32_t *)(*a4 - 12) + 28);
    v42 = (hkpWorld::Self *)v8[45];
    v43 = G4_VCALL<int>(v8, 160, *(uint32_t *)(a3 + 12), 0, 0, 1);
    v4 = 0;
    if ( v43 != 0 )
    {
      hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)v50);
      v50[36] = *(uint32_t *)(v6 + 96);
      v9 = *(uint32_t *)(v6 + 116);
      v10 = *(uint32_t *)(v6 + 112);
      v50[1] = *(uint32_t *)(v43 + 16);
      v50[32] = *(uint32_t *)(v6 + 108);
      v50[0] = *(uint32_t *)(v6 + 56);
      v50[33] = v10;
      v50[34] = v9;
      v50[40] = 1045220557;
      v51 = 3;
      memset(&v50[21], 0, 16);
      memset(&v50[26], 0, 16);
      v50[31] = 0;
      v50[20] = 1065353216;
      v50[25] = 1065353216;
      v50[30] = 1065353216;
      v50[35] = 0;
      address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v44 = (hkpRigidBody::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                              *(uint32_t *)(*(uint32_t *)address + 44),
                              544);
      hkpRigidBody::Construct(v44, (const hkpRigidBodyCinfo::Self *)v50);
      hkStringPtr::opAssign((hkpRigidBody::Self *)((char *)v44 + 120), *(hkString::Self **)(v6 + 8));
      hkpRigidBody::setMass(v44, *(float *)(v6 + 96));
      v28 = hkpMotion::getMass((hkpRigidBody::Self *)((char *)v44 + 224));
      v4 = 0;
      if ( v28 > 0.01f )
      {
        if ( *((uint8_t *)v44 + 42) != 4 )
          *((uint8_t *)v44 + 42) = 4;
        v49 = 100.0;
        hkUFloat8::opAssign((hkpRigidBody::Self *)((char *)v44 + 410), &v49);
        *((uint32_t *)v44 + 3) = (uint32_t)(uintptr_t)((char *)v46 + *(uint32_t *)(*v46 - 12));
        v5[46] = (uint32_t)(uintptr_t)(v46);
        g4_std::string::assign_str(v5 + 47, v6 + 8);
        v5[54] = *(uint32_t *)(v6 + 1972);
        hkpWorld::lock(v42);
        v30 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                *(uint32_t *)(*(uint32_t *)address + 44),
                180);
        hkpVehicleInstance::Construct((hkpVehicleInstance::Self *)v30, v44);
        *(uint32_t *)v30 = ((uint32_t)(uintptr_t)&off_2054E28);
        *(uint32_t *)(v30 + 148) = ((uint32_t)(uintptr_t)&off_2054E7C);
        *(uint32_t *)(v30 + 152) = 0;
        *(uint32_t *)(v30 + 156) = 0;
        *(uint32_t *)(v30 + 160) = 0x80000000;
        *(uint32_t *)(v30 + 164) = 0;
        *(uint8_t *)(v30 + 168) = 0;
        *(uint32_t *)(v30 + 172) = (uint32_t)(uintptr_t)(v5);
        *(uint32_t *)(v30 + 176) = 0;
        v5[6] = v30;
        sub_6B4810(v44);
        v31 = (hkpVehicleData::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                  *(uint32_t *)(*(uint32_t *)address + 44),
                                  208);
        hkpVehicleData::Construct(v31);
        *(uint32_t *)(v5[6] + 28) = (uint32_t)(uintptr_t)(v31);
        v32 = (hkpVehicleDefaultAnalogDriverInput::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address
                                                                                                  + 44)
                                                                                    + 8))(
                                                      *(uint32_t *)(*(uint32_t *)address + 44),
                                                      24);
        hkpVehicleDefaultAnalogDriverInput::Construct(v32);
        *(uint32_t *)(v5[6] + 32) = (uint32_t)(uintptr_t)(v32);
        v33 = (hkpVehicleDefaultSteering::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                             *(uint32_t *)(*(uint32_t *)address + 44),
                                             28);
        hkpVehicleDefaultSteering::Construct(v33);
        *(uint32_t *)(v5[6] + 36) = (uint32_t)(uintptr_t)(v33);
        v34 = (hkpVehicleDefaultEngine::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                           *(uint32_t *)(*(uint32_t *)address + 44),
                                           48);
        hkpVehicleDefaultEngine::Construct(v34);
        *(uint32_t *)(v5[6] + 40) = (uint32_t)(uintptr_t)(v34);
        v35 = (hkpVehicleDefaultTransmission::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44)
                                                                               + 8))(
                                                 *(uint32_t *)(*(uint32_t *)address + 44),
                                                 52);
        hkpVehicleDefaultTransmission::Construct(v35);
        *(uint32_t *)(v5[6] + 44) = (uint32_t)(uintptr_t)(v35);
        v36 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                *(uint32_t *)(*(uint32_t *)address + 44),
                28);
        sub_6CADA0(v36);
        *(uint32_t *)(v5[6] + 48) = v36;
        v11 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                          *(uint32_t *)(*(uint32_t *)address + 44),
                          32);
        v11[1] = -65535;
        v11[2] = 0;
        *v11 = ((uint32_t)(uintptr_t)&off_20A4D88);
        v11[3] = 0;
        v11[4] = 0x80000000;
        v11[5] = 0;
        v11[6] = 0;
        v11[7] = 0x80000000;
        *(uint32_t *)(v5[6] + 52) = (uint32_t)(uintptr_t)(v11);
        v37 = (hkpVehicleDefaultAerodynamics::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44)
                                                                               + 8))(
                                                 *(uint32_t *)(*(uint32_t *)address + 44),
                                                 48);
        hkpVehicleDefaultAerodynamics::Construct(v37);
        *(uint32_t *)(v5[6] + 56) = (uint32_t)(uintptr_t)(v37);
        v38 = (hkpVehicleDefaultVelocityDamper::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44)
                                                                                 + 8))(
                                                   *(uint32_t *)(*(uint32_t *)address + 44),
                                                   20);
        hkpVehicleDefaultVelocityDamper::Construct(v38);
        *(uint32_t *)(v5[6] + 68) = (uint32_t)(uintptr_t)(v38);
        if ( *(uint8_t *)(v6 + 1976) != 0 )
        {
          v12 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                  *(uint32_t *)(*(uint32_t *)address + 44),
                  128);
          *(uint32_t *)(v12 + 12) = 0;
          *(uint32_t *)(v12 + 32) = 0;
          *(uint32_t *)(v12 + 4) = -65535;
          *(uint8_t *)(v12 + 8) = 0;
          *(uint32_t *)(v12 + 16) = 0;
          *(uint32_t *)(v12 + 20) = 0;
          *(uint32_t *)(v12 + 24) = 0x80000000;
          *(uint32_t *)(v12 + 28) = 0;
          *(uint32_t *)(v12 + 36) = 0;
          *(uint32_t *)(v12 + 40) = 0;
          *(uint8_t *)(v12 + 44) = 1;
          *(uint32_t *)(v12 + 80) = 0;
          *(uint32_t *)(v12 + 84) = 0;
          *(uint32_t *)(v12 + 88) = 0x80000000;
          *(uint32_t *)(v12 + 92) = 0;
          *(uint32_t *)(v12 + 96) = 0;
          *(uint32_t *)(v12 + 100) = 0x80000000;
          *(uint32_t *)(v12 + 104) = 0;
          *(uint32_t *)(v12 + 108) = 0;
          *(uint32_t *)(v12 + 112) = 0x80000000;
          *(uint8_t *)(v12 + 9) = 3;
          *(uint8_t *)(v12 + 10) = 3;
          *(uint32_t *)(v12 + 116) = (uint32_t)(uintptr_t)(v5);
          *(uint32_t *)v12 = ((uint32_t)(uintptr_t)&off_2054EC8);
          *(uint32_t *)(v12 + 12) = *(uint32_t *)(v6 + 1980);
          *(uint32_t *)(v12 + 32) = (uint32_t)(uintptr_t)((char *)v44 + 16);
          *(uint32_t *)(v5[6] + 60) = v12;
        }
        else
        {
          v41 = (hkpVehicleLinearCastWheelCollide::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address
                                                                                                  + 44)
                                                                                    + 8))(
                                                      *(uint32_t *)(*(uint32_t *)address + 44),
                                                      56);
          hkpVehicleLinearCastWheelCollide::Construct(v41);
          *((uint32_t *)v41 + 3) = *(uint32_t *)(v6 + 1980);
          *(uint32_t *)(v5[6] + 60) = (uint32_t)(uintptr_t)(v41);
        }
        sub_691490((int)(uintptr_t)(v5), v42, (uint32_t *)v6, *(uint32_t *)(v5[6] + 28));
        v39 = (hkpTyremarksInfo::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                    *(uint32_t *)(*(uint32_t *)address + 44),
                                    28);
        hkpTyremarksInfo::Construct(v39, *(const hkpVehicleData::Self **)(v5[6] + 28), 128);
        *(uint32_t *)(v5[6] + 64) = (uint32_t)(uintptr_t)(v39);
        v13 = *(uint32_t *)(v5[6] + 32);
        *(uint32_t *)(v13 + 8) = *(uint32_t *)(v6 + 1956);
        *(uint32_t *)(v13 + 12) = *(uint32_t *)(v6 + 1960);
        *(uint32_t *)(v13 + 16) = *(uint32_t *)(v6 + 1964);
        *(uint8_t *)(v13 + 20) = 0;
        v14 = v5[6];
        v15 = *(uint32_t **)(v14 + 36);
        v47 = *(uint32_t *)(v14 + 28);
        v16 = *(char *)(v47 + 32);
        v17 = v15[6] & 0x3FFFFFFF;
        if ( v16 > v17 )
        {
          v18 = 2 * v17;
          v29 = *(char *)(v47 + 32);
          v40 = v15;
          if ( v18 < v16 )
            v18 = *(char *)(v47 + 32);
          hkArrayUtil::reserve(
            (hkArrayUtil::Self *)v48,
            (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
            v15 + 4,
            v18,
            1);
          v15 = v40;
          v16 = v29;
        }
        v15[5] = v16;
        v15[2] = *(uint32_t *)(v6 + 1092);
        v15[3] = *(uint32_t *)(v6 + 1096);
        if ( *(char *)(v47 + 32) > 0 )
        {
          v19 = 0;
          do
          {
            *(uint8_t *)(v15[4] + v19) = *(uint8_t *)(v6 + v19 + 1100);
            ++v19;
          }
          while ( v19 < *(char *)(v47 + 32) );
        }
        v20 = *(uint32_t **)(v5[6] + 40);
        v20[5] = *(uint32_t *)(v6 + 904);
        v20[2] = *(uint32_t *)(v6 + 908);
        v20[3] = *(uint32_t *)(v6 + 912);
        v20[4] = *(uint32_t *)(v6 + 916);
        v20[6] = *(uint32_t *)(v6 + 920);
        v20[7] = *(uint32_t *)(v6 + 924);
        v20[8] = *(uint32_t *)(v6 + 928);
        v20[9] = *(uint32_t *)(v6 + 932);
        v20[10] = *(uint32_t *)(v6 + 936);
        v20[11] = *(uint32_t *)(v6 + 940);
        sub_691860(a1, (int)(uintptr_t)(v5), v6, *(uint32_t *)(v5[6] + 28), *(uint32_t *)(v5[6] + 44));
        sub_691A20((int)(uintptr_t)(v5), v6, *(uint32_t *)(v5[6] + 28), *(uint32_t *)(v5[6] + 48));
        sub_691B10((int)(uintptr_t)(v5), (uint32_t *)v6, *(uint32_t *)(v5[6] + 28), *(uint32_t **)(v5[6] + 52));
        v21 = *(uint32_t **)(v5[6] + 56);
        v21[2] = *(uint32_t *)(v6 + 1908);
        v21[3] = *(uint32_t *)(v6 + 1912);
        v21[4] = *(uint32_t *)(v6 + 1916);
        v21[5] = *(uint32_t *)(v6 + 1920);
        v22 = *(uint32_t *)(v6 + 1932);
        v23 = *(uint32_t *)(v6 + 1924);
        v21[9] = *(uint32_t *)(v6 + 1928);
        v21[10] = v22;
        v21[8] = v23;
        v21[11] = 0;
        v24 = *(uint32_t **)(v5[6] + 68);
        v24[2] = *(uint32_t *)(v6 + 1936);
        v24[3] = *(uint32_t *)(v6 + 1940);
        v24[4] = *(uint32_t *)(v6 + 1944);
        v25 = *(uint32_t *)(v5[6] + 64);
        *(uint32_t *)(v25 + 8) = *(uint32_t *)(v6 + 1948);
        *(uint32_t *)(v25 + 12) = *(uint32_t *)(v6 + 1952);
        v26 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                          *(uint32_t *)(*(uint32_t *)address + 44),
                          20);
        v26[1] = -65535;
        *v26 = ((uint32_t)(uintptr_t)&off_20A4B28);
        *(uint32_t *)(v5[6] + 88) = (uint32_t)(uintptr_t)(v26);
        v27 = *(uint32_t *)(v5[6] + 88);
        *(uint32_t *)(v27 + 12) = 1053609165;
        *(uint32_t *)(v27 + 8) = 0;
        *(uint8_t *)(v27 + 16) = 0;
        *(uint8_t *)(v27 + 17) = 0;
        G4_VCALL<void>(v5[6], 40);
        sub_6B4810(v43);
        hkpWorld::unlock(v42);
        sub_692B70((int)(uintptr_t)(v5), 1);
        return 1;
      }
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_693650  (binary VA: 0x693650)
// Original: sub_693650
// ----------------------------------------------------------------------------
int sub_693650(uint32_t *a1, int a2)
{
  return sub_693660((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_693660  (binary VA: 0x693660)
// Original: sub_693660
// ----------------------------------------------------------------------------
int sub_693660(long double a1, uint32_t *a2, int a3)
{
  int v3;
  int address;
  int v6;
  uint16_t *v7;
  uint16_t *v8;
  uint16_t *v9;
  uint16_t *v10;
  int v11;
  float v12; // xmm0_4
  float v13; // xmm2_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  int v17;
  int v18;
  hkpRigidBody::Self *v19;
  int v20;
  int v21;
  typedef unsigned int _g4_t_v22;
  typedef unsigned int _g4_t_v23;
  typedef float _g4_t_v24[12];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v22)) > _g4_s0 ? (12u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v23)) > _g4_s1 ? (12u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v24)) > _g4_s2 ? (16u + sizeof(_g4_t_v24)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 12u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);

  v3 = 0;
  if ( a2[37] != 0 || (**(int (***)(int))a3)(a3) != 16 || (uint8_t)sub_6580F0((int)(uintptr_t)(a2), a3) == 0 )
    return v3;
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v6 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
         *(uint32_t *)(*(uint32_t *)address + 44),
         224);
  v22 = 64;
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2051520);
  v7 = (uint16_t *)(v6 + 28);
  *(uint32_t *)(v6 + 12) = 0;
  *(uint32_t *)(v6 + 8) = 0;
  *(uint32_t *)(v6 + 4) = 0;
  *(uint32_t *)(v6 + 16) = 0;
  *(uint32_t *)(v6 + 20) = 0;
  *(uint32_t *)(v6 + 24) = 0;
  *(uint8_t *)(v6 + 156) = -1;
  *(uint32_t *)(v6 + 184) = 0;
  *(uint32_t *)(v6 + 188) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(v6 + 192) = 0;
  *(uint32_t *)(v6 + 196) = 0;
  *(uint32_t *)(v6 + 200) = 0;
  *(uint32_t *)(v6 + 204) = 0;
  *(uint8_t *)(v6 + 212) = 0;
  if ( ((v6 + 28) & 1) != 0 )
  {
    *(uint8_t *)(v6 + 28) = 0;
    v7 = (uint16_t *)(v6 + 29);
    v22 = 63;
  }
  if ( ((uint8_t)(uintptr_t)(v7) & 2) != 0 )
  {
    *v7++ = 0;
    v22 -= 2;
  }
  memset(v7, 0, 4 * (v22 >> 2));
  v8 = &v7[2 * (v22 >> 2)];
  if ( (v22 & 2) != 0 )
    *v8++ = 0;
  if ( (v22 & 1) != 0 )
    *(uint8_t *)v8 = 0;
  v9 = (uint16_t *)(v6 + 92);
  v23 = 64;
  if ( ((v6 + 92) & 1) != 0 )
  {
    *(uint8_t *)(v6 + 92) = 0;
    v9 = (uint16_t *)(v6 + 93);
    v23 = 63;
  }
  if ( ((uint8_t)(uintptr_t)(v9) & 2) != 0 )
  {
    *v9++ = 0;
    v23 -= 2;
  }
  memset(v9, 0, 4 * (v23 >> 2));
  v10 = &v9[2 * (v23 >> 2)];
  if ( (v23 & 2) != 0 )
    *v10++ = 0;
  if ( (v23 & 1) != 0 )
    *(uint8_t *)v10 = 0;
  *(uint32_t *)(v6 + 208) = 0;
  *(uint32_t *)(v6 + 160) = 0;
  *(uint32_t *)(v6 + 168) = 0;
  *(uint32_t *)(v6 + 176) = 0;
  *(uint32_t *)(v6 + 164) = 0;
  *(uint32_t *)(v6 + 172) = 0;
  *(uint32_t *)(v6 + 180) = 0;
  a2[37] = v6;
  *(uint8_t *)(a3 + 1976) = 1;
  if ( (uint8_t)sub_692CB0(a1, (uint32_t *)a2[37], a3, a2) != 0 )
  {
    v3 = 0;
    if ( (uint8_t)sub_6833D0((uint32_t *)((char *)a2 + *(uint32_t *)(*a2 - 12)), a3) != 0 )
    {
      v24[0] = 1.0;
      memset(&v24[1], 0, 16);
      v24[5] = 1.0;
      memset(&v24[6], 0, 16);
      v12 = *(float *)(a3 + 96);
      v13 = *(float *)(a3 + 228);
      v24[10] = 1.0;
      v14 = v13 * v12;
      v15 = *(float *)(a3 + 232) * v12;
      v16 = v12 * *(float *)(a3 + 236);
      v24[0] = 1.0 * v14;
      v24[1] = 0.0 * v15;
      v24[2] = 0.0 * v16;
      v24[4] = 0.0 * v14;
      v24[5] = 1.0 * v15;
      v17 = a2[37];
      v24[11] = 0.0;
      v24[6] = 0.0 * v16;
      v24[8] = v14 * 0.0;
      v24[9] = v15 * 0.0;
      v24[10] = v16 * 1.0;
      v18 = *(uint32_t *)(v17 + 24);
      v19 = nullptr;
      if ( v18 != 0 )
        v19 = *(hkpRigidBody::Self **)(v18 + 24);
      hkpRigidBody::setInertiaLocal(v19, (const hkMatrix3f::Self *)v24);
      v20 = *(uint32_t *)(a2[37] + 24);
      v21 = 0;
      if ( v20 != 0 )
        v21 = *(uint32_t *)(v20 + 24);
      *(uint16_t *)(v21 + 406) = 16416;
      return 1;
    }
    return v3;
  }
  v11 = a2[37];
  if ( v11 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v11 + 4))(a2[37]);
  a2[37] = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_693A80  (binary VA: 0x693a80)
// Original: sub_693A80
// ----------------------------------------------------------------------------
int sub_693A80(int a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_693a80)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_693B50  (binary VA: 0x693b50)
// Original: sub_693B50
// ----------------------------------------------------------------------------
int sub_693B50(long double a1, int a2, char a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_693b50)((uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_693C30  (binary VA: 0x693c30)
// Original: sub_693C30
// ----------------------------------------------------------------------------
long double sub_693C30(int a1, unsigned int a2, int a3, float a4)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_693c30)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, COERCE_UNSIGNED_INT(a4));
}

// ----------------------------------------------------------------------------
// Function: sub_693CE0  (binary VA: 0x693ce0)
// Original: sub_693CE0
// ----------------------------------------------------------------------------
int sub_693CE0(int a1, unsigned int a2)
{
  int result;

  result = 0;
  if ( a2 <= 0xF )
    return *(uint32_t *)(a1 + 4 * a2 + 92);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_693D00  (binary VA: 0x693d00)
// Original: sub_693D00
// ----------------------------------------------------------------------------
int sub_693D00(int a1, float a2)
{
  float *v2;
  int v3;
  float v4; // xmm6_4
  float v5; // xmm7_4
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm4_4
  char v11;
  float v12; // xmm3_4
  float *v13;
  float v14; // xmm3_4
  float v15; // xmm4_4
  hkpEntity::Self *v16;
  uint32_t *v17;
  int result;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v19)) > _g4_s0 ? (0u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v20)) > _g4_s1 ? (4u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v21)) > _g4_s2 ? (8u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v22)) > _g4_s3 ? (12u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v23)) > _g4_s4 ? (16u + sizeof(_g4_t_v23)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 4u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 8u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 16u);

  v2 = nullptr;
  v3 = *(uint32_t *)(a1 + 24);
  if ( v3 != 0 )
    v2 = *(float **)(v3 + 24);
  v4 = *(float *)(a1 + 192);
  v22 = *(float *)(a1 + 196);
  v21 = *(float *)(a1 + 200);
  v20 = *(float *)(a1 + 204);
  v5 = 0.0;
  v6 = (float)(v2[112] - v4) * (float)(1.0 / a2);
  v7 = (float)(v2[113] - v22) * (float)(1.0 / a2);
  v8 = (float)(v2[114] - v21) * (float)(1.0 / a2);
  v9 = (float)(v2[115] - v20) * (float)(1.0 / a2);
  v10 = 125.0;
  v11 = (8 * (v9 < 0.0)) | (4 * (v8 < 125.0)) | (v6 < 125.0) | (2 * (v7 < 125.0));
  v19 = 125.0;
  if ( v6 < 125.0 )
    v19 = fmaxf(v6, -125.0);
  v12 = 125.0;
  if ( (v11 & 2) != 0 )
    v12 = fmaxf(-125.0, v7);
  if ( (v11 & 4) != 0 )
    v10 = fmaxf(-125.0, v8);
  if ( (v11 & 8) != 0 )
    v5 = fmaxf(0.0, v9) * a2;
  v13 = nullptr;
  v14 = (float)(v12 * a2) + v22;
  v15 = (float)(v10 * a2) + v21;
  v23[3] = v5 + v20;
  v23[0] = (float)(v19 * a2) + v4;
  v23[1] = v14;
  v23[2] = v15;
  if ( v3 != 0 )
    v13 = *(float **)(v3 + 24);
  if ( ((fabs(v15 - v13[114]) <= 0.00001f ? 4 : 0)
      | (fabs((float)((float)(v19 * a2) + v4) - v13[112]) <= 0.00001f)
      | (fabs(v14 - v13[113]) <= 0.00001f ? 2 : 0)) != 7 )
  {
    v16 = nullptr;
    if ( v3 != 0 )
      v16 = *(hkpEntity::Self **)(v3 + 24);
    hkpEntity::activate(v16);
    (*(void (**)(uint32_t *, float *))(*((uint32_t *)v16 + 56) + 84))((uint32_t *)v16 + 56, v23);
    v3 = *(uint32_t *)(a1 + 24);
  }
  v17 = nullptr;
  if ( v3 != 0 )
    v17 = *(uint32_t **)(v3 + 24);
  *(uint32_t *)(a1 + 192) = v17[112];
  *(uint32_t *)(a1 + 196) = v17[113];
  *(uint32_t *)(a1 + 200) = v17[114];
  result = v17[115];
  *(uint32_t *)(a1 + 204) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_693F50  (binary VA: 0x693f50)
// Original: sub_693F50
// ----------------------------------------------------------------------------
int sub_693F50(int a1, int a2, int a3)
{
  return sub_693F60(a1 - 172, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_693F60  (binary VA: 0x693f60)
// Original: sub_693F60
// ----------------------------------------------------------------------------
int sub_693F60(uint32_t *a1, int a2, int a3)
{
  int result;
  int *v4;
  int *v5;

  result = G4_VCALL<int>(a1, 196, 1);
  v4 = (int *)a1[25];
  v5 = (int *)a1[26];
  if ( v4 != v5 )
  {
    while ( 1 )
    {
      result = *v4;
      if ( *v4 == 0 )
        goto LABEL_5;
      result = (*(int (**)(int))(*(uint32_t *)result + 8))(*v4);
      if ( result != 8 )
        break;
      result = *(uint32_t *)(G4_VCALL<int>(*v4, 264) + 8);
      if ( result != 0 )
      {
        ++v4;
        result = sub_693D00(result, *(float *)(a3 + 8));
        v5 = (int *)a1[26];
        if ( v4 == v5 )
          return result;
      }
      else
      {
LABEL_4:
        v5 = (int *)a1[26];
LABEL_5:
        if ( ++v4 == v5 )
          return result;
      }
    }
    if ( result == 16 )
    {
      result = *(uint32_t *)(G4_VCALL<int>(*v4, 264) + 148);
      if ( result != 0 )
        result = sub_693D00(result, *(float *)(a3 + 8));
    }
    goto LABEL_4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_694010  (binary VA: 0x694010)
// Original: sub_694010
// ----------------------------------------------------------------------------
char * sub_694010(long double a1, uint32_t *a2, int a3)
{
  int v3;
  int v4;
  uint32_t *v5;
  int v7; // xmm1_4
  int v8; // xmm0_4
  uint32_t *v9;
  long double v10; // fst7
  uint32_t *v11;
  long double v12; // fst7
  uint32_t *v13;
  bool v14;
  int v15;
  typedef hkReferencedObject::Self *_g4_t_v16;
  typedef hkReferencedObject::Self *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef float _g4_t_v19;
  typedef hkpRigidBodyCinfo::Self *_g4_t_v20;
  typedef int _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef int _g4_t_v24;
  typedef hkpInertiaTensorComputer::Self *_g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef hkpBoxShape::Self *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_address;
  typedef float _g4_t_v31[4];
  typedef float _g4_t_v32[8];
  typedef uint32_t _g4_t_v33[16];
  typedef float _g4_t_v34[16];
  typedef uint32_t _g4_t_v35[11];
  typedef int16_t _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int16_t _g4_t_v38;
  typedef int _g4_t_v39;
  typedef float _g4_t_v40;
  typedef float _g4_t_v41;
  typedef uint32_t _g4_t_v42[17];
  typedef uint8_t _g4_t_v43[12];
  typedef float _g4_t_v44;
  typedef hkpInertiaTensorComputer::Self *_g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef float _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef float _g4_t_v54;
  typedef char _g4_t_v55;
  enum : size_t {
    _g4_s0 = 736u,
    _g4_s1 = (0u + sizeof(_g4_t_v16)) > _g4_s0 ? (0u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v17)) > _g4_s1 ? (0u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v18)) > _g4_s2 ? (0u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v19)) > _g4_s3 ? (4u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v20)) > _g4_s4 ? (12u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v21)) > _g4_s5 ? (28u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v22)) > _g4_s6 ? (32u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v23)) > _g4_s7 ? (32u + sizeof(_g4_t_v23)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v24)) > _g4_s8 ? (32u + sizeof(_g4_t_v24)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v25)) > _g4_s9 ? (56u + sizeof(_g4_t_v25)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v26)) > _g4_s10 ? (56u + sizeof(_g4_t_v26)) : _g4_s10,
    _g4_s12 = (92u + sizeof(_g4_t_v27)) > _g4_s11 ? (92u + sizeof(_g4_t_v27)) : _g4_s11,
    _g4_s13 = (104u + sizeof(_g4_t_v28)) > _g4_s12 ? (104u + sizeof(_g4_t_v28)) : _g4_s12,
    _g4_s14 = (104u + sizeof(_g4_t_v29)) > _g4_s13 ? (104u + sizeof(_g4_t_v29)) : _g4_s13,
    _g4_s15 = (108u + sizeof(_g4_t_address)) > _g4_s14 ? (108u + sizeof(_g4_t_address)) : _g4_s14,
    _g4_s16 = (112u + sizeof(_g4_t_v31)) > _g4_s15 ? (112u + sizeof(_g4_t_v31)) : _g4_s15,
    _g4_s17 = (128u + sizeof(_g4_t_v32)) > _g4_s16 ? (128u + sizeof(_g4_t_v32)) : _g4_s16,
    _g4_s18 = (160u + sizeof(_g4_t_v33)) > _g4_s17 ? (160u + sizeof(_g4_t_v33)) : _g4_s17,
    _g4_s19 = (224u + sizeof(_g4_t_v34)) > _g4_s18 ? (224u + sizeof(_g4_t_v34)) : _g4_s18,
    _g4_s20 = (288u + sizeof(_g4_t_v35)) > _g4_s19 ? (288u + sizeof(_g4_t_v35)) : _g4_s19,
    _g4_s21 = (332u + sizeof(_g4_t_v36)) > _g4_s20 ? (332u + sizeof(_g4_t_v36)) : _g4_s20,
    _g4_s22 = (336u + sizeof(_g4_t_v37)) > _g4_s21 ? (336u + sizeof(_g4_t_v37)) : _g4_s21,
    _g4_s23 = (340u + sizeof(_g4_t_v38)) > _g4_s22 ? (340u + sizeof(_g4_t_v38)) : _g4_s22,
    _g4_s24 = (344u + sizeof(_g4_t_v39)) > _g4_s23 ? (344u + sizeof(_g4_t_v39)) : _g4_s23,
    _g4_s25 = (348u + sizeof(_g4_t_v40)) > _g4_s24 ? (348u + sizeof(_g4_t_v40)) : _g4_s24,
    _g4_s26 = (352u + sizeof(_g4_t_v41)) > _g4_s25 ? (352u + sizeof(_g4_t_v41)) : _g4_s25,
    _g4_s27 = (356u + sizeof(_g4_t_v42)) > _g4_s26 ? (356u + sizeof(_g4_t_v42)) : _g4_s26,
    _g4_s28 = (424u + sizeof(_g4_t_v43)) > _g4_s27 ? (424u + sizeof(_g4_t_v43)) : _g4_s27,
    _g4_s29 = (448u + sizeof(_g4_t_v44)) > _g4_s28 ? (448u + sizeof(_g4_t_v44)) : _g4_s28,
    _g4_s30 = (452u + sizeof(_g4_t_v45)) > _g4_s29 ? (452u + sizeof(_g4_t_v45)) : _g4_s29,
    _g4_s31 = (464u + sizeof(_g4_t_v46)) > _g4_s30 ? (464u + sizeof(_g4_t_v46)) : _g4_s30,
    _g4_s32 = (468u + sizeof(_g4_t_v47)) > _g4_s31 ? (468u + sizeof(_g4_t_v47)) : _g4_s31,
    _g4_s33 = (472u + sizeof(_g4_t_v48)) > _g4_s32 ? (472u + sizeof(_g4_t_v48)) : _g4_s32,
    _g4_s34 = (476u + sizeof(_g4_t_v49)) > _g4_s33 ? (476u + sizeof(_g4_t_v49)) : _g4_s33,
    _g4_s35 = (480u + sizeof(_g4_t_v50)) > _g4_s34 ? (480u + sizeof(_g4_t_v50)) : _g4_s34,
    _g4_s36 = (484u + sizeof(_g4_t_v51)) > _g4_s35 ? (484u + sizeof(_g4_t_v51)) : _g4_s35,
    _g4_s37 = (488u + sizeof(_g4_t_v52)) > _g4_s36 ? (488u + sizeof(_g4_t_v52)) : _g4_s36,
    _g4_s38 = (492u + sizeof(_g4_t_v53)) > _g4_s37 ? (492u + sizeof(_g4_t_v53)) : _g4_s37,
    _g4_s39 = (592u + sizeof(_g4_t_v54)) > _g4_s38 ? (592u + sizeof(_g4_t_v54)) : _g4_s38,
    _g4_s40 = (648u + sizeof(_g4_t_v55)) > _g4_s39 ? (648u + sizeof(_g4_t_v55)) : _g4_s39
  };
  alignas(16) uint8_t _g4_sf[_g4_s40];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 0u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 0u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 0u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 4u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 32u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 32u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 32u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 56u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 56u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 92u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 104u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 104u);
  _g4_t_address &address = *reinterpret_cast<_g4_t_address *>(_g4_sf + 108u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 112u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 128u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 160u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 224u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 288u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 332u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 336u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 340u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 344u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 348u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 352u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 356u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 424u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 448u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 452u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 464u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 468u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 472u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 476u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 480u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 484u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 488u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 492u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 592u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 648u);

  v3 = 0;
  v4 = *(uint32_t *)(a2[6] + 24);
  if ( v4 != 0 && a2[46] != 0 && a3 == 0 )
  {
    v5 = (uint32_t *)a2[52];
    if ( v5 != nullptr )
    {
      return (char *)v5 + *(uint32_t *)(*v5 - 12);
    }
    else
    {
      v33[0] = 1065353216;
      memset(&v33[1], 0, 16);
      v33[5] = 1065353216;
      memset(&v33[6], 0, 16);
      v33[10] = 1065353216;
      memset(&v33[11], 0, 20);
      v21 = v4;
      (*(void (**)(uint32_t, uint32_t *, int, float *))(**(uint32_t **)(v4 + 16) + 24))(
        *(uint32_t *)(v4 + 16),
        v33,
        1008981770,
        v32);
      v31[3] = (float)(v32[7] - v32[3]) * 0.5;
      v31[1] = (float)(v32[5] - v32[1]) * 0.5;
      v22 = (float)(v32[6] - v32[2]) * 0.5;
      v31[0] = (float)(v32[4] - v32[0]) * 0.5;
      v31[2] = v22 - (float)(0.75 * v22);
      hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)&v44);
      v34[0] = 1.0;
      memset(&v34[1], 0, 16);
      v34[5] = 1.0;
      memset(&v34[6], 0, 16);
      v7 = *(uint32_t *)(v21 + 292);
      v34[14] = v22 * 0.25;
      v34[10] = 1.0;
      v8 = *(uint32_t *)(v21 + 288);
      memset(&v34[11], 0, 12);
      v34[15] = 0.0;
      v27 = *(uint32_t *)(v21 + 300);
      v23 = *(float *)(v21 + 296) + 0.2f;
      address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v28 = (hkpBoxShape::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                             *(uint32_t *)(*(uint32_t *)address + 44),
                             48);
      hkpBoxShape::Construct(v28, (const hkVector4f::Self *)v31, COERCE_FLOAT(hkConvexShapeDefaultRadius));
      v25 = (hkpInertiaTensorComputer::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                          *(uint32_t *)(*(uint32_t *)address + 44),
                                          96);
      hkpConvexTransformShape::Construct((int)(uintptr_t)(v25), (int)(uintptr_t)(v28), (hkTransformf::Self *)v34, 0);
      v45 = v25;
      v50 = *(uint32_t *)(v21 + 352);
      v51 = *(uint32_t *)(v21 + 356);
      v52 = *(uint32_t *)(v21 + 360);
      v48 = v23;
      v53 = *(uint32_t *)(v21 + 364);
      v46 = v8;
      v47 = v7;
      v49 = v27;
      v54 = hkpMotion::getMass((hkpMotion::Self *)(v21 + 224));
      v19 = v54;
      v55 = 4;
      hkpInertiaTensorComputer::setShapeVolumeMassProperties(
        v45,
        (const hkpShape::Self *)LODWORD(v19),
        COERCE_FLOAT(&v44));
      hkReferencedObject::lockAll();
      v24 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
              *(uint32_t *)(*(uint32_t *)address + 44),
              544);
      hkpRigidBody::Construct((hkpRigidBody::Self *)v24, (const hkpRigidBodyCinfo::Self *)&v44);
      sub_6B4810(v45);
      hkReferencedObject::unlockAll();
      hkStringPtr::opAssign((hkStringPtr::Self *)(v24 + 120), (hkString::Self *)(*(uint32_t *)(v21 + 120) & 0xFFFFFFFE));
      v29 = *(uint32_t *)(a2[46] + *(uint32_t *)(*(uint32_t *)a2[46] - 12) + 28);
      v26 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
              *(uint32_t *)(*(uint32_t *)address + 44),
              88);
      sub_6CB240(v26, v29);
      a2[52] = v26;
      *(uint32_t *)(v26 + 4) = v24;
      v35[0] = (uint32_t)(uintptr_t)(&off_204A1F0);
      memset(&v35[4], 0, 12);
      v35[2] = (uint32_t)(uintptr_t)(&dword_213B814);
      v35[3] = (uint32_t)(uintptr_t)(&dword_213B814);
      v35[7] = 1065353216;
      v35[8] = 1148846080;
      v35[9] = 1148846080;
      v35[10] = 1065353216;
      v36 = 0;
      v37 = 0;
      BYTE1(v42[3]) = 0;
      HIWORD(v42[3]) = 0;
      v42[4] = 0;
      v42[5] = 0;
      v42[6] = 1065353216;
      memset(&v42[10], 0, 12);
      std::memcpy(v43, "Oa<KOa<KOa<K", sizeof(v43));
      strcpy((char *)v42, "Oa<KOa<KOa<K");
      v42[13] = 1065353216;
      v42[14] = 1065353216;
      v42[15] = 1065353216;
      v9 = (uint32_t *)a2[46];
      v39 = 0;
      v40 = 1.0;
      v41 = 0.0;
      v38 = 256;
      v42[7] = -1082130432;
      v42[8] = -1082130432;
      v42[9] = -1082130432;
      v42[16] = 1065353216;
      v35[1] = 0;
      v10 = ((long double (*)(char *))*(uint32_t *)(*(uint32_t *)((char *)v9 + *(uint32_t *)(*v9 - 12)) + 204))((char *)v9 + *(uint32_t *)(*v9 - 12));
      v11 = (uint32_t *)a2[46];
      v41 = v10;
      v12 = ((long double (*)(char *))*(uint32_t *)(*(uint32_t *)((char *)v11 + *(uint32_t *)(*v11 - 12)) + 200))((char *)v11 + *(uint32_t *)(*v11 - 12));
      v13 = (uint32_t *)a2[46];
      v40 = v12;
      LOBYTE(v38) = 0;
      v39 = (*(int (**)(int))(*(uint32_t *)((char *)v13 + *(uint32_t *)(*v13 - 12)) + 44))((int)(uintptr_t)(v13) + *(uint32_t *)(*v13 - 12));
      v18 = *(uint32_t *)(*(uint32_t *)a2[46] - 12) + a2[46];
      v35[1] = G4_VCALL<int>(v18, 256);
      v14 = G4_VCALL<uint8_t>(a2[52], 220, v35) == 0;
      v15 = a2[52];
      if ( v14 )
      {
        if ( v15 != 0 )
          (*(void (**)(uint32_t))(*(uint32_t *)v15 + 4))(a2[52]);
        a2[52] = 0;
        v3 = 0;
        sub_6B4FB0(v35);
      }
      else
      {
        if ( v15 != 0 )
          v3 = v15 + *(uint32_t *)(*(uint32_t *)v15 - 12);
        sub_6B4FB0(v35);
      }
    }
  }
  return (char *)v3;
}

// ----------------------------------------------------------------------------
// Function: sub_6947F0  (binary VA: 0x6947f0)
// Original: sub_6947F0
// ----------------------------------------------------------------------------
void * sub_6947F0()
{
  return &unk_20D5FE0;
}

// ----------------------------------------------------------------------------
// Function: sub_694810  (binary VA: 0x694810)
// Original: sub_694810
// ----------------------------------------------------------------------------
int sub_694810(int *a1, int *a2)
{
  int v2;
  int v3;
  int result;

  sub_663A90(a1, a2 + 1);
  v2 = a2[5];
  a1[36] = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12) + 144) = a2[6];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[7];
  result = a2[8];
  a1[36] = result;
  a1[37] = 0;
  return result;
}



// ============================================================================
// Address:   0x6948a0 (size: 316 bytes)
// Symbol:    sub_6948A0
// Demangled: sub_6948A0
// ============================================================================
int (**sub_6948A0(int a1, int *a2))(int)
{
  *(uint32_t *)(a1 + 180) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 152) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)(a1 + 188) = 0;
  *(uint32_t *)(a1 + 192) = 0;
  *(uint32_t *)(a1 + 200) = 0;
  *(uint32_t *)(a1 + 204) = 0;
  *(uint32_t *)(a1 + 216) = 0;
  *(uint32_t *)(a1 + 220) = 1065353216;
  *(uint32_t *)(a1 + 208) = a1 + 200;
  *(uint32_t *)(a1 + 212) = a1 + 200;
  *(uint32_t *)(a1 + 224) = 0;
  *(uint8_t *)(a1 + 228) = 0;
  sub_6740F0(a2, a1 + 152);
  sub_663A90((int *)a1, (int *)((uint32_t)(uintptr_t)&off_2051DC4));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2051E0C);
  *(uint32_t *)(a1 + 152) = ((uint32_t)(uintptr_t)&off_2052090);
  *(uint32_t *)(a1 + 144) = ((uint32_t)(uintptr_t)&off_2051E9C);
  *(uint32_t *)(a1 + 148) = 0;
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2051E9C));
}
// ----------------------------------------------------------------------------
// Function: sub_6949E0  (binary VA: 0x6949e0)
// Original: sub_6949E0
// ----------------------------------------------------------------------------
int sub_6949E0(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  a1[36] = a2[8];
  v3 = a1[37];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 56))(a1[37]);
    G4_VCALL<void>(a1[37], 48);
    sub_6B4810(a1[37]);
    a1[37] = 0;
  }
  v4 = a2[5];
  a1[36] = v4;
  *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 144) = a2[6];
  return sub_6640D0(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_694A90  (binary VA: 0x694a90)
// Original: sub_694A90
// ----------------------------------------------------------------------------
uint32_t * sub_694A90(uint32_t *a1, int a2, uint32_t *a3, int a4, int a5, int a6, int a7)
{
  a1[8] = a2;
  a1[12] = *a3;
  a1[13] = a3[1];
  a1[14] = a3[2];
  a1[15] = a3[3];
  a1[16] = a4;
  a1[17] = a5;
  a1[18] = a7;
  a1[19] = a6;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_694AF0  (binary VA: 0x694af0)
// Original: sub_694AF0
// ----------------------------------------------------------------------------
int sub_694AF0(int a1, int a2, int a3)
{
  int *address;
  uint32_t *v4;
  uint64_t v5; // rax
  int v6;
  float v7; // xmm2_4
  __m128i v8;
  float v9; // xmm0_4
  float *v10;
  float v11; // xmm5_4
  float v12; // xmm3_4
  float v13; // xmm5_4
  __m128i v14;
  float v15; // xmm7_4
  int v16;
  int v17;
  float v18; // xmm5_4
  float v19; // xmm3_4
  float v20; // xmm7_4
  float v21; // xmm4_4
  float v22; // xmm2_4
  float v23; // xmm2_4
  float v24; // xmm1_4
  float v25; // xmm1_4
  float v26; // xmm4_4
  uint64_t v27; // rax
  uint32_t *v28;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef int _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_v34;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef float _g4_t_v37;
  typedef float _g4_t_v38;
  typedef int _g4_t_v39;
  typedef g4_int128_t _g4_t_v40;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v30)) > _g4_s0 ? (12u + sizeof(_g4_t_v30)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v31)) > _g4_s1 ? (16u + sizeof(_g4_t_v31)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v32)) > _g4_s2 ? (20u + sizeof(_g4_t_v32)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v33)) > _g4_s3 ? (24u + sizeof(_g4_t_v33)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v34)) > _g4_s4 ? (28u + sizeof(_g4_t_v34)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v35)) > _g4_s5 ? (28u + sizeof(_g4_t_v35)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v36)) > _g4_s6 ? (32u + sizeof(_g4_t_v36)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v37)) > _g4_s7 ? (36u + sizeof(_g4_t_v37)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v38)) > _g4_s8 ? (40u + sizeof(_g4_t_v38)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v39)) > _g4_s9 ? (44u + sizeof(_g4_t_v39)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v40)) > _g4_s10 ? (48u + sizeof(_g4_t_v40)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 12u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 16u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 20u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 24u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 28u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 28u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 32u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 36u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 40u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 44u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 48u);

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v32 = *address;
  v4 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v4) < *(uint32_t *)(*address + 12) )
  {
    *v4 = (uint32_t)(uintptr_t)("TtSphere");
    v5 = __rdtsc();
    v4[1] = v5;
    *(uint32_t *)(v32 + 4) = (uint32_t)(uintptr_t)(v4 + 3);
  }
  v36 = *(float *)(a3 + 48);
  v37 = *(float *)(a3 + 52);
  v38 = *(float *)(a3 + 56);
  v39 = *(uint32_t *)(a3 + 60);
  v6 = *(uint32_t *)(a1 + 72);
  if ( v6 != 0 )
  {
    (*(void (**)(uint32_t, float *, g4_int128_t *))(*(uint32_t *)v6 + 20))(*(uint32_t *)(a1 + 72), &v36, &v40);
    LODWORD(v7) = (uint32_t)(uintptr_t)(v40);
g4_m128_raw(v8) = DWORD1(v40);
    v9 = *((float *)&v40 + 2);
  }
  else
  {
g4_m128_raw(v8) = 0;
    v40 = 0;
    v7 = 0.0;
    v9 = 0.0;
  }
  if ( *(float *)(a1 + 76) > 0.0 )
  {
    v10 = *(float **)(a1 + 32);
    if ( v10 != nullptr )
    {
      v11 = v36 - v10[80];
      v31 = v37 - v10[81];
      v12 = v10[112];
      v30 = v10[114];
      *(float *)g4_m128_ptr<int32_t>(v8) = *(float *)g4_m128_ptr<int32_t>(v8)
                             + (float)((float)((float)((float)(v30 * v11) + v10[109])
                                             - (float)((float)(v38 - v10[82]) * v12))
                                     * (float)-*(float *)(a1 + 76));
      v9 = v9
         + (float)((float)((float)((float)(v12 * v31) + v10[110]) - (float)(v11 * v10[113]))
                 * (float)-*(float *)(a1 + 76));
      v13 = (float)((float)((float)(v10[113] * (float)(v38 - v10[82])) + v10[108]) - (float)(v31 * v30))
          * (float)-*(float *)(a1 + 76);
      *((uint64_t *)&v40 + 1) = __PAIR64__(
                                (float)(v10[111] * (float)-*(float *)(a1 + 76)) + *((float *)&v40 + 3),
                                LODWORD(v9));
      v7 = v7 + v13;
      *(uint64_t *)&v40 = __PAIR64__(g4_m128_lane<uint32_t>(v8, 0), LODWORD(v7));
    }
  }
  v14 = v8;
  *(float *)g4_m128_ptr<int32_t>(v14) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v8) * *(float *)g4_m128_ptr<int32_t>(v8)) + (float)(v7 * v7))
                          + (float)(v9 * v9);
  if ( *(float *)g4_m128_ptr<int32_t>(v14) > 0.0 )
  {
    v15 = *(float *)(a2 + 16);
    v16 = _mm_cvtsi128_si32(v14) >> 1;
    v17 = (_mm_cvtsi128_si32(v14) + 2139095040) >> 31;
    v34 = COERCE_FLOAT(v17 & (1597463174 - v16))
        * (float)(1.5
                - (float)((float)(COERCE_FLOAT(v17 & (1597463174 - v16)) * COERCE_FLOAT(v17 & (1597463174 - v16)))
                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14))));
    v18 = (float)(1.5
                - (float)((float)((float)(v34
                                        * (float)(1.5
                                                - (float)((float)(v34 * v34) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14)))))
                                * (float)(v34
                                        * (float)(1.5
                                                - (float)((float)(v34 * v34) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14))))))
                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14))))
        * (float)(v34 * (float)(1.5 - (float)((float)(v34 * v34) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14)))));
    v19 = (float)-0.5 * v15;
    v20 = (float)(v15 * v15) * 2.0943952f;
    v33 = v7 * v20;
    v35 = *(float *)g4_m128_ptr<int32_t>(v8) * v20;
    v21 = (float)(v36 - *(float *)(a1 + 48)) + (float)((float)(v7 * v19) * v18);
    v22 = v37 - *(float *)(a1 + 52);
    *(float *)(a1 + 12) = (float)(v20 * *((float *)&v40 + 3)) + *(float *)(a1 + 12);
    v23 = v22 + (float)((float)(*(float *)g4_m128_ptr<int32_t>(v8) * v19) * v18);
    v24 = (float)(v38 - *(float *)(a1 + 56)) + (float)((float)(v9 * v19) * v18);
    *(float *)a1 = v33 + *(float *)a1;
    *(float *)(a1 + 4) = v35 + *(float *)(a1 + 4);
    *(float *)(a1 + 8) = *(float *)(a1 + 8) + (float)(v9 * v20);
    *(float *)(a1 + 16) = (float)((float)(v23 * (float)(v9 * v20)) + *(float *)(a1 + 16)) - (float)(v35 * v24);
    v25 = (float)((float)(v24 * v33) + *(float *)(a1 + 20)) - (float)((float)(v9 * v20) * v21);
    v26 = (float)((float)(v21 * v35) + *(float *)(a1 + 24)) - (float)(v23 * v33);
    *(float *)(a1 + 20) = v25;
    *(float *)(a1 + 24) = v26;
  }
  LODWORD(v27) = v32;
  v28 = *(uint32_t **)(v32 + 4);
  if ( (unsigned int)(uintptr_t)(v28) < *(uint32_t *)(v32 + 12) )
  {
    *v28 = (uint32_t)(uintptr_t)("Et");
    v27 = __rdtsc();
    v28[1] = v27;
    *(uint32_t *)(v32 + 4) = (uint32_t)(uintptr_t)(v28 + 3);
  }
  return v27;
}

// ----------------------------------------------------------------------------
// Function: sub_694EE0  (binary VA: 0x694ee0)
// Original: sub_694EE0
// ----------------------------------------------------------------------------
int sub_694EE0(int a1, float *a2, float *a3)
{
  int *address;
  float *v4;
  uint32_t *v5;
  uint64_t v6; // rax
  int v7;
  float v8; // xmm3_4
  float *v9;
  float v10; // xmm2_4
  float v11; // xmm6_4
  float v12; // xmm5_4
  float v13; // xmm0_4
  float v14; // xmm4_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm3_4
  unsigned int v18; // xmm6_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  float v21; // xmm2_4
  float v22; // xmm5_4
  float v23; // xmm0_4
  float v24; // xmm6_4
  float v25; // xmm7_4
  float v26; // xmm7_4
  float v27; // xmm1_4
  __m128i v28;
  float v29; // xmm0_4
  __m128i v30;
  float v31; // xmm4_4
  float v32; // xmm2_4
  float v33; // xmm1_4
  float v34; // xmm3_4
  float v35; // xmm6_4
  float v36; // xmm5_4
  float v37; // xmm2_4
  float v38; // xmm1_4
  float v39; // xmm0_4
  float v40; // xmm3_4
  float v41; // xmm6_4
  float v42; // xmm4_4
  float v43; // xmm4_4
  float v44; // xmm3_4
  float v45; // xmm2_4
  float v46; // xmm1_4
  float v47; // xmm7_4
  __m128i v48;
  float v49; // xmm6_4
  __m128i v50;
  float v51; // xmm0_4
  float v52; // xmm7_4
  float v53; // xmm6_4
  float v54; // xmm4_4
  float v55; // xmm6_4
  float v56; // xmm0_4
  float v57; // xmm3_4
  float v58; // xmm2_4
  float v59; // xmm1_4
  float v60; // xmm7_4
  float v61; // xmm2_4
  float v62; // xmm1_4
  float v63; // xmm3_4
  float v64; // xmm6_4
  float v65; // xmm1_4
  float v66; // xmm2_4
  float v67; // xmm3_4
  float v68; // xmm2_4
  float v69; // xmm1_4
  __m128i v70;
  float v71; // xmm7_4
  float v72; // xmm6_4
  __m128i v73;
  int v74;
  float v75; // xmm0_4
  float v76; // xmm0_4
  float v77; // xmm7_4
  float v78; // xmm0_4
  float v79; // xmm4_4
  float v80; // xmm6_4
  float v81; // xmm0_4
  float v82; // xmm3_4
  float v83; // xmm2_4
  float v84; // xmm1_4
  float v85; // xmm7_4
  float v86; // xmm1_4
  float v87; // xmm2_4
  uint64_t v88; // rax
  uint32_t *v89;
  typedef int _g4_t_v91;
  typedef float _g4_t_v92;
  typedef float _g4_t_v93;
  typedef float _g4_t_v94;
  typedef float _g4_t_v95;
  typedef float _g4_t_v96;
  typedef int64_t _g4_t_v97 __attribute__((aligned(1)));
  typedef float _g4_t_v98;
  typedef float _g4_t_v99;
  typedef float _g4_t_v100;
  typedef float _g4_t_v101;
  typedef float _g4_t_v102;
  typedef float _g4_t_v103;
  typedef float _g4_t_v104;
  typedef float _g4_t_v105;
  typedef float _g4_t_v106;
  typedef int _g4_t_v107;
  typedef float _g4_t_v108;
  typedef int _g4_t_v109;
  typedef float _g4_t_v110;
  typedef float _g4_t_v111;
  typedef float _g4_t_v112;
  typedef float _g4_t_v113;
  typedef float _g4_t_v114;
  typedef float _g4_t_v115;
  typedef float _g4_t_v116;
  typedef float _g4_t_v117;
  typedef float _g4_t_v118;
  typedef float _g4_t_v119;
  typedef float _g4_t_v120;
  typedef float _g4_t_v121;
  typedef float _g4_t_v122;
  typedef float _g4_t_v123;
  typedef float _g4_t_v124;
  typedef float _g4_t_v125;
  typedef float _g4_t_v126;
  typedef float _g4_t_v127;
  typedef float _g4_t_v128;
  typedef float _g4_t_v129;
  typedef float _g4_t_v130;
  typedef float _g4_t_v131;
  typedef float _g4_t_v132;
  typedef float _g4_t_v133;
  typedef float _g4_t_v134;
  typedef float _g4_t_v135;
  typedef float _g4_t_v136;
  typedef float _g4_t_v137;
  typedef float _g4_t_v138;
  typedef float _g4_t_v139;
  typedef float _g4_t_v140;
  typedef float _g4_t_v141;
  typedef float _g4_t_v142;
  typedef float _g4_t_v143;
  typedef float _g4_t_v144;
  typedef float _g4_t_v145;
  typedef float _g4_t_v146;
  typedef float _g4_t_v147;
  typedef float _g4_t_v148;
  typedef float _g4_t_v149;
  typedef float _g4_t_v150;
  typedef float _g4_t_v151;
  typedef float _g4_t_v152;
  typedef float _g4_t_v153;
  typedef float _g4_t_v154;
  typedef float _g4_t_v155;
  typedef float _g4_t_v156;
  typedef float _g4_t_v157;
  typedef float _g4_t_v158;
  typedef float _g4_t_v159;
  typedef float _g4_t_v160;
  typedef float _g4_t_v161;
  typedef float _g4_t_v162;
  typedef float _g4_t_v163;
  typedef float _g4_t_v164;
  typedef float _g4_t_v165;
  typedef float _g4_t_v166;
  typedef float _g4_t_v167;
  typedef float _g4_t_v168;
  typedef float _g4_t_v169;
  typedef float _g4_t_v170;
  typedef float _g4_t_v171;
  typedef float _g4_t_v172;
  typedef float _g4_t_v173;
  typedef float _g4_t_v174;
  typedef float _g4_t_v175;
  typedef float _g4_t_v176;
  typedef float _g4_t_v177;
  typedef float _g4_t_v178;
  typedef float _g4_t_v179;
  typedef float _g4_t_v180;
  typedef float _g4_t_v181;
  typedef float _g4_t_v182;
  typedef float _g4_t_v183;
  typedef float _g4_t_v184;
  typedef float _g4_t_v185;
  typedef float _g4_t_v186;
  typedef float _g4_t_v187;
  typedef float _g4_t_v188;
  typedef float _g4_t_v189;
  typedef int _g4_t_v190;
  typedef float _g4_t_v191;
  typedef float _g4_t_v192;
  typedef float _g4_t_v193;
  typedef float _g4_t_v194;
  typedef g4_int128_t _g4_t_v195;
  typedef float _g4_t_v196;
  typedef float _g4_t_v197;
  typedef float _g4_t_v198;
  typedef float _g4_t_v199;
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (8u + sizeof(_g4_t_v91)) > _g4_s0 ? (8u + sizeof(_g4_t_v91)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v92)) > _g4_s1 ? (16u + sizeof(_g4_t_v92)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v93)) > _g4_s2 ? (20u + sizeof(_g4_t_v93)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v94)) > _g4_s3 ? (24u + sizeof(_g4_t_v94)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v95)) > _g4_s4 ? (28u + sizeof(_g4_t_v95)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v96)) > _g4_s5 ? (32u + sizeof(_g4_t_v96)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v97)) > _g4_s6 ? (36u + sizeof(_g4_t_v97)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v98)) > _g4_s7 ? (44u + sizeof(_g4_t_v98)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v99)) > _g4_s8 ? (56u + sizeof(_g4_t_v99)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v100)) > _g4_s9 ? (56u + sizeof(_g4_t_v100)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v101)) > _g4_s10 ? (60u + sizeof(_g4_t_v101)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v102)) > _g4_s11 ? (60u + sizeof(_g4_t_v102)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v103)) > _g4_s12 ? (60u + sizeof(_g4_t_v103)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v104)) > _g4_s13 ? (64u + sizeof(_g4_t_v104)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v105)) > _g4_s14 ? (64u + sizeof(_g4_t_v105)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v106)) > _g4_s15 ? (64u + sizeof(_g4_t_v106)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v107)) > _g4_s16 ? (68u + sizeof(_g4_t_v107)) : _g4_s16,
    _g4_s18 = (72u + sizeof(_g4_t_v108)) > _g4_s17 ? (72u + sizeof(_g4_t_v108)) : _g4_s17,
    _g4_s19 = (72u + sizeof(_g4_t_v109)) > _g4_s18 ? (72u + sizeof(_g4_t_v109)) : _g4_s18,
    _g4_s20 = (72u + sizeof(_g4_t_v110)) > _g4_s19 ? (72u + sizeof(_g4_t_v110)) : _g4_s19,
    _g4_s21 = (76u + sizeof(_g4_t_v111)) > _g4_s20 ? (76u + sizeof(_g4_t_v111)) : _g4_s20,
    _g4_s22 = (76u + sizeof(_g4_t_v112)) > _g4_s21 ? (76u + sizeof(_g4_t_v112)) : _g4_s21,
    _g4_s23 = (76u + sizeof(_g4_t_v113)) > _g4_s22 ? (76u + sizeof(_g4_t_v113)) : _g4_s22,
    _g4_s24 = (80u + sizeof(_g4_t_v114)) > _g4_s23 ? (80u + sizeof(_g4_t_v114)) : _g4_s23,
    _g4_s25 = (80u + sizeof(_g4_t_v115)) > _g4_s24 ? (80u + sizeof(_g4_t_v115)) : _g4_s24,
    _g4_s26 = (80u + sizeof(_g4_t_v116)) > _g4_s25 ? (80u + sizeof(_g4_t_v116)) : _g4_s25,
    _g4_s27 = (84u + sizeof(_g4_t_v117)) > _g4_s26 ? (84u + sizeof(_g4_t_v117)) : _g4_s26,
    _g4_s28 = (84u + sizeof(_g4_t_v118)) > _g4_s27 ? (84u + sizeof(_g4_t_v118)) : _g4_s27,
    _g4_s29 = (84u + sizeof(_g4_t_v119)) > _g4_s28 ? (84u + sizeof(_g4_t_v119)) : _g4_s28,
    _g4_s30 = (88u + sizeof(_g4_t_v120)) > _g4_s29 ? (88u + sizeof(_g4_t_v120)) : _g4_s29,
    _g4_s31 = (88u + sizeof(_g4_t_v121)) > _g4_s30 ? (88u + sizeof(_g4_t_v121)) : _g4_s30,
    _g4_s32 = (88u + sizeof(_g4_t_v122)) > _g4_s31 ? (88u + sizeof(_g4_t_v122)) : _g4_s31,
    _g4_s33 = (92u + sizeof(_g4_t_v123)) > _g4_s32 ? (92u + sizeof(_g4_t_v123)) : _g4_s32,
    _g4_s34 = (92u + sizeof(_g4_t_v124)) > _g4_s33 ? (92u + sizeof(_g4_t_v124)) : _g4_s33,
    _g4_s35 = (92u + sizeof(_g4_t_v125)) > _g4_s34 ? (92u + sizeof(_g4_t_v125)) : _g4_s34,
    _g4_s36 = (96u + sizeof(_g4_t_v126)) > _g4_s35 ? (96u + sizeof(_g4_t_v126)) : _g4_s35,
    _g4_s37 = (96u + sizeof(_g4_t_v127)) > _g4_s36 ? (96u + sizeof(_g4_t_v127)) : _g4_s36,
    _g4_s38 = (96u + sizeof(_g4_t_v128)) > _g4_s37 ? (96u + sizeof(_g4_t_v128)) : _g4_s37,
    _g4_s39 = (100u + sizeof(_g4_t_v129)) > _g4_s38 ? (100u + sizeof(_g4_t_v129)) : _g4_s38,
    _g4_s40 = (100u + sizeof(_g4_t_v130)) > _g4_s39 ? (100u + sizeof(_g4_t_v130)) : _g4_s39,
    _g4_s41 = (100u + sizeof(_g4_t_v131)) > _g4_s40 ? (100u + sizeof(_g4_t_v131)) : _g4_s40,
    _g4_s42 = (104u + sizeof(_g4_t_v132)) > _g4_s41 ? (104u + sizeof(_g4_t_v132)) : _g4_s41,
    _g4_s43 = (104u + sizeof(_g4_t_v133)) > _g4_s42 ? (104u + sizeof(_g4_t_v133)) : _g4_s42,
    _g4_s44 = (108u + sizeof(_g4_t_v134)) > _g4_s43 ? (108u + sizeof(_g4_t_v134)) : _g4_s43,
    _g4_s45 = (108u + sizeof(_g4_t_v135)) > _g4_s44 ? (108u + sizeof(_g4_t_v135)) : _g4_s44,
    _g4_s46 = (112u + sizeof(_g4_t_v136)) > _g4_s45 ? (112u + sizeof(_g4_t_v136)) : _g4_s45,
    _g4_s47 = (112u + sizeof(_g4_t_v137)) > _g4_s46 ? (112u + sizeof(_g4_t_v137)) : _g4_s46,
    _g4_s48 = (112u + sizeof(_g4_t_v138)) > _g4_s47 ? (112u + sizeof(_g4_t_v138)) : _g4_s47,
    _g4_s49 = (116u + sizeof(_g4_t_v139)) > _g4_s48 ? (116u + sizeof(_g4_t_v139)) : _g4_s48,
    _g4_s50 = (116u + sizeof(_g4_t_v140)) > _g4_s49 ? (116u + sizeof(_g4_t_v140)) : _g4_s49,
    _g4_s51 = (116u + sizeof(_g4_t_v141)) > _g4_s50 ? (116u + sizeof(_g4_t_v141)) : _g4_s50,
    _g4_s52 = (120u + sizeof(_g4_t_v142)) > _g4_s51 ? (120u + sizeof(_g4_t_v142)) : _g4_s51,
    _g4_s53 = (120u + sizeof(_g4_t_v143)) > _g4_s52 ? (120u + sizeof(_g4_t_v143)) : _g4_s52,
    _g4_s54 = (120u + sizeof(_g4_t_v144)) > _g4_s53 ? (120u + sizeof(_g4_t_v144)) : _g4_s53,
    _g4_s55 = (124u + sizeof(_g4_t_v145)) > _g4_s54 ? (124u + sizeof(_g4_t_v145)) : _g4_s54,
    _g4_s56 = (132u + sizeof(_g4_t_v146)) > _g4_s55 ? (132u + sizeof(_g4_t_v146)) : _g4_s55,
    _g4_s57 = (132u + sizeof(_g4_t_v147)) > _g4_s56 ? (132u + sizeof(_g4_t_v147)) : _g4_s56,
    _g4_s58 = (132u + sizeof(_g4_t_v148)) > _g4_s57 ? (132u + sizeof(_g4_t_v148)) : _g4_s57,
    _g4_s59 = (136u + sizeof(_g4_t_v149)) > _g4_s58 ? (136u + sizeof(_g4_t_v149)) : _g4_s58,
    _g4_s60 = (136u + sizeof(_g4_t_v150)) > _g4_s59 ? (136u + sizeof(_g4_t_v150)) : _g4_s59,
    _g4_s61 = (136u + sizeof(_g4_t_v151)) > _g4_s60 ? (136u + sizeof(_g4_t_v151)) : _g4_s60,
    _g4_s62 = (140u + sizeof(_g4_t_v152)) > _g4_s61 ? (140u + sizeof(_g4_t_v152)) : _g4_s61,
    _g4_s63 = (140u + sizeof(_g4_t_v153)) > _g4_s62 ? (140u + sizeof(_g4_t_v153)) : _g4_s62,
    _g4_s64 = (140u + sizeof(_g4_t_v154)) > _g4_s63 ? (140u + sizeof(_g4_t_v154)) : _g4_s63,
    _g4_s65 = (144u + sizeof(_g4_t_v155)) > _g4_s64 ? (144u + sizeof(_g4_t_v155)) : _g4_s64,
    _g4_s66 = (144u + sizeof(_g4_t_v156)) > _g4_s65 ? (144u + sizeof(_g4_t_v156)) : _g4_s65,
    _g4_s67 = (144u + sizeof(_g4_t_v157)) > _g4_s66 ? (144u + sizeof(_g4_t_v157)) : _g4_s66,
    _g4_s68 = (148u + sizeof(_g4_t_v158)) > _g4_s67 ? (148u + sizeof(_g4_t_v158)) : _g4_s67,
    _g4_s69 = (148u + sizeof(_g4_t_v159)) > _g4_s68 ? (148u + sizeof(_g4_t_v159)) : _g4_s68,
    _g4_s70 = (148u + sizeof(_g4_t_v160)) > _g4_s69 ? (148u + sizeof(_g4_t_v160)) : _g4_s69,
    _g4_s71 = (152u + sizeof(_g4_t_v161)) > _g4_s70 ? (152u + sizeof(_g4_t_v161)) : _g4_s70,
    _g4_s72 = (152u + sizeof(_g4_t_v162)) > _g4_s71 ? (152u + sizeof(_g4_t_v162)) : _g4_s71,
    _g4_s73 = (152u + sizeof(_g4_t_v163)) > _g4_s72 ? (152u + sizeof(_g4_t_v163)) : _g4_s72,
    _g4_s74 = (156u + sizeof(_g4_t_v164)) > _g4_s73 ? (156u + sizeof(_g4_t_v164)) : _g4_s73,
    _g4_s75 = (156u + sizeof(_g4_t_v165)) > _g4_s74 ? (156u + sizeof(_g4_t_v165)) : _g4_s74,
    _g4_s76 = (156u + sizeof(_g4_t_v166)) > _g4_s75 ? (156u + sizeof(_g4_t_v166)) : _g4_s75,
    _g4_s77 = (160u + sizeof(_g4_t_v167)) > _g4_s76 ? (160u + sizeof(_g4_t_v167)) : _g4_s76,
    _g4_s78 = (160u + sizeof(_g4_t_v168)) > _g4_s77 ? (160u + sizeof(_g4_t_v168)) : _g4_s77,
    _g4_s79 = (160u + sizeof(_g4_t_v169)) > _g4_s78 ? (160u + sizeof(_g4_t_v169)) : _g4_s78,
    _g4_s80 = (164u + sizeof(_g4_t_v170)) > _g4_s79 ? (164u + sizeof(_g4_t_v170)) : _g4_s79,
    _g4_s81 = (164u + sizeof(_g4_t_v171)) > _g4_s80 ? (164u + sizeof(_g4_t_v171)) : _g4_s80,
    _g4_s82 = (164u + sizeof(_g4_t_v172)) > _g4_s81 ? (164u + sizeof(_g4_t_v172)) : _g4_s81,
    _g4_s83 = (168u + sizeof(_g4_t_v173)) > _g4_s82 ? (168u + sizeof(_g4_t_v173)) : _g4_s82,
    _g4_s84 = (168u + sizeof(_g4_t_v174)) > _g4_s83 ? (168u + sizeof(_g4_t_v174)) : _g4_s83,
    _g4_s85 = (172u + sizeof(_g4_t_v175)) > _g4_s84 ? (172u + sizeof(_g4_t_v175)) : _g4_s84,
    _g4_s86 = (172u + sizeof(_g4_t_v176)) > _g4_s85 ? (172u + sizeof(_g4_t_v176)) : _g4_s85,
    _g4_s87 = (172u + sizeof(_g4_t_v177)) > _g4_s86 ? (172u + sizeof(_g4_t_v177)) : _g4_s86,
    _g4_s88 = (172u + sizeof(_g4_t_v178)) > _g4_s87 ? (172u + sizeof(_g4_t_v178)) : _g4_s87,
    _g4_s89 = (172u + sizeof(_g4_t_v179)) > _g4_s88 ? (172u + sizeof(_g4_t_v179)) : _g4_s88,
    _g4_s90 = (176u + sizeof(_g4_t_v180)) > _g4_s89 ? (176u + sizeof(_g4_t_v180)) : _g4_s89,
    _g4_s91 = (176u + sizeof(_g4_t_v181)) > _g4_s90 ? (176u + sizeof(_g4_t_v181)) : _g4_s90,
    _g4_s92 = (176u + sizeof(_g4_t_v182)) > _g4_s91 ? (176u + sizeof(_g4_t_v182)) : _g4_s91,
    _g4_s93 = (180u + sizeof(_g4_t_v183)) > _g4_s92 ? (180u + sizeof(_g4_t_v183)) : _g4_s92,
    _g4_s94 = (180u + sizeof(_g4_t_v184)) > _g4_s93 ? (180u + sizeof(_g4_t_v184)) : _g4_s93,
    _g4_s95 = (180u + sizeof(_g4_t_v185)) > _g4_s94 ? (180u + sizeof(_g4_t_v185)) : _g4_s94,
    _g4_s96 = (184u + sizeof(_g4_t_v186)) > _g4_s95 ? (184u + sizeof(_g4_t_v186)) : _g4_s95,
    _g4_s97 = (184u + sizeof(_g4_t_v187)) > _g4_s96 ? (184u + sizeof(_g4_t_v187)) : _g4_s96,
    _g4_s98 = (184u + sizeof(_g4_t_v188)) > _g4_s97 ? (184u + sizeof(_g4_t_v188)) : _g4_s97,
    _g4_s99 = (184u + sizeof(_g4_t_v189)) > _g4_s98 ? (184u + sizeof(_g4_t_v189)) : _g4_s98,
    _g4_s100 = (188u + sizeof(_g4_t_v190)) > _g4_s99 ? (188u + sizeof(_g4_t_v190)) : _g4_s99,
    _g4_s101 = (188u + sizeof(_g4_t_v191)) > _g4_s100 ? (188u + sizeof(_g4_t_v191)) : _g4_s100,
    _g4_s102 = (188u + sizeof(_g4_t_v192)) > _g4_s101 ? (188u + sizeof(_g4_t_v192)) : _g4_s101,
    _g4_s103 = (188u + sizeof(_g4_t_v193)) > _g4_s102 ? (188u + sizeof(_g4_t_v193)) : _g4_s102,
    _g4_s104 = (188u + sizeof(_g4_t_v194)) > _g4_s103 ? (188u + sizeof(_g4_t_v194)) : _g4_s103,
    _g4_s105 = (192u + sizeof(_g4_t_v195)) > _g4_s104 ? (192u + sizeof(_g4_t_v195)) : _g4_s104,
    _g4_s106 = (208u + sizeof(_g4_t_v196)) > _g4_s105 ? (208u + sizeof(_g4_t_v196)) : _g4_s105,
    _g4_s107 = (212u + sizeof(_g4_t_v197)) > _g4_s106 ? (212u + sizeof(_g4_t_v197)) : _g4_s106,
    _g4_s108 = (216u + sizeof(_g4_t_v198)) > _g4_s107 ? (216u + sizeof(_g4_t_v198)) : _g4_s107,
    _g4_s109 = (220u + sizeof(_g4_t_v199)) > _g4_s108 ? (220u + sizeof(_g4_t_v199)) : _g4_s108
  };
  alignas(16) uint8_t _g4_sf[_g4_s109];
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 8u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 16u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 20u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 24u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 28u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 32u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 36u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 44u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 56u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 56u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 60u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 60u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 60u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 64u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 64u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 64u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 68u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 72u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 72u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 72u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 76u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 76u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 76u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 80u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 80u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 80u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 84u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 84u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 84u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 88u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 88u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 88u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 92u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 92u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 92u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 96u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 96u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 96u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 100u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 100u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 100u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 104u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 104u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 108u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 108u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 112u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 112u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 112u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 116u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 116u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 116u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 120u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 120u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 120u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 124u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 132u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 132u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 132u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 136u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 136u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 136u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 140u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 140u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 140u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 144u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 144u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 144u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 148u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 148u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 148u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 152u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 152u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 152u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 156u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 156u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 156u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 160u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 160u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 160u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 164u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 164u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 164u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 168u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 168u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 172u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 172u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 172u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 172u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 172u);
  _g4_t_v180 &v180 = *reinterpret_cast<_g4_t_v180 *>(_g4_sf + 176u);
  _g4_t_v181 &v181 = *reinterpret_cast<_g4_t_v181 *>(_g4_sf + 176u);
  _g4_t_v182 &v182 = *reinterpret_cast<_g4_t_v182 *>(_g4_sf + 176u);
  _g4_t_v183 &v183 = *reinterpret_cast<_g4_t_v183 *>(_g4_sf + 180u);
  _g4_t_v184 &v184 = *reinterpret_cast<_g4_t_v184 *>(_g4_sf + 180u);
  _g4_t_v185 &v185 = *reinterpret_cast<_g4_t_v185 *>(_g4_sf + 180u);
  _g4_t_v186 &v186 = *reinterpret_cast<_g4_t_v186 *>(_g4_sf + 184u);
  _g4_t_v187 &v187 = *reinterpret_cast<_g4_t_v187 *>(_g4_sf + 184u);
  _g4_t_v188 &v188 = *reinterpret_cast<_g4_t_v188 *>(_g4_sf + 184u);
  _g4_t_v189 &v189 = *reinterpret_cast<_g4_t_v189 *>(_g4_sf + 184u);
  _g4_t_v190 &v190 = *reinterpret_cast<_g4_t_v190 *>(_g4_sf + 188u);
  _g4_t_v191 &v191 = *reinterpret_cast<_g4_t_v191 *>(_g4_sf + 188u);
  _g4_t_v192 &v192 = *reinterpret_cast<_g4_t_v192 *>(_g4_sf + 188u);
  _g4_t_v193 &v193 = *reinterpret_cast<_g4_t_v193 *>(_g4_sf + 188u);
  _g4_t_v194 &v194 = *reinterpret_cast<_g4_t_v194 *>(_g4_sf + 188u);
  _g4_t_v195 &v195 = *reinterpret_cast<_g4_t_v195 *>(_g4_sf + 192u);
  _g4_t_v196 &v196 = *reinterpret_cast<_g4_t_v196 *>(_g4_sf + 208u);
  _g4_t_v197 &v197 = *reinterpret_cast<_g4_t_v197 *>(_g4_sf + 212u);
  _g4_t_v198 &v198 = *reinterpret_cast<_g4_t_v198 *>(_g4_sf + 216u);
  _g4_t_v199 &v199 = *reinterpret_cast<_g4_t_v199 *>(_g4_sf + 220u);

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v107 = *address;
  v4 = a2;
  v5 = *(uint32_t **)(*address + 4);
  v190 = *(uint32_t *)(v107 + 4);
  if ( (unsigned int)(uintptr_t)(v5) < *(uint32_t *)(v107 + 12) )
  {
    *v5 = (uint32_t)(uintptr_t)("TtBox");
    v6 = __rdtsc();
    *(uint32_t *)(v190 + 4) = v6;
    *(uint32_t *)(v107 + 4) = v190 + 12;
  }
  v7 = *(uint32_t *)(a1 + 72);
  if ( v7 != 0 )
  {
    (*(void (**)(uint32_t, float *, g4_int128_t *))(*(uint32_t *)v7 + 20))(*(uint32_t *)(a1 + 72), a3 + 12, &v195);
    v4 = a2;
    v8 = *(float *)(a1 + 76);
    v97 = (int64_t)(v195);
    v98 = *((float *)&v195 + 2);
    if ( v8 > 0.0 )
      goto LABEL_5;
LABEL_20:
    v123 = a3[12];
    v108 = a3[13];
    v126 = a3[14];
    goto LABEL_7;
  }
  v8 = *(float *)(a1 + 76);
  v195 = 0;
  v98 = 0.0;
  v97 = 0;
  if ( v8 <= 0.0 )
    goto LABEL_20;
LABEL_5:
  v9 = *(float **)(a1 + 32);
  if ( v9 != nullptr )
  {
    v10 = a3[12] - v9[80];
    v11 = a3[14] - v9[82];
    v108 = a3[13];
    v12 = v108 - v9[81];
    v13 = v9[112];
    v123 = a3[12];
    v126 = a3[14];
    v14 = v9[114];
    v15 = (float)((float)(v10 * v14) + v9[109]) - (float)(v11 * v13);
    v16 = (float)((float)(v13 * v12) + v9[110]) - (float)(v10 * v9[113]);
    v17 = -v8;
    *(float *)&v18 = (float)((float)((float)((float)(v11 * v9[113]) + v9[108]) - (float)(v14 * v12)) * v17)
                   + *(float *)&v97;
    *((float *)&v195 + 3) = (float)(v9[111] * v17) + *((float *)&v195 + 3);
    *((float *)&v97 + 1) = (float)(v15 * v17) + *((float *)&v97 + 1);
    LODWORD(v97) = v18;
    *(uint64_t *)&v195 = __PAIR64__(HIDWORD(v97), v18);
    v98 = (float)(v16 * v17) + v98;
    *((float *)&v195 + 2) = v98;
  }
  else
  {
    v123 = a3[12];
    v108 = a3[13];
    v126 = a3[14];
  }
LABEL_7:
  v19 = v4[8];
  v20 = v4[10];
  v21 = v4[9];
  v22 = *(float *)(a1 + 56);
  v23 = (float)(v4[11] * v4[11]) * 4.0;
  v197 = (float)(v19 * v20) * 4.0;
  v24 = (float)(v20 * v21) * 4.0;
  v199 = v23;
  v25 = *(float *)a1;
  v96 = *(float *)(a1 + 48);
  v198 = (float)(v19 * v21) * 4.0;
  v95 = *(float *)(a1 + 52);
  v94 = v22;
  v120 = v25;
  v117 = *(float *)(a1 + 4);
  v114 = *(float *)(a1 + 8);
  v111 = *(float *)(a1 + 12);
  v104 = *(float *)(a1 + 16);
  v101 = *(float *)(a1 + 20);
  v99 = *(float *)(a1 + 24);
  v196 = v24;
  v191 = v19 * 1.0;
  v186 = v21 * 0.0;
  v180 = v20 * 0.0;
  v149 = a3[1];
  v183 = (float)(v19 * 1.0) * v149;
  v146 = a3[2];
  v175 = (float)(v19 * 1.0) * v146;
  v145 = a3[4];
  v167 = (float)(v21 * 0.0) * v145;
  v173 = (float)(v19 * 1.0) * *a3;
  v142 = a3[5];
  v164 = (float)(v21 * 0.0) * v142;
  v139 = a3[6];
  v161 = (float)(v21 * 0.0) * v139;
  v136 = a3[8];
  v158 = (float)(v20 * 0.0) * v136;
  v26 = a3[9];
g4_m128_raw(v28) = LODWORD(v167);
  v27 = (float)((float)(v186 * v142) + v183) + (float)((float)(v20 * 0.0) * v26);
  v155 = v180 * v26;
  *(float *)g4_m128_ptr<int32_t>(v28) = (float)((float)(v186 * v145) + (float)(v180 * v136)) + v173;
  v129 = a3[10];
  v29 = (float)((float)(v186 * v139) + v175) + (float)(v180 * v129);
  v152 = v180 * v129;
  v30 = v28;
  *(float *)g4_m128_ptr<int32_t>(v30) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v28) * *(float *)g4_m128_ptr<int32_t>(v28)) + (float)(v29 * v29))
                          + (float)(v27 * v27);
  if ( *(float *)g4_m128_ptr<int32_t>(v30) <= 0.0 )
  {
    v39 = 0.0;
    v36 = 0.0;
    v38 = 0.0;
    v37 = 0.0;
  }
  else
  {
    v91 = ((_mm_cvtsi128_si32(v30) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v30) >> 1));
    v170 = *(float *)&v91
         * (float)(1.5 - (float)((float)(*(float *)&v91 * *(float *)&v91) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v30))));
    v31 = (float)(1.5
                - (float)((float)((float)(v170
                                        * (float)(1.5
                                                - (float)((float)(v170 * v170) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v30)))))
                                * (float)(v170
                                        * (float)(1.5
                                                - (float)((float)(v170 * v170) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v30))))))
                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v30))))
        * (float)(v170 * (float)(1.5 - (float)((float)(v170 * v170) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v30)))));
    v32 = *(float *)g4_m128_ptr<int32_t>(v28) * v31;
    v33 = v27 * v31;
    v34 = (float)((float)(*((float *)&v97 + 1) * v33) + (float)(*(float *)&v97 * v32))
        + (float)(v98 * (float)(v31 * v29));
    v35 = v24 * v34;
    v36 = v35 * (float)(v31 * v29);
    v37 = v32 * v35;
    v38 = v33 * v35;
    v39 = (float)((float)((float)((float)(v186 * a3[7]) + (float)(v180 * a3[11])) + (float)(v191 * a3[3])) * v31) * v35;
    if ( v34 > 0.0 )
    {
      v173 = *a3 * (float)-v191;
      v183 = v149 * (float)-v191;
      v175 = (float)-v191 * v146;
      v167 = v145 * (float)-v186;
      v164 = v142 * (float)-v186;
      v161 = (float)-v186 * v139;
      v158 = v136 * (float)-v180;
      v155 = a3[9] * (float)-v180;
      v152 = (float)-v180 * v129;
    }
  }
  v112 = v39 + v111;
  *(float *)(a1 + 12) = v112;
  v121 = v120 + v37;
  v40 = (float)((float)((float)(v108 - v95) + v183) + v164) + v155;
  *(float *)a1 = v121;
  v41 = (float)((float)((float)(v126 - v94) + v175) + v161) + v152;
  v118 = v117 + v38;
  *(float *)(a1 + 4) = v118;
  v42 = (float)((float)((float)(v123 - v96) + v173) + v167) + v158;
  v115 = v114 + v36;
  *(float *)(a1 + 8) = v115;
  v181 = (float)((float)(v40 * v36) + v104) - (float)(v41 * v38);
  *(float *)(a1 + 16) = v181;
  v187 = (float)(v101 + (float)(v41 * v37)) - (float)(v36 * v42);
  *(float *)(a1 + 20) = v187;
  v43 = (float)((float)(v42 * v38) + v99) - (float)(v37 * v40);
  *(float *)(a1 + 24) = v43;
  v100 = a3[14];
  v44 = 0.0 * v4[8];
  v174 = v43;
  v102 = a3[13];
  v143 = a3[1];
  v45 = 1.0 * v4[9];
  v168 = *a3 * v44;
  v165 = v143 * v44;
  v140 = a3[2];
  v137 = a3[4];
  v134 = a3[5];
  v105 = a3[12];
  v162 = v140 * v44;
  v46 = 0.0 * v4[10];
  v159 = v137 * v45;
  v156 = v134 * v45;
  v132 = a3[6];
  v130 = a3[8];
  v153 = v132 * v45;
  v171 = v130 * v46;
  v127 = a3[9];
  v47 = (float)((float)(v137 * v45) + v168) + (float)(v130 * v46);
g4_m128_raw(v48) = COERCE_UNSIGNED_INT(v134 * v45);
  *(float *)g4_m128_ptr<int32_t>(v48) = (float)((float)(v134 * v45) + (float)(v143 * v44)) + (float)(v127 * v46);
  v124 = a3[10];
  v150 = v127 * v46;
  v49 = (float)((float)(v132 * v45) + (float)(v140 * v44)) + (float)(v124 * v46);
  v147 = v124 * v46;
  v50 = v48;
  *(float *)g4_m128_ptr<int32_t>(v50) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v48) * *(float *)g4_m128_ptr<int32_t>(v48)) + (float)(v47 * v47))
                          + (float)(v49 * v49);
  if ( *(float *)g4_m128_ptr<int32_t>(v50) <= 0.0 )
  {
    v56 = 0.0;
    v55 = 0.0;
    v193 = 0.0;
    v177 = 0.0;
  }
  else
  {
    v109 = ((_mm_cvtsi128_si32(v50) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v50) >> 1));
    v192 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v50);
    v184 = *(float *)&v109
         * (float)(1.5 - (float)((float)(*(float *)&v109 * *(float *)&v109) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v50))));
    v51 = v184 * (float)(1.5 - (float)((float)(v184 * v184) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v50))));
    v92 = v51 * (float)(1.5 - (float)((float)(v51 * v51) * v192));
    v176 = v47 * v92;
    v52 = v92 * *(float *)g4_m128_ptr<int32_t>(v48);
    v53 = v49 * v92;
    v54 = (float)((float)(*((float *)&v97 + 1) * (float)(v92 * *(float *)g4_m128_ptr<int32_t>(v48))) + (float)(*(float *)&v97 * v176))
        + (float)(v98 * v53);
    v55 = v53 * (float)(v197 * v54);
    v177 = v176 * (float)(v197 * v54);
    v193 = v52 * (float)(v197 * v54);
    v56 = (float)((float)((float)((float)(a3[7] * v45) + (float)(a3[11] * v46)) + (float)(a3[3] * v44)) * v92)
        * (float)(v197 * v54);
    if ( v54 > 0.0 )
    {
      v57 = -v44;
      v58 = -v45;
      v59 = -v46;
      v168 = *a3 * v57;
      v162 = v57 * v140;
      v165 = v143 * v57;
      v153 = v58 * v132;
      v159 = v137 * v58;
      v156 = v134 * v58;
      v171 = v130 * v59;
      v150 = v127 * v59;
      v147 = v59 * v124;
    }
  }
  v113 = v56 + v112;
  *(float *)(a1 + 12) = v113;
  v60 = (float)((float)((float)(v102 - v95) + v165) + v156) + v150;
  v61 = (float)((float)((float)(v100 - v94) + v162) + v153) + v147;
  v122 = v177 + v121;
  *(float *)a1 = v122;
  v62 = (float)((float)((float)(v105 - v96) + v168) + v159) + v171;
  v116 = v115 + v55;
  *(float *)(a1 + 8) = v116;
  v119 = v193 + v118;
  v63 = (float)(v60 * v55) + v181;
  v64 = v55 * v62;
  *(float *)(a1 + 4) = v119;
  v185 = v63 - (float)(v193 * v61);
  *(float *)(a1 + 16) = v185;
  v65 = (float)((float)(v62 * v193) + v174) - (float)(v60 * v177);
  v66 = (float)((float)(v61 * v177) + v187) - v64;
  *(float *)(a1 + 24) = v65;
  *(float *)(a1 + 20) = v66;
  v67 = 0.0 * v4[8];
  v110 = a3[12];
  v106 = a3[13];
  v182 = v66;
  v144 = a3[1];
  v141 = a3[2];
  v68 = 0.0 * v4[9];
  v194 = v65;
  v103 = a3[14];
  v169 = *a3 * v67;
  v69 = 1.0 * v4[10];
  v166 = v144 * v67;
  v163 = v141 * v67;
  v138 = a3[4];
  v135 = a3[5];
  v157 = v135 * v68;
  v128 = a3[9];
  v160 = v138 * v68;
  v133 = a3[6];
  v151 = v128 * v69;
g4_m128_raw(v70) = COERCE_UNSIGNED_INT(v135 * v68);
  v131 = a3[8];
  v154 = v133 * v68;
  *(float *)g4_m128_ptr<int32_t>(v70) = (float)(*(float *)g4_m128_ptr<int32_t>(v70) + (float)(v144 * v67)) + (float)(v128 * v69);
  v71 = (float)((float)(v138 * v68) + v169) + (float)(v131 * v69);
  v125 = a3[10];
  v172 = v131 * v69;
  v73 = v70;
  v72 = (float)((float)(v133 * v68) + (float)(v141 * v67)) + (float)(v125 * v69);
  v148 = v125 * v69;
  *(float *)g4_m128_ptr<int32_t>(v73) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v70) * *(float *)g4_m128_ptr<int32_t>(v70)) + (float)(v71 * v71))
                          + (float)(v72 * v72);
  if ( *(float *)g4_m128_ptr<int32_t>(v73) <= 0.0 )
  {
    v81 = 0.0;
    v80 = 0.0;
    v189 = 0.0;
    v179 = 0.0;
  }
  else
  {
    v74 = ((_mm_cvtsi128_si32(v73) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v73) >> 1));
    v188 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v73);
    v178 = *(float *)&v74
         * (float)(1.5 - (float)((float)(*(float *)&v74 * *(float *)&v74) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v73))));
    v75 = v178 * (float)(1.5 - (float)((float)(v178 * v178) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v73))));
    v76 = v75 * (float)(1.5 - (float)((float)(v75 * v75) * v188));
    v77 = v71 * v76;
    v93 = v76;
    v78 = v76 * *(float *)g4_m128_ptr<int32_t>(v70);
    v79 = (float)((float)(*(float *)&v97 * v77) + (float)(v98 * (float)(v93 * v72)))
        + (float)(*((float *)&v97 + 1) * v78);
    v80 = (float)(v198 * v79) * (float)(v93 * v72);
    v179 = v78 * (float)(v198 * v79);
    v189 = (float)(v198 * v79) * v77;
    v81 = (float)((float)((float)((float)(a3[7] * v68) + (float)(a3[3] * v67)) + (float)(a3[11] * v69)) * v93)
        * (float)(v198 * v79);
    if ( v79 > 0.0 )
    {
      v82 = -v67;
      v83 = -v68;
      v84 = -v69;
      v169 = *a3 * v82;
      v166 = v144 * v82;
      v163 = v82 * v141;
      v160 = v138 * v83;
      v157 = v135 * v83;
      v154 = v83 * v133;
      v172 = v131 * v84;
      v151 = v128 * v84;
      v148 = v84 * v125;
    }
  }
  *(float *)a1 = v189 + v122;
  *(float *)(a1 + 12) = v81 + v113;
  *(float *)(a1 + 4) = v179 + v119;
  v85 = (float)((float)((float)(v106 - v95) + v166) + v157) + v151;
  v86 = (float)((float)((float)(v110 - v96) + v169) + v160) + v172;
  v87 = (float)((float)((float)(v103 - v94) + v163) + v154) + v148;
  *(float *)(a1 + 8) = v116 + v80;
  *(float *)(a1 + 16) = (float)((float)(v85 * v80) + v185) - (float)(v179 * v87);
  *(float *)(a1 + 20) = (float)((float)(v87 * v189) + v182) - (float)(v80 * v86);
  *(float *)(a1 + 24) = (float)((float)(v86 * v179) + v194) - (float)(v85 * v189);
  LODWORD(v88) = v107;
  v89 = *(uint32_t **)(v107 + 4);
  if ( (unsigned int)(uintptr_t)(v89) < *(uint32_t *)(v107 + 12) )
  {
    *v89 = (uint32_t)(uintptr_t)("Et");
    v88 = __rdtsc();
    v89[1] = v88;
    *(uint32_t *)(v107 + 4) = (uint32_t)(uintptr_t)(v89 + 3);
  }
  return v88;
}

// ----------------------------------------------------------------------------
// Function: sub_6962C0  (binary VA: 0x6962c0)
// Original: sub_6962C0
// ----------------------------------------------------------------------------
int sub_6962C0(int a1, float *a2, float *a3)
{
  int *address;
  uint32_t *v4;
  uint64_t v5; // rax
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm3_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm4_4
  float v12; // xmm5_4
  float v13; // xmm6_4
  __m128i v14;
  int v15;
  float v16; // xmm7_4
  float v17; // xmm0_4
  float v18; // xmm7_4
  int v19;
  float v20; // xmm2_4
  float v21; // xmm4_4
  float v22; // xmm1_4
  float v23; // xmm7_4
  float v24; // xmm6_4
  float v25; // xmm0_4
  float v26; // xmm4_4
  uint64_t v27;
  float v28; // xmm4_4
  float v29; // xmm5_4
  float *v30;
  float v31; // xmm1_4
  float v32; // xmm2_4
  float v33; // xmm1_4
  uint64_t v34; // rax
  float v35; // xmm7_4
  float v36; // xmm6_4
  float v37; // xmm0_4
  float v38; // xmm1_4
  float v39; // xmm2_4
  float v40; // xmm3_4
  float v41; // xmm4_4
  float v42; // xmm1_4
  float v43; // xmm5_4
  float v44; // xmm1_4
  float v45; // xmm5_4
  float v46; // xmm4_4
  float v47; // xmm1_4
  float v48; // xmm1_4
  float v49; // xmm0_4
  float v50; // xmm7_4
  uint32_t *v51;
  typedef float _g4_t_v53;
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef float _g4_t_v57;
  typedef float _g4_t_v58;
  typedef float _g4_t_v59;
  typedef float _g4_t_v60;
  typedef float _g4_t_v61;
  typedef float _g4_t_v62;
  typedef float _g4_t_v63;
  typedef float _g4_t_v64;
  typedef float _g4_t_v65;
  typedef float _g4_t_v66;
  typedef float _g4_t_v67;
  typedef float _g4_t_v68;
  typedef int _g4_t_v69;
  typedef float _g4_t_v70;
  typedef float _g4_t_v71;
  typedef float _g4_t_v72;
  typedef float _g4_t_v73;
  typedef float _g4_t_v74;
  typedef unsigned int _g4_t_v75;
  typedef float _g4_t_v76;
  typedef float _g4_t_v77;
  typedef float _g4_t_v78;
  typedef float _g4_t_v79;
  typedef int _g4_t_v80;
  typedef float _g4_t_v81;
  typedef float _g4_t_v82;
  typedef float _g4_t_v83;
  typedef float _g4_t_v84;
  typedef float _g4_t_v85;
  typedef float _g4_t_v86;
  typedef g4_int128_t _g4_t_v87;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_v53)) > _g4_s0 ? (0u + sizeof(_g4_t_v53)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v54)) > _g4_s1 ? (8u + sizeof(_g4_t_v54)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v55)) > _g4_s2 ? (12u + sizeof(_g4_t_v55)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v56)) > _g4_s3 ? (16u + sizeof(_g4_t_v56)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v57)) > _g4_s4 ? (20u + sizeof(_g4_t_v57)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v58)) > _g4_s5 ? (24u + sizeof(_g4_t_v58)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v59)) > _g4_s6 ? (28u + sizeof(_g4_t_v59)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v60)) > _g4_s7 ? (32u + sizeof(_g4_t_v60)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v61)) > _g4_s8 ? (36u + sizeof(_g4_t_v61)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v62)) > _g4_s9 ? (40u + sizeof(_g4_t_v62)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v63)) > _g4_s10 ? (40u + sizeof(_g4_t_v63)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v64)) > _g4_s11 ? (44u + sizeof(_g4_t_v64)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v65)) > _g4_s12 ? (48u + sizeof(_g4_t_v65)) : _g4_s12,
    _g4_s14 = (48u + sizeof(_g4_t_v66)) > _g4_s13 ? (48u + sizeof(_g4_t_v66)) : _g4_s13,
    _g4_s15 = (52u + sizeof(_g4_t_v67)) > _g4_s14 ? (52u + sizeof(_g4_t_v67)) : _g4_s14,
    _g4_s16 = (52u + sizeof(_g4_t_v68)) > _g4_s15 ? (52u + sizeof(_g4_t_v68)) : _g4_s15,
    _g4_s17 = (56u + sizeof(_g4_t_v69)) > _g4_s16 ? (56u + sizeof(_g4_t_v69)) : _g4_s16,
    _g4_s18 = (60u + sizeof(_g4_t_v70)) > _g4_s17 ? (60u + sizeof(_g4_t_v70)) : _g4_s17,
    _g4_s19 = (64u + sizeof(_g4_t_v71)) > _g4_s18 ? (64u + sizeof(_g4_t_v71)) : _g4_s18,
    _g4_s20 = (72u + sizeof(_g4_t_v72)) > _g4_s19 ? (72u + sizeof(_g4_t_v72)) : _g4_s19,
    _g4_s21 = (72u + sizeof(_g4_t_v73)) > _g4_s20 ? (72u + sizeof(_g4_t_v73)) : _g4_s20,
    _g4_s22 = (76u + sizeof(_g4_t_v74)) > _g4_s21 ? (76u + sizeof(_g4_t_v74)) : _g4_s21,
    _g4_s23 = (76u + sizeof(_g4_t_v75)) > _g4_s22 ? (76u + sizeof(_g4_t_v75)) : _g4_s22,
    _g4_s24 = (80u + sizeof(_g4_t_v76)) > _g4_s23 ? (80u + sizeof(_g4_t_v76)) : _g4_s23,
    _g4_s25 = (84u + sizeof(_g4_t_v77)) > _g4_s24 ? (84u + sizeof(_g4_t_v77)) : _g4_s24,
    _g4_s26 = (88u + sizeof(_g4_t_v78)) > _g4_s25 ? (88u + sizeof(_g4_t_v78)) : _g4_s25,
    _g4_s27 = (88u + sizeof(_g4_t_v79)) > _g4_s26 ? (88u + sizeof(_g4_t_v79)) : _g4_s26,
    _g4_s28 = (92u + sizeof(_g4_t_v80)) > _g4_s27 ? (92u + sizeof(_g4_t_v80)) : _g4_s27,
    _g4_s29 = (92u + sizeof(_g4_t_v81)) > _g4_s28 ? (92u + sizeof(_g4_t_v81)) : _g4_s28,
    _g4_s30 = (92u + sizeof(_g4_t_v82)) > _g4_s29 ? (92u + sizeof(_g4_t_v82)) : _g4_s29,
    _g4_s31 = (96u + sizeof(_g4_t_v83)) > _g4_s30 ? (96u + sizeof(_g4_t_v83)) : _g4_s30,
    _g4_s32 = (100u + sizeof(_g4_t_v84)) > _g4_s31 ? (100u + sizeof(_g4_t_v84)) : _g4_s31,
    _g4_s33 = (104u + sizeof(_g4_t_v85)) > _g4_s32 ? (104u + sizeof(_g4_t_v85)) : _g4_s32,
    _g4_s34 = (108u + sizeof(_g4_t_v86)) > _g4_s33 ? (108u + sizeof(_g4_t_v86)) : _g4_s33,
    _g4_s35 = (112u + sizeof(_g4_t_v87)) > _g4_s34 ? (112u + sizeof(_g4_t_v87)) : _g4_s34
  };
  alignas(16) uint8_t _g4_sf[_g4_s35];
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 0u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 8u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 12u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 16u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 20u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 24u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 28u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 32u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 36u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 40u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 40u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 44u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 48u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 48u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 52u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 52u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 56u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 60u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 64u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 72u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 72u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 76u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 76u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 80u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 84u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 88u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 88u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 92u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 92u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 92u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 96u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 100u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 104u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 108u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 112u);

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v69 = *address;
  v4 = *(uint32_t **)(*address + 4);
  v80 = *(uint32_t *)(v69 + 4);
  if ( (unsigned int)(uintptr_t)(v4) < *(uint32_t *)(v69 + 12) )
  {
    *v4 = (uint32_t)(uintptr_t)("TtTriangle");
    v5 = __rdtsc();
    *(uint32_t *)(v80 + 4) = v5;
    *(uint32_t *)(v69 + 4) = v80 + 12;
  }
  v6 = a2[9];
  v71 = a2[10];
  v7 = a2[13] - v6;
  v8 = a2[17] - v6;
  v9 = a2[18] - v71;
  v10 = a2[8];
  v74 = a2[14] - v71;
  v11 = a2[12] - v10;
  v12 = a2[16] - v10;
  v13 = (float)(v9 * v7) - (float)(v74 * v8);
  v81 = (float)(v74 * v12) - (float)(v9 * v11);
g4_m128_raw(v14) = LODWORD(v81);
  *(float *)g4_m128_ptr<int32_t>(v14) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v14) * *(float *)g4_m128_ptr<int32_t>(v14)) + (float)(v13 * v13))
                          + (float)((float)((float)(v8 * v11) - (float)(v12 * v7))
                                  * (float)((float)(v8 * v11) - (float)(v12 * v7)));
  if ( *(float *)g4_m128_ptr<int32_t>(v14) <= 0.0 )
  {
    v79 = 0.0;
    v76 = 0.0;
    v77 = 0.0;
    v67 = *a3;
    v82 = 0.0;
    v70 = 0.0;
    v65 = a3[1];
    v64 = a3[2];
    v62 = a3[3];
    v61 = a3[4];
    v60 = a3[5];
    v59 = a3[6];
    v58 = a3[7];
    v57 = a3[8];
    v56 = a3[9];
    v55 = a3[10];
    v54 = a3[11];
  }
  else
  {
    v15 = ((_mm_cvtsi128_si32(v14) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v14) >> 1));
    v78 = (float)(1.5
                - (float)((float)((float)((float)(1.5
                                                - (float)((float)(*(float *)&v15 * *(float *)&v15)
                                                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14))))
                                        * *(float *)&v15)
                                * (float)((float)(1.5
                                                - (float)((float)(*(float *)&v15 * *(float *)&v15)
                                                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14))))
                                        * *(float *)&v15))
                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14))))
        * (float)((float)(1.5
                        - (float)((float)(*(float *)&v15 * *(float *)&v15) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14))))
                * *(float *)&v15);
    v16 = (float)(1.5 - (float)((float)(v78 * v78) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14)))) * v78;
    v70 = (float)(*(float *)g4_m128_ptr<int32_t>(v14) * 0.5) * v16;
    v53 = v13 * v16;
    v17 = v81 * v16;
    v67 = *a3;
    v65 = a3[1];
    v64 = a3[2];
    v18 = v16 * (float)((float)(v8 * v11) - (float)(v12 * v7));
    v62 = a3[3];
    v61 = a3[4];
    v60 = a3[5];
    v59 = a3[6];
    v58 = a3[7];
    v56 = a3[9];
    v57 = a3[8];
    v82 = (float)((float)(*a3 * v53) + (float)(v61 * v17)) + (float)(v57 * v18);
    v77 = (float)((float)(v65 * v53) + (float)(v60 * v17)) + (float)(v56 * v18);
    v55 = a3[10];
    v54 = a3[11];
    v76 = (float)((float)(v64 * v53) + (float)(v59 * v17)) + (float)(v55 * v18);
    v79 = (float)((float)(v53 * v62) + (float)(v17 * v58)) + (float)(v18 * v54);
  }
  v19 = *(uint32_t *)(a1 + 72);
  v20 = (float)((float)(v7 + v8) * 0.33333334f) + a2[9];
  v21 = (float)((float)(v11 + v12) * 0.33333334f) + a2[8];
  v22 = (float)((float)((float)(a2[14] - a2[10]) + v9) * 0.33333334f) + v71;
  v23 = (float)((float)((float)(v67 * v21) + (float)(v61 * v20)) + a3[12]) + (float)(v57 * v22);
  v83 = v23;
  v24 = (float)((float)((float)(v65 * v21) + (float)(v60 * v20)) + a3[13]) + (float)(v56 * v22);
  v84 = v24;
  v25 = (float)((float)((float)(v64 * v21) + (float)(v59 * v20)) + a3[14]) + (float)(v55 * v22);
  v26 = (float)((float)((float)(v21 * v62) + (float)(v20 * v58)) + a3[15]) + (float)(v22 * v54);
  v85 = v25;
  v86 = v26;
  if ( v19 != 0 )
  {
    G4_VCALL<void>(v19, 20, &v83, &v87);
    v27 = *(uint64_t *)((char *)&v87 + 4);
    LODWORD(v28) = (uint32_t)(uintptr_t)(v87);
    v23 = v83;
    v24 = v84;
    v25 = v85;
  }
  else
  {
    v87 = 0;
    v28 = 0.0;
    v27 = 0;
  }
  v29 = *(float *)(a1 + 76);
  if ( v29 > 0.0 )
  {
    v30 = *(float **)(a1 + 32);
    if ( v30 != nullptr )
    {
      v72 = v23 - v30[80];
      v63 = v30[114];
      v66 = v25 - v30[82];
      v68 = v24 - v30[81];
      v31 = v30[112];
      v32 = (float)((float)(v72 * v63) + v30[109]) - (float)(v66 * v31);
      v33 = (float)((float)(v31 * v68) + v30[110]) - (float)(v72 * v30[113]);
      v73 = v30[111];
      *(float *)&v75 = (float)(v32 * (float)-v29) + *(float *)&v27;
      v28 = v28 + (float)((float)((float)((float)(v66 * v30[113]) + v30[108]) - (float)(v68 * v63)) * (float)-v29);
      *(uint64_t *)&v87 = __PAIR64__(v75, LODWORD(v28));
      *((float *)&v87 + 2) = (float)(v33 * (float)-v29) + *((float *)&v27 + 1);
      *((float *)&v87 + 3) = (float)((float)-v29 * v73) + *((float *)&v87 + 3);
      v27 = __PAIR64__(DWORD2(v87), v75);
    }
  }
  LODWORD(v34) = v69;
  v35 = v23 - *(float *)(a1 + 48);
  v36 = v24 - *(float *)(a1 + 52);
  v37 = v25 - *(float *)(a1 + 56);
  v38 = (float)((float)((float)(*(float *)&v27 * v77) + (float)(v28 * v82)) + (float)(*((float *)&v27 + 1) * v76)) * v70;
  v39 = v82 * v38;
  v40 = v77 * v38;
  v41 = v76 * v38;
  v42 = (float)(v38 * v79) + *(float *)(a1 + 12);
  *(float *)a1 = *(float *)a1 + v39;
  v43 = *(float *)(a1 + 4) + v40;
  *(float *)(a1 + 12) = v42;
  v44 = v41 * v36;
  *(float *)(a1 + 4) = v43;
  v45 = *(float *)(a1 + 8) + v41;
  v46 = v41 * v35;
  v47 = v44 + *(float *)(a1 + 16);
  *(float *)(a1 + 8) = v45;
  v48 = v47 - (float)(v40 * v37);
  v49 = (float)(v37 * v39) + *(float *)(a1 + 20);
  v50 = (float)((float)(v35 * v40) + *(float *)(a1 + 24)) - (float)(v36 * v39);
  *(float *)(a1 + 16) = v48;
  *(float *)(a1 + 24) = v50;
  *(float *)(a1 + 20) = v49 - v46;
  v51 = *(uint32_t **)(v69 + 4);
  if ( (unsigned int)(uintptr_t)(v51) < *(uint32_t *)(v69 + 12) )
  {
    *v51 = (uint32_t)(uintptr_t)("Et");
    v34 = __rdtsc();
    v51[1] = v34;
    *(uint32_t *)(v69 + 4) = (uint32_t)(uintptr_t)(v51 + 3);
  }
  return v34;
}

// ----------------------------------------------------------------------------
// Function: sub_696AD0  (binary VA: 0x696ad0)
// Original: sub_696AD0
// ----------------------------------------------------------------------------
void * sub_696AD0(int a1, float *a2, float *a3, float a4, float *a5, int a6)
{
  float v6; // xmm1_4
  float v7; // xmm3_4
  float v8; // xmm2_4
  void *result;
  float v10; // xmm4_4
  float v11; // xmm6_4
  float v12; // xmm0_4
  float v13; // xmm7_4
  float v14; // xmm0_4
  int v15;
  float v16; // xmm5_4
  float v17; // xmm0_4
  float v18; // xmm1_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  float v21; // xmm4_4
  int v22;
  float v23; // xmm3_4
  float v24; // xmm6_4
  __m128i v25;
  float v26; // xmm4_4
  float *v27;
  float v28; // xmm1_4
  float v29; // xmm2_4
  float v30; // xmm1_4
  float v31; // xmm3_4
  float v32; // xmm2_4
  float v33; // xmm1_4
  float v34; // xmm6_4
  float v35; // xmm7_4
  float v36; // xmm4_4
  float v37; // xmm2_4
  float v38; // xmm3_4
  __m128i v39;
  int v40;
  float v41; // xmm0_4
  float v42; // xmm7_4
  float v43; // xmm1_4
  float v44; // xmm0_4
  float v45; // xmm1_4
  float v46; // xmm6_4
  float v47; // xmm6_4
  float v48; // xmm5_4
  float v49; // xmm5_4
  float v50; // xmm0_4
  float v51; // xmm5_4
  int v52;
  float v53; // xmm5_4
  float *v54;
  float v55; // xmm2_4
  float v56; // xmm4_4
  float v57; // xmm3_4
  float v58; // xmm6_4
  float v59; // xmm0_4
  float v60; // xmm7_4
  float v61; // xmm5_4
  float v62; // xmm0_4
  float v63; // xmm1_4
  float v64; // xmm4_4
  typedef float _g4_t_v65;
  typedef float _g4_t_v66;
  typedef float _g4_t_v67;
  typedef float _g4_t_v68;
  typedef float _g4_t_v69;
  typedef float _g4_t_v70;
  typedef float _g4_t_v71;
  typedef float _g4_t_v72;
  typedef float _g4_t_v73;
  typedef float _g4_t_v74;
  typedef float _g4_t_v75;
  typedef float _g4_t_v76;
  typedef float _g4_t_v77;
  typedef float _g4_t_v78;
  typedef float _g4_t_v79;
  typedef float _g4_t_v80;
  typedef float _g4_t_v81;
  typedef float _g4_t_v82;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v65)) > _g4_s0 ? (4u + sizeof(_g4_t_v65)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v66)) > _g4_s1 ? (8u + sizeof(_g4_t_v66)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v67)) > _g4_s2 ? (12u + sizeof(_g4_t_v67)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v68)) > _g4_s3 ? (32u + sizeof(_g4_t_v68)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v69)) > _g4_s4 ? (36u + sizeof(_g4_t_v69)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v70)) > _g4_s5 ? (40u + sizeof(_g4_t_v70)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v71)) > _g4_s6 ? (44u + sizeof(_g4_t_v71)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v72)) > _g4_s7 ? (48u + sizeof(_g4_t_v72)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v73)) > _g4_s8 ? (52u + sizeof(_g4_t_v73)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v74)) > _g4_s9 ? (52u + sizeof(_g4_t_v74)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v75)) > _g4_s10 ? (56u + sizeof(_g4_t_v75)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v76)) > _g4_s11 ? (56u + sizeof(_g4_t_v76)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v77)) > _g4_s12 ? (60u + sizeof(_g4_t_v77)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v78)) > _g4_s13 ? (60u + sizeof(_g4_t_v78)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v79)) > _g4_s14 ? (64u + sizeof(_g4_t_v79)) : _g4_s14,
    _g4_s16 = (68u + sizeof(_g4_t_v80)) > _g4_s15 ? (68u + sizeof(_g4_t_v80)) : _g4_s15,
    _g4_s17 = (72u + sizeof(_g4_t_v81)) > _g4_s16 ? (72u + sizeof(_g4_t_v81)) : _g4_s16,
    _g4_s18 = (76u + sizeof(_g4_t_v82)) > _g4_s17 ? (76u + sizeof(_g4_t_v82)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 4u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 8u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 12u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 32u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 36u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 40u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 44u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 48u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 52u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 52u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 56u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 56u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 60u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 60u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 64u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 68u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 72u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 76u);

  v6 = *a2 - *a3;
  if ( ((fabs(a2[2] - a3[2]) <= 0.001f ? 4 : 0) | (fabs(v6) <= 0.001f) | (fabs(a2[1] - a3[1]) <= 0.001f ? 2 : 0)) != 7 )
  {
    *a5 = v6;
    v7 = a2[1] - a3[1];
    a5[1] = v7;
    v8 = a2[2] - a3[2];
    a5[2] = v8;
    result = &g_vectorfConstants;
    v10 = a2[3] - a3[3];
    a5[3] = v10;
    v11 = (float)(v7 * 0.5) + a3[1];
    v12 = (float)(0.5 * v10) + a3[3];
    v13 = (float)(v8 * 0.5) + a3[2];
    v72 = (float)(v6 * 0.5) + *a3;
    v79 = v72;
    v82 = v12;
    v70 = v11;
    v80 = v11;
    v71 = v13;
    v81 = v13;
    v14 = (float)((float)(v6 * v6) + (float)(v7 * v7)) + (float)(v8 * v8);
    v77 = v14;
    if ( v14 <= 0.0 )
    {
      v21 = 0.0;
      v20 = 0.0;
      v19 = 0.0;
      v18 = 0.0;
      v17 = 0.0;
    }
    else
    {
      v15 = (((int32_t)(LODWORD(v14) + 2139095040)) >> 31) & (1597463174 - (SLODWORD(v14) >> 1));
      v75 = *(float *)&v15 * (float)(1.5 - (float)((float)(*(float *)&v15 * *(float *)&v15) * (float)(0.5 * v14)));
      v16 = v75 * (float)(1.5 - (float)((float)(v75 * v75) * (float)(0.5 * v14)));
      v17 = (float)(1.5 - (float)((float)(v16 * v16) * (float)(0.5 * v14))) * v16;
      v18 = v6 * v17;
      v19 = v7 * v17;
      v20 = v8 * v17;
      v21 = v10 * v17;
    }
    *a5 = v18;
    a5[1] = v19;
    a5[2] = v20;
    a5[3] = v21;
    v22 = *(uint32_t *)(a1 + 72);
    if ( v22 != 0 )
    {
      (*(void (**)(uint32_t, float *, int))(*(uint32_t *)v22 + 20))(*(uint32_t *)(a1 + 72), &v79, a6);
      result = &g_vectorfConstants;
      v69 = *(float *)(a6 + 12);
      v70 = v80;
      v23 = *(float *)(a1 + 76);
      v72 = v79;
      v24 = *(float *)a6;
g4_m128_raw(v25) = *(unsigned int *)(a6 + 4);
      v26 = *(float *)(a6 + 8);
      v71 = v81;
      if ( v23 > 0.0 )
        goto LABEL_6;
    }
    else
    {
      *(g4_int128_t *)a6 = 0;
      v69 = 0.0;
      v23 = *(float *)(a1 + 76);
      v26 = 0.0;
g4_m128_raw(v25) = 0;
      v24 = 0.0;
      if ( v23 > 0.0 )
      {
LABEL_6:
        v27 = *(float **)(a1 + 32);
        if ( v27 != nullptr )
        {
          v67 = v70 - v27[81];
          v65 = v27[114];
          v28 = v27[112];
          v66 = v71 - v27[82];
          v29 = (float)((float)((float)(v72 - v27[80]) * v65) + v27[109]) - (float)(v66 * v28);
          v73 = -v23;
          v30 = (float)((float)(v28 * v67) + v27[110]) - (float)((float)(v72 - v27[80]) * v27[113]);
          v68 = v27[111];
          v31 = (float)(v66 * v27[113]) + v27[108];
          *(float *)g4_m128_ptr<int32_t>(v25) = *(float *)g4_m128_ptr<int32_t>(v25) + (float)(v29 * v73);
          *(uint32_t *)(a6 + 4) =g4_m128_lane<int32_t>(v25, 0);
          v26 = v26 + (float)(v30 * v73);
          v24 = v24 + (float)((float)(v31 - (float)(v67 * v65)) * v73);
          *(float *)a6 = v24;
          *(float *)(a6 + 8) = v26;
          v69 = v69 + (float)(v73 * v68);
          *(float *)(a6 + 12) = v69;
        }
      }
    }
    v32 = a5[1];
    v33 = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v25) * v32) + (float)(v24 * *a5)) + (float)(a5[2] * v26);
    v34 = v24 - (float)(*a5 * v33);
    v35 = (float)((float)(v77 * 1.5707964f) * a4) * v17;
    *(float *)g4_m128_ptr<int32_t>(v25) = *(float *)g4_m128_ptr<int32_t>(v25) - (float)(v32 * v33);
    v36 = v26 - (float)(a5[2] * v33);
    v78 = v34 * v35;
    v37 = v36 * v35;
    v38 = (float)(v69 - (float)(v33 * a5[3])) * v35;
    v74 = *(float *)g4_m128_ptr<int32_t>(v25) * v35;
    v39 = v25;
    *(float *)g4_m128_ptr<int32_t>(v39) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v25) * *(float *)g4_m128_ptr<int32_t>(v25)) + (float)(v34 * v34))
                            + (float)(v36 * v36);
    if ( *(float *)g4_m128_ptr<int32_t>(v39) > 0.0 )
    {
      v40 = ((_mm_cvtsi128_si32(v39) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v39) >> 1));
      v76 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v39);
      v41 = (float)(*(float *)&v40 * (float)(1.5 - (float)((float)(*(float *)&v40 * *(float *)&v40) * v76)))
          * (float)(1.5
                  - (float)((float)((float)(*(float *)&v40
                                          * (float)(1.5 - (float)((float)(*(float *)&v40 * *(float *)&v40) * v76)))
                                  * (float)(*(float *)&v40
                                          * (float)(1.5 - (float)((float)(*(float *)&v40 * *(float *)&v40) * v76))))
                          * v76));
      v42 = (float)(1.5 - (float)((float)(v41 * v41) * v76)) * v41;
      v34 = v34 * v42;
      *(float *)g4_m128_ptr<int32_t>(v25) = *(float *)g4_m128_ptr<int32_t>(v25) * v42;
      v36 = v36 * v42;
    }
    *(float *)(a1 + 12) = v38 + *(float *)(a1 + 12);
    v43 = (float)(0.3573009f * (float)(2.0 - (float)(3.1415927f * 0.3573009f)))
        * (float)(2.0 - (float)(3.1415927f * (float)(0.3573009f * (float)(2.0 - (float)(3.1415927f * 0.3573009f)))));
    v44 = (float)-(float)((float)(2.0 * v43) * (float)(2.0 - (float)(v43 * 3.1415927f))) * a4;
    v45 = (float)(v72 - *(float *)(a1 + 48)) + (float)(v34 * v44);
    v46 = v70 - *(float *)(a1 + 52);
    *(float *)a1 = v78 + *(float *)a1;
    v47 = v46 + (float)(*(float *)g4_m128_ptr<int32_t>(v25) * v44);
    v48 = v71 - *(float *)(a1 + 56);
    *(float *)(a1 + 4) = v74 + *(float *)(a1 + 4);
    v49 = v48 + (float)(v36 * v44);
    *(float *)(a1 + 8) = *(float *)(a1 + 8) + v37;
    v50 = (float)((float)(v47 * v37) + *(float *)(a1 + 16)) - (float)(v74 * v49);
    v51 = (float)((float)(v49 * v78) + *(float *)(a1 + 20)) - (float)(v37 * v45);
    *(float *)(a1 + 16) = v50;
    *(float *)(a1 + 20) = v51;
    *(float *)(a1 + 24) = (float)((float)(v45 * v74) + *(float *)(a1 + 24)) - (float)(v47 * v78);
    return result;
  }
  v52 = *(uint32_t *)(a1 + 72);
  if ( v52 != 0 )
    G4_VCALL<void>(v52, 20, a2, a6);
  else
    *(g4_int128_t *)a6 = 0;
  v53 = *(float *)(a1 + 76);
  if ( v53 > 0.0 )
  {
    v54 = *(float **)(a1 + 32);
    if ( v54 != nullptr )
    {
      v55 = *a2 - v54[80];
      v56 = a2[2] - v54[82];
      v57 = a2[1] - v54[81];
      v58 = v54[114];
      v59 = v54[112];
      v60 = v56 * v59;
      v61 = -v53;
      v62 = (float)((float)((float)((float)(v59 * v57) + v54[110]) - (float)(v55 * v54[113])) * v61)
          + *(float *)(a6 + 8);
      v63 = (float)((float)((float)((float)(v55 * v58) + v54[109]) - v60) * v61) + *(float *)(a6 + 4);
      v64 = (float)((float)((float)((float)(v56 * v54[113]) + v54[108]) - (float)(v57 * v58)) * v61) + *(float *)a6;
      *(float *)(a6 + 12) = (float)(v54[111] * v61) + *(float *)(a6 + 12);
      *(float *)(a6 + 8) = v62;
      *(float *)(a6 + 4) = v63;
      *(float *)a6 = v64;
    }
  }
  *a5 = 0.0;
  a5[1] = 1.0;
  a5[2] = 0.0;
  a5[3] = 0.0;
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_6972F0  (binary VA: 0x6972f0)
// Original: sub_6972F0
// ----------------------------------------------------------------------------
int sub_6972F0(long double a1, float *a2, float *a3, float *a4)
{
  int *address;
  uint32_t *v5;
  uint64_t v6; // rax
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm6_4
  float v10; // xmm5_4
  float v11; // xmm1_4
  float v12; // xmm4_4
  float v13; // xmm0_4
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm0_4
  float v17; // xmm3_4
  float v18; // xmm1_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  float v21; // xmm0_4
  float v22; // xmm4_4
  float v23; // xmm5_4
  float v24; // xmm6_4
  float v25; // xmm0_4
  float v26; // xmm3_4
  float v27; // xmm0_4
  float v28; // xmm1_4
  float v29; // xmm2_4
  float v30; // xmm7_4
  float v31; // xmm0_4
  float v32; // xmm7_4
  float v33; // xmm1_4
  float v34; // xmm2_4
  float v35; // xmm0_4
  uint64_t v36; // rax
  uint32_t *v37;
  float v38; // xmm0_4
  float v39; // xmm3_4
  float v40; // xmm1_4
  float v41; // xmm7_4
  float v42; // xmm2_4
  float v43; // xmm3_4
  float v44; // xmm1_4
  float v45; // xmm0_4
  float v46; // xmm5_4
  float v47; // xmm2_4
  typedef float _g4_t_v49;
  typedef float _g4_t_v50;
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef float _g4_t_v53;
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef float _g4_t_v57;
  typedef float _g4_t_v58;
  typedef float _g4_t_v59;
  typedef float _g4_t_v60;
  typedef float _g4_t_v61;
  typedef int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef float _g4_t_v64;
  typedef float _g4_t_v65;
  typedef float _g4_t_v66;
  typedef float _g4_t_v67;
  typedef float _g4_t_v68;
  typedef float _g4_t_v69;
  typedef float _g4_t_v70;
  typedef float _g4_t_v71;
  typedef float _g4_t_v72;
  typedef float _g4_t_v73[4];
  typedef float _g4_t_v74[7];
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (12u + sizeof(_g4_t_v49)) > _g4_s0 ? (12u + sizeof(_g4_t_v49)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v50)) > _g4_s1 ? (44u + sizeof(_g4_t_v50)) : _g4_s1,
    _g4_s3 = (76u + sizeof(_g4_t_v51)) > _g4_s2 ? (76u + sizeof(_g4_t_v51)) : _g4_s2,
    _g4_s4 = (80u + sizeof(_g4_t_v52)) > _g4_s3 ? (80u + sizeof(_g4_t_v52)) : _g4_s3,
    _g4_s5 = (84u + sizeof(_g4_t_v53)) > _g4_s4 ? (84u + sizeof(_g4_t_v53)) : _g4_s4,
    _g4_s6 = (88u + sizeof(_g4_t_v54)) > _g4_s5 ? (88u + sizeof(_g4_t_v54)) : _g4_s5,
    _g4_s7 = (92u + sizeof(_g4_t_v55)) > _g4_s6 ? (92u + sizeof(_g4_t_v55)) : _g4_s6,
    _g4_s8 = (96u + sizeof(_g4_t_v56)) > _g4_s7 ? (96u + sizeof(_g4_t_v56)) : _g4_s7,
    _g4_s9 = (100u + sizeof(_g4_t_v57)) > _g4_s8 ? (100u + sizeof(_g4_t_v57)) : _g4_s8,
    _g4_s10 = (104u + sizeof(_g4_t_v58)) > _g4_s9 ? (104u + sizeof(_g4_t_v58)) : _g4_s9,
    _g4_s11 = (108u + sizeof(_g4_t_v59)) > _g4_s10 ? (108u + sizeof(_g4_t_v59)) : _g4_s10,
    _g4_s12 = (112u + sizeof(_g4_t_v60)) > _g4_s11 ? (112u + sizeof(_g4_t_v60)) : _g4_s11,
    _g4_s13 = (116u + sizeof(_g4_t_v61)) > _g4_s12 ? (116u + sizeof(_g4_t_v61)) : _g4_s12,
    _g4_s14 = (120u + sizeof(_g4_t_v62)) > _g4_s13 ? (120u + sizeof(_g4_t_v62)) : _g4_s13,
    _g4_s15 = (124u + sizeof(_g4_t_v63)) > _g4_s14 ? (124u + sizeof(_g4_t_v63)) : _g4_s14,
    _g4_s16 = (124u + sizeof(_g4_t_v64)) > _g4_s15 ? (124u + sizeof(_g4_t_v64)) : _g4_s15,
    _g4_s17 = (128u + sizeof(_g4_t_v65)) > _g4_s16 ? (128u + sizeof(_g4_t_v65)) : _g4_s16,
    _g4_s18 = (132u + sizeof(_g4_t_v66)) > _g4_s17 ? (132u + sizeof(_g4_t_v66)) : _g4_s17,
    _g4_s19 = (136u + sizeof(_g4_t_v67)) > _g4_s18 ? (136u + sizeof(_g4_t_v67)) : _g4_s18,
    _g4_s20 = (140u + sizeof(_g4_t_v68)) > _g4_s19 ? (140u + sizeof(_g4_t_v68)) : _g4_s19,
    _g4_s21 = (144u + sizeof(_g4_t_v69)) > _g4_s20 ? (144u + sizeof(_g4_t_v69)) : _g4_s20,
    _g4_s22 = (148u + sizeof(_g4_t_v70)) > _g4_s21 ? (148u + sizeof(_g4_t_v70)) : _g4_s21,
    _g4_s23 = (152u + sizeof(_g4_t_v71)) > _g4_s22 ? (152u + sizeof(_g4_t_v71)) : _g4_s22,
    _g4_s24 = (156u + sizeof(_g4_t_v72)) > _g4_s23 ? (156u + sizeof(_g4_t_v72)) : _g4_s23,
    _g4_s25 = (160u + sizeof(_g4_t_v73)) > _g4_s24 ? (160u + sizeof(_g4_t_v73)) : _g4_s24,
    _g4_s26 = (176u + sizeof(_g4_t_v74)) > _g4_s25 ? (176u + sizeof(_g4_t_v74)) : _g4_s25
  };
  alignas(16) uint8_t _g4_sf[_g4_s26];
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 12u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 44u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 76u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 80u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 84u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 88u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 92u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 96u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 100u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 104u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 108u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 112u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 116u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 120u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 124u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 124u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 128u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 132u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 136u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 140u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 144u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 148u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 152u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 156u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 160u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 176u);

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v62 = *address;
  v5 = *(uint32_t **)(*address + 4);
  v63 = *(uint32_t *)(v62 + 4);
  if ( (unsigned int)(uintptr_t)(v5) < *(uint32_t *)(v62 + 12) )
  {
    *v5 = (uint32_t)(uintptr_t)("TtCylinder");
    v6 = __rdtsc();
    *(uint32_t *)(v63 + 4) = v6;
    *(uint32_t *)(v62 + 4) = v63 + 12;
  }
  v59 = a4[1];
  v58 = a4[2];
  v57 = a4[3];
  v56 = a4[5];
  v55 = a4[6];
  v54 = a4[7];
  v53 = a4[9];
  v52 = a4[10];
  v7 = a3[8];
  v8 = a3[9];
  v51 = a4[11];
  v9 = *a4;
  v10 = a4[4];
  v64 = a4[12];
  v11 = a3[10];
  v12 = a4[8];
  v65 = (float)((float)((float)(v7 * *a4) + (float)(v8 * v10)) + v64) + (float)(v11 * v12);
  v61 = a4[13];
  v66 = (float)((float)((float)(v59 * v7) + (float)(v56 * v8)) + v61) + (float)(v53 * v11);
  v60 = a4[14];
  v13 = (float)(v58 * v7) + (float)(v55 * v8);
  v14 = (float)(v7 * v57) + (float)(v8 * v54);
  v15 = a3[13];
  v67 = (float)(v13 + v60) + (float)(v52 * v11);
  v16 = a4[15];
  v17 = (float)(v14 + v16) + (float)(v11 * v51);
  v18 = a3[14];
  v68 = v17;
  v19 = a3[12];
  v69 = (float)((float)((float)(v9 * v19) + (float)(v10 * v15)) + v64) + (float)(v12 * v18);
  v70 = (float)((float)((float)(v59 * v19) + (float)(v56 * v15)) + v61) + (float)(v53 * v18);
  v71 = (float)((float)((float)(v58 * v19) + (float)(v55 * v15)) + v60) + (float)(v52 * v18);
  v72 = (float)((float)((float)(v19 * v57) + (float)(v15 * v54)) + v16) + (float)(v18 * v51);
  v50 = hkpCylinderShape::getCylinderRadius((hkpCylinderShape::Self *)a3);
  v49 = hkpCylinderShape::getCylinderRadius((hkpCylinderShape::Self *)a3);
  sub_696AD0((int)(uintptr_t)(a2), &v65, &v69, v49, v74, (int)(uintptr_t)(v73));
  v20 = (float)((float)(v73[1] * v74[1]) + (float)(v73[0] * v74[0])) + (float)(v73[2] * v74[2]);
  v21 = (float)((float)(3.1415927f * v20) * v50) * v50;
  v22 = v74[0] * v21;
  v23 = v74[1] * v21;
  v24 = v74[2] * v21;
  v25 = v21 * v74[3];
  if ( v20 < 0.0 )
  {
    v38 = v25 + a2[3];
    v39 = v66;
    v40 = v67;
    v41 = v65 - a2[12];
    *a2 = *a2 + v22;
    v42 = a2[1] + v23;
    a2[3] = v38;
    v43 = v39 - a2[13];
    v44 = v40 - a2[14];
    a2[1] = v42;
    v45 = v23 * v44;
    v46 = (float)(v23 * v41) + a2[6];
    a2[2] = a2[2] + v24;
    v47 = (float)((float)(v24 * v43) + a2[4]) - v45;
    a2[5] = (float)((float)(v44 * v22) + a2[5]) - (float)(v24 * v41);
    a2[6] = v46 - (float)(v43 * v22);
    a2[4] = v47;
  }
  else
  {
    v26 = v70 - a2[13];
    v27 = v25 + a2[3];
    v28 = v71 - a2[14];
    *a2 = *a2 + v22;
    v29 = a2[1] + v23;
    v30 = v69;
    a2[3] = v27;
    v31 = v23 * v28;
    v32 = v30 - a2[12];
    a2[1] = v29;
    v33 = (float)(v28 * v22) + a2[5];
    a2[2] = a2[2] + v24;
    v34 = (float)((float)(v24 * v26) + a2[4]) - v31;
    a2[5] = v33 - (float)(v24 * v32);
    v35 = (float)(v23 * v32) + a2[6];
    a2[4] = v34;
    a2[6] = v35 - (float)(v26 * v22);
  }
  LODWORD(v36) = v62;
  v37 = *(uint32_t **)(v62 + 4);
  if ( (unsigned int)(uintptr_t)(v37) < *(uint32_t *)(v62 + 12) )
  {
    *v37 = (uint32_t)(uintptr_t)("Et");
    v36 = __rdtsc();
    v37[1] = v36;
    *(uint32_t *)(v62 + 4) = (uint32_t)(uintptr_t)(v37 + 3);
  }
  return v36;
}

// ----------------------------------------------------------------------------
// Function: sub_697800  (binary VA: 0x697800)
// Original: sub_697800
// ----------------------------------------------------------------------------
int sub_697800(float *a1, float *a2, float *a3)
{
  int *address;
  uint32_t *v4;
  uint64_t v5; // rax
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm6_4
  float v9; // xmm5_4
  float v10; // xmm1_4
  float v11; // xmm4_4
  float v12; // xmm0_4
  float v13; // xmm3_4
  float v14; // xmm2_4
  float v15; // xmm0_4
  float v16; // xmm3_4
  float v17; // xmm1_4
  float v18; // xmm3_4
  float v19; // xmm4_4
  __m128i v20;
  int v21;
  float v22; // xmm2_4
  float v23; // xmm4_4
  __m128 v24;
  __m128i m128_i128;
  int v26;
  float v27; // xmm5_4
  float v28; // xmm5_4
  __m128i v29;
  float v30; // xmm2_4
  __m128i v31;
  float v32; // xmm7_4
  float v33; // xmm0_4
  __m128 v34;
  float v35; // xmm1_4
  float v36; // xmm0_4
  float v37; // xmm6_4
  float v38; // xmm0_4
  float v39; // xmm7_4
  float v40; // xmm4_4
  float v41; // xmm3_4
  float v42; // xmm2_4
  float v43; // xmm5_4
  float v44; // xmm7_4
  float v45; // xmm1_4
  float v46; // xmm6_4
  float v47; // xmm4_4
  float v48; // xmm7_4
  float v49; // xmm1_4
  float v50; // xmm0_4
  float v51; // xmm4_4
  float v52; // xmm7_4
  float v53; // xmm5_4
  float v54; // xmm5_4
  float v55; // xmm3_4
  uint64_t v56; // rax
  uint32_t *v57;
  typedef float _g4_t_v59;
  typedef float _g4_t_v60;
  typedef float _g4_t_v61;
  typedef float _g4_t_v62;
  typedef float _g4_t_v63;
  typedef float _g4_t_v64;
  typedef float _g4_t_v65;
  typedef float _g4_t_v66;
  typedef float _g4_t_v67;
  typedef float _g4_t_v68;
  typedef float _g4_t_v69;
  typedef float _g4_t_v70;
  typedef float _g4_t_v71;
  typedef int _g4_t_v72;
  typedef float _g4_t_v73;
  typedef float _g4_t_v74;
  typedef float _g4_t_v75;
  typedef float _g4_t_v76;
  typedef float _g4_t_v77;
  typedef float _g4_t_v78;
  typedef float _g4_t_v79;
  typedef float _g4_t_v80;
  typedef float _g4_t_v81;
  typedef float _g4_t_v82;
  typedef float _g4_t_v83;
  typedef float _g4_t_v84;
  typedef float _g4_t_v85;
  typedef float _g4_t_v86;
  typedef float _g4_t_v87;
  typedef float _g4_t_v88;
  typedef float _g4_t_v89;
  typedef int _g4_t_v90;
  typedef float _g4_t_v91;
  typedef float _g4_t_v92;
  typedef float _g4_t_v93;
  typedef float _g4_t_v94;
  typedef float _g4_t_v95;
  typedef float _g4_t_v96;
  typedef float _g4_t_v97;
  typedef float _g4_t_v98;
  typedef float _g4_t_v99;
  typedef float _g4_t_v100;
  typedef float _g4_t_v101;
  typedef float _g4_t_v102;
  typedef float _g4_t_v103;
  typedef int _g4_t_v104;
  typedef float _g4_t_v105;
  typedef float _g4_t_v106;
  typedef float _g4_t_v107;
  typedef float _g4_t_v108;
  typedef float _g4_t_v109;
  typedef float _g4_t_v110;
  typedef float _g4_t_v111;
  typedef float _g4_t_v112;
  typedef float _g4_t_v113;
  typedef float _g4_t_v114;
  typedef float _g4_t_v115;
  typedef float _g4_t_v116[4];
  typedef float _g4_t_v117[7];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (4u + sizeof(_g4_t_v59)) > _g4_s0 ? (4u + sizeof(_g4_t_v59)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v60)) > _g4_s1 ? (8u + sizeof(_g4_t_v60)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v61)) > _g4_s2 ? (12u + sizeof(_g4_t_v61)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v62)) > _g4_s3 ? (16u + sizeof(_g4_t_v62)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v63)) > _g4_s4 ? (20u + sizeof(_g4_t_v63)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v64)) > _g4_s5 ? (24u + sizeof(_g4_t_v64)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v65)) > _g4_s6 ? (32u + sizeof(_g4_t_v65)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v66)) > _g4_s7 ? (32u + sizeof(_g4_t_v66)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v67)) > _g4_s8 ? (36u + sizeof(_g4_t_v67)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v68)) > _g4_s9 ? (40u + sizeof(_g4_t_v68)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v69)) > _g4_s10 ? (44u + sizeof(_g4_t_v69)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v70)) > _g4_s11 ? (48u + sizeof(_g4_t_v70)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v71)) > _g4_s12 ? (48u + sizeof(_g4_t_v71)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v72)) > _g4_s13 ? (52u + sizeof(_g4_t_v72)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v73)) > _g4_s14 ? (56u + sizeof(_g4_t_v73)) : _g4_s14,
    _g4_s16 = (56u + sizeof(_g4_t_v74)) > _g4_s15 ? (56u + sizeof(_g4_t_v74)) : _g4_s15,
    _g4_s17 = (60u + sizeof(_g4_t_v75)) > _g4_s16 ? (60u + sizeof(_g4_t_v75)) : _g4_s16,
    _g4_s18 = (60u + sizeof(_g4_t_v76)) > _g4_s17 ? (60u + sizeof(_g4_t_v76)) : _g4_s17,
    _g4_s19 = (64u + sizeof(_g4_t_v77)) > _g4_s18 ? (64u + sizeof(_g4_t_v77)) : _g4_s18,
    _g4_s20 = (64u + sizeof(_g4_t_v78)) > _g4_s19 ? (64u + sizeof(_g4_t_v78)) : _g4_s19,
    _g4_s21 = (68u + sizeof(_g4_t_v79)) > _g4_s20 ? (68u + sizeof(_g4_t_v79)) : _g4_s20,
    _g4_s22 = (68u + sizeof(_g4_t_v80)) > _g4_s21 ? (68u + sizeof(_g4_t_v80)) : _g4_s21,
    _g4_s23 = (72u + sizeof(_g4_t_v81)) > _g4_s22 ? (72u + sizeof(_g4_t_v81)) : _g4_s22,
    _g4_s24 = (72u + sizeof(_g4_t_v82)) > _g4_s23 ? (72u + sizeof(_g4_t_v82)) : _g4_s23,
    _g4_s25 = (76u + sizeof(_g4_t_v83)) > _g4_s24 ? (76u + sizeof(_g4_t_v83)) : _g4_s24,
    _g4_s26 = (76u + sizeof(_g4_t_v84)) > _g4_s25 ? (76u + sizeof(_g4_t_v84)) : _g4_s25,
    _g4_s27 = (80u + sizeof(_g4_t_v85)) > _g4_s26 ? (80u + sizeof(_g4_t_v85)) : _g4_s26,
    _g4_s28 = (80u + sizeof(_g4_t_v86)) > _g4_s27 ? (80u + sizeof(_g4_t_v86)) : _g4_s27,
    _g4_s29 = (84u + sizeof(_g4_t_v87)) > _g4_s28 ? (84u + sizeof(_g4_t_v87)) : _g4_s28,
    _g4_s30 = (84u + sizeof(_g4_t_v88)) > _g4_s29 ? (84u + sizeof(_g4_t_v88)) : _g4_s29,
    _g4_s31 = (88u + sizeof(_g4_t_v89)) > _g4_s30 ? (88u + sizeof(_g4_t_v89)) : _g4_s30,
    _g4_s32 = (88u + sizeof(_g4_t_v90)) > _g4_s31 ? (88u + sizeof(_g4_t_v90)) : _g4_s31,
    _g4_s33 = (88u + sizeof(_g4_t_v91)) > _g4_s32 ? (88u + sizeof(_g4_t_v91)) : _g4_s32,
    _g4_s34 = (92u + sizeof(_g4_t_v92)) > _g4_s33 ? (92u + sizeof(_g4_t_v92)) : _g4_s33,
    _g4_s35 = (92u + sizeof(_g4_t_v93)) > _g4_s34 ? (92u + sizeof(_g4_t_v93)) : _g4_s34,
    _g4_s36 = (96u + sizeof(_g4_t_v94)) > _g4_s35 ? (96u + sizeof(_g4_t_v94)) : _g4_s35,
    _g4_s37 = (96u + sizeof(_g4_t_v95)) > _g4_s36 ? (96u + sizeof(_g4_t_v95)) : _g4_s36,
    _g4_s38 = (100u + sizeof(_g4_t_v96)) > _g4_s37 ? (100u + sizeof(_g4_t_v96)) : _g4_s37,
    _g4_s39 = (100u + sizeof(_g4_t_v97)) > _g4_s38 ? (100u + sizeof(_g4_t_v97)) : _g4_s38,
    _g4_s40 = (100u + sizeof(_g4_t_v98)) > _g4_s39 ? (100u + sizeof(_g4_t_v98)) : _g4_s39,
    _g4_s41 = (100u + sizeof(_g4_t_v99)) > _g4_s40 ? (100u + sizeof(_g4_t_v99)) : _g4_s40,
    _g4_s42 = (104u + sizeof(_g4_t_v100)) > _g4_s41 ? (104u + sizeof(_g4_t_v100)) : _g4_s41,
    _g4_s43 = (104u + sizeof(_g4_t_v101)) > _g4_s42 ? (104u + sizeof(_g4_t_v101)) : _g4_s42,
    _g4_s44 = (104u + sizeof(_g4_t_v102)) > _g4_s43 ? (104u + sizeof(_g4_t_v102)) : _g4_s43,
    _g4_s45 = (104u + sizeof(_g4_t_v103)) > _g4_s44 ? (104u + sizeof(_g4_t_v103)) : _g4_s44,
    _g4_s46 = (108u + sizeof(_g4_t_v104)) > _g4_s45 ? (108u + sizeof(_g4_t_v104)) : _g4_s45,
    _g4_s47 = (108u + sizeof(_g4_t_v105)) > _g4_s46 ? (108u + sizeof(_g4_t_v105)) : _g4_s46,
    _g4_s48 = (108u + sizeof(_g4_t_v106)) > _g4_s47 ? (108u + sizeof(_g4_t_v106)) : _g4_s47,
    _g4_s49 = (108u + sizeof(_g4_t_v107)) > _g4_s48 ? (108u + sizeof(_g4_t_v107)) : _g4_s48,
    _g4_s50 = (112u + sizeof(_g4_t_v108)) > _g4_s49 ? (112u + sizeof(_g4_t_v108)) : _g4_s49,
    _g4_s51 = (116u + sizeof(_g4_t_v109)) > _g4_s50 ? (116u + sizeof(_g4_t_v109)) : _g4_s50,
    _g4_s52 = (120u + sizeof(_g4_t_v110)) > _g4_s51 ? (120u + sizeof(_g4_t_v110)) : _g4_s51,
    _g4_s53 = (124u + sizeof(_g4_t_v111)) > _g4_s52 ? (124u + sizeof(_g4_t_v111)) : _g4_s52,
    _g4_s54 = (128u + sizeof(_g4_t_v112)) > _g4_s53 ? (128u + sizeof(_g4_t_v112)) : _g4_s53,
    _g4_s55 = (132u + sizeof(_g4_t_v113)) > _g4_s54 ? (132u + sizeof(_g4_t_v113)) : _g4_s54,
    _g4_s56 = (136u + sizeof(_g4_t_v114)) > _g4_s55 ? (136u + sizeof(_g4_t_v114)) : _g4_s55,
    _g4_s57 = (140u + sizeof(_g4_t_v115)) > _g4_s56 ? (140u + sizeof(_g4_t_v115)) : _g4_s56,
    _g4_s58 = (144u + sizeof(_g4_t_v116)) > _g4_s57 ? (144u + sizeof(_g4_t_v116)) : _g4_s57,
    _g4_s59 = (160u + sizeof(_g4_t_v117)) > _g4_s58 ? (160u + sizeof(_g4_t_v117)) : _g4_s58
  };
  alignas(16) uint8_t _g4_sf[_g4_s59];
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 4u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 8u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 12u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 16u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 20u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 24u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 32u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 32u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 36u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 40u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 44u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 48u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 48u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 52u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 56u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 56u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 60u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 60u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 64u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 64u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 68u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 68u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 72u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 72u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 76u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 76u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 80u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 80u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 84u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 84u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 88u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 88u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 88u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 92u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 92u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 96u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 96u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 100u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 100u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 100u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 100u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 104u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 104u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 104u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 104u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 108u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 108u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 108u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 108u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 112u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 116u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 120u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 124u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 128u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 132u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 136u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 140u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 144u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 160u);

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v72 = *address;
  v4 = *(uint32_t **)(*address + 4);
  v104 = *(uint32_t *)(v72 + 4);
  if ( (unsigned int)(uintptr_t)(v4) < *(uint32_t *)(v72 + 12) )
  {
    *v4 = (uint32_t)(uintptr_t)("TtCapsule");
    v5 = __rdtsc();
    *(uint32_t *)(v104 + 4) = v5;
    *(uint32_t *)(v72 + 4) = v104 + 12;
  }
  v83 = a3[1];
  v79 = a3[5];
  v94 = a3[6];
  v6 = a2[8];
  v7 = a2[9];
  v75 = a3[9];
  v100 = a3[10];
  v8 = *a3;
  v105 = a3[12];
  v89 = a3[3];
  v96 = a3[11];
  v9 = a3[4];
  v10 = a2[10];
  v92 = a3[2];
  v77 = a3[7];
  v11 = a3[8];
  v87 = a3[13];
  v108 = (float)((float)((float)(v6 * *a3) + (float)(v7 * v9)) + v105) + (float)(v10 * v11);
  v109 = (float)((float)((float)(v83 * v6) + (float)(v79 * v7)) + v87) + (float)(v75 * v10);
  v85 = a3[14];
  v12 = (float)(v92 * v6) + (float)(v94 * v7);
  v13 = (float)(v6 * v89) + (float)(v7 * v77);
  v14 = a2[13];
  v110 = (float)(v12 + v85) + (float)(v100 * v10);
  v15 = a3[15];
  v16 = (float)(v13 + v15) + (float)(v10 * v96);
  v17 = a2[14];
  v111 = v16;
  v18 = a2[12];
  v112 = (float)((float)((float)(v8 * v18) + (float)(v9 * v14)) + v105) + (float)(v11 * v17);
  v113 = (float)((float)((float)(v83 * v18) + (float)(v79 * v14)) + v87) + (float)(v75 * v17);
  v19 = (float)((float)((float)(v92 * v18) + (float)(v94 * v14)) + v85) + (float)(v100 * v17);
  v101 = a2[4];
  v114 = v19;
  v115 = (float)((float)((float)(v18 * v89) + (float)(v14 * v77)) + v15) + (float)(v17 * v96);
  sub_696AD0(a1, &v108, &v112, v101, v116, v117);
g4_m128_raw(v20) = LODWORD(v117[1]);
  *(float *)g4_m128_ptr<int32_t>(v20) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v20) * *(float *)g4_m128_ptr<int32_t>(v20))
                                  + (float)(v117[0] * v117[0]))
                          + (float)(v117[2] * v117[2]);
  if ( *(float *)g4_m128_ptr<int32_t>(v20) > 0.0 )
  {
    v21 = ((_mm_cvtsi128_si32(v20) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v20) >> 1));
    v22 = (float)(*(float *)&v21
                * (float)(1.5
                        - (float)((float)(*(float *)&v21 * *(float *)&v21) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v20)))))
        * (float)(1.5
                - (float)((float)((float)(*(float *)&v21
                                        * (float)(1.5
                                                - (float)((float)(*(float *)&v21 * *(float *)&v21)
                                                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v20)))))
                                * (float)(*(float *)&v21
                                        * (float)(1.5
                                                - (float)((float)(*(float *)&v21 * *(float *)&v21)
                                                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v20))))))
                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v20))));
    v23 = (float)((float)(1.5 - (float)((float)(v22 * v22) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v20)))) * v22)
        * *(float *)g4_m128_ptr<int32_t>(v20);
    if ( v23 > 0.0 )
    {
      v24 = _mm_xor_ps(g4_m128_from<__m128>(LODWORD(v117[1])), *(__m128 *)&dword_1C7C1B0);
      m128_i128 =g4_m128_raw(G4_BITCAST<__m128i>(v24));
      *(float *)g4_m128_ptr<int32_t>(m128_i128) = (float)((float)(g4_m128_lane<float>(v24, 0) *g4_m128_lane<float>(v24, 0))
                                            + (float)((float)-v117[0] * (float)-v117[0]))
                                    + (float)((float)-v117[2] * (float)-v117[2]);
      v26 = ((_mm_cvtsi128_si32(m128_i128) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(m128_i128) >> 1));
      v106 = *(float *)&v26
           * (float)(1.5
                   - (float)((float)(*(float *)&v26 * *(float *)&v26) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128))));
      *(float *)g4_m128_ptr<int32_t>(m128_i128) = (float)(1.5
                                            - (float)((float)((float)(v106
                                                                    * (float)(1.5
                                                                            - (float)((float)(v106 * v106)
                                                                                    * (float)(0.5
                                                                                            * *(float *)g4_m128_ptr<int32_t>(m128_i128)))))
                                                            * (float)(v106
                                                                    * (float)(1.5
                                                                            - (float)((float)(v106 * v106)
                                                                                    * (float)(0.5
                                                                                            * *(float *)g4_m128_ptr<int32_t>(m128_i128))))))
                                                    * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128))))
                                    * (float)(v106
                                            * (float)(1.5
                                                    - (float)((float)(v106 * v106)
                                                            * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128)))));
      v86 =g4_m128_lane<float>(v24, 0) * *(float *)g4_m128_ptr<int32_t>(m128_i128);
      v84 = (float)-v117[2] * *(float *)g4_m128_ptr<int32_t>(m128_i128);
      v88 = (float)-v117[0] * *(float *)g4_m128_ptr<int32_t>(m128_i128);
      v59 = *(float *)g4_m128_ptr<int32_t>(m128_i128) * v117[3];
      v27 = (float)(g4_m128_lane<float>(v24, 0) * *(float *)g4_m128_ptr<int32_t>(m128_i128)) * v116[2];
g4_m128_raw(v29) = LODWORD(v84);
      v28 = v27 - (float)(v84 * v116[1]);
      *(float *)g4_m128_ptr<int32_t>(v29) = (float)(v84 * v116[0]) - (float)(v88 * v116[2]);
      v30 = (float)(v88 * v116[1]) - (float)(v86 * v116[0]);
      v31 = v29;
      *(float *)g4_m128_ptr<int32_t>(v31) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v29) * *(float *)g4_m128_ptr<int32_t>(v29)) + (float)(v28 * v28))
                              + (float)(v30 * v30);
      if ( *(float *)g4_m128_ptr<int32_t>(v31) > 0.0 )
      {
        v90 = ((_mm_cvtsi128_si32(v31) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v31) >> 1));
        v32 = (float)(1.5 - (float)((float)(*(float *)&v90 * *(float *)&v90) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v31))))
            * *(float *)&v90;
        v97 = v32 * (float)(1.5 - (float)((float)(v32 * v32) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v31))));
        v33 = (float)(1.5 - (float)((float)(v97 * v97) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v31)))) * v97;
        v28 = v28 * v33;
        *(float *)g4_m128_ptr<int32_t>(v29) = *(float *)g4_m128_ptr<int32_t>(v29) * v33;
        v30 = v30 * v33;
      }
      v93 = (float)(v86 * v30) - (float)(v84 * *(float *)g4_m128_ptr<int32_t>(v29));
      v91 = (float)(v84 * v28) - (float)(v88 * v30);
      v80 = (float)(v88 * *(float *)g4_m128_ptr<int32_t>(v29)) - (float)(v86 * v28);
      v69 = (float)((float)(v88 * v116[0]) + (float)(v86 * v116[1])) + (float)(v84 * v116[2]);
      v81 = -v69;
      v107 = (float)((float)(v116[0] * v93) + (float)(v91 * v116[1])) + (float)(v116[2] * v80);
      v73 = -v107;
      if ( fabs(-v69) < 1.0 )
      {
        v98 = acosf(v81);
      }
      else
      {
g4_m128_lane<float>(v34, 0) = -(float)((float)((float)(v88 * v116[0]) + (float)(v86 * v116[1])) + (float)(v84 * v116[2]));
        LODWORD(v98) =g4_m128_lane<uint32_t>(_mm_andnot_ps(_mm_cmplt_ss(g4_m128_from<__m128>(0LL), v34), g4_m128_u32(0x40490FDBu)), 0);
      }
      v65 = v73 * v73;
      v70 = v73 * v81;
      v35 = (float)((float)(v101 * v101) * 0.6666667f) * v23;
      v36 = (float)(v73 * v73) * v35;
      v37 = (float)((float)(v73 * v81) - v98) * v35;
      v64 = v28 * (float)(0.0 * v35);
      v95 = (float)((float)(v93 * v36) + v64) + (float)(v88 * v37);
      v63 = *(float *)g4_m128_ptr<int32_t>(v29) * (float)(0.0 * v35);
      v62 = (float)(0.0 * v35) * v30;
      v76 = (float)((float)(v36 * v80) + v62) + (float)(v84 * v37);
      v78 = (float)((float)(v91 * v36) + v63) + (float)(v86 * v37);
      v38 = (float)-0.25 * v101;
      v102 = v73 * v38;
      v39 = v73 * v38;
      v40 = (float)(v81 - 1.0) * v38;
      v60 = *(float *)g4_m128_ptr<int32_t>(v29) * (float)(0.0 * v38);
      v74 = v30 * (float)(0.0 * v38);
      v61 = v28 * (float)(0.0 * v38);
      v41 = (float)((float)((float)(v108 - a1[12]) + (float)(v88 * v40)) + v61) + (float)(v93 * v102);
      v42 = (float)((float)((float)(v109 - a1[13]) + (float)(v86 * v40)) + v60) + (float)(v91 * v102);
      v68 = v78 + a1[1];
      v43 = (float)((float)((float)(v110 - a1[14]) + (float)(v40 * v84)) + v74) + (float)(v39 * v80);
      v67 = v76 + a1[2];
      v44 = (float)-v65 * v35;
      v66 = v35 * (float)(v98 - (float)(v70 + 3.1415927f));
      v71 = v37 + v66;
      v103 = (float)((float)(v93 * v44) + v64) + (float)(v88 * v66);
      v45 = v91 * v44;
      v46 = (float)(v69 - 1.0) * v38;
      v47 = (float)((float)(v44 * v80) + v62) + (float)(v66 * v84);
      v48 = v107 * v38;
      v82 = v47;
      v99 = (float)(v45 + v63) + (float)(v86 * v66);
      v49 = (float)((float)((float)(v112 - a1[12]) + (float)(v88 * v46)) + v61) + (float)(v93 * (float)(v107 * v38));
      v50 = (float)((float)((float)(v113 - a1[13]) + (float)(v86 * v46)) + v60) + (float)(v91 * (float)(v107 * v38));
      v51 = (float)((float)((float)(v114 - a1[14]) + (float)(v46 * v84)) + v74) + (float)(v80 * v48);
      *a1 = (float)(v95 + *a1) + v103;
      a1[1] = v68 + v99;
      a1[2] = v67 + v82;
      v52 = v78 * v43;
      a1[3] = (float)(v59 * v71) + a1[3];
      v53 = (float)(v43 * v95) + a1[5];
      a1[4] = (float)((float)((float)((float)(v76 * v42) + a1[4]) - v52) + (float)(v82 * v50)) - (float)(v99 * v51);
      v54 = (float)(v53 - (float)(v76 * v41)) + (float)(v51 * v103);
      v55 = (float)((float)((float)(v41 * v78) + a1[6]) - (float)(v42 * v95)) + (float)(v49 * v99);
      a1[5] = v54 - (float)(v82 * v49);
      a1[6] = v55 - (float)(v50 * v103);
    }
  }
  LODWORD(v56) = v72;
  v57 = *(uint32_t **)(v72 + 4);
  if ( (unsigned int)(uintptr_t)(v57) < *(uint32_t *)(v72 + 12) )
  {
    *v57 = (uint32_t)(uintptr_t)("Et");
    v56 = __rdtsc();
    v57[1] = v56;
    *(uint32_t *)(v72 + 4) = (uint32_t)(uintptr_t)(v57 + 3);
  }
  return v56;
}

// ----------------------------------------------------------------------------
// Function: sub_698620  (binary VA: 0x698620)
// Original: sub_698620
// ----------------------------------------------------------------------------
int sub_698620(int a1, const hkpConvexVerticesShape::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_698620)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_699290  (binary VA: 0x699290)
// Original: sub_699290
// ----------------------------------------------------------------------------
int sub_699290(hkTransformf::Self *a1, g4_int128_t *a2)
{
  float v2; // xmm0_4
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  unsigned int v12; // xmm0_4
  unsigned int v13;
  typedef g4_int128_t _g4_t_v15;
  typedef uint8_t _g4_t_v16[16];
  typedef uint8_t _g4_t_v17[16];
  typedef uint8_t _g4_t_v18[16];
  typedef uint8_t _g4_t_v19[16];
  typedef uint8_t _g4_t_v20[16];
  typedef uint8_t _g4_t_v21[16];
  typedef uint8_t _g4_t_v22[16];
  typedef uint8_t _g4_t_v23[28];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (0u + sizeof(_g4_t_v15)) > _g4_s0 ? (0u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v16)) > _g4_s1 ? (16u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v17)) > _g4_s2 ? (32u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v18)) > _g4_s3 ? (48u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v19)) > _g4_s4 ? (64u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v20)) > _g4_s5 ? (80u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (96u + sizeof(_g4_t_v21)) > _g4_s6 ? (96u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (112u + sizeof(_g4_t_v22)) > _g4_s7 ? (112u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (128u + sizeof(_g4_t_v23)) > _g4_s8 ? (128u + sizeof(_g4_t_v23)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 48u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 64u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 80u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 96u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 112u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 128u);

  v15 = *a2;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v16, a1, (const hkVector4f::Self *)&v15);
  *(uint64_t *)((char *)&v15 + 4) = *(uint64_t *)((char *)a2 + 4);
  v2 = *(float *)a2;
  HIDWORD(v15) = *((uint32_t *)a2 + 3);
  *(float *)&v15 = -v2;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v17, a1, (const hkVector4f::Self *)&v15);
  v3 = *((float *)a2 + 1);
  LODWORD(v15) = *(uint32_t *)a2;
  *((uint64_t *)&v15 + 1) = *((uint64_t *)a2 + 1);
  *((float *)&v15 + 1) = -v3;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v18, a1, (const hkVector4f::Self *)&v15);
  DWORD2(v15) = *((uint32_t *)a2 + 2);
  v4 = *(float *)a2;
  HIDWORD(v15) = *((uint32_t *)a2 + 3);
  v5 = -*((float *)a2 + 1);
  *(float *)&v15 = -v4;
  *((float *)&v15 + 1) = v5;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v19, a1, (const hkVector4f::Self *)&v15);
  *(uint64_t *)&v15 = *(uint64_t *)a2;
  v6 = *((float *)a2 + 2);
  HIDWORD(v15) = *((uint32_t *)a2 + 3);
  *((float *)&v15 + 2) = -v6;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v20, a1, (const hkVector4f::Self *)&v15);
  v7 = *(float *)a2;
  DWORD1(v15) = *((uint32_t *)a2 + 1);
  v8 = -*((float *)a2 + 2);
  HIDWORD(v15) = *((uint32_t *)a2 + 3);
  *(float *)&v15 = -v7;
  *((float *)&v15 + 2) = v8;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v21, a1, (const hkVector4f::Self *)&v15);
  v9 = *((float *)a2 + 1);
  LODWORD(v15) = *(uint32_t *)a2;
  v10 = -*((float *)a2 + 2);
  HIDWORD(v15) = *((uint32_t *)a2 + 3);
  *((float *)&v15 + 1) = -v9;
  *((float *)&v15 + 2) = v10;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v22, a1, (const hkVector4f::Self *)&v15);
  v11 = -*((float *)a2 + 1);
  *(float *)&v12 = -*((float *)a2 + 2);
  v13 = *((uint32_t *)a2 + 3);
  *(float *)&v15 = -*(float *)a2;
  *((float *)&v15 + 1) = v11;
  *((uint64_t *)&v15 + 1) = __PAIR64__(v13, v12);
  hkVector4f::setTransformedPos((hkVector4f::Self *)v23, a1, (const hkVector4f::Self *)&v15);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v16,
    (const hkVector4f::Self *)v17,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v16,
    (const hkVector4f::Self *)v18,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v16,
    (const hkVector4f::Self *)v20,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v17,
    (const hkVector4f::Self *)v19,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v17,
    (const hkVector4f::Self *)v21,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v18,
    (const hkVector4f::Self *)v19,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v18,
    (const hkVector4f::Self *)v22,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v19,
    (const hkVector4f::Self *)v23,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v20,
    (const hkVector4f::Self *)v21,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v20,
    (const hkVector4f::Self *)v22,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v21,
    (const hkVector4f::Self *)v23,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  return hkDebugDisplay::displayLine(
           hkSingleton<hkDebugDisplay::Self>::s_instance,
           (const hkVector4f::Self *)v22,
           (const hkVector4f::Self *)v23,
           0xFFFF0000,
           0,
           hkDebugDisplayProcess::m_tag);
}

// ----------------------------------------------------------------------------
// Function: sub_699740  (binary VA: 0x699740)
// Original: sub_699740
// ----------------------------------------------------------------------------
void sub_699740(int a1, int a2, hkTransformf::Self *a3)
{
  float v3; // xmm0_4
  typedef float _g4_t_v4;
  typedef float _g4_t_v5;
  typedef float _g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8[8];
  typedef float _g4_t_v9[12];
  typedef float _g4_t_v10[16];
  typedef float _g4_t_v11[19];
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (0u + sizeof(_g4_t_v4)) > _g4_s0 ? (0u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v5)) > _g4_s1 ? (4u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v6)) > _g4_s2 ? (8u + sizeof(_g4_t_v6)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v7)) > _g4_s3 ? (12u + sizeof(_g4_t_v7)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v8)) > _g4_s4 ? (16u + sizeof(_g4_t_v8)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v9)) > _g4_s5 ? (48u + sizeof(_g4_t_v9)) : _g4_s5,
    _g4_s7 = (96u + sizeof(_g4_t_v10)) > _g4_s6 ? (96u + sizeof(_g4_t_v10)) : _g4_s6,
    _g4_s8 = (160u + sizeof(_g4_t_v11)) > _g4_s7 ? (160u + sizeof(_g4_t_v11)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 0u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 4u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 48u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 96u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 160u);

  v11[5] = 1.0;
  memset(&v11[6], 0, 16);
  v11[0] = 1.0;
  memset(&v11[1], 0, 16);
  v11[10] = 1.0;
  memset(&v11[11], 0, 20);
  G4_VCALL<void>(a2, 24, v11, 0, v8);
  memset(&v11[1], 0, 16);
  v11[5] = 1.0;
  memset(&v11[6], 0, 16);
  v11[0] = 1.0;
  v4 = (float)(v8[4] - v8[0]) * 0.5;
  v5 = (float)(v8[5] - v8[1]) * 0.5;
  v7 = (float)(v8[7] - v8[3]) * 0.5;
  v6 = (float)(v8[6] - v8[2]) * 0.5;
  v11[10] = 1.0;
  v11[11] = 0.0;
  v11[12] = v8[4] - v4;
  v11[13] = v8[5] - v5;
  v11[14] = v8[6] - v6;
  v11[15] = v8[7] - v7;
  hkTransformf::setMul((hkTransformf::Self *)v10, a3, (const hkTransformf::Self *)v11);
  v3 = *(float *)(a1 + 68);
  v4 = v4 * v3;
  v5 = v5 * v3;
  v6 = v6 * v3;
  v7 = v3 * v7;
  hkpBoxShape::Construct((hkpBoxShape::Self *)v9, (const hkVector4f::Self *)&v4, 0.0);
  sub_694EE0(a1, v9, v10);
  hkpBoxShape::Destroy((hkpBoxShape::Self *)v9);
}

// ----------------------------------------------------------------------------
// Function: sub_699A50  (binary VA: 0x699a50)
// Original: sub_699A50
// ----------------------------------------------------------------------------
void sub_699A50(long double a1, float *a2, int a3, hkTransformf::Self *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_699a50)((uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_699EF0  (binary VA: 0x699ef0)
// Original: sub_699EF0
// ----------------------------------------------------------------------------
void sub_699EF0(long double a1, int a2)
{
  int v2[52];

  if ( *(uint32_t *)(a2 + 32) != 0 )
  {
    hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)v2);
    hkpRigidBody::getCinfo(*(hkpRigidBody::Self **)(a2 + 32), (hkpRigidBodyCinfo::Self *)v2);
    sub_699A50(a1, (float *)a2, v2[1], (hkTransformf::Self *)(*(uint32_t *)(a2 + 32) + 240));
  }
}

// ----------------------------------------------------------------------------
// Function: sub_699F80  (binary VA: 0x699f80)
// Original: sub_699F80
// ----------------------------------------------------------------------------
void sub_699F80(int a1, int a2, hkTransformf::Self *a3, int a4, int a5, int *a6)
{
  long double v6; // fst7
  typedef float _g4_t_v7[8];
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef float _g4_t_v17;
  typedef float _g4_t_v18;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v8)) > _g4_s1 ? (32u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v9)) > _g4_s2 ? (36u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v10)) > _g4_s3 ? (40u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v11)) > _g4_s4 ? (44u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v12)) > _g4_s5 ? (48u + sizeof(_g4_t_v12)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v13)) > _g4_s6 ? (52u + sizeof(_g4_t_v13)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v14)) > _g4_s7 ? (56u + sizeof(_g4_t_v14)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v15)) > _g4_s8 ? (60u + sizeof(_g4_t_v15)) : _g4_s8,
    _g4_s10 = (64u + sizeof(_g4_t_v16)) > _g4_s9 ? (64u + sizeof(_g4_t_v16)) : _g4_s9,
    _g4_s11 = (80u + sizeof(_g4_t_v17)) > _g4_s10 ? (80u + sizeof(_g4_t_v17)) : _g4_s10,
    _g4_s12 = (84u + sizeof(_g4_t_v18)) > _g4_s11 ? (84u + sizeof(_g4_t_v18)) : _g4_s11,
    _g4_s13 = (88u + sizeof(_g4_t_v19)) > _g4_s12 ? (88u + sizeof(_g4_t_v19)) : _g4_s12,
    _g4_s14 = (92u + sizeof(_g4_t_v20)) > _g4_s13 ? (92u + sizeof(_g4_t_v20)) : _g4_s13,
    _g4_s15 = (96u + sizeof(_g4_t_v21)) > _g4_s14 ? (96u + sizeof(_g4_t_v21)) : _g4_s14,
    _g4_s16 = (100u + sizeof(_g4_t_v22)) > _g4_s15 ? (100u + sizeof(_g4_t_v22)) : _g4_s15,
    _g4_s17 = (104u + sizeof(_g4_t_v23)) > _g4_s16 ? (104u + sizeof(_g4_t_v23)) : _g4_s16,
    _g4_s18 = (108u + sizeof(_g4_t_v24)) > _g4_s17 ? (108u + sizeof(_g4_t_v24)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 32u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 36u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 40u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 44u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 48u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 52u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 56u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 60u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 64u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 80u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 84u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 88u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 92u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 96u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 100u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 104u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 108u);

  if ( a2 != 0 )
  {
    v6 = ((long double (*)(int, hkTransformf::Self *, int, float *))*(uint32_t *)(*(uint32_t *)a2 + 24))(
           a2,
           a3,
           1036831949,
           v7);
    v21 = a4;
    v22 = a5;
    v17 = (float)(v7[4] + v7[0]) * 0.5;
    v23 = a1;
    v18 = (float)(v7[5] + v7[1]) * 0.5;
    v16 = 0;
    v19 = (float)(v7[6] + v7[2]) * 0.5;
    v24 = 0;
    v20 = (float)(v7[7] + v7[3]) * 0.5;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    sub_699A50(v6, (float *)&v8, a2, a3);
    if ( a6 != nullptr )
    {
      *a6 = v8;
      a6[1] = v9;
      a6[2] = v10;
      a6[3] = v11;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69A0F0  (binary VA: 0x69a0f0)
// Original: sub_69A0F0
// ----------------------------------------------------------------------------
void sub_69A0F0(long double a1, uint32_t *a2, int a3, int a4, int a5, int *a6, uint32_t *a7)
{
  int v7;
  int v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef uint32_t *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26[55];
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v10)) > _g4_s1 ? (4u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v11)) > _g4_s2 ? (8u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v12)) > _g4_s3 ? (12u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v13)) > _g4_s4 ? (16u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v14)) > _g4_s5 ? (20u + sizeof(_g4_t_v14)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v15)) > _g4_s6 ? (24u + sizeof(_g4_t_v15)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v16)) > _g4_s7 ? (28u + sizeof(_g4_t_v16)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v17)) > _g4_s8 ? (32u + sizeof(_g4_t_v17)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v18)) > _g4_s9 ? (48u + sizeof(_g4_t_v18)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v19)) > _g4_s10 ? (52u + sizeof(_g4_t_v19)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v20)) > _g4_s11 ? (56u + sizeof(_g4_t_v20)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v21)) > _g4_s12 ? (60u + sizeof(_g4_t_v21)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v22)) > _g4_s13 ? (64u + sizeof(_g4_t_v22)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v23)) > _g4_s14 ? (68u + sizeof(_g4_t_v23)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v24)) > _g4_s15 ? (72u + sizeof(_g4_t_v24)) : _g4_s15,
    _g4_s17 = (76u + sizeof(_g4_t_v25)) > _g4_s16 ? (76u + sizeof(_g4_t_v25)) : _g4_s16,
    _g4_s18 = (80u + sizeof(_g4_t_v26)) > _g4_s17 ? (80u + sizeof(_g4_t_v26)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 24u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 48u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 52u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 56u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 60u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 64u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 68u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 72u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 76u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 80u);

  v17 = a2;
  v24 = 0;
  v9 = 0;
  v10 = 0;
  v7 = a2[80];
  v11 = 0;
  v18 = v7;
  v19 = a2[81];
  v8 = a2[83];
  v20 = a2[82];
  v21 = v8;
  v22 = a3;
  v23 = a5;
  v25 = a4;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)v26);
  hkpRigidBody::getCinfo((hkpRigidBody::Self *)a2, (hkpRigidBodyCinfo::Self *)v26);
  sub_699A50(a1, (float *)&v9, v26[1], (hkTransformf::Self *)(a2 + 60));
  if ( a6 != nullptr )
  {
    *a6 = v9;
    a6[1] = v10;
    a6[2] = v11;
    a6[3] = v12;
  }
  if ( a7 != nullptr )
  {
    *a7 = v13;
    a7[1] = v14;
    a7[2] = v15;
    a7[3] = v16;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69A230  (binary VA: 0x69a230)
// Original: sub_69A230
// ----------------------------------------------------------------------------
void sub_69A230(long double a1, int a2, uint32_t *a3, int a4, int a5, int a6, int *a7, uint32_t *a8)
{
  int v8;
  int v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef uint32_t *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27[55];
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v11)) > _g4_s1 ? (4u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v12)) > _g4_s2 ? (8u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v13)) > _g4_s3 ? (12u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v14)) > _g4_s4 ? (16u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v15)) > _g4_s5 ? (20u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v16)) > _g4_s6 ? (24u + sizeof(_g4_t_v16)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v17)) > _g4_s7 ? (28u + sizeof(_g4_t_v17)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v18)) > _g4_s8 ? (32u + sizeof(_g4_t_v18)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v19)) > _g4_s9 ? (48u + sizeof(_g4_t_v19)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v20)) > _g4_s10 ? (52u + sizeof(_g4_t_v20)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v21)) > _g4_s11 ? (56u + sizeof(_g4_t_v21)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v22)) > _g4_s12 ? (60u + sizeof(_g4_t_v22)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v23)) > _g4_s13 ? (64u + sizeof(_g4_t_v23)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v24)) > _g4_s14 ? (68u + sizeof(_g4_t_v24)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v25)) > _g4_s15 ? (72u + sizeof(_g4_t_v25)) : _g4_s15,
    _g4_s17 = (76u + sizeof(_g4_t_v26)) > _g4_s16 ? (76u + sizeof(_g4_t_v26)) : _g4_s16,
    _g4_s18 = (80u + sizeof(_g4_t_v27)) > _g4_s17 ? (80u + sizeof(_g4_t_v27)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 16u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 20u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 48u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 52u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 56u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 60u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 64u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 68u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 72u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 76u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 80u);

  v18 = a3;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v8 = a3[80];
  v13 = 0;
  v19 = v8;
  v20 = a3[81];
  v9 = a3[83];
  v21 = a3[82];
  v22 = v9;
  v23 = a4;
  v24 = a6;
  v25 = a2;
  v26 = a5;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)v27);
  hkpRigidBody::getCinfo((hkpRigidBody::Self *)a3, (hkpRigidBodyCinfo::Self *)v27);
  sub_699A50(a1, (float *)&v10, v27[1], (hkTransformf::Self *)(a3 + 60));
  if ( a7 != nullptr )
  {
    *a7 = v10;
    a7[1] = v11;
    a7[2] = v12;
    a7[3] = v13;
  }
  if ( a8 != nullptr )
  {
    *a8 = v14;
    a8[1] = v15;
    a8[2] = v16;
    a8[3] = v17;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69A370  (binary VA: 0x69a370)
// Original: sub_69A370
// ----------------------------------------------------------------------------
void sub_69A370(long double a1, int a2, uint32_t *a3, int a4, int a5, int *a6, uint32_t *a7)
{
  int v7;
  int v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef uint32_t *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26[55];
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v10)) > _g4_s1 ? (4u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v11)) > _g4_s2 ? (8u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v12)) > _g4_s3 ? (12u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v13)) > _g4_s4 ? (16u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v14)) > _g4_s5 ? (20u + sizeof(_g4_t_v14)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v15)) > _g4_s6 ? (24u + sizeof(_g4_t_v15)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v16)) > _g4_s7 ? (28u + sizeof(_g4_t_v16)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v17)) > _g4_s8 ? (32u + sizeof(_g4_t_v17)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v18)) > _g4_s9 ? (48u + sizeof(_g4_t_v18)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v19)) > _g4_s10 ? (52u + sizeof(_g4_t_v19)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v20)) > _g4_s11 ? (56u + sizeof(_g4_t_v20)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v21)) > _g4_s12 ? (60u + sizeof(_g4_t_v21)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v22)) > _g4_s13 ? (64u + sizeof(_g4_t_v22)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v23)) > _g4_s14 ? (68u + sizeof(_g4_t_v23)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v24)) > _g4_s15 ? (72u + sizeof(_g4_t_v24)) : _g4_s15,
    _g4_s17 = (76u + sizeof(_g4_t_v25)) > _g4_s16 ? (76u + sizeof(_g4_t_v25)) : _g4_s16,
    _g4_s18 = (80u + sizeof(_g4_t_v26)) > _g4_s17 ? (80u + sizeof(_g4_t_v26)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 24u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 48u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 52u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 56u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 60u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 64u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 68u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 72u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 76u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 80u);

  v17 = a3;
  v25 = 0;
  v9 = 0;
  v10 = 0;
  v7 = a3[80];
  v11 = 0;
  v18 = v7;
  v19 = a3[81];
  v8 = a3[83];
  v20 = a3[82];
  v21 = v8;
  v22 = a4;
  v23 = a5;
  v24 = a2;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)v26);
  hkpRigidBody::getCinfo((hkpRigidBody::Self *)a3, (hkpRigidBodyCinfo::Self *)v26);
  sub_699A50(a1, (float *)&v9, v26[1], (hkTransformf::Self *)(a3 + 60));
  if ( a6 != nullptr )
  {
    *a6 = v9;
    a6[1] = v10;
    a6[2] = v11;
    a6[3] = v12;
  }
  if ( a7 != nullptr )
  {
    *a7 = v13;
    a7[1] = v14;
    a7[2] = v15;
    a7[3] = v16;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69A4B0  (binary VA: 0x69a4b0)
// Original: sub_69A4B0
// ----------------------------------------------------------------------------
int sub_69A4B0(long double a1, int a2, hkpEntity::Self *a3, int a4, int a5, int a6, int a7, int a8)
{
  int v8;
  int v9;
  int v10;
  int result;
  uint8_t (***v12)(uint32_t, int, float *, float *, int);
  uint8_t (*v13)(uint32_t, int, float *, float *, int);
  typedef char _g4_t_v14;
  typedef int _g4_t_v15;
  typedef float _g4_t_v16[3];
  typedef float _g4_t_v17[3];
  typedef int _g4_t_v18;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef int _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef float _g4_t_v27;
  typedef float _g4_t_v28;
  typedef int _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef int _g4_t_v33;
  typedef hkpEntity::Self *_g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43[55];
  enum : size_t {
    _g4_s0 = 448u,
    _g4_s1 = (11u + sizeof(_g4_t_v14)) > _g4_s0 ? (11u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v15)) > _g4_s1 ? (12u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v16)) > _g4_s2 ? (24u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v17)) > _g4_s3 ? (36u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v18)) > _g4_s4 ? (48u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v19)) > _g4_s5 ? (52u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v20)) > _g4_s6 ? (56u + sizeof(_g4_t_v20)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v21)) > _g4_s7 ? (60u + sizeof(_g4_t_v21)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v22)) > _g4_s8 ? (64u + sizeof(_g4_t_v22)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v23)) > _g4_s9 ? (68u + sizeof(_g4_t_v23)) : _g4_s9,
    _g4_s11 = (72u + sizeof(_g4_t_v24)) > _g4_s10 ? (72u + sizeof(_g4_t_v24)) : _g4_s10,
    _g4_s12 = (76u + sizeof(_g4_t_v25)) > _g4_s11 ? (76u + sizeof(_g4_t_v25)) : _g4_s11,
    _g4_s13 = (80u + sizeof(_g4_t_v26)) > _g4_s12 ? (80u + sizeof(_g4_t_v26)) : _g4_s12,
    _g4_s14 = (84u + sizeof(_g4_t_v27)) > _g4_s13 ? (84u + sizeof(_g4_t_v27)) : _g4_s13,
    _g4_s15 = (88u + sizeof(_g4_t_v28)) > _g4_s14 ? (88u + sizeof(_g4_t_v28)) : _g4_s14,
    _g4_s16 = (92u + sizeof(_g4_t_v29)) > _g4_s15 ? (92u + sizeof(_g4_t_v29)) : _g4_s15,
    _g4_s17 = (96u + sizeof(_g4_t_v30)) > _g4_s16 ? (96u + sizeof(_g4_t_v30)) : _g4_s16,
    _g4_s18 = (100u + sizeof(_g4_t_v31)) > _g4_s17 ? (100u + sizeof(_g4_t_v31)) : _g4_s17,
    _g4_s19 = (104u + sizeof(_g4_t_v32)) > _g4_s18 ? (104u + sizeof(_g4_t_v32)) : _g4_s18,
    _g4_s20 = (108u + sizeof(_g4_t_v33)) > _g4_s19 ? (108u + sizeof(_g4_t_v33)) : _g4_s19,
    _g4_s21 = (112u + sizeof(_g4_t_v34)) > _g4_s20 ? (112u + sizeof(_g4_t_v34)) : _g4_s20,
    _g4_s22 = (128u + sizeof(_g4_t_v35)) > _g4_s21 ? (128u + sizeof(_g4_t_v35)) : _g4_s21,
    _g4_s23 = (132u + sizeof(_g4_t_v36)) > _g4_s22 ? (132u + sizeof(_g4_t_v36)) : _g4_s22,
    _g4_s24 = (136u + sizeof(_g4_t_v37)) > _g4_s23 ? (136u + sizeof(_g4_t_v37)) : _g4_s23,
    _g4_s25 = (140u + sizeof(_g4_t_v38)) > _g4_s24 ? (140u + sizeof(_g4_t_v38)) : _g4_s24,
    _g4_s26 = (144u + sizeof(_g4_t_v39)) > _g4_s25 ? (144u + sizeof(_g4_t_v39)) : _g4_s25,
    _g4_s27 = (148u + sizeof(_g4_t_v40)) > _g4_s26 ? (148u + sizeof(_g4_t_v40)) : _g4_s26,
    _g4_s28 = (152u + sizeof(_g4_t_v41)) > _g4_s27 ? (152u + sizeof(_g4_t_v41)) : _g4_s27,
    _g4_s29 = (156u + sizeof(_g4_t_v42)) > _g4_s28 ? (156u + sizeof(_g4_t_v42)) : _g4_s28,
    _g4_s30 = (160u + sizeof(_g4_t_v43)) > _g4_s29 ? (160u + sizeof(_g4_t_v43)) : _g4_s29
  };
  alignas(16) uint8_t _g4_sf[_g4_s30];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 11u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 36u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 48u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 52u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 56u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 60u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 64u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 68u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 72u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 76u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 80u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 84u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 88u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 92u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 96u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 100u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 104u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 108u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 112u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 128u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 132u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 136u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 140u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 144u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 148u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 152u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 156u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 160u);

  v39 = a4;
  v41 = a2;
  v34 = a3;
  v8 = *((uint32_t *)a3 + 80);
  *(float *)&v26 = 0.0;
  v35 = v8;
  v36 = *((uint32_t *)a3 + 81);
  v37 = *((uint32_t *)a3 + 82);
  v38 = *((uint32_t *)a3 + 83);
  v40 = a6;
  v42 = a5;
  v27 = 0.0;
  v28 = 0.0;
  v29 = 0;
  v30 = 0.0;
  v31 = 0.0;
  v32 = 0.0;
  v33 = 0;
  hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)v43);
  hkpRigidBody::getCinfo(a3, (hkpRigidBodyCinfo::Self *)v43);
  sub_699A50(a1, (float *)&v26, v43[1], (hkpEntity::Self *)((char *)a3 + 240));
  v18 = v26;
  v19 = v27;
  v20 = v28;
  v21 = v29;
  v22 = v30;
  v23 = v31;
  v24 = v32;
  v25 = v33;
  v9 = *((uint32_t *)a3 + 3);
  if ( v9 != 0 && *(uint32_t *)(v9 + 64) != 0 )
  {
    v10 = *(uint32_t *)(v9 + 56);
    result = v9 + 48;
    v15 = result;
    if ( v10 != result )
    {
      v14 = 0;
      do
      {
        v12 = *(uint8_t (****)(uint32_t, int, float *, float *, int))(v10 + 16);
        if ( v12 != nullptr )
        {
          v13 = **v12;
          v16[2] = v24 * 100.0;
          v16[0] = v22 * 100.0;
          v16[1] = v23 * 100.0;
          v17[2] = v20 * 100.0;
          v17[0] = *(float *)&v18 * 100.0;
          v17[1] = v19 * 100.0;
          if ( v13((uint32_t)(uintptr_t)(v12), a2 + 8, v17, v16, a4) != 0 && v14 == 0 )
          {
            hkpEntity::activate(a3);
            (*(void (**)(char *, int, int *))(*((uint32_t *)a3 + 56) + 108))((char *)a3 + 224, a4, &v18);
            hkpEntity::activate(a3);
            (*(void (**)(char *, int, float *))(*((uint32_t *)a3 + 56) + 116))((char *)a3 + 224, a4, &v22);
            v14 = 1;
          }
        }
        result = sub_19048E0(v10);
        v10 = result;
      }
      while ( v15 != result );
    }
  }
  else
  {
    hkpEntity::activate(a3);
    (*(void (**)(char *, int, int *))(*((uint32_t *)a3 + 56) + 108))((char *)a3 + 224, a4, &v18);
    hkpEntity::activate(a3);
    result = (*(int (**)(char *, int, float *))(*((uint32_t *)a3 + 56) + 116))((char *)a3 + 224, a4, &v22);
  }
  if ( a7 != 0 )
  {
    *(float *)a7 = *(float *)&v18;
    *(float *)(a7 + 4) = v19;
    *(float *)(a7 + 8) = v20;
    result = v21;
    *(uint32_t *)(a7 + 12) = v21;
  }
  if ( a8 != 0 )
  {
    *(float *)a8 = v22;
    *(float *)(a8 + 4) = v23;
    *(float *)(a8 + 8) = v24;
    result = v25;
    *(uint32_t *)(a8 + 12) = v25;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69A860  (binary VA: 0x69a860)
// Original: sub_69A860
// ----------------------------------------------------------------------------
int sub_69A860(long double a1, int a2, hkpEntity::Self *a3, int a4, int a5, int a6, int a7)
{
  int v7;
  int v8;
  int v9;
  int result;
  uint8_t (***v11)(uint32_t, int, float *, float *, int);
  uint8_t (*v12)(uint32_t, int, float *, float *, int);
  typedef char _g4_t_v13;
  typedef int _g4_t_v14;
  typedef float _g4_t_v15[3];
  typedef float _g4_t_v16[3];
  typedef int _g4_t_v17;
  typedef float _g4_t_v18;
  typedef float _g4_t_v19;
  typedef int _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef float _g4_t_v26;
  typedef float _g4_t_v27;
  typedef int _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef int _g4_t_v32;
  typedef hkpEntity::Self *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42[55];
  enum : size_t {
    _g4_s0 = 448u,
    _g4_s1 = (11u + sizeof(_g4_t_v13)) > _g4_s0 ? (11u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v14)) > _g4_s1 ? (12u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v15)) > _g4_s2 ? (24u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v16)) > _g4_s3 ? (36u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v17)) > _g4_s4 ? (48u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v18)) > _g4_s5 ? (52u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v19)) > _g4_s6 ? (56u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v20)) > _g4_s7 ? (60u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v21)) > _g4_s8 ? (64u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v22)) > _g4_s9 ? (68u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (72u + sizeof(_g4_t_v23)) > _g4_s10 ? (72u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (76u + sizeof(_g4_t_v24)) > _g4_s11 ? (76u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (80u + sizeof(_g4_t_v25)) > _g4_s12 ? (80u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (84u + sizeof(_g4_t_v26)) > _g4_s13 ? (84u + sizeof(_g4_t_v26)) : _g4_s13,
    _g4_s15 = (88u + sizeof(_g4_t_v27)) > _g4_s14 ? (88u + sizeof(_g4_t_v27)) : _g4_s14,
    _g4_s16 = (92u + sizeof(_g4_t_v28)) > _g4_s15 ? (92u + sizeof(_g4_t_v28)) : _g4_s15,
    _g4_s17 = (96u + sizeof(_g4_t_v29)) > _g4_s16 ? (96u + sizeof(_g4_t_v29)) : _g4_s16,
    _g4_s18 = (100u + sizeof(_g4_t_v30)) > _g4_s17 ? (100u + sizeof(_g4_t_v30)) : _g4_s17,
    _g4_s19 = (104u + sizeof(_g4_t_v31)) > _g4_s18 ? (104u + sizeof(_g4_t_v31)) : _g4_s18,
    _g4_s20 = (108u + sizeof(_g4_t_v32)) > _g4_s19 ? (108u + sizeof(_g4_t_v32)) : _g4_s19,
    _g4_s21 = (112u + sizeof(_g4_t_v33)) > _g4_s20 ? (112u + sizeof(_g4_t_v33)) : _g4_s20,
    _g4_s22 = (128u + sizeof(_g4_t_v34)) > _g4_s21 ? (128u + sizeof(_g4_t_v34)) : _g4_s21,
    _g4_s23 = (132u + sizeof(_g4_t_v35)) > _g4_s22 ? (132u + sizeof(_g4_t_v35)) : _g4_s22,
    _g4_s24 = (136u + sizeof(_g4_t_v36)) > _g4_s23 ? (136u + sizeof(_g4_t_v36)) : _g4_s23,
    _g4_s25 = (140u + sizeof(_g4_t_v37)) > _g4_s24 ? (140u + sizeof(_g4_t_v37)) : _g4_s24,
    _g4_s26 = (144u + sizeof(_g4_t_v38)) > _g4_s25 ? (144u + sizeof(_g4_t_v38)) : _g4_s25,
    _g4_s27 = (148u + sizeof(_g4_t_v39)) > _g4_s26 ? (148u + sizeof(_g4_t_v39)) : _g4_s26,
    _g4_s28 = (152u + sizeof(_g4_t_v40)) > _g4_s27 ? (152u + sizeof(_g4_t_v40)) : _g4_s27,
    _g4_s29 = (156u + sizeof(_g4_t_v41)) > _g4_s28 ? (156u + sizeof(_g4_t_v41)) : _g4_s28,
    _g4_s30 = (160u + sizeof(_g4_t_v42)) > _g4_s29 ? (160u + sizeof(_g4_t_v42)) : _g4_s29
  };
  alignas(16) uint8_t _g4_sf[_g4_s30];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 11u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 24u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 36u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 48u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 52u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 56u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 60u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 64u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 68u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 72u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 76u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 80u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 84u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 88u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 92u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 96u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 100u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 104u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 108u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 112u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 128u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 132u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 136u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 140u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 144u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 148u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 152u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 156u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 160u);

  v38 = a4;
  v40 = a2;
  v33 = a3;
  v7 = *((uint32_t *)a3 + 80);
  v41 = 0;
  v34 = v7;
  v35 = *((uint32_t *)a3 + 81);
  v36 = *((uint32_t *)a3 + 82);
  v37 = *((uint32_t *)a3 + 83);
  v39 = a5;
  *(float *)&v25 = 0.0;
  v26 = 0.0;
  v27 = 0.0;
  v28 = 0;
  v29 = 0.0;
  v30 = 0.0;
  v31 = 0.0;
  v32 = 0;
  hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)v42);
  hkpRigidBody::getCinfo(a3, (hkpRigidBodyCinfo::Self *)v42);
  sub_699A50(a1, (float *)&v25, v42[1], (hkpEntity::Self *)((char *)a3 + 240));
  v17 = v25;
  v18 = v26;
  v19 = v27;
  v20 = v28;
  v21 = v29;
  v22 = v30;
  v23 = v31;
  v24 = v32;
  v8 = *((uint32_t *)a3 + 3);
  if ( v8 != 0 && *(uint32_t *)(v8 + 64) != 0 )
  {
    v9 = *(uint32_t *)(v8 + 56);
    result = v8 + 48;
    v14 = result;
    if ( v9 != result )
    {
      v13 = 0;
      do
      {
        v11 = *(uint8_t (****)(uint32_t, int, float *, float *, int))(v9 + 16);
        if ( v11 != nullptr )
        {
          v12 = **v11;
          v15[2] = v23 * 100.0;
          v15[0] = v21 * 100.0;
          v15[1] = v22 * 100.0;
          v16[2] = v19 * 100.0;
          v16[0] = *(float *)&v17 * 100.0;
          v16[1] = v18 * 100.0;
          if ( v12((uint32_t)(uintptr_t)(v11), a2 + 8, v16, v15, a4) != 0 && v13 == 0 )
          {
            hkpEntity::activate(a3);
            (*(void (**)(char *, int, int *))(*((uint32_t *)a3 + 56) + 108))((char *)a3 + 224, a4, &v17);
            hkpEntity::activate(a3);
            (*(void (**)(char *, int, float *))(*((uint32_t *)a3 + 56) + 116))((char *)a3 + 224, a4, &v21);
            v13 = 1;
          }
        }
        result = sub_19048E0(v9);
        v9 = result;
      }
      while ( v14 != result );
    }
  }
  else
  {
    hkpEntity::activate(a3);
    (*(void (**)(char *, int, int *))(*((uint32_t *)a3 + 56) + 108))((char *)a3 + 224, a4, &v17);
    hkpEntity::activate(a3);
    result = (*(int (**)(char *, int, float *))(*((uint32_t *)a3 + 56) + 116))((char *)a3 + 224, a4, &v21);
  }
  if ( a6 != 0 )
  {
    *(float *)a6 = *(float *)&v17;
    *(float *)(a6 + 4) = v18;
    *(float *)(a6 + 8) = v19;
    result = v20;
    *(uint32_t *)(a6 + 12) = v20;
  }
  if ( a7 != 0 )
  {
    *(float *)a7 = v21;
    *(float *)(a7 + 4) = v22;
    *(float *)(a7 + 8) = v23;
    result = v24;
    *(uint32_t *)(a7 + 12) = v24;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69AC10  (binary VA: 0x69ac10)
// Original: sub_69AC10
// ----------------------------------------------------------------------------
int32_t sub_69AC10(uint32_t *a1, int32_t a2, int a3, int a4, int a5, int a6, int a7)
{
  int v7;
  int32_t result;
  int v9;
  int32_t v10; // ett
  int v11;
  int32_t v12; // ett

  v7 = a4;
  *a1 = ((uint32_t)(uintptr_t)&off_2052208);
  a1[2] = ((uint32_t)(uintptr_t)&off_2052228);
  a1[3] = a7;
  a1[6] = a5;
  a1[7] = a6;
  result = a2;
  a1[1] = -65535;
  a1[4] = a3;
  a1[5] = a4;
  a1[8] = a2;
  if ( *(uint16_t *)(a3 + 6) != 0 )
  {
    do
    {
      HIWORD(v9) = HIWORD(*(uint32_t *)(a3 + 4));
      LOWORD(v9) = 0;
      v10 = *(uint32_t *)(a3 + 4);
      result = __sync_val_compare_and_swap((volatile int32_t *)(a3 + 4), v10, v9 | (uint16_t)(v10 + 1));
    }
    while ( v10 != result );
    v7 = a1[5];
  }
  if ( *(uint16_t *)(v7 + 6) != 0 )
  {
    do
    {
      HIWORD(v11) = HIWORD(*(uint32_t *)(v7 + 4));
      LOWORD(v11) = 0;
      v12 = *(uint32_t *)(v7 + 4);
      result = __sync_val_compare_and_swap((volatile int32_t *)(v7 + 4), v12, v11 | (uint16_t)(v12 + 1));
    }
    while ( v12 != result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69ACC0  (binary VA: 0x69acc0)
// Original: sub_69ACC0
// ----------------------------------------------------------------------------
void sub_69ACC0(int a1, int a2, float a3, int a4)
{
  int v4;
  int v5;
  int *v6;
  int v7;
  int v8;
  unsigned int v9;
  int v10;
  bool v11;
  unsigned int v12;
  int v13;
  hkQsTransformf::Self *v14;
  float *v15;
  float v16; // xmm1_4
  __m128i v17;
  int v18;
  float v19; // xmm1_4
  float v20; // xmm0_4
  int v21;
  float v22; // xmm3_4
  float v23; // xmm2_4
  float v24; // xmm7_4
  float v25; // xmm4_4
  float v26; // xmm5_4
  float v27; // xmm6_4
  float v28; // xmm0_4
  int v29;
  typedef int _g4_t_v30;
  typedef float _g4_t_v31;
  typedef int _g4_t_v32;
  typedef char *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef char *_g4_t_v36;
  typedef char *_g4_t_v37;
  typedef void *_g4_t_v38;
  typedef char *_g4_t_v39;
  typedef int _g4_t_v40;
  typedef float _g4_t_v41;
  typedef float _g4_t_v42;
  typedef float _g4_t_v43;
  typedef float _g4_t_v44;
  typedef float _g4_t_v45;
  typedef float _g4_t_v46;
  typedef float _g4_t_v47;
  typedef float _g4_t_v48;
  typedef float _g4_t_v49;
  typedef float _g4_t_v50;
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef uint32_t _g4_t_v53[7];
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef float _g4_t_v57;
  typedef float _g4_t_v58;
  typedef uint32_t _g4_t_v59[22];
  enum : size_t {
    _g4_s0 = 336u,
    _g4_s1 = (4u + sizeof(_g4_t_v30)) > _g4_s0 ? (4u + sizeof(_g4_t_v30)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v31)) > _g4_s1 ? (8u + sizeof(_g4_t_v31)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v32)) > _g4_s2 ? (12u + sizeof(_g4_t_v32)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v33)) > _g4_s3 ? (16u + sizeof(_g4_t_v33)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v34)) > _g4_s4 ? (20u + sizeof(_g4_t_v34)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v35)) > _g4_s5 ? (24u + sizeof(_g4_t_v35)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v36)) > _g4_s6 ? (28u + sizeof(_g4_t_v36)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v37)) > _g4_s7 ? (44u + sizeof(_g4_t_v37)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v38)) > _g4_s8 ? (48u + sizeof(_g4_t_v38)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v39)) > _g4_s9 ? (52u + sizeof(_g4_t_v39)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v40)) > _g4_s10 ? (56u + sizeof(_g4_t_v40)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_v41)) > _g4_s11 ? (64u + sizeof(_g4_t_v41)) : _g4_s11,
    _g4_s13 = (68u + sizeof(_g4_t_v42)) > _g4_s12 ? (68u + sizeof(_g4_t_v42)) : _g4_s12,
    _g4_s14 = (72u + sizeof(_g4_t_v43)) > _g4_s13 ? (72u + sizeof(_g4_t_v43)) : _g4_s13,
    _g4_s15 = (76u + sizeof(_g4_t_v44)) > _g4_s14 ? (76u + sizeof(_g4_t_v44)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v45)) > _g4_s15 ? (80u + sizeof(_g4_t_v45)) : _g4_s15,
    _g4_s17 = (84u + sizeof(_g4_t_v46)) > _g4_s16 ? (84u + sizeof(_g4_t_v46)) : _g4_s16,
    _g4_s18 = (88u + sizeof(_g4_t_v47)) > _g4_s17 ? (88u + sizeof(_g4_t_v47)) : _g4_s17,
    _g4_s19 = (92u + sizeof(_g4_t_v48)) > _g4_s18 ? (92u + sizeof(_g4_t_v48)) : _g4_s18,
    _g4_s20 = (96u + sizeof(_g4_t_v49)) > _g4_s19 ? (96u + sizeof(_g4_t_v49)) : _g4_s19,
    _g4_s21 = (100u + sizeof(_g4_t_v50)) > _g4_s20 ? (100u + sizeof(_g4_t_v50)) : _g4_s20,
    _g4_s22 = (104u + sizeof(_g4_t_v51)) > _g4_s21 ? (104u + sizeof(_g4_t_v51)) : _g4_s21,
    _g4_s23 = (108u + sizeof(_g4_t_v52)) > _g4_s22 ? (108u + sizeof(_g4_t_v52)) : _g4_s22,
    _g4_s24 = (112u + sizeof(_g4_t_v53)) > _g4_s23 ? (112u + sizeof(_g4_t_v53)) : _g4_s23,
    _g4_s25 = (140u + sizeof(_g4_t_v54)) > _g4_s24 ? (140u + sizeof(_g4_t_v54)) : _g4_s24,
    _g4_s26 = (144u + sizeof(_g4_t_v55)) > _g4_s25 ? (144u + sizeof(_g4_t_v55)) : _g4_s25,
    _g4_s27 = (148u + sizeof(_g4_t_v56)) > _g4_s26 ? (148u + sizeof(_g4_t_v56)) : _g4_s26,
    _g4_s28 = (152u + sizeof(_g4_t_v57)) > _g4_s27 ? (152u + sizeof(_g4_t_v57)) : _g4_s27,
    _g4_s29 = (156u + sizeof(_g4_t_v58)) > _g4_s28 ? (156u + sizeof(_g4_t_v58)) : _g4_s28,
    _g4_s30 = (176u + sizeof(_g4_t_v59)) > _g4_s29 ? (176u + sizeof(_g4_t_v59)) : _g4_s29
  };
  alignas(16) uint8_t _g4_sf[_g4_s30];
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 4u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 8u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 12u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 16u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 20u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 24u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 28u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 44u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 48u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 52u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 56u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 64u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 68u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 72u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 76u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 80u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 84u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 88u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 92u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 96u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 100u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 104u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 108u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 112u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 140u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 144u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 148u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 152u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 156u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 176u);

  v59[18] = (uint32_t)(uintptr_t)(&a1);
  v32 = a1;
  v34 = a2;
  v31 = a3;
  v30 = a4;
  if ( a2 != 0 && *(uint32_t *)(a1 + 12) != 0 && *(uint8_t *)(*(uint32_t *)(a2 + 16) + 8) == 16 )
  {
    v4 = *(uint32_t *)(a2 + 12);
    v38 = nullptr;
    v39 = nullptr;
    v40 = 0;
    (*(void (**)(char **, int))(*(uint32_t *)v4 + 260))(&v37, (int)(uintptr_t)((uint32_t *)v4));
    v5 = sub_6644D0(v37);
    g4_std::string::Destroy(&v37);
    sub_675710(*(uint32_t *)(v32 + 32), v5, (int)(uintptr_t)(&v38));
    v6 = (int *)v38;
    v53[1] = v34;
    v53[0] = 0;
    v33 = v39;
    if ( v38 != v39 )
    {
      v36 = (char *)v38;
      do
      {
        v35 = *v6;
        v7 = -1;
        v8 = 0;
        v9 = *(uint32_t *)(*v6 + 4);
        v10 = *(uint32_t *)(v34 + 16);
        v53[2] = v9;
        while ( 1 )
        {
          v11 = v10 != 0;
          if ( v9 == -1 || v10 == 0 )
            break;
          if ( *(uint8_t *)(v10 + 8) != 16 )
          {
            v11 = true;
            break;
          }
          v12 = v9;
          v9 &= *(uint32_t *)(v10 + 28);
          v7 = v12 >> ((*(uint8_t *)(v10 + 24)) & 31);
          v13 = 0;
          if ( (int32_t)*(uint32_t *)(v10 + 36) > v7 )
            v13 = *(uint32_t *)(*(uint32_t *)(v10 + 32) + (v7 << 6) + 48);
          v8 = v10;
          v10 = v13;
        }
        if ( v8 != 0 && v11 && *(uint8_t *)(v10 + 8) == 5 )
        {
          v14 = (hkQsTransformf::Self *)(*(uint32_t *)(v8 + 32) + (v7 << 6));
          if ( (*((uint8_t *)v14 + 12) & 0x10) == 0 )
          {
            v41 = 0.0;
            v42 = 0.0;
            v43 = 0.0;
            v44 = 0.0;
            hkQsTransformf::copyToTransform(v14, (hkTransformf::Self *)v59);
            G4_VCALL<void>(v10, 24, v59, 1036831949, &v45);
            v15 = *(float **)(v32 + 16);
            if ( v15[40] <= v49
              && v15[41] <= v50
              && v15[42] <= v51
              && v45 <= v15[44]
              && v46 <= v15[45]
              && v47 <= v15[46] )
            {
              (*(void (**)(uint32_t, int, uint32_t *, float, int, float *))(**(uint32_t **)(v32 + 20) + 24))(
                *(uint32_t *)(v32 + 20),
                v10,
                v59,
                COERCE_FLOAT(LODWORD(v31)),
                v30,
                &v41);
g4_m128_raw(v17) = LODWORD(v42);
              v16 = 0.0;
              *(float *)g4_m128_ptr<int32_t>(v17) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v17) * *(float *)g4_m128_ptr<int32_t>(v17))
                                              + (float)(v41 * v41))
                                      + (float)(v43 * v43);
              if ( *(float *)g4_m128_ptr<int32_t>(v17) > 0.0 )
              {
                v18 = ((_mm_cvtsi128_si32(v17) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v17) >> 1));
                v19 = (float)(1.5
                            - (float)((float)(*(float *)&v18 * *(float *)&v18) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v17))))
                    * *(float *)&v18;
                v20 = (float)(1.5 - (float)((float)(v19 * v19) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v17)))) * v19;
                v16 = (float)(v31 * *(float *)g4_m128_ptr<int32_t>(v17))
                    * (float)((float)(1.5 - (float)((float)(v20 * v20) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v17)))) * v20);
              }
              if ( v16 > *(float *)(v35 + 8) )
              {
                v54 = v44;
                if ( *(float *)g4_m128_ptr<int32_t>(v17) <= 0.0 )
                {
                  v28 = -0.0;
                  v27 = -0.0;
                  v26 = -0.0;
                  v25 = -0.0;
                }
                else
                {
                  v21 = ((_mm_cvtsi128_si32(v17) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v17) >> 1));
                  v22 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v17);
                  v23 = (float)(1.5
                              - (float)((float)(*(float *)&v21 * *(float *)&v21) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v17))))
                      * *(float *)&v21;
                  v24 = (float)(1.5
                              - (float)((float)((float)((float)(1.5 - (float)((float)(v23 * v23) * v22)) * v23)
                                              * (float)((float)(1.5 - (float)((float)(v23 * v23) * v22)) * v23))
                                      * v22))
                      * (float)((float)(1.5 - (float)((float)(v23 * v23) * v22)) * v23);
                  v25 = -(float)(v41 * v24);
                  v26 = -(float)(v42 * v24);
                  v27 = -(float)(v43 * v24);
                  v28 = -(float)(v54 * v24);
                }
                *(float *)&v53[4] = v25;
                v54 = v28;
                *(float *)&v53[5] = v26;
                v29 = *(uint32_t *)(v32 + 12);
                *(float *)&v53[6] = v27;
                v56 = (float)(v50 + v46) * 0.5;
                v55 = (float)(v49 + v45) * 0.5;
                v57 = (float)(v51 + v47) * 0.5;
                v58 = (float)(v52 + v48) * 0.5;
                *(float *)&v53[3] = v16;
                G4_VCALL<void>(v29, 4, v53);
              }
            }
          }
        }
        v36 += 4;
        v6 = (int *)v36;
      }
      while ( v33 != v36 );
      v6 = (int *)v38;
    }
    if ( v6 != nullptr )
      opDelete(v6);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69B240  (binary VA: 0x69b240)
// Original: sub_69B240
// ----------------------------------------------------------------------------
int sub_69B240(int a1, int a2, int a3)
{
  return sub_69B250(a1 - 8, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_69B250  (binary VA: 0x69b250)
// Original: sub_69B250
// ----------------------------------------------------------------------------
int sub_69B250(int a1, int a2, int a3)
{
  int v3;
  void (***v4)(uint32_t, uint32_t);
  int v5;
  int v6;
  int v7;
  int v8;
  char v9;
  int result;
  int v11;
  int v12;
  int v13;

  v3 = a3;
  v4 = *(void (****)(uint32_t, uint32_t))(a1 + 12);
  if ( v4 != nullptr )
  {
    (**v4)((uint32_t)(uintptr_t)(v4), *(uint32_t *)(a3 + 8));
    v3 = a3;
  }
  v5 = *(uint32_t *)(a1 + 16);
  v13 = *(uint32_t *)(v5 + 196);
  if ( v13 > 0 )
  {
    v6 = 0;
    do
    {
      while ( 1 )
      {
        v7 = *(uint32_t *)(*(uint32_t *)(v5 + 192) + 4 * v6);
        if ( *(uint8_t *)(v7 + 24) == 1 )
          break;
LABEL_5:
        if ( ++v6 == v13 )
          goto LABEL_10;
      }
      v8 = v7 + *(char *)(v7 + 16);
      v9 = *(uint8_t *)(v8 + 232);
      if ( v9 == 5 || v9 == 4 )
      {
        v12 = v3;
        sub_69ACC0(a1, v8, *(float *)(v3 + 8), *(uint32_t *)(a1 + 28));
        v3 = v12;
        goto LABEL_5;
      }
      ++v6;
      v11 = v3;
      (*(void (**)(uint32_t, int, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(**(uint32_t **)(a1 + 20) + 32))(
        *(uint32_t *)(a1 + 20),
        v8,
        *(uint32_t *)(v3 + 8),
        *(uint32_t *)(a1 + 24),
        *(uint32_t *)(a1 + 28),
        0,
        0);
      v3 = v11;
    }
    while ( v6 != v13 );
  }
LABEL_10:
  result = *(uint32_t *)(a1 + 12);
  if ( result != 0 )
    return G4_VCALL<int>(result, 8, *(uint32_t *)(v3 + 8));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69B360  (binary VA: 0x69b360)
// Original: sub_69B360
// ----------------------------------------------------------------------------
int sub_69B360()
{
  hkOptionalComponent::request((hkOptionalComponent::Self *)&hkOptionalComponent_hkpSimulation);
  hkOptionalComponent::request((hkOptionalComponent::Self *)&hkOptionalComponent_hkpContinuousSimulation);
  hkOptionalComponent::request((hkOptionalComponent::Self *)&hkOptionalComponent_hkp3AxisSweep);
  hkOptionalComponent::request((hkOptionalComponent::Self *)&hkOptionalComponent_hkpTreeBroadPhase);
  return (int)(uintptr_t)(hkOptionalComponent::request((hkOptionalComponent::Self *)&hkOptionalComponent_hkpTreeBroadPhase32));
}

// ----------------------------------------------------------------------------
// Function: sub_69B3C0  (binary VA: 0x69b3c0)
// Original: sub_69B3C0
// ----------------------------------------------------------------------------
int sub_69B3C0(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_69b3c0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_69B5C0  (binary VA: 0x69b5c0)
// Original: sub_69B5C0
// ----------------------------------------------------------------------------
int sub_69B5C0(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_69b5c0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_69B700  (binary VA: 0x69b700)
// Original: sub_69B700
// ----------------------------------------------------------------------------
uint32_t * sub_69B700()
{
  int address;
  uint32_t *v1;
  hkpPhysicsContext::Self *v2;
  hkMemoryRouter::Self *inited;
  uint32_t *v5;
  typedef hkpPhysicsContext::Self *_g4_t_v6;
  typedef extAllocator *_g4_t_v7;
  typedef uint8_t _g4_t_v8[32];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v7)) > _g4_s1 ? (0u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v8)) > _g4_s2 ? (28u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);

  if ( byte_20D5FC0 != 0 )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  }
  else
  {
    inited = (hkMemoryRouter::Self *)hkMemoryInitUtil::initFreeListLargeBlock(
                                 (hkMemorySystem::Self *)&dword_20D6010,
                                 (int)(uintptr_t)(&unk_20D6020),
                                 nullptr,
                                 5);
    extAllocator::initDefault();
    hkBaseSystem::init((hkBaseSystem::Self *)v8, inited, (void (*)(const char *, void *))sub_6840F0, nullptr);
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v5 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                     *(uint32_t *)(*(uint32_t *)address + 44),
                     8);
    v5[1] = -65535;
    *v5 = ((uint32_t)(uintptr_t)&off_204EB68);
    if ( hkSingleton<hkFileSystem::Self>::s_instance != 0 )
      sub_6B4810(hkSingleton<hkFileSystem::Self>::s_instance);
    hkSingleton<hkFileSystem::Self>::s_instance = v5;
    byte_20D5FC0 = 1;
  }
  v1 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   372);
  sub_67C120(v1);
  *v1 = ((uint32_t)(uintptr_t)&off_2052248);
  v1[43] = ((uint32_t)(uintptr_t)&off_2052328);
  v1[44] = 0;
  v1[45] = 0;
  v1[46] = 0;
  v1[49] = 0;
  v1[50] = 0;
  v1[53] = 0;
  v1[55] = 0;
  v1[51] = (uint32_t)(uintptr_t)(v1 + 49);
  v1[52] = (uint32_t)(uintptr_t)(v1 + 49);
  v1[56] = 0;
  v1[59] = 0;
  v1[57] = (uint32_t)(uintptr_t)(v1 + 55);
  v1[58] = (uint32_t)(uintptr_t)(v1 + 55);
  v1[60] = (uint32_t)(uintptr_t)(v1 + 60);
  v1[61] = (uint32_t)(uintptr_t)(v1 + 60);
  hkCachedHashMap_hkStringMapOperations_hk_b9db0c::Construct(v1 + 62);
  hkCachedHashMap_hkStringMapOperations_hk_b9db0c::Construct(v1 + 66);
  hkCachedHashMap_hkStringMapOperations_hk_b9db0c::Construct(v1 + 70);
  v1[74] = 0;
  v1[76] = 0;
  v1[77] = 0;
  v1[78] = 0x80000000;
  v1[79] = 0;
  v1[80] = 0;
  v1[81] = 0x80000000;
  v1[82] = 0;
  v1[83] = 0;
  v1[84] = 0x80000000;
  v1[85] = 0;
  v1[86] = 0;
  v1[87] = 0;
  v1[88] = 0;
  v1[89] = 0;
  v1[90] = 0;
  v1[91] = 0x80000000;
  glf::Mutex::Construct(v1 + 92, 0);
  v2 = (hkpPhysicsContext::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                              *(uint32_t *)(*(uint32_t *)address + 44),
                              144);
  hkpPhysicsContext::Construct(v2);
  v1[75] = (uint32_t)(uintptr_t)(v2);
  hkpPhysicsContext::registerAllPhysicsProcesses(v6);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_69B9D0  (binary VA: 0x69b9d0)
// Original: sub_69B9D0
// ----------------------------------------------------------------------------
int sub_69B9D0()
{
  int result;

  result = dword_20D5EB4;
  if ( dword_20D5EB4 == 0 )
  {
    dword_20D5EB4 = (int)(uintptr_t)(sub_69B700());
    G4_VCALL<void>(dword_20D5EB4, 8);
    return dword_20D5EB4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69BA20  (binary VA: 0x69ba20)
// Original: sub_69BA20
// ----------------------------------------------------------------------------
int sub_69BA20()
{
  uint8_t v1[8];

  if ( dword_20D5EB4 != 0 )
    G4_VCALL<void>(dword_20D5EB4, 4);
  dword_20D5EB4 = 0;
  hkBaseSystem::quit((hkBaseSystem::Self *)v1);
  return (int)(uintptr_t)(hkMemoryInitUtil::quit((hkMemoryInitUtil::Self *)v1));
}

// ----------------------------------------------------------------------------
// Function: sub_69BA80  (binary VA: 0x69ba80)
// Original: sub_69BA80
// ----------------------------------------------------------------------------
int sub_69BA80(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_69ba80)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: nullsub_125  (binary VA: 0x69bb98)
// Original: nullsub_125
// ----------------------------------------------------------------------------
void nullsub_125()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_69BBA0  (binary VA: 0x69bba0)
// Original: sub_69BBA0
// ----------------------------------------------------------------------------
void sub_69BBA0(int a1, char *a2, unsigned int a3)
{
  int v3;
  int32_t v4; // ett
  hkString::Self *v5;
  typedef const void *_g4_t_v6;
  typedef uint16_t _g4_t_v7[3];
  typedef int _g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (22u + sizeof(_g4_t_v7)) > _g4_s1 ? (22u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v8)) > _g4_s2 ? (28u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 22u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);

  if ( a2 != nullptr )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7[1]), a2, (int)(uintptr_t)(v7));
    v6 = sub_6867F0(a1, (void **)&v7[1]);
    g4_std::string::Destroy(&v7[1]);
    if ( hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getWithDefault(
           (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280),
           (unsigned int)(uintptr_t)(v6),
           0) == 0 )
    {
      if ( *(uint16_t *)(a3 + 6) != 0 )
      {
        do
        {
          HIWORD(v3) = HIWORD(*(uint32_t *)(a3 + 4));
          LOWORD(v3) = 0;
          v4 = *(uint32_t *)(a3 + 4);
        }
        while ( v4 != __sync_val_compare_and_swap(
                        (volatile int32_t *)(a3 + 4),
                        v4,
                        v3 | (uint16_t)(v4 + 1)) );
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v8), a2, (int)(uintptr_t)(v7) + 1);
      v5 = (hkString::Self *)sub_6867F0(a1, (void **)v8);
      g4_std::string::Destroy(v8);
      hkCachedHashMap_hkStringMapOperations_hk_b9db0c::insert(
        (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280),
        v5,
        a3);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69BCB0  (binary VA: 0x69bcb0)
// Original: sub_69BCB0
// ----------------------------------------------------------------------------
hkString::Self * sub_69BCB0(int a1, hkString::Self *a2)
{
  hkString::Self *result;
  int v3;
  int Key;
  int Value;
  typedef char _g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  result = a2;
  if ( a2 != nullptr )
  {
    v3 = a1 + 280;
    Key = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::findKey(
            (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280),
            a2);
    result = (hkString::Self *)hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)&v6, v3, Key);
    if ( v6 != 0 )
    {
      Value = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v3, Key);
      sub_6B4810(Value);
      return (hkString::Self *)hkCachedHashMap_hkStringMapOperations_hk_b9db0c::remove(v3, Key);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69BD50  (binary VA: 0x69bd50)
// Original: sub_69BD50
// ----------------------------------------------------------------------------
int sub_69BD50(int a1)
{
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v1;
  int i;
  int Value;
  uint8_t v5[29];

  v1 = (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280);
  for ( i = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getIterator((hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280));
        ;
        i = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getNext(v1, i) )
  {
    hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)v5, (int)(uintptr_t)v1, i);
    if ( v5[0] == 0 )
      break;
    Value = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v1, i);
    sub_6B4810(Value);
  }
  return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::clear(v1);
}

// ----------------------------------------------------------------------------
// Function: sub_69BDD0  (binary VA: 0x69bdd0)
// Original: sub_69BDD0
// ----------------------------------------------------------------------------
int sub_69BDD0(int a1, const char *a2, int a3, int a4, unsigned int a5)
{
  int result;

  result = a5;
  if ( a2 != nullptr )
  {
    result = sub_6B5040(a1, a2, a3, a4);
    if ( result == 0 )
      return sub_68D5B0(a1, a2, a3, a4, a5);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69BE60  (binary VA: 0x69be60)
// Original: sub_69BE60
// ----------------------------------------------------------------------------
int sub_69BE60(int a1, int a2, int a3, int a4)
{
  int result;
  int v5;
  int Key;
  int Value;
  typedef char _g4_t_v8;
  typedef char _g4_t_s[1024];
  enum : size_t {
    _g4_s0 = 1120u,
    _g4_s1 = (15u + sizeof(_g4_t_v8)) > _g4_s0 ? (15u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_s)) > _g4_s1 ? (16u + sizeof(_g4_t_s)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 15u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 16u);

  result = a2;
  if ( a2 != 0 )
  {
    sprintf(s, "%s_%u_%u", a2, a3, a4);
    v5 = a1 + 264;
    Key = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::findKey(
            (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264),
            (hkString::Self *)s);
    result = (int)(uintptr_t)(hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)&v8, v5, Key));
    if ( v8 != 0 )
    {
      Value = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v5, Key);
      sub_6B4810(Value);
      return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::remove(v5, Key);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69BF50  (binary VA: 0x69bf50)
// Original: sub_69BF50
// ----------------------------------------------------------------------------
int sub_69BF50(int a1)
{
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v1;
  int i;
  int Value;
  uint8_t v5[29];

  v1 = (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264);
  for ( i = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getIterator((hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264));
        ;
        i = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getNext(v1, i) )
  {
    hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)v5, (int)(uintptr_t)v1, i);
    if ( v5[0] == 0 )
      break;
    Value = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v1, i);
    sub_6B4810(Value);
  }
  return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::clear(v1);
}

// ----------------------------------------------------------------------------
// Function: sub_69BFD0  (binary VA: 0x69bfd0)
// Original: sub_69BFD0
// ----------------------------------------------------------------------------
void sub_69BFD0(int a1, int a2, int a3, int a4, unsigned int a5)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_69bfd0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_69C140 (hand-ported from x86 0x69c140; stack-realigning createRigidBody)
// ----------------------------------------------------------------------------
extern "C" uint32_t g4_sub_69C140(int a1, const char *a2, unsigned int a3, unsigned int a4, uint8_t a5)
{
  char buf[1024];
  char allocDummy[4];
  void *strKey = nullptr;
  sprintf(buf, "%s_%u_%u", a2 ? a2 : "", a3, a4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&strKey), buf, (int)(uintptr_t)(allocDummy));
  const void *k1 = sub_6867F0(a1, &strKey);
  g4_std::string::Destroy(&strKey);
  uint32_t cinfo = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getWithDefault(
      (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 248),
      (unsigned int)(uintptr_t)k1, 0);
  uint32_t shape = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getWithDefault(
      (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264),
      (unsigned int)(uintptr_t)k1, 0);
  if ( shape != 0 && cinfo != 0 )
  {
    *(uint32_t *)(cinfo + 4) = shape;
    int addr = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t rb = (*(uint32_t (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)addr + 44) + 8))(
        *(uint32_t *)(*(uint32_t *)addr + 44), 0x220);
    hkpRigidBody::Construct((hkpRigidBody::Self *)rb, (const hkpRigidBodyCinfo::Self *)cinfo);
    return rb;
  }
  void *emptyStr = nullptr;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&emptyStr), "", (int)(uintptr_t)(allocDummy));
  uint32_t sys = G4_VCALL<uint32_t>(a1, 0x9c, a2, a3, 0, &emptyStr);
  g4_std::string::Destroy(&emptyStr);
  uint32_t rb = 0;
  if ( sys != 0 && a4 < *(uint32_t *)(sys + 12) )
  {
    rb = *(uint32_t *)(*(uint32_t *)(sys + 8) + 4 * a4);
    if ( *(uint16_t *)(rb + 6) != 0 )
      sub_684FC0(rb);
    sub_6B4810(sys);
  }
  if ( a5 != 0 && rb != 0 )
  {
    if ( cinfo == 0 )
    {
      int addr = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      uint32_t newCinfo = (*(uint32_t (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)addr + 44) + 8))(
          *(uint32_t *)(*(uint32_t *)addr + 44), 0xd0);
      hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)newCinfo);
      hkpRigidBody::getCinfo((hkpRigidBody::Self *)rb, (hkpRigidBodyCinfo::Self *)newCinfo);
      sub_69BFD0(a1, (int)(uintptr_t)a2, a3, a4, newCinfo);
    }
    if ( shape == 0 )
    {
      alignas(16) uint8_t tmpCinfo[0x100];
      hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)tmpCinfo);
      hkpRigidBody::getCinfo((hkpRigidBody::Self *)rb, (hkpRigidBodyCinfo::Self *)tmpCinfo);
      uint32_t rbShape = *(uint32_t *)(tmpCinfo + 4);
      if ( a2 != nullptr && sub_6B5040(a1, a2, a3, a4) == 0 )
        sub_68D5B0(a1, a2, a3, a4, rbShape);
    }
  }
  return rb;
}

// ----------------------------------------------------------------------------
// Function: sub_69C5F0  (binary VA: 0x69c5f0)
// Original: sub_69C5F0
// ----------------------------------------------------------------------------
int sub_69C5F0(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_69c5f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_69C700  (binary VA: 0x69c700)
// Original: sub_69C700
// ----------------------------------------------------------------------------
int sub_69C700(int a1)
{
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v1;
  int i;
  int Value;
  int address;
  uint8_t v6[29];

  v1 = (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 248);
  for ( i = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getIterator((hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 248));
        ;
        i = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getNext(v1, i) )
  {
    hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)v6, (int)(uintptr_t)v1, i);
    if ( v6[0] == 0 )
      break;
    Value = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v1, i);
    if ( Value != 0 )
    {
      address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      (*(void (**)(uint32_t, int, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
        *(uint32_t *)(*(uint32_t *)address + 44),
        Value,
        208);
    }
  }
  return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::clear(v1);
}

// ----------------------------------------------------------------------------
// Function: sub_69C7B0  (binary VA: 0x69c7b0)
// Original: sub_69C7B0
// ----------------------------------------------------------------------------
int sub_69C7B0(int a1, unsigned int a2, int *a3, uint32_t *a4)
{
  int v5;
  char v6;
  unsigned int v8;
  signed int v9;

  *a4 = -1;
  v5 = *a3;
  v6 = *(uint8_t *)(*a3 + 8);
  if ( v6 != 16 )
  {
    if ( v6 != 17 )
    {
LABEL_3:
      *a4 = *(uint32_t *)(v5 + 12);
      return 1;
    }
LABEL_12:
    *a4 = hkpBvCompressedMeshShape::getPrimitiveUserData((hkpBvCompressedMeshShape::Self *)v5, a2);
    return 1;
  }
  while ( a2 != -1 && v5 != 0 && *(uint8_t *)(v5 + 8) == 16 )
  {
    v8 = a2;
    a2 &= *(uint32_t *)(v5 + 28);
    v9 = v8 >> ((*(uint8_t *)(v5 + 24)) & 31);
    if ( (int32_t)*(uint32_t *)(v5 + 36) <= v9 )
      v5 = 0;
    else
      v5 = *(uint32_t *)(*(uint32_t *)(v5 + 32) + (v9 << 6) + 48);
  }
  if ( v5 != 0 )
  {
    if ( *(uint8_t *)(v5 + 8) != 17 )
      goto LABEL_3;
    goto LABEL_12;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_69C860  (binary VA: 0x69c860)
// Original: sub_69C860
// ----------------------------------------------------------------------------
int sub_69C860(int a1, int a2, const hkTransformf::Self **a3, float *a4)
{
  int result;
  float *v5;
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  int v9;
  int v10;
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm5_4
  float v14; // xmm4_4
  float v15; // xmm3_4
  float v16; // xmm7_4
  float v17; // xmm6_4
  float v18; // xmm0_4
  typedef int _g4_t_v19;
  typedef float _g4_t_v20[4];
  typedef float _g4_t_v21[4];
  typedef float _g4_t_v22[4];
  typedef int _g4_t_v23;
  enum : size_t {
    _g4_s0 = 656u,
    _g4_s1 = (12u + sizeof(_g4_t_v19)) > _g4_s0 ? (12u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v20)) > _g4_s1 ? (16u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v21)) > _g4_s2 ? (32u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v22)) > _g4_s3 ? (48u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v23)) > _g4_s4 ? (64u + sizeof(_g4_t_v23)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 12u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 16u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 32u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 48u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 64u);

  result = 0;
  if ( a3 != nullptr )
  {
    if ( a2 != -1
      && (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 180) + 120) + 4 * *((uint8_t *)*a3 + 8) + 274) & 0x40) != 0
      && (v9 = G4_VCALL<int>(*a3, 64),
          *(uint8_t *)((v10 = G4_VCALL<int>(v9, 24, a2, &v23)) + 8) == 2) )
    {
      v19 = v10;
      hkVector4f::setTransformedPos((hkVector4f::Self *)v20, a3[2], (const hkVector4f::Self *)(v10 + 32));
      hkVector4f::setTransformedPos((hkVector4f::Self *)v21, a3[2], (const hkVector4f::Self *)(v19 + 48));
      hkVector4f::setTransformedPos((hkVector4f::Self *)v22, a3[2], (const hkVector4f::Self *)(v19 + 64));
      v11 = v22[0];
      v12 = v22[1];
      v13 = v21[0];
      a4[8] = v22[2] * 100.0;
      v14 = v21[1] * 100.0;
      v15 = v21[2] * 100.0;
      v16 = v20[1] * 100.0;
      v17 = v20[2] * 100.0;
      v18 = 100.0 * v20[0];
      a4[3] = v13 * 100.0;
      a4[1] = v16;
      a4[2] = v17;
      *a4 = v18;
      a4[4] = v14;
      a4[5] = v15;
      a4[6] = v11 * 100.0;
      a4[7] = v12 * 100.0;
      return 1;
    }
    else
    {
      v5 = (float *)a3[2];
      v6 = v5[12] * 100.0;
      v7 = v5[13] * 100.0;
      v8 = 100.0 * v5[14];
      result = 0;
      *a4 = v6;
      a4[1] = v7;
      a4[2] = v8;
      a4[3] = v6;
      a4[4] = v7;
      a4[5] = v8;
      a4[6] = v6;
      a4[7] = v7;
      a4[8] = v8;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69CA30  (binary VA: 0x69ca30)
// Original: sub_69CA30
// ----------------------------------------------------------------------------
int sub_69CA30(int a1, int a2, int a3)
{
  float v4; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm0_4

  v4 = *(float *)(a3 + 24);
  v5 = *(float *)(a3 + 28);
  v6 = *(float *)(a3 + 20);
  *(uint32_t *)(a2 + 12) = 0;
  *(float *)(a2 + 4) = v4 * 0.01f;
  *(float *)(a2 + 8) = v5 * 0.01f;
  *(float *)a2 = v6 * 0.01f;
  v7 = *(float *)(a3 + 36) * 0.01f;
  v8 = *(float *)(a3 + 40) * 0.01f;
  v9 = 0.01f * *(float *)(a3 + 32);
  *(uint32_t *)(a2 + 28) = 0;
  *(float *)(a2 + 20) = v7;
  *(float *)(a2 + 24) = v8;
  *(float *)(a2 + 16) = v9;
  *(uint8_t *)(a2 + 32) = *(uint8_t *)(a3 + 12);
  *(uint32_t *)(a2 + 36) = *(uint32_t *)(a3 + 8);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_69CAC0  (binary VA: 0x69cac0)
// Original: sub_69CAC0
// ----------------------------------------------------------------------------
float * sub_69CAC0(float *a1, int a2, int a3, float a4, float a5, float a6, int a7, float a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, float a36, float a37, float a38)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_69cac0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_69D0A0  (binary VA: 0x69cda0)
// Original: sub_69D0A0
// ----------------------------------------------------------------------------
float * sub_69D0A0(float *a1, int a2, int a3)
{
  int v4;
  float v5; // xmm3_4
  float v6; // xmm0_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float *v10;
  float v11; // xmm6_4
  float v12; // xmm7_4
  float v13; // xmm3_4
  float v14; // xmm5_4
  float v15; // xmm4_4
  float v16; // xmm7_4
  float v17; // xmm3_4
  float v18; // xmm2_4
  float v19; // xmm1_4
  float v20; // xmm5_4
  float v21; // xmm4_4
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  float v29;
  float v30;

  v4 = G4_VCALL<int>(a3, 4, v22, v23, v24, v25, v26, v27, v28);
  switch ( v4 )
  {
    case 0:
    case 1:
    case 3:
      v5 = *(float *)(a3 + 16) * 0.01f;
      v6 = *(float *)(*(uint32_t *)(a3 + 28) + 4) * 0.01f;
      v7 = *(float *)(a3 + 20) * 0.01f;
      v8 = 0.01f * *(float *)(a3 + 24);
      a1[7] = v6;
      *a1 = v5 - v6;
      a1[4] = v5 + v6;
      a1[1] = v7 - v6;
      a1[5] = v7 + v6;
      a1[2] = v8 - v6;
      a1[3] = -v6;
      a1[6] = v8 + v6;
      return a1;
    case 2:
      v10 = *(float **)(a3 + 28);
      v11 = v10[17];
      v12 = *(float *)(a3 + 16);
      v13 = v11 + v12;
      v30 = v10[18];
      v29 = v10[19];
      v14 = *(float *)(a3 + 20);
      v15 = *(float *)(a3 + 24);
      a1[3] = 0.0;
      a1[7] = 0.0;
      v16 = (float)(v12 - v11) * 0.01f;
      v17 = v13 * 0.01f;
      v18 = (float)(v30 + v14) * 0.01f;
      v19 = (float)(v29 + v15) * 0.01f;
      v20 = (float)(v14 - v30) * 0.01f;
      v21 = (float)(v15 - v29) * 0.01f;
      *a1 = fminf(v16, v17);
      a1[4] = fmaxf(v16, v17);
      a1[1] = fminf(v20, v18);
      a1[5] = fmaxf(v20, v18);
      a1[2] = fminf(v21, v19);
      a1[6] = fmaxf(v21, v19);
      return a1;
    default:
      return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69D260  (binary VA: 0x69d260)
// Original: sub_69D260
// ----------------------------------------------------------------------------
int sub_69D260(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_69d260)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_69D610  (binary VA: 0x69d610)
// Original: sub_69D610
// ----------------------------------------------------------------------------
bool sub_69D610(int a1, int *a2, int *a3, int a4, int *a5)
{
  int v5;
  int v6;
  int v8;
  int v9;

  *a5 = -1;
  v5 = *a2;
  v6 = *a3;
  while ( v5 != 0 && v6 != -1 )
  {
    if ( *(uint8_t *)(v5 + 8) != 16 )
      return *a5 != -1;
    *(uint32_t *)a4 = v5;
    v9 = *a3;
    *a5 = (unsigned int)*a3 >> ((*(uint8_t *)(v5 + 24)) & 31);
    *a3 = v9 & *(uint32_t *)(v5 + 28);
    v8 = *a5;
    if ( *a5 < 0 || v8 >= (int32_t)(*(uint32_t *)(*(uint32_t *)a4 + 36)) )
    {
      *a2 = 0;
      v6 = -1;
      *a3 = -1;
      v5 = *a2;
    }
    else
    {
      v5 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)a4 + 32) + (v8 << 6) + 48);
      *a2 = v5;
      v6 = *a3;
    }
  }
  return false;
}

// ----------------------------------------------------------------------------
// Function: sub_69D6D0  (binary VA: 0x69d6d0)
// Original: sub_69D6D0
// ----------------------------------------------------------------------------
int sub_69D6D0(int a1)
{
  *(uint32_t *)(a1 + 4) = -65535;
  *(uint8_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 9) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2052348);
  *(uint8_t *)(a1 + 10) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0x80000000;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_69D730  (binary VA: 0x69d730)
// Original: sub_69D730
// ----------------------------------------------------------------------------
int sub_69D730(int a1, int a2)
{
  int result;

  result = a1;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054F48);
  if ( a2 != 0 )
    *(uint8_t *)(a1 + 9) = 0;
  *(uint8_t *)(a1 + 10) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2052348);
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0x80000000;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint8_t *)(a1 + 8) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69D7A0  (binary VA: 0x69d7a0)
// Original: sub_69D7A0
// ----------------------------------------------------------------------------
int sub_69D7A0(int a1, int a2, const hkTransformf::Self **a3)
{
  int v3;
  const hkTransformf::Self *v4;
  int v5;
  int v6;
  const hkTransformf::Self *v7;
  int v8;
  int v9;
  int v10; // xmm0_4
  float v11; // xmm0_4
  float v12;
  int v13;
  int v15;
  int v16;
  int v17;
  int address;
  int v19;
  typedef int _g4_t_v20;
  typedef uint8_t _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef float _g4_t_v38;
  typedef float _g4_t_v39;
  typedef float _g4_t_v40;
  typedef float _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef float _g4_t_v57;
  typedef uint8_t _g4_t_v58[524];
  enum : size_t {
    _g4_s0 = 752u,
    _g4_s1 = (8u + sizeof(_g4_t_v20)) > _g4_s0 ? (8u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (15u + sizeof(_g4_t_v21)) > _g4_s1 ? (15u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v22)) > _g4_s2 ? (16u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v23)) > _g4_s3 ? (20u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v24)) > _g4_s4 ? (24u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v25)) > _g4_s5 ? (28u + sizeof(_g4_t_v25)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v26)) > _g4_s6 ? (32u + sizeof(_g4_t_v26)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v27)) > _g4_s7 ? (36u + sizeof(_g4_t_v27)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v28)) > _g4_s8 ? (40u + sizeof(_g4_t_v28)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v29)) > _g4_s9 ? (44u + sizeof(_g4_t_v29)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v30)) > _g4_s10 ? (48u + sizeof(_g4_t_v30)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v31)) > _g4_s11 ? (52u + sizeof(_g4_t_v31)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v32)) > _g4_s12 ? (56u + sizeof(_g4_t_v32)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v33)) > _g4_s13 ? (60u + sizeof(_g4_t_v33)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v34)) > _g4_s14 ? (64u + sizeof(_g4_t_v34)) : _g4_s14,
    _g4_s16 = (68u + sizeof(_g4_t_v35)) > _g4_s15 ? (68u + sizeof(_g4_t_v35)) : _g4_s15,
    _g4_s17 = (72u + sizeof(_g4_t_v36)) > _g4_s16 ? (72u + sizeof(_g4_t_v36)) : _g4_s16,
    _g4_s18 = (76u + sizeof(_g4_t_v37)) > _g4_s17 ? (76u + sizeof(_g4_t_v37)) : _g4_s17,
    _g4_s19 = (80u + sizeof(_g4_t_v38)) > _g4_s18 ? (80u + sizeof(_g4_t_v38)) : _g4_s18,
    _g4_s20 = (84u + sizeof(_g4_t_v39)) > _g4_s19 ? (84u + sizeof(_g4_t_v39)) : _g4_s19,
    _g4_s21 = (88u + sizeof(_g4_t_v40)) > _g4_s20 ? (88u + sizeof(_g4_t_v40)) : _g4_s20,
    _g4_s22 = (92u + sizeof(_g4_t_v41)) > _g4_s21 ? (92u + sizeof(_g4_t_v41)) : _g4_s21,
    _g4_s23 = (96u + sizeof(_g4_t_v42)) > _g4_s22 ? (96u + sizeof(_g4_t_v42)) : _g4_s22,
    _g4_s24 = (100u + sizeof(_g4_t_v43)) > _g4_s23 ? (100u + sizeof(_g4_t_v43)) : _g4_s23,
    _g4_s25 = (104u + sizeof(_g4_t_v44)) > _g4_s24 ? (104u + sizeof(_g4_t_v44)) : _g4_s24,
    _g4_s26 = (108u + sizeof(_g4_t_v45)) > _g4_s25 ? (108u + sizeof(_g4_t_v45)) : _g4_s25,
    _g4_s27 = (112u + sizeof(_g4_t_v46)) > _g4_s26 ? (112u + sizeof(_g4_t_v46)) : _g4_s26,
    _g4_s28 = (116u + sizeof(_g4_t_v47)) > _g4_s27 ? (116u + sizeof(_g4_t_v47)) : _g4_s27,
    _g4_s29 = (120u + sizeof(_g4_t_v48)) > _g4_s28 ? (120u + sizeof(_g4_t_v48)) : _g4_s28,
    _g4_s30 = (124u + sizeof(_g4_t_v49)) > _g4_s29 ? (124u + sizeof(_g4_t_v49)) : _g4_s29,
    _g4_s31 = (128u + sizeof(_g4_t_v50)) > _g4_s30 ? (128u + sizeof(_g4_t_v50)) : _g4_s30,
    _g4_s32 = (132u + sizeof(_g4_t_v51)) > _g4_s31 ? (132u + sizeof(_g4_t_v51)) : _g4_s31,
    _g4_s33 = (136u + sizeof(_g4_t_v52)) > _g4_s32 ? (136u + sizeof(_g4_t_v52)) : _g4_s32,
    _g4_s34 = (140u + sizeof(_g4_t_v53)) > _g4_s33 ? (140u + sizeof(_g4_t_v53)) : _g4_s33,
    _g4_s35 = (144u + sizeof(_g4_t_v54)) > _g4_s34 ? (144u + sizeof(_g4_t_v54)) : _g4_s34,
    _g4_s36 = (148u + sizeof(_g4_t_v55)) > _g4_s35 ? (148u + sizeof(_g4_t_v55)) : _g4_s35,
    _g4_s37 = (152u + sizeof(_g4_t_v56)) > _g4_s36 ? (152u + sizeof(_g4_t_v56)) : _g4_s36,
    _g4_s38 = (156u + sizeof(_g4_t_v57)) > _g4_s37 ? (156u + sizeof(_g4_t_v57)) : _g4_s37,
    _g4_s39 = (160u + sizeof(_g4_t_v58)) > _g4_s38 ? (160u + sizeof(_g4_t_v58)) : _g4_s38
  };
  alignas(16) uint8_t _g4_sf[_g4_s39];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 8u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 15u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 16u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 20u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 24u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 28u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 32u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 36u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 40u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 44u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 48u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 52u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 56u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 60u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 64u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 68u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 72u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 76u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 80u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 84u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 88u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 92u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 96u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 100u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 104u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 108u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 112u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 116u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 120u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 124u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 128u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 132u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 136u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 140u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 144u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 148u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 152u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 156u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 160u);

  v3 = 0;
  if ( a3 != nullptr && a2 != -1 )
  {
    v4 = *a3;
    v21 = *((uint8_t *)*a3 + 8);
    if ( (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 36) + 120) + 4 * v21 + 274) & 0x40) != 0 )
    {
      v15 = G4_VCALL<int>(v4, 64);
      v16 = G4_VCALL<int>(v15, 24, a2, v58);
      v17 = v16;
      if ( v16 != 0 && *(uint8_t *)(v16 + 8) == 2 )
      {
        hkVector4f::setTransformedPos((hkVector4f::Self *)&v42, a3[2], (const hkVector4f::Self *)(v16 + 32));
        hkVector4f::setTransformedPos((hkVector4f::Self *)&v46, a3[2], (const hkVector4f::Self *)(v17 + 48));
        hkVector4f::setTransformedPos((hkVector4f::Self *)&v50, a3[2], (const hkVector4f::Self *)(v17 + 64));
        address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
        v3 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
               *(uint32_t *)(*(uint32_t *)address + 44),
               96);
        v19 = hkConvexShapeDefaultRadius;
        *(uint32_t *)(v3 + 4) = -65535;
        *(uint32_t *)(v3 + 16) = v19;
        *(uint8_t *)(v3 + 8) = 2;
        *(uint8_t *)(v3 + 9) = 4;
        *(uint8_t *)(v3 + 10) = 0;
        *(uint8_t *)(v3 + 11) = 0;
        *(uint32_t *)(v3 + 12) = 0;
        *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_209A8C8);
        *(uint32_t *)(v3 + 32) = v42;
        *(uint32_t *)(v3 + 36) = v43;
        *(uint32_t *)(v3 + 40) = v44;
        *(uint32_t *)(v3 + 44) = v45;
        *(uint32_t *)(v3 + 48) = v46;
        *(uint32_t *)(v3 + 52) = v47;
        *(uint32_t *)(v3 + 56) = v48;
        *(uint32_t *)(v3 + 60) = v49;
        *(uint32_t *)(v3 + 64) = v50;
        *(uint32_t *)(v3 + 68) = v51;
        *(uint32_t *)(v3 + 72) = v52;
        *(uint32_t *)(v3 + 76) = v53;
        *(uint16_t *)(v3 + 20) = 0;
        *(uint8_t *)(v3 + 22) = 6;
        *(uint32_t *)(v3 + 80) = 0;
        *(uint32_t *)(v3 + 84) = 0;
        *(uint32_t *)(v3 + 88) = 0;
        *(uint32_t *)(v3 + 92) = 0;
        *(uint8_t *)(v3 + 23) = 0;
      }
    }
    else if ( v21 == 10 )
    {
      v5 = G4_VCALL<int>(v4, 64);
      v6 = G4_VCALL<int>(v5, 24, a2, v58);
      v7 = a3[2];
      v8 = *((uint32_t *)v7 + 1);
      v9 = *(uint32_t *)v7;
      v28 = *((uint32_t *)v7 + 2);
      v27 = v8;
      v10 = *((uint32_t *)v7 + 3);
      v26 = v9;
      v29 = v10;
      v30 = *((uint32_t *)v7 + 4);
      v31 = *((uint32_t *)v7 + 5);
      v32 = *((uint32_t *)v7 + 6);
      v33 = *((uint32_t *)v7 + 7);
      v34 = *((uint32_t *)v7 + 8);
      v35 = *((uint32_t *)v7 + 9);
      v36 = *((uint32_t *)v7 + 10);
      v37 = *((uint32_t *)v7 + 11);
      v38 = *((float *)v7 + 12);
      v39 = *((float *)v7 + 13);
      v11 = *((float *)v7 + 14);
      v12 = *((float *)v7 + 15);
      v40 = v11;
      v41 = v12;
      v20 = v6;
      hkVector4f::setRotatedDir((hkVector4f::Self *)&v22, (const hkMatrix3f::Self *)&v26, (const hkTransformf::Self *)((char *)v4 + 32));
      v42 = v26;
      v43 = v27;
      v44 = v28;
      v45 = v29;
      v22 = v22 + v38;
      v46 = v30;
      v47 = v31;
      v48 = v32;
      v49 = v33;
      v50 = v34;
      v23 = v23 + v39;
      v51 = v35;
      v24 = v24 + v40;
      v25 = v25 + v41;
      v52 = v36;
      v53 = v37;
      v54 = v22;
      v55 = v23;
      v56 = v24;
      v57 = v25;
      v13 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v3 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v13 + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)v13 + 44),
             96);
      hkpConvexTransformShape::Construct(v3, v20, (hkTransformf::Self *)&v42, 1);
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_69DBC0  (binary VA: 0x69dbc0)
// Original: sub_69DBC0
// ----------------------------------------------------------------------------
char * sub_69DBC0(int a1, int *a2, int *a3, float *a4, int a5, char a6)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_69dbc0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_69E650  (binary VA: 0x69e650)
// Original: sub_69E650
// ----------------------------------------------------------------------------
uint8_t * sub_69E650(uint8_t *a1, uint32_t *a2, int a3)
{
  int v3;
  int v4;
  int address;
  uint32_t *v6;
  int v7;
  int v8;
  int v9;
  int v11;
  uint32_t *v12;

  if ( *(uint32_t *)(a3 + 68) != 0 )
  {
    v3 = *(uint32_t *)(a3 + 32);
    v4 = 0;
    if ( v3 != -1 )
    {
      while ( *(uint32_t *)(a3 + 4 * (v4 + 1) + 32) != -1 )
        ++v4;
      v3 = *(uint32_t *)(a3 + 4 * v4 + 32);
    }
    v11 = sub_69D7A0((int)(uintptr_t)(a2), v3, *(const hkTransformf::Self ***)(a3 + 68));
    if ( v11 != 0 )
    {
      address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v6 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                       *(uint32_t *)(*(uint32_t *)address + 44),
                       112);
      v6[8] = 1065353216;
      v6[9] = -1;
      v6[12] = -1;
      v6[20] = 0;
      v6[21] = 0;
      v6[24] = 0;
      v6[25] = -1;
      v6[1] = v11;
      *v6 = ((uint32_t)(uintptr_t)&off_2055308);
      v6[4] = *(uint32_t *)a3;
      v6[5] = *(uint32_t *)(a3 + 4);
      v6[6] = *(uint32_t *)(a3 + 8);
      v6[7] = *(uint32_t *)(a3 + 12);
      v6[8] = *(uint32_t *)(a3 + 16);
      v6[9] = *(uint32_t *)(a3 + 20);
      v7 = *(uint32_t *)(a3 + 28);
      v6[10] = *(uint32_t *)(a3 + 24);
      v6[11] = v7;
      v6[12] = *(uint32_t *)(a3 + 32);
      v6[13] = *(uint32_t *)(a3 + 36);
      v6[14] = *(uint32_t *)(a3 + 40);
      v6[15] = *(uint32_t *)(a3 + 44);
      v6[16] = *(uint32_t *)(a3 + 48);
      v6[17] = *(uint32_t *)(a3 + 52);
      v6[18] = *(uint32_t *)(a3 + 56);
      v6[19] = *(uint32_t *)(a3 + 60);
      v6[20] = *(uint32_t *)(a3 + 64);
      v6[21] = *(uint32_t *)(a3 + 68);
      v6[25] = a2[7];
      *(uint32_t *)(v11 + 12) = a2[7];
      v8 = a2[5];
      if ( v8 == (a2[6] & 0x3FFFFFFF) )
      {
        v12 = v6;
        hkArrayUtil::reserveMore(
          (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
          (hkMemoryAllocator::Self *)(a2 + 4),
          &loc_4);
        v8 = a2[5];
        v6 = v12;
      }
      *(uint32_t *)(a2[4] + 4 * v8) = (uint32_t)(uintptr_t)(v6);
      ++a2[5];
      v9 = *(uint32_t *)(a3 + 68);
      if ( *(uint8_t *)(v9 + 24) == 1 )
        hkpEntity::addEntityListener(*(char *)(v9 + 16) + v9, v6);
      ++a2[7];
    }
    *a1 = 1;
    return a1;
  }
  else
  {
    *a1 = 0;
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69E840  (binary VA: 0x69e840)
// Original: sub_69E840
// ----------------------------------------------------------------------------
float * sub_69E840(float *a1, float *a2, float *a3)
{
  *a1 = *a3;
  a1[1] = a3[1];
  a1[2] = a3[2];
  a1[3] = a3[3];
  a1[3] = -(float)((float)((float)(a2[1] * a1[1]) + (float)(*a2 * *a1)) + (float)(a2[2] * a1[2]));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_69E8B0  (binary VA: 0x69e8b0)
// Original: sub_69E8B0
// ----------------------------------------------------------------------------
uint8_t * sub_69E8B0(uint8_t *a1, float *a2, float *a3, float *a4, float *a5, float *a6)
{
  uint8_t *result;
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm4_4
  float v11; // xmm0_4
  float v12; // xmm4_4
  float v13;
  float v14;
  float v15;

  result = a1;
  v7 = *a4 - *a3;
  v8 = a4[1] - a3[1];
  v9 = a4[2] - a3[2];
  v14 = a4[3];
  v13 = a3[3];
  v10 = a2[1];
  v15 = a2[2];
  v11 = (float)((float)(v8 * v10) + (float)(v7 * *a2)) + (float)(v15 * v9);
  if ( v11 == 0.0
    || (v12 = (float)-(float)((float)((float)((float)(v10 * a3[1]) + (float)(*a3 * *a2)) + (float)(v15 * a3[2])) + a2[3])
            / v11,
        *a6 = v12,
        v12 > 1.0) )
  {
    *a1 = 0;
  }
  else
  {
    *a1 = 1;
    *a5 = (float)(v7 * v12) + *a3;
    a5[1] = (float)(v8 * v12) + a3[1];
    a5[2] = (float)(v9 * v12) + a3[2];
    a5[3] = (float)((float)(v14 - v13) * v12) + a3[3];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69EA00  (binary VA: 0x69ea00)
// Original: sub_69EA00
// ----------------------------------------------------------------------------
int sub_69EA00(int a1)
{
  *(uint32_t *)(a1 + 4) = -65535;
  *(uint8_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0x80000000;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20523A8);
  *(uint8_t *)(a1 + 9) = 4;
  *(uint8_t *)(a1 + 10) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_69EA60  (binary VA: 0x69ea60)
// Original: sub_69EA60
// ----------------------------------------------------------------------------
int sub_69EA60(int a1)
{
  *(uint32_t *)(a1 + 4) = -65535;
  *(uint8_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0x80000000;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2052408);
  *(uint32_t *)(a1 + 40) = 0;
  *(uint8_t *)(a1 + 44) = 1;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0x80000000;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0x80000000;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0x80000000;
  *(uint8_t *)(a1 + 9) = 3;
  *(uint8_t *)(a1 + 10) = 3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_69EB10  (binary VA: 0x69eb10)
// Original: sub_69EB10
// ----------------------------------------------------------------------------
int sub_69EB10(int a1, int a2)
{
  int result;

  result = a1;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054F48);
  *(uint8_t *)(a1 + 10) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0x80000000;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint8_t *)(a1 + 8) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2052408);
  *(uint32_t *)(a1 + 40) = 0;
  *(uint8_t *)(a1 + 44) = 1;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0x80000000;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0x80000000;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0x80000000;
  if ( a2 != 0 )
    *(uint8_t *)(a1 + 9) = 3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69EBD0  (binary VA: 0x69ebd0)
// Original: sub_69EBD0
// ----------------------------------------------------------------------------
int sub_69EBD0(int a1, int *a2, int a3)
{
  int v3;
  int v4;
  int result;
  int v6;
  int v7;
  int v8;
  size_t v9;
  int v10;
  int v11;
  int v12;

  sub_6639C0((int *)a1, a2 + 1);
  v3 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)(a1 + *(uint32_t *)(v3 - 12)) = a2[3];
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint8_t *)(a1 + 28) = 0;
  *(uint8_t *)(a1 + 29) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 44) = 1;
  *(uint8_t *)(a1 + 45) = 0;
  *(uint8_t *)(a1 + 46) = 0;
  *(uint8_t *)(a1 + 30) = 0;
  *(uint32_t *)(a1 + 32) = 1055286886;
  *(uint32_t *)(a1 + 36) = 1056964608;
  *(uint32_t *)(a1 + 40) = 990057071;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint8_t *)(a1 + 72) = 0;
  *(uint8_t *)(a1 + 73) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  v4 = *(uint32_t *)a1;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  v9 = *(uint32_t *)(a1 + *(uint32_t *)(v4 - 12) + 28);
  if ( G4_VCALL<int>(v9, 132, "AIRPLANE", a3) == 0 )
  {
    v8 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v8);
    v10 = sub_4EBBF0(4u, 1);
    sub_6EE980(v10);
    sub_6C4E40(v8, v10);
    v11 = sub_4EBBF0(4u, 1);
    sub_6EE840(v11);
    sub_6C4E40(v8, v11);
    v12 = sub_4EBBF0(4u, 1);
    sub_6EE820(v12);
    sub_6C4E40(v8, v12);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 140))(
      *(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28),
      "AIRPLANE",
      v8);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 132))(
             *(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28),
             "AIRPLANE");
  v6 = result;
  if ( result != 0 )
  {
    v7 = sub_4EBBF0(0x14u, 1);
    result = sub_6EEA00(v7, v6, 10);
    *(uint32_t *)(a1 + 4) = v7;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69EE30  (binary VA: 0x69ee30)
// Original: sub_69EE30
// ----------------------------------------------------------------------------
int sub_69EE30(int a1, int *a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  *(uint32_t *)(a1 + 124) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 152) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 188) = 0;
  *(uint32_t *)(a1 + 192) = 1065353216;
  *(uint32_t *)(a1 + 180) = a1 + 172;
  *(uint32_t *)(a1 + 184) = a1 + 172;
  *(uint32_t *)(a1 + 196) = 0;
  *(uint8_t *)(a1 + 200) = 0;
  sub_6740F0(a2, a1 + 124);
  sub_6639C0((int *)a1, (int *)((uint32_t)(uintptr_t)&off_20526FC));
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205272C);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 124) = (uint32_t)(uintptr_t)(&off_20528B8);
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint8_t *)(a1 + 28) = 0;
  *(uint8_t *)(a1 + 29) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 44) = 1;
  *(uint8_t *)(a1 + 45) = 0;
  *(uint8_t *)(a1 + 46) = 0;
  *(uint8_t *)(a1 + 30) = 0;
  *(uint32_t *)(a1 + 32) = 1055286886;
  *(uint32_t *)(a1 + 36) = 1056964608;
  *(uint32_t *)(a1 + 40) = 990057071;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint8_t *)(a1 + 72) = 0;
  *(uint8_t *)(a1 + 73) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  v2 = *(uint32_t *)(a1 + 152);
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  if ( G4_VCALL<int>(v2, 132, "AIRPLANE", a2) == 0 )
  {
    v6 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v6);
    v7 = sub_4EBBF0(4u, 1);
    sub_6EE980(v7);
    sub_6C4E40(v6, v7);
    v8 = sub_4EBBF0(4u, 1);
    sub_6EE840(v8);
    sub_6C4E40(v6, v8);
    v9 = sub_4EBBF0(4u, 1);
    sub_6EE820(v9);
    sub_6C4E40(v6, v9);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + 152) + 140))(
      *(uint32_t *)(a1 + 152),
      "AIRPLANE",
      v6);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + 152) + 132))(*(uint32_t *)(a1 + 152), "AIRPLANE");
  v4 = result;
  if ( result != 0 )
  {
    v5 = sub_4EBBF0(0x14u, 1);
    result = sub_6EEA00(v5, v4, 10);
    *(uint32_t *)(a1 + 4) = v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69F150  (binary VA: 0x69f150)
// Original: sub_69F150
// ----------------------------------------------------------------------------
int * sub_69F150(int *a1, int *a2)
{
  int v2;
  int v3;
  void *v4;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[3];
  v3 = a1[1];
  if ( v3 != 0 )
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[1]);
  v4 = (void *)a1[15];
  a1[1] = 0;
  if ( v4 != nullptr )
  {
    sub_6724F0((int)(uintptr_t)(v4));
    opDelete(v4);
  }
  a1[15] = 0;
  return sub_663A30(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_69F1E0  (binary VA: 0x69f1e0)
// Original: sub_69F1E0
// ----------------------------------------------------------------------------
int sub_69F1E0(uint32_t *a1, int a2)
{
  int result;

  result = sub_6C4B60(a1[1]);
  if ( result == 8 )
  {
    result = a1[17];
    *(uint32_t *)(a2 + 132) = result;
  }
  else if ( result == 9 )
  {
    result = a1[16];
    *(uint32_t *)(a2 + 132) = result;
  }
  else
  {
    *(uint32_t *)(a2 + 132) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69F260  (binary VA: 0x69f260)
// Original: sub_69F260
// ----------------------------------------------------------------------------
int sub_69F260(int a1, int a2)
{
  int result;

  if ( G4_VCALL<uint8_t>(a1, 80) != 0
    || *(float *)(a1 + 80) != 0.0
    && G4_VCALL<int>(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12), 68, 1, 0) != 0 )
  {
    result = *(uint8_t *)(*(uint32_t *)(a2 + 136) + 36) == 0 ? 10 : 8;
    *(uint32_t *)(a2 + 4) = result;
  }
  else
  {
    result = sub_6C4B60(*(uint32_t *)(a1 + 4));
    if ( result != 10 || *(uint8_t *)((result = *(uint32_t *)(a2 + 136)) + 36) != 0 )
      *(uint32_t *)(a2 + 4) = 9;
    else
      *(uint32_t *)(a2 + 4) = 10;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69F320  (binary VA: 0x69f320)
// Original: sub_69F320
// ----------------------------------------------------------------------------
int sub_69F320(int a1, int *a2, int a3)
{
  int v3;
  int v4;
  int result;
  int v6;
  int v7;
  int v8;
  size_t v9;
  int v10;
  int v11;
  int v12;
  int v13;

  sub_6639C0((int *)a1, a2 + 1);
  v3 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)(a1 + *(uint32_t *)(v3 - 12)) = a2[3];
  v4 = *(uint32_t *)a1;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 25) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint8_t *)(a1 + 40) = 1;
  *(uint8_t *)(a1 + 41) = 0;
  *(uint8_t *)(a1 + 42) = 0;
  *(uint8_t *)(a1 + 26) = 0;
  *(uint32_t *)(a1 + 28) = 1055286886;
  *(uint32_t *)(a1 + 32) = 1056964608;
  *(uint32_t *)(a1 + 36) = 990057071;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  v9 = *(uint32_t *)(a1 + *(uint32_t *)(v4 - 12) + 28);
  if ( G4_VCALL<int>(v9, 132, "BOAT", a3) == 0 )
  {
    v8 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v8);
    v10 = sub_4EBBF0(4u, 1);
    sub_6EF2F0(v10);
    sub_6C4E40(v8, v10);
    v11 = sub_4EBBF0(4u, 1);
    sub_6EF380(v11);
    sub_6C4E40(v8, v11);
    v12 = sub_4EBBF0(4u, 1);
    sub_6EF3A0(v12);
    sub_6C4E40(v8, v12);
    v13 = sub_4EBBF0(4u, 1);
    sub_6EF310(v13);
    sub_6C4E40(v8, v13);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 140))(
      *(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28),
      "BOAT",
      v8);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 132))(
             *(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28),
             "BOAT");
  v6 = result;
  if ( result != 0 )
  {
    v7 = sub_4EBBF0(0x14u, 1);
    result = sub_6EF440(v7, v6, 24);
    *(uint32_t *)(a1 + 56) = v7;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69F570  (binary VA: 0x69f570)
// Original: sub_69F570
// ----------------------------------------------------------------------------
int sub_69F570(int a1, int *a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;

  *(uint32_t *)(a1 + 80) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 108) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 1065353216;
  *(uint32_t *)(a1 + 136) = a1 + 128;
  *(uint32_t *)(a1 + 140) = a1 + 128;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint8_t *)(a1 + 156) = 0;
  sub_6740F0(a2, a1 + 80);
  sub_6639C0((int *)a1, (int *)((uint32_t)(uintptr_t)&off_2052C7C));
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2052CAC);
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 80) = (uint32_t)(uintptr_t)(&off_2052E30);
  v2 = *(uint32_t *)(a1 + 108);
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 25) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint8_t *)(a1 + 40) = 1;
  *(uint8_t *)(a1 + 41) = 0;
  *(uint8_t *)(a1 + 42) = 0;
  *(uint8_t *)(a1 + 26) = 0;
  *(uint32_t *)(a1 + 28) = 1055286886;
  *(uint32_t *)(a1 + 32) = 1056964608;
  *(uint32_t *)(a1 + 36) = 990057071;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  if ( G4_VCALL<int>(v2, 132, "BOAT", a2) == 0 )
  {
    v6 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v6);
    v7 = sub_4EBBF0(4u, 1);
    sub_6EF2F0(v7);
    sub_6C4E40(v6, v7);
    v8 = sub_4EBBF0(4u, 1);
    sub_6EF380(v8);
    sub_6C4E40(v6, v8);
    v9 = sub_4EBBF0(4u, 1);
    sub_6EF3A0(v9);
    sub_6C4E40(v6, v9);
    v10 = sub_4EBBF0(4u, 1);
    sub_6EF310(v10);
    sub_6C4E40(v6, v10);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + 108) + 140))(*(uint32_t *)(a1 + 108), "BOAT", v6);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + 108) + 132))(*(uint32_t *)(a1 + 108), "BOAT");
  v4 = result;
  if ( result != 0 )
  {
    v5 = sub_4EBBF0(0x14u, 1);
    result = sub_6EF440(v5, v4, 24);
    *(uint32_t *)(a1 + 56) = v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69F860  (binary VA: 0x69f860)
// Original: sub_69F860
// ----------------------------------------------------------------------------
int * sub_69F860(int *a1, int *a2)
{
  int v2;
  int v3;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[3];
  v3 = a1[14];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[14]);
    a1[14] = 0;
  }
  a1[15] = 0;
  a1[16] = 0;
  return sub_663A30(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_69F8E0  (binary VA: 0x69f8e0)
// Original: sub_69F8E0
// ----------------------------------------------------------------------------
int sub_69F8E0(uint32_t *a1, int a2)
{
  int result;

  result = sub_6C4B60(a1[14]);
  if ( result == 22 )
  {
    result = a1[15];
    *(uint32_t *)(a2 + 132) = result;
  }
  else if ( result == 23 )
  {
    result = a1[16];
    *(uint32_t *)(a2 + 132) = result;
  }
  else
  {
    *(uint32_t *)(a2 + 132) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69F960  (binary VA: 0x69f960)
// Original: sub_69F960
// ----------------------------------------------------------------------------
int sub_69F960(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_69f960)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_69FA90  (binary VA: 0x69fa90)
// Original: sub_69FA90
// ----------------------------------------------------------------------------
void sub_69FA90(int a1, int *a2)
{
  PhysicsBody::ConstructBase(reinterpret_cast<PhysicsBody *>(static_cast<uintptr_t>(a1)), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_69FB40  (binary VA: 0x69fb40)
// Original: sub_69FB40
// ----------------------------------------------------------------------------
uint32_t * sub_69FB40(uint32_t *a1, unsigned int a2)
{
  uint32_t *v2;
  uint32_t *result;
  char v4;
  unsigned int v5;
  int v6;
  bool v7;
  int v8;
  char v9;
  uint32_t *v10;
  char v11;

  v2 = (uint32_t *)a1[13];
  v10 = a1 + 12;
  if ( v2 == nullptr )
  {
    v2 = a1 + 12;
    goto LABEL_10;
  }
  while ( 1 )
  {
    v5 = v2[4];
    if ( v5 <= a2 )
      break;
    result = (uint32_t *)v2[2];
    v4 = 1;
    if ( result == nullptr )
      goto LABEL_7;
LABEL_4:
    v2 = result;
  }
  result = (uint32_t *)v2[3];
  v4 = 0;
  if ( result != nullptr )
    goto LABEL_4;
LABEL_7:
  if ( v4 != 0 )
  {
LABEL_10:
    if ( (uint32_t *)a1[14] == v2 )
    {
      v7 = true;
      if ( v10 != v2 )
        v7 = v2[4] > a2;
      v9 = v7;
      v8 = opNew(0x14u);
      if ( v8 != -16 )
        *(uint32_t *)(v8 + 16) = a2;
      result = (uint32_t *)sub_1904970(v9, v8, v2, v10);
      ++a1[16];
    }
    else
    {
      result = (uint32_t *)sub_19048F0(v2);
      if ( result[4] < a2 )
        goto LABEL_12;
    }
    return result;
  }
  if ( v5 >= a2 )
    return result;
LABEL_12:
  v11 = 1;
  if ( v10 != v2 )
    v11 = v2[4] > a2;
  v6 = opNew(0x14u);
  if ( v6 != -16 )
    *(uint32_t *)(v6 + 16) = a2;
  result = (uint32_t *)sub_1904970(v11, v6, v2, v10);
  ++a1[16];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69FC70  (binary VA: 0x69fc70)
// Original: sub_69FC70
// ----------------------------------------------------------------------------
bool sub_69FC70(int a1, float *a2)
{
  typedef uint8_t _g4_t_v3[40];
  typedef float _g4_t_v4;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v3)) > _g4_s0 ? (0u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v4)) > _g4_s1 ? (40u + sizeof(_g4_t_v4)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 0u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 40u);

  (*(void (**)(uint8_t *, int))(*(uint32_t *)a1 + 156))(v3, (int)(uintptr_t)((uint32_t *)a1));
  return *a2 > v4;
}

// ----------------------------------------------------------------------------
// Function: sub_69FCB0  (binary VA: 0x69fcb0)
// Original: sub_69FCB0
// ----------------------------------------------------------------------------
float * sub_69FCB0(float *a1, int a2)
{
  float v2; // xmm2_4
  float v3; // xmm3_4
  float v4; // xmm1_4
  float v5; // xmm0_4
  float v6; // xmm4_4
  float v7; // xmm0_4
  typedef uint8_t _g4_t_v9[32];
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v10)) > _g4_s1 ? (32u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v11)) > _g4_s2 ? (36u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v12)) > _g4_s3 ? (40u + sizeof(_g4_t_v12)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 32u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 36u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 40u);

  (*(void (**)(uint8_t *, int))(*(uint32_t *)a2 + 156))(v9, (int)(uintptr_t)((uint32_t *)a2));
  v2 = v11;
  v3 = v10;
  v4 = v12;
  v5 = (float)((float)(v2 * v2) + (float)(v3 * v3)) + (float)(v4 * v4);
  if ( v5 != 0.0 )
  {
    v6 = 1.0 / fsqrt(v5);
    v7 = (float)((float)((float)(v5 * v6) * v6) + -3.0) * (float)(v6 * -0.5);
    v3 = v10 * v7;
    v2 = v11 * v7;
    v4 = v12 * v7;
  }
  *a1 = v3;
  a1[1] = v2;
  a1[2] = v4;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_69FD60  (binary VA: 0x69fd60)
// Original: sub_69FD60
// ----------------------------------------------------------------------------
float * sub_69FD60(float *a1, int a2)
{
  float *v2;
  float v3; // xmm1_4
  float v4; // xmm2_4
  float v5; // xmm0_4
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v10[20];

  LODWORD(v10[19]) = (uint32_t)(uintptr_t)(&a1);
  v2 = a1;
  (*(void (**)(float *, int))(*(uint32_t *)a2 + 156))(v10, (int)(uintptr_t)((uint32_t *)a2));
  v3 = -v10[1];
  v4 = -v10[0];
  v5 = -v10[2];
  v6 = (float)((float)(v3 * v3) + (float)(v4 * v4)) + (float)(v5 * v5);
  if ( v6 != 0.0 )
  {
    v7 = 1.0 / fsqrt(v6);
    v8 = (float)((float)((float)(v6 * v7) * v7) + -3.0) * (float)(v7 * -0.5);
    v4 = v4 * v8;
    v3 = v3 * v8;
    v5 = v5 * v8;
  }
  *v2 = v4;
  v2[1] = v3;
  v2[2] = v5;
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_69FE40  (binary VA: 0x69fe40)
// Original: sub_69FE40
// ----------------------------------------------------------------------------
float * sub_69FE40(float *a1, int a2)
{
  float *v2;
  float v3; // xmm1_4
  float v4; // xmm2_4
  float v5; // xmm0_4
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm3_4
  typedef char _g4_t_v10[16];
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float **_g4_t_v14;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v11)) > _g4_s1 ? (16u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v12)) > _g4_s2 ? (20u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v13)) > _g4_s3 ? (24u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (76u + sizeof(_g4_t_v14)) > _g4_s4 ? (76u + sizeof(_g4_t_v14)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 20u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 24u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 76u);

  v14 = &a1;
  v2 = a1;
  (*(void (**)(char *, int))(*(uint32_t *)a2 + 156))(v10, (int)(uintptr_t)((uint32_t *)a2));
  v3 = -v12;
  v4 = -v11;
  v5 = -v13;
  v6 = (float)((float)(v3 * v3) + (float)(v4 * v4)) + (float)(v5 * v5);
  if ( v6 != 0.0 )
  {
    v7 = 1.0 / fsqrt(v6);
    v8 = (float)((float)((float)(v6 * v7) * v7) + -3.0) * (float)(v7 * -0.5);
    v4 = v4 * v8;
    v3 = v3 * v8;
    v5 = v5 * v8;
  }
  *v2 = v4;
  v2[1] = v3;
  v2[2] = v5;
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_69FF20  (binary VA: 0x69ff20)
// Original: sub_69FF20
// ----------------------------------------------------------------------------
uint32_t * sub_69FF20(uint32_t *a1)
{
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_69FF70  (binary VA: 0x69ff70)
// Original: sub_69FF70
// ----------------------------------------------------------------------------
int sub_69FF70(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_69ff70)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6A0030  (binary VA: 0x6a0030)
// Original: sub_6A0030
// ----------------------------------------------------------------------------
int sub_6A0030(int a1)
{
  int v1;
  int v2;
  __m128i v3;
  int v4;
  __m128i v5;
  __m128i v6;
  bool v7;
  int v9;
  int v10;
  hkpWorld::Self *v11;

  v11 = *(hkpWorld::Self **)(sub_6645E0() + 180);
  v1 = *(uint32_t *)(a1 + 4);
  v10 = *(uint32_t *)(v1 + 12);
  if ( v10 > 0 )
  {
    v2 = 0;
    do
    {
g4_m128_raw(v3) = 0x3F808000u;
      *(float *)g4_m128_ptr<int32_t>(v3) = 1.0039062f * *(float *)(a1 + 40);
      v4 = *(uint32_t *)(*(uint32_t *)(v1 + 8) + 4 * v2);
      *(uint16_t *)(v4 + 404) = (unsigned int)_mm_cvtsi128_si32(v3) >> 16;
g4_m128_raw(v5) = 0x3F808000u;
      *(float *)g4_m128_ptr<int32_t>(v5) = 1.0039062f * *(float *)(a1 + 44);
      *(uint16_t *)(v4 + 406) = (unsigned int)_mm_cvtsi128_si32(v5) >> 16;
      *(uint32_t *)(v4 + 140) = *(uint32_t *)(a1 + 48);
      v9 = v1;
      hkpRigidBody::setRestitution((hkpRigidBody::Self *)v4, *(float *)(a1 + 52));
g4_m128_raw(v6) = 0x3F808000u;
      *(float *)g4_m128_ptr<int32_t>(v6) = 1.0039062f * *(float *)(a1 + 56);
      *(uint16_t *)(v4 + 510) = (unsigned int)_mm_cvtsi128_si32(v6) >> 16;
      hkpRigidBody::setMass((hkpRigidBody::Self *)v4, *(float *)(a1 + 60));
      v7 = v2++ == 0;
      *(uint8_t *)(v4 + 42) = 3;
      *(uint32_t *)(v4 + 44) = v7 ? 16 : 9;
      v1 = v9;
    }
    while ( v2 != v10 );
  }
  hkpWorld::lock(v11);
  hkpWorld::addPhysicsSystem(v11, *(const hkpPhysicsSystem::Self **)(a1 + 4));
  return hkpWorld::unlock(v11);
}

// ----------------------------------------------------------------------------
// Function: sub_6A0150  (binary VA: 0x6a0150)
// Original: sub_6A0150
// ----------------------------------------------------------------------------
int sub_6A0150(int a1, char *s2)
{
  int v2;
  int v3;
  int v4;
  int v6;
  int v7;

  v2 = 0;
  v3 = *(uint32_t *)(a1 + 4);
  v6 = *(uint32_t *)(v3 + 12);
  if ( v6 > 0 )
  {
    v4 = 0;
    v7 = *(uint32_t *)(v3 + 8);
    while ( 1 )
    {
      v2 = *(uint32_t *)(v7 + 4 * v4);
      if ( strcmp((const char *)(*(uint32_t *)(v2 + 120) & 0xFFFFFFFE), s2) == 0 )
        break;
      if ( ++v4 == v6 )
        return 0;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_6A01D0  (binary VA: 0x6a01d0)
// Original: sub_6A01D0
// ----------------------------------------------------------------------------
int sub_6A01D0(int a1, char *a2, char *a3)
{
  int v3;
  uint32_t *v4;
  volatile int32_t *v5;
  volatile int32_t *v6;
  int result;
  int v8;
  int v9;
  char *v10;
  int v11;
  unsigned int v12;
  uint32_t *v13;
  int v14;
  char *v15;
  char *v16;
  uint32_t *v17;
  int v18;
  char *v19;
  char *v20;
  uint32_t *v21;
  int v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef char *_g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef char *_g4_t_s2;
  typedef size_t _g4_t_s2a;
  typedef int _g4_t_v31;
  typedef unsigned int _g4_t_v32;
  typedef char *_g4_t_v33;
  typedef uint8_t _g4_t_v34[5];
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef uint32_t _g4_t_v37[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v23)) > _g4_s0 ? (0u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v24)) > _g4_s1 ? (4u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v25)) > _g4_s2 ? (4u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v26)) > _g4_s3 ? (8u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v27)) > _g4_s4 ? (12u + sizeof(_g4_t_v27)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v28)) > _g4_s5 ? (12u + sizeof(_g4_t_v28)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_s2)) > _g4_s6 ? (16u + sizeof(_g4_t_s2)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_s2a)) > _g4_s7 ? (16u + sizeof(_g4_t_s2a)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v31)) > _g4_s8 ? (20u + sizeof(_g4_t_v31)) : _g4_s8,
    _g4_s10 = (20u + sizeof(_g4_t_v32)) > _g4_s9 ? (20u + sizeof(_g4_t_v32)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_v33)) > _g4_s10 ? (20u + sizeof(_g4_t_v33)) : _g4_s10,
    _g4_s12 = (39u + sizeof(_g4_t_v34)) > _g4_s11 ? (39u + sizeof(_g4_t_v34)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v35)) > _g4_s12 ? (44u + sizeof(_g4_t_v35)) : _g4_s12,
    _g4_s14 = (48u + sizeof(_g4_t_v36)) > _g4_s13 ? (48u + sizeof(_g4_t_v36)) : _g4_s13,
    _g4_s15 = (52u + sizeof(_g4_t_v37)) > _g4_s14 ? (52u + sizeof(_g4_t_v37)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 0u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 4u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 4u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 8u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 12u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 16u);
  _g4_t_s2a &s2a = *reinterpret_cast<_g4_t_s2a *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 20u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 20u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 20u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 39u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 44u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 48u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 52u);

  v37[3] = (uint32_t)(uintptr_t)(&a1);
  v26 = a1;
  s2 = a3;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), a2, (int)(uintptr_t)(v34));
  g4_std::string::construct_copy(&v36, &v35);
  g4_std::string::append((int)(uintptr_t)(&v36), "-node", 5u);
  v3 = v36;
  v4 = *(uint32_t **)v26;
  *(uint32_t *)&v34[1] = *(uint32_t *)v26;
  if ( *(uint32_t *)&v34[1] != 0 )
    __sync_add_and_fetch((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 16) + 4), 1u);
  sub_520B60(v37, (const char **)&v34[1], v3);
  v24 = v37[0];
  if ( v37[0] != 0 )
  {
    v5 = (volatile int32_t *)(*(uint32_t *)(*(uint32_t *)v37[0] - 16) + v37[0]);
    if ( __sync_fetch_and_add(v5 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v5, 8);
      G4_VCALL<void>(v5, 4);
    }
  }
  if ( *(uint32_t *)&v34[1] != 0 )
  {
    v6 = (volatile int32_t *)(*(uint32_t *)(**(uint32_t **)&v34[1] - 16) + *(uint32_t *)&v34[1]);
    if ( __sync_fetch_and_add(v6 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v6, 8);
      G4_VCALL<void>(v6, 4);
    }
  }
  g4_std::string::Destroy(&v36);
  g4_std::string::Destroy(&v35);
  result = *(uint32_t *)(v26 + 4);
  v31 = *(uint32_t *)(result + 12);
  if ( v31 > 0 )
  {
    v8 = 0;
    v27 = *(uint32_t *)(result + 8);
    while ( 1 )
    {
      v9 = *(uint32_t *)(v27 + 4 * v8);
      result = strcmp((const char *)(*(uint32_t *)(v9 + 120) & 0xFFFFFFFE), s2);
      if ( result == 0 )
        break;
      if ( ++v8 == v31 )
        return result;
    }
    if ( v24 != 0 )
    {
      v10 = *(char **)(v26 + 12);
      if ( v10 == *(char **)(v26 + 16) )
      {
        s2a = 8;
        v12 = (int)(uintptr_t)(&v10[-*(uint32_t *)(v26 + 8)]) >> 3;
        if ( v12 != 0 )
        {
          if ( v12 > 2 * v12 || 2 * v12 > 0x1FFFFFFF )
            s2a = 0xFFFFFFF8;
          else
            s2a = 16 * v12;
        }
        v23 = (int)(uintptr_t)(&v10[-*(uint32_t *)(v26 + 8)]) >> 3;
        v28 = opNew(s2a);
        v32 = v28 + 8;
        v13 = (uint32_t *)(v28 + 8 * v23);
        if ( v13 != nullptr )
        {
          *v13 = v9;
          v13[1] = v24;
        }
        v14 = v26;
        v15 = *(char **)(v26 + 8);
        if ( v10 != v15 )
        {
          v16 = *(char **)(v26 + 8);
          v17 = (uint32_t *)v28;
          v33 = v10;
          do
          {
            if ( v17 != nullptr )
            {
              v18 = *(uint32_t *)v16;
              v17[1] = *((uint32_t *)v16 + 1);
              *v17 = v18;
            }
            v16 += 8;
            v17 += 2;
          }
          while ( v33 != v16 );
          v10 = v33;
          v14 = v26;
          v32 = v28 + 8 * ((unsigned int)(v33 - (v15 + 8)) >> 3) + 16;
        }
        v19 = *(char **)(v14 + 12);
        if ( v10 != v19 )
        {
          v20 = v10;
          v21 = (uint32_t *)v32;
          v25 = v10;
          do
          {
            if ( v21 != nullptr )
            {
              v22 = *(uint32_t *)v20;
              v21[1] = *((uint32_t *)v20 + 1);
              *v21 = v22;
            }
            v20 += 8;
            v21 += 2;
          }
          while ( v19 != v20 );
          v32 += 8 * ((unsigned int)(v19 - (v25 + 8)) >> 3) + 8;
        }
        if ( *(uint32_t *)(v26 + 8) != 0 )
          opDelete(*(void **)(v26 + 8));
        *(uint32_t *)(v26 + 8) = v28;
        *(uint32_t *)(v26 + 12) = v32;
        *(uint32_t *)(v26 + 16) = s2a + v28;
        return s2a + v28;
      }
      else
      {
        v11 = 0;
        if ( v10 != nullptr )
        {
          *(uint32_t *)v10 = v9;
          *((uint32_t *)v10 + 1) = v24;
          v11 = *(uint32_t *)(v26 + 12);
        }
        result = v11 + 8;
        *(uint32_t *)(v26 + 12) = result;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A04A0  (binary VA: 0x6a04a0)
// Original: sub_6A04A0
// ----------------------------------------------------------------------------
char * sub_6A04A0(uint32_t *a1, const char *s2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  char *result;
  char *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;

  v2 = 0;
  v3 = a1[1];
  v12 = *(uint32_t *)(v3 + 12);
  if ( v12 > 0 )
  {
    v4 = 0;
    v5 = *(uint32_t *)(v3 + 8);
    while ( 1 )
    {
      v2 = *(uint32_t *)(v5 + 4 * v4);
      if ( strcmp((const char *)(*(uint32_t *)(v2 + 120) & 0xFFFFFFFE), s2) == 0 )
        break;
      if ( ++v4 == v12 )
      {
        v2 = 0;
        break;
      }
    }
  }
  result = (char *)a1[2];
  v7 = (char *)a1[3];
  if ( result != v7 )
  {
    while ( *(uint32_t *)result != v2 )
    {
      result += 8;
      if ( result == v7 )
        return result;
    }
    v8 = *(uint32_t *)result;
    v9 = *((uint32_t *)result + 1);
    result += 8;
    a1[8] = v8;
    a1[9] = v9;
    if ( result != v7 )
    {
      v10 = (v7 - result) >> 3;
      if ( v10 > 0 )
      {
        do
        {
          v11 = *((uint32_t *)result + 1);
          --v10;
          *((uint32_t *)result - 2) = *(uint32_t *)result;
          *((uint32_t *)result - 1) = v11;
          result += 8;
        }
        while ( v10 != 0 );
        v7 = (char *)a1[3];
      }
    }
    a1[3] = (uint32_t)(uintptr_t)(v7 - 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A0580  (binary VA: 0x6a0580)
// Original: sub_6A0580
// ----------------------------------------------------------------------------
void sub_6A0580(uint32_t *a1)
{
  uint32_t *v1;
  hkpRigidBody::Self **v2;
  int v3;
  uint32_t *v4;
  void *v5;
  unsigned int v6; // xmm0_4
  float v7; // xmm2_4
  hkpRigidBody::Self *v8;
  int v9;
  int v10;
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  typedef int _g4_t_v14;
  typedef uint32_t *_g4_t_v15;
  typedef float *_g4_t_v16;
  typedef uint8_t _g4_t_v17[16];
  typedef float _g4_t_v18[4];
  typedef uint8_t _g4_t_v19[16];
  typedef float _g4_t_v20[16];
  typedef float _g4_t_v21[12];
  typedef g4_int128_t _g4_t_v22;
  typedef float _g4_t_v23[19];
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (12u + sizeof(_g4_t_v14)) > _g4_s0 ? (12u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v15)) > _g4_s1 ? (12u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v16)) > _g4_s2 ? (16u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v17)) > _g4_s3 ? (32u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v18)) > _g4_s4 ? (48u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v19)) > _g4_s5 ? (64u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (80u + sizeof(_g4_t_v20)) > _g4_s6 ? (80u + sizeof(_g4_t_v20)) : _g4_s6,
    _g4_s8 = (144u + sizeof(_g4_t_v21)) > _g4_s7 ? (144u + sizeof(_g4_t_v21)) : _g4_s7,
    _g4_s9 = (192u + sizeof(_g4_t_v22)) > _g4_s8 ? (192u + sizeof(_g4_t_v22)) : _g4_s8,
    _g4_s10 = (208u + sizeof(_g4_t_v23)) > _g4_s9 ? (208u + sizeof(_g4_t_v23)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 48u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 64u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 80u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 144u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 192u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 208u);

  v1 = a1;
  if ( a1[9] != 0 )
  {
    v2 = (hkpRigidBody::Self **)a1[2];
    if ( v2 != (hkpRigidBody::Self **)a1[3] )
    {
      v3 = 0;
      v4 = a1;
      do
      {
        v14 = v3;
        glitch::scene::ISceneNode::setRelativeTransformation(v2[1], (const glitch::core::CMatrix4<float> *)(v3 + v4[5]));
        *((uint32_t *)v2[1] + 61) |= 0x100u;
        glitch::scene::ISceneNode::updateAbsolutePosition(v2[1], false);
        v5 = (void *)G4_VCALL<int>(v2[1], 72);
        std::memcpy(v20, v5, sizeof(v20));
        v16 = (float *)v5;
        hkTransformf::set4x4ColumnMajor((hkTransformf::Self *)v21, v20);
        *(float *)&v6 = 0.01f * v16[14];
        v7 = 0.01f * v16[12];
        *((float *)&v22 + 1) = 0.01f * v16[13];
        *((uint64_t *)&v22 + 1) = v6;
        *(float *)&v22 = v7;
        hkQuaternionf::set((hkQuaternionf::Self *)v17, (const hkRotationf::Self *)v21);
        v8 = *v2;
        v2 += 2;
        hkpRigidBody::setPositionAndRotationAsCriticalOperation(
          v8,
          (const hkVector4f::Self *)&v22,
          (const hkQuaternionf::Self *)v17);
        v4 = a1;
        v3 = v14 + 64;
      }
      while ( v2 != (hkpRigidBody::Self **)a1[3] );
      v1 = a1;
    }
    v9 = v1[6];
    *((uint8_t *)v1 + 80) = 1;
    v15 = v1;
    glitch::scene::ISceneNode::setRelativeTransformation(
      (glitch::scene::ISceneNode::Self *)v1[9],
      (const glitch::core::CMatrix4<float> *)(v9 - 64));
    *(uint32_t *)(v15[9] + 244) |= 0x100u;
    glitch::scene::ISceneNode::updateAbsolutePosition((glitch::scene::ISceneNode::Self *)v15[9], false);
    v10 = G4_VCALL<int>(v15[9], 72);
    std::memcpy(v21, (const void *)v10, sizeof(v21));
    v22 = *(g4_int128_t *)(v10 + 48);
    hkTransformf::set4x4ColumnMajor((hkTransformf::Self *)v23, v21);
    v18[3] = 0.0;
    v11 = 0.01f * *(float *)(v10 + 48);
    v12 = 0.01f * *(float *)(v10 + 52);
    v13 = 0.01f * *(float *)(v10 + 56);
    v23[15] = 0.0;
    v23[12] = v11;
    v23[13] = v12;
    v23[14] = v13;
    v18[0] = v11;
    v18[1] = v12;
    v18[2] = v13;
    hkQuaternionf::set((hkQuaternionf::Self *)v19, (const hkRotationf::Self *)v23);
    hkpRigidBody::setPositionAndRotationAsCriticalOperation(
      (hkpRigidBody::Self *)v15[8],
      (const hkVector4f::Self *)v18,
      (const hkQuaternionf::Self *)v19);
  }
}



// ============================================================================
// Address:   0x6a08f0 (size: 174 bytes)
// Symbol:    sub_6A08F0
// Demangled: sub_6A08F0
// ============================================================================
int (**sub_6A08F0(int a1, int *a2))(int)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 1065353216;
  *(uint32_t *)(a1 + 56) = a1 + 48;
  *(uint32_t *)(a1 + 60) = a1 + 48;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint8_t *)(a1 + 76) = 0;
  sub_6740F0(a2, a1);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2053088);
  return (int (**)(int))(uintptr_t)(&off_2053088);
}
// ----------------------------------------------------------------------------
// Function: sub_6A09A0  (binary VA: 0x6a09a0)
// Original: sub_6A09A0
// ----------------------------------------------------------------------------
int sub_6A09A0(int *a1, int *a2, int a3)
{
  (void)a3;
  int v2;
  int result;

  sub_6639C0(a1, a2 + 1);
  v2 = *a2;
  *a1 = *a2;
  result = *(uint32_t *)(v2 - 12);
  *(int *)((char *)a1 + result) = a2[3];
  return result;
}



// ============================================================================
// Address:   0x6a0a00 (size: 228 bytes)
// Symbol:    sub_6A0A00
// Demangled: sub_6A0A00
// ============================================================================
int (**sub_6A0A00(int a1, int *a2))(int)
{
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 1065353216;
  *(uint32_t *)(a1 + 60) = a1 + 52;
  *(uint32_t *)(a1 + 64) = a1 + 52;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint8_t *)(a1 + 80) = 0;
  sub_6740F0(a2, a1 + 4);
  sub_6639C0((int *)a1, (int *)((uint32_t)(uintptr_t)&off_205343C));
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205346C);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&off_20535E0);
  return (int (**)(int))(uintptr_t)(&off_20535E0);
}
// ----------------------------------------------------------------------------
// Function: sub_6A0AF0  (binary VA: 0x6a0af0)
// Original: sub_6A0AF0
// ----------------------------------------------------------------------------
int * sub_6A0AF0(int *a1, int *a2)
{
  int v2;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[3];
  return sub_663A30(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_6A0B40  (binary VA: 0x6a0b40)
// Original: sub_6A0B40
// ----------------------------------------------------------------------------
uint32_t * sub_6A0B40(uint32_t *a1, int a2, int a3)
{
  new (a1) PhysicsCollision(
      reinterpret_cast<PhysicsBody *>(static_cast<uintptr_t>(a2)),
      static_cast<uint32_t>(a3));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6A0B90  (binary VA: 0x6a0b90)
// Original: sub_6A0B90
// ----------------------------------------------------------------------------
int sub_6A0B90(int *a1, int *a2)
{
  int v2;
  int v3;
  int result;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  size_t v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[1];
  v3 = *a1;
  a1[1] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[2] = 2;
  a1[5] = 1065353216;
  a1[9] = 0;
  *((uint8_t *)a1 + 40) = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[14] = 0;
  a1[15] = 3;
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  a1[19] = 0;
  v10 = *(int *)((char *)a1 + *(uint32_t *)(v3 - 12) + 28);
  if ( G4_VCALL<int>(v10, 132, "CHARACTER") == 0 )
  {
    v7 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v7);
    v11 = sub_4EBBF0(0x18u, 1);
    sub_6C15C0(v11);
    sub_6C4E40(v7, v11);
    v12 = sub_4EBBF0(0x10u, 1);
    sub_6C16C0(v12);
    sub_6C4E40(v7, v12);
    v13 = sub_4EBBF0(0x10u, 1);
    sub_6EF6A0(v13);
    sub_6C4E40(v7, v13);
    v14 = sub_4EBBF0(0x24u, 1);
    sub_6C1780(v14);
    sub_6C4E40(v7, v14);
    v15 = sub_4EBBF0(0x10u, 1);
    sub_6C1C90(v15);
    sub_6C4E40(v7, v15);
    v16 = sub_4EBBF0(8u, 1);
    sub_6C1580(v16);
    sub_6C4E40(v7, v16);
    v8 = (uint32_t *)sub_4EBBF0(4u, 1);
    new (v8) PhysicsCharacterStateClimbing();
    sub_6C4E40(v7, v8);
    v9 = (uint32_t *)sub_4EBBF0(8u, 1);
    new (v9) PhysicsCharacterStateFlying();
    sub_6C4E40(v7, v9);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 140))(
      *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
      "CHARACTER",
      v7);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 132))(
             *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
             "CHARACTER");
  v5 = result;
  if ( result != 0 )
  {
    v6 = sub_4EBBF0(0x38u, 1);
    result = sub_6C18E0(v6, v5, 3);
    a1[1] = v6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A0E80  (binary VA: 0x6a0e80)
// Original: sub_6A0E80
// ----------------------------------------------------------------------------
int sub_6A0E80(int *a1, int *a2)
{
  int v2;
  int v3;
  int result;

  sub_6A0B90(a1, a2 + 1);
  v2 = a2[3];
  a1[20] = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12) + 80) = a2[4];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[5];
  result = a2[6];
  a1[20] = result;
  a1[21] = 0;
  a1[22] = 0;
  a1[23] = 0;
  a1[28] = 0;
  return result;
}



// ============================================================================
// Address:   0x6a0ef0 (size: 298 bytes)
// Symbol:    sub_6A0EF0
// Demangled: sub_6A0EF0
// ============================================================================
int (**sub_6A0EF0(int a1, int *a2))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsHavokCharacterBody(a2);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_204E770));
}
// ----------------------------------------------------------------------------
// Function: sub_6A1020  (binary VA: 0x6a1020)
// Original: sub_6A1020
// ----------------------------------------------------------------------------
int sub_6A1020(int *a1, int (***a2)(uint32_t))
{
  int v2;
  int v3;
  int v5;
  int v6;
  int v7;
  int address;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int *v15;

  v2 = (**a2)((uint32_t)(uintptr_t)(a2));
  switch ( v2 )
  {
    case 2:
      address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v3 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)address + 44),
             88);
      sub_6CB240(v3, a1);
      if ( v3 == 0 )
        return v3;
      v6 = v3 + *(uint32_t *)(*(uint32_t *)v3 - 12);
      v3 = v6;
      break;
    case 4:
      v13 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v3 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v13 + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)v13 + 44),
             208);
      *(uint32_t *)(v3 + 120) = 0;
      *(uint32_t *)(v3 + 124) = 0;
      *(uint32_t *)(v3 + 128) = 0;
      *(uint32_t *)(v3 + 132) = 0;
      *(uint32_t *)(v3 + 136) = 0;
      *(uint32_t *)(v3 + 140) = 0;
      *(uint32_t *)(v3 + 144) = (uint32_t)(uintptr_t)(a1);
      *(uint32_t *)(v3 + 116) = (uint32_t)(uintptr_t)(&off_2052F68);
      *(uint32_t *)(v3 + 148) = 0;
      *(uint32_t *)(v3 + 152) = 0;
      *(uint32_t *)(v3 + 156) = 0;
      *(uint32_t *)(v3 + 164) = 0;
      *(uint32_t *)(v3 + 168) = 0;
      *(uint32_t *)(v3 + 180) = 0;
      *(uint32_t *)(v3 + 184) = 1065353216;
      *(uint32_t *)(v3 + 172) = v3 + 164;
      *(uint32_t *)(v3 + 176) = v3 + 164;
      *(uint32_t *)(v3 + 188) = 0;
      *(uint8_t *)(v3 + 192) = 0;
      sub_6740F0(a1, v3 + 116);
      v15 = a1;
      sub_6A0B90((int *)v3, (int *)((uint32_t)(uintptr_t)&off_204E6AC));
      *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_204E6EC);
      *(uint32_t *)(v3 + 116) = ((uint32_t)(uintptr_t)&off_204E964);
      *(uint32_t *)(v3 + 80) = ((uint32_t)(uintptr_t)&off_204E770);
      *(uint32_t *)(v3 + 84) = 0;
      *(uint32_t *)(v3 + 88) = 0;
      *(uint32_t *)(v3 + 92) = 0;
      *(uint32_t *)(v3 + 112) = 0;
      v6 = v3 + 116;
      break;
    case 8:
      v12 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v3 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v12 + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)v12 + 44),
             100);
      sub_6CBA50(v3, a1);
      if ( v3 == 0 )
        return v3;
LABEL_16:
      v6 = v3 + *(uint32_t *)(*(uint32_t *)v3 - 12);
      break;
    case 16:
      v5 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v3 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v5 + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)v5 + 44),
             232);
      *(uint32_t *)(v3 + 156) = 0;
      *(uint32_t *)(v3 + 160) = 0;
      *(uint32_t *)(v3 + 164) = 0;
      *(uint32_t *)(v3 + 168) = 0;
      *(uint32_t *)(v3 + 172) = 0;
      *(uint32_t *)(v3 + 176) = 0;
      *(uint32_t *)(v3 + 180) = (uint32_t)(uintptr_t)(a1);
      *(uint32_t *)(v3 + 152) = (uint32_t)(uintptr_t)(&off_2052F68);
      *(uint32_t *)(v3 + 184) = 0;
      *(uint32_t *)(v3 + 188) = 0;
      *(uint32_t *)(v3 + 192) = 0;
      *(uint32_t *)(v3 + 200) = 0;
      *(uint32_t *)(v3 + 204) = 0;
      *(uint32_t *)(v3 + 216) = 0;
      *(uint32_t *)(v3 + 220) = 1065353216;
      *(uint32_t *)(v3 + 208) = v3 + 200;
      *(uint32_t *)(v3 + 212) = v3 + 200;
      *(uint32_t *)(v3 + 224) = 0;
      *(uint8_t *)(v3 + 228) = 0;
      sub_6740F0(a1, v3 + 152);
      v15 = a1;
      sub_65F030((int *)v3, (int *)((uint32_t)(uintptr_t)&off_2050DC4));
      *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_2050E0C);
      *(uint32_t *)(v3 + 152) = ((uint32_t)(uintptr_t)&off_2051094);
      *(uint32_t *)(v3 + 144) = ((uint32_t)(uintptr_t)&off_2050EA0);
      *(uint32_t *)(v3 + 148) = 0;
      v6 = v3 + 152;
      break;
    case 32:
      v14 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v3 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v14 + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)v14 + 44),
             168);
      sub_6CB070(v3, a1);
      if ( v3 == 0 )
        return v3;
      goto LABEL_16;
    case 64:
      v7 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v3 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v7 + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)v7 + 44),
             212);
      sub_6CAE70(v3, a1);
      if ( v3 == 0 )
        return v3;
      goto LABEL_16;
    case 128:
      v11 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v3 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v11 + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)v11 + 44),
             184);
      *(uint32_t *)(v3 + 108) = 0;
      *(uint32_t *)(v3 + 112) = 0;
      *(uint32_t *)(v3 + 116) = 0;
      *(uint32_t *)(v3 + 120) = 0;
      *(uint32_t *)(v3 + 124) = 0;
      *(uint32_t *)(v3 + 128) = 0;
      *(uint32_t *)(v3 + 132) = (uint32_t)(uintptr_t)(a1);
      *(uint32_t *)(v3 + 104) = (uint32_t)(uintptr_t)(&off_2052F68);
      *(uint32_t *)(v3 + 136) = 0;
      *(uint32_t *)(v3 + 140) = 0;
      *(uint32_t *)(v3 + 144) = 0;
      *(uint32_t *)(v3 + 152) = 0;
      *(uint32_t *)(v3 + 156) = 0;
      *(uint32_t *)(v3 + 168) = 0;
      *(uint32_t *)(v3 + 172) = 1065353216;
      *(uint32_t *)(v3 + 160) = v3 + 152;
      *(uint32_t *)(v3 + 164) = v3 + 152;
      *(uint32_t *)(v3 + 176) = 0;
      *(uint8_t *)(v3 + 180) = 0;
      sub_6740F0(a1, v3 + 104);
      v15 = a1;
      sub_65E0C0((int *)v3, (int *)((uint32_t)(uintptr_t)&off_204F4C4));
      *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_204F50C);
      *(uint32_t *)(v3 + 104) = ((uint32_t)(uintptr_t)&off_204F794);
      *(uint32_t *)(v3 + 96) = ((uint32_t)(uintptr_t)&off_204F5A0);
      *(uint32_t *)(v3 + 100) = 0;
      v6 = v3 + 104;
      break;
    case 256:
      v10 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v3 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v10 + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)v10 + 44),
             188);
      *(uint32_t *)(v3 + 112) = 0;
      *(uint32_t *)(v3 + 116) = 0;
      *(uint32_t *)(v3 + 120) = 0;
      *(uint32_t *)(v3 + 124) = 0;
      *(uint32_t *)(v3 + 128) = 0;
      *(uint32_t *)(v3 + 132) = 0;
      *(uint32_t *)(v3 + 136) = (uint32_t)(uintptr_t)(a1);
      *(uint32_t *)(v3 + 108) = (uint32_t)(uintptr_t)(&off_2052F68);
      *(uint32_t *)(v3 + 140) = 0;
      *(uint32_t *)(v3 + 144) = 0;
      *(uint32_t *)(v3 + 148) = 0;
      *(uint32_t *)(v3 + 156) = 0;
      *(uint32_t *)(v3 + 160) = 0;
      *(uint32_t *)(v3 + 172) = 0;
      *(uint32_t *)(v3 + 176) = 1065353216;
      *(uint32_t *)(v3 + 164) = v3 + 156;
      *(uint32_t *)(v3 + 168) = v3 + 156;
      *(uint32_t *)(v3 + 180) = 0;
      *(uint8_t *)(v3 + 184) = 0;
      sub_6740F0(a1, v3 + 108);
      v15 = a1;
      sub_65E830((int *)v3, (int *)((uint32_t)(uintptr_t)&off_2050144));
      *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_205018C);
      *(uint32_t *)(v3 + 108) = ((uint32_t)(uintptr_t)&off_2050414);
      *(uint32_t *)(v3 + 100) = ((uint32_t)(uintptr_t)&off_2050220);
      *(uint32_t *)(v3 + 104) = 0;
      v6 = v3 + 108;
      break;
    case 512:
      v9 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v3 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v9 + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)v9 + 44),
             232);
      *(uint32_t *)(v3 + 156) = 0;
      *(uint32_t *)(v3 + 160) = 0;
      *(uint32_t *)(v3 + 164) = 0;
      *(uint32_t *)(v3 + 168) = 0;
      *(uint32_t *)(v3 + 172) = 0;
      *(uint32_t *)(v3 + 176) = 0;
      *(uint32_t *)(v3 + 180) = (uint32_t)(uintptr_t)(a1);
      *(uint32_t *)(v3 + 152) = (uint32_t)(uintptr_t)(&off_2052F68);
      *(uint32_t *)(v3 + 184) = 0;
      *(uint32_t *)(v3 + 188) = 0;
      *(uint32_t *)(v3 + 192) = 0;
      *(uint32_t *)(v3 + 200) = 0;
      *(uint32_t *)(v3 + 204) = 0;
      *(uint32_t *)(v3 + 216) = 0;
      *(uint32_t *)(v3 + 220) = 1065353216;
      *(uint32_t *)(v3 + 208) = v3 + 200;
      *(uint32_t *)(v3 + 212) = v3 + 200;
      *(uint32_t *)(v3 + 224) = 0;
      *(uint8_t *)(v3 + 228) = 0;
      sub_6740F0(a1, v3 + 152);
      v15 = a1;
      sub_663A90((int *)v3, (int *)((uint32_t)(uintptr_t)&off_2051DC4));
      *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_2051E0C);
      *(uint32_t *)(v3 + 152) = ((uint32_t)(uintptr_t)&off_2052090);
      *(uint32_t *)(v3 + 144) = ((uint32_t)(uintptr_t)&off_2051E9C);
      *(uint32_t *)(v3 + 148) = 0;
      v6 = v3 + 152;
      break;
    default:
      return 0;
  }
  if ( v6 == 0 )
    return 0;
  if ( G4_VCALL<uint8_t>(v6, 12, a2, v15) == 0 )
  {
    v3 = 0;
    G4_VCALL<void>(v6, 4);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_6A1810  (binary VA: 0x6a1810)
// Original: sub_6A1810
// ----------------------------------------------------------------------------
int sub_6A1810(int a1, int *a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;

  *(uint32_t *)(a1 + 80) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 108) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 1065353216;
  *(uint32_t *)(a1 + 136) = a1 + 128;
  *(uint32_t *)(a1 + 140) = a1 + 128;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint8_t *)(a1 + 156) = 0;
  sub_6740F0(a2, a1 + 80);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205374C);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 80) = (uint32_t)(uintptr_t)(&off_20538B0);
  v2 = *(uint32_t *)(a1 + 108);
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 8) = 2;
  *(uint32_t *)(a1 + 20) = 1065353216;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint8_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 3;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  if ( G4_VCALL<int>(v2, 132, "CHARACTER") == 0 )
  {
    v6 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v6);
    v9 = sub_4EBBF0(0x18u, 1);
    sub_6C15C0(v9);
    sub_6C4E40(v6, v9);
    v10 = sub_4EBBF0(0x10u, 1);
    sub_6C16C0(v10);
    sub_6C4E40(v6, v10);
    v11 = sub_4EBBF0(0x10u, 1);
    sub_6EF6A0(v11);
    sub_6C4E40(v6, v11);
    v12 = sub_4EBBF0(0x24u, 1);
    sub_6C1780(v12);
    sub_6C4E40(v6, v12);
    v13 = sub_4EBBF0(0x10u, 1);
    sub_6C1C90(v13);
    sub_6C4E40(v6, v13);
    v14 = sub_4EBBF0(8u, 1);
    sub_6C1580(v14);
    sub_6C4E40(v6, v14);
    v7 = (uint32_t *)sub_4EBBF0(4u, 1);
    new (v7) PhysicsCharacterStateClimbing();
    sub_6C4E40(v6, v7);
    v8 = (uint32_t *)sub_4EBBF0(8u, 1);
    new (v8) PhysicsCharacterStateFlying();
    sub_6C4E40(v6, v8);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + 108) + 140))(
      *(uint32_t *)(a1 + 108),
      "CHARACTER",
      v6);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + 108) + 132))(
             *(uint32_t *)(a1 + 108),
             "CHARACTER");
  v4 = result;
  if ( result != 0 )
  {
    v5 = sub_4EBBF0(0x38u, 1);
    result = sub_6C18E0(v5, v4, 3);
    *(uint32_t *)(a1 + 4) = v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A1B80  (binary VA: 0x6a1b80)
// Original: sub_6A1B80
// ----------------------------------------------------------------------------
int sub_6A1B80(int *a1, int *a2)
{
  int v2;
  int result;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[1];
  result = a1[1];
  if ( result != 0 )
    result = (*(int (**)(int))(*(uint32_t *)result + 4))(a1[1]);
  a1[1] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_126  (binary VA: 0x6a1bc8)
// Original: nullsub_126
// ----------------------------------------------------------------------------
void nullsub_126()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6A1BD0  (binary VA: 0x6a1bd0)
// Original: sub_6A1BD0
// ----------------------------------------------------------------------------
uint16_t * sub_6A1BD0(float *a1, float *a2, float a3, char a4)
{
  float v4; // xmm4_4
  float v5; // xmm3_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  typedef uint32_t _g4_t_v10[3];
  typedef uint32_t _g4_t_v11[3];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v11)) > _g4_s1 ? (20u + sizeof(_g4_t_v11)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);

  v4 = a1[1];
  v5 = a1[2];
  v6 = (float)(a2[1] * a3) + v4;
  v7 = (float)(a3 * *a2) + *a1;
  v8 = (float)(a2[2] * a3) + v5;
  *(float *)v11 = *a1;
  *(float *)&v11[1] = v4;
  *(float *)&v10[1] = v6;
  *(float *)v10 = v7;
  *(float *)&v10[2] = v8;
  *(float *)&v11[2] = v5;
  return sub_62AD70((int)(uintptr_t)(v11), (int)(uintptr_t)(v10), 0.0, (a4 == 0 ? 0xFFFF38C8 : 0) - (uint32_t)(uintptr_t)(((uint8_t *)(uintptr_t)0xFF3800u)));
}

// ----------------------------------------------------------------------------
// Function: sub_6A1C80  (binary VA: 0x6a1c80)
// Original: sub_6A1C80
// ----------------------------------------------------------------------------
float * sub_6A1C80(float *a1, float *a2)
{
  float *result;
  double v3; // xmm5_8
  double v4; // xmm6_8
  float v5; // xmm1_4
  float v6; // xmm2_4
  float v7; // xmm3_4
  float v8; // xmm0_4
  float v9; // xmm4_4
  float v10; // xmm0_4

  result = a1;
  *a1 = 0.0;
  a1[1] = 0.0;
  a1[2] = 0.0;
  v3 = a2[1];
  v4 = *a2;
  v5 = a2[2];
  v6 = v3 * -0.00000004371139000186241 + v4 * 0.999999999999999;
  v7 = -0.00000004371139000186241 * v4 - 0.999999999999999 * v3;
  v8 = (float)((float)(v7 * v7) + (float)(v6 * v6)) + (float)(v5 * v5);
  if ( v8 != 0.0 )
  {
    v9 = 1.0 / fsqrt(v8);
    v10 = (float)((float)((float)(v8 * v9) * v9) + -3.0) * (float)(v9 * -0.5);
    v7 = v7 * v10;
    v6 = v6 * v10;
    v5 = v5 * v10;
  }
  *a1 = v7;
  a1[1] = v6;
  a1[2] = v5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A1D50  (binary VA: 0x6a1d50)
// Original: sub_6A1D50
// ----------------------------------------------------------------------------
int sub_6A1D50(int *a1, int *a2, int *a3, int a4, int a5)
{
  int v5;
  int v6;
  int v7;
  int v8; // xmm0_4
  int v9; // xmm0_4
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  typedef int _g4_t_v16;
  typedef uint32_t _g4_t_v17[3];
  typedef char _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v16)) > _g4_s0 ? (0u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v17)) > _g4_s1 ? (20u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v18)) > _g4_s2 ? (32u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v19)) > _g4_s3 ? (36u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v20)) > _g4_s4 ? (40u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v21)) > _g4_s5 ? (44u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v22)) > _g4_s6 ? (48u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v23)) > _g4_s7 ? (52u + sizeof(_g4_t_v23)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v24)) > _g4_s8 ? (56u + sizeof(_g4_t_v24)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v25)) > _g4_s9 ? (60u + sizeof(_g4_t_v25)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 0u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 20u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 36u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 40u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 44u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 48u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 52u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 56u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 60u);

  v17[2] = (*(int (**)(int))(*(int *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 44))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
  v17[0] = (uint32_t)(uintptr_t)(&off_204B138);
  v5 = *a1;
  v6 = *a2;
  v23 = *a3;
  v7 = a2[2];
  v8 = a3[1];
  v20 = v6;
  v24 = v8;
  v18 = 1;
  v9 = a3[2];
  v10 = a2[1];
  v19 = 0;
  v25 = v9;
  v17[1] = a4;
  v21 = v10;
  v22 = v7;
  v16 = *(int *)((char *)a1 + *(uint32_t *)(v5 - 12) + 28);
  v11 = G4_VCALL<int>(v16, 48, v17, a5);
  v12 = *(uint32_t *)(a5 + 4);
  if ( v12 != 0 && (*(int (**)(uint32_t))(*(uint32_t *)v12 + 256))(*(uint32_t *)(a5 + 4)) != 0 )
  {
    v13 = (*(int (**)(uint32_t))(**(uint32_t **)(a5 + 4) + 8))(*(uint32_t *)(a5 + 4));
    if ( v13 == 1024 )
      return 0;
    LOBYTE(v14) = v13 == 4;
    if ( v13 == 4 )
    {
      return 0;
    }
    else if ( v13 == 4096 )
    {
      return v14;
    }
  }
  return v11;
}

// ----------------------------------------------------------------------------
// Function: sub_6A1E80  (binary VA: 0x6a1e80)
// Original: sub_6A1E80
// ----------------------------------------------------------------------------
void sub_6A1E80(int a1, uint32_t *a2)
{
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2053A18);
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(a2);
  *(uint8_t *)(a1 + 32) = 1;
  sub_6755E0(a2, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6A1EF0  (binary VA: 0x6a1ef0)
// Original: sub_6A1EF0
// ----------------------------------------------------------------------------
int sub_6A1EF0(float *a1)
{
  char v2;
  int v3;
  float v5[19];

  v2 = sub_5F6220(a1, v5);
  v3 = 0;
  if ( v2 != 0 )
  {
    v3 = 1;
    std::memcpy(a1, v5, 64);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_6A1F90  (binary VA: 0x6a1f90)
// Original: sub_6A1F90
// ----------------------------------------------------------------------------
int sub_6A1F90(int *a1, int a2, int *a3)
{
  int v4; // xmm0_4
  int v5;
  typedef int _g4_t_v7;
  typedef uint32_t _g4_t_v8[3];
  typedef char _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint32_t *_g4_t_v13;
  typedef uint32_t _g4_t_v14[32];
  typedef uint32_t _g4_t_v15[27];
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v8)) > _g4_s1 ? (32u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v9)) > _g4_s2 ? (44u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v10)) > _g4_s3 ? (48u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v11)) > _g4_s4 ? (52u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v12)) > _g4_s5 ? (56u + sizeof(_g4_t_v12)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v13)) > _g4_s6 ? (60u + sizeof(_g4_t_v13)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v14)) > _g4_s7 ? (64u + sizeof(_g4_t_v14)) : _g4_s7,
    _g4_s9 = (192u + sizeof(_g4_t_v15)) > _g4_s8 ? (192u + sizeof(_g4_t_v15)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 32u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 44u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 48u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 52u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 56u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 60u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 64u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 192u);

  memset(v14, 0, 0x40u);
  v4 = *a3;
  v14[0] = 1065353216;
  v14[5] = 1065353216;
  v14[10] = 1065353216;
  v14[15] = 1065353216;
  v14[17] = v14[1];
  v10 = v4;
  v14[12] = v4;
  v14[18] = v14[2];
  v11 = a3[1];
  v14[19] = v14[3];
  v14[13] = v11;
  v14[20] = v14[4];
  v12 = a3[2];
  v14[16] = 1065353216;
  v14[14] = v12;
  v14[21] = 1065353216;
  v14[22] = v14[6];
  v14[23] = v14[7];
  v15[1] = 1065353216;
  v14[25] = v14[9];
  v15[2] = v14[1];
  v14[27] = v14[11];
  v15[3] = v14[2];
  v14[28] = v4;
  v15[4] = v14[3];
  v14[29] = v11;
  v15[5] = v14[4];
  v15[6] = 1065353216;
  v14[24] = v14[8];
  v14[30] = v12;
  v15[7] = v14[6];
  v15[8] = v14[7];
  v14[26] = 1065353216;
  v14[31] = 1065353216;
  v15[9] = v14[8];
  v15[0] = (uint32_t)(uintptr_t)(&off_2055368);
  v15[10] = v14[9];
  v15[11] = 1065353216;
  v15[16] = 1065353216;
  v15[17] = 1140457472;
  v15[18] = 1140457472;
  v8[0] = (uint32_t)(uintptr_t)(&off_204A240);
  v13 = v15;
  v5 = *a1;
  v15[12] = v14[11];
  v15[15] = v12;
  v15[13] = v4;
  v15[14] = v11;
  v15[19] = 1137180672;
  v8[1] = a2;
  v8[2] = 18;
  v9 = 1;
  v7 = *(int *)((char *)a1 + *(uint32_t *)(v5 - 12) + 28);
  return G4_VCALL<int>(v7, 64, v8);
}

// ----------------------------------------------------------------------------
// Function: sub_6A21E0  (binary VA: 0x6a21e0)
// Original: sub_6A21E0
// ----------------------------------------------------------------------------
uint32_t * sub_6A21E0(int *a1, int a2, uint32_t *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6a21e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6A22B0  (binary VA: 0x6a22b0)
// Original: sub_6A22B0
// ----------------------------------------------------------------------------
int sub_6A22B0(uint32_t *a1, int a2)
{
  return sub_6A22C0((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6A22C0  (binary VA: 0x6a22c0)
// Original: sub_6A22C0
// ----------------------------------------------------------------------------
int sub_6A22C0(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, void **a20, void **a21)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6a22c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6A2D20  (binary VA: 0x6a2d20)
// Original: sub_6A2D20
// ----------------------------------------------------------------------------
void sub_6A2D20(int a1)
{
  float **v1;
  float **v2;
  float v3; // xmm1_4
  float v4; // xmm0_4
  float *v5;
  float *v6;
  float *v7;
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  hkpRigidBody::Self *v11;
  typedef float _g4_t_v12;
  typedef float **_g4_t_v13;
  typedef float _g4_t_v14;
  typedef float *_g4_t_v15;
  typedef float _g4_t_v16;
  typedef float _g4_t_v17[16];
  typedef float _g4_t_v18[16];
  typedef float _g4_t_v19[19];
  enum : size_t {
    _g4_s0 = 320u,
    _g4_s1 = (0u + sizeof(_g4_t_v12)) > _g4_s0 ? (0u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v13)) > _g4_s1 ? (16u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v14)) > _g4_s2 ? (16u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v15)) > _g4_s3 ? (32u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v16)) > _g4_s4 ? (32u + sizeof(_g4_t_v16)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v17)) > _g4_s5 ? (48u + sizeof(_g4_t_v17)) : _g4_s5,
    _g4_s7 = (112u + sizeof(_g4_t_v18)) > _g4_s6 ? (112u + sizeof(_g4_t_v18)) : _g4_s6,
    _g4_s8 = (176u + sizeof(_g4_t_v19)) > _g4_s7 ? (176u + sizeof(_g4_t_v19)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 0u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 16u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 32u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 32u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 48u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 112u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 176u);

  if ( *(uint32_t *)(a1 + 36) != 0 )
  {
    v1 = *(float ***)(a1 + 8);
    v2 = *(float ***)(a1 + 12);
    if ( v1 != v2 )
    {
      do
      {
        v13 = v1;
        v15 = *v1;
        hkTransformf::get4x4ColumnMajor((hkTransformf::Self *)(*v1 + 60), v17);
        std::memcpy(v19, v17, 48);
        v19[15] = v17[15];
        v3 = 100.0 * v15[73];
        v4 = 100.0 * v15[74];
        v19[12] = 100.0 * v15[72];
        v19[13] = v3;
        v19[14] = v4;
        glitch::scene::ISceneNode::setAbsoluteTransformation(
          (glitch::scene::ISceneNode::Self *)v13[1],
          (const glitch::core::CMatrix4<float> *)v19);
        v2 = *(float ***)(a1 + 12);
        v1 = v13 + 2;
      }
      while ( v13 + 2 != v2 );
    }
    v5 = (float *)G4_VCALL<int>(*(v2 - 1), 72);
    v14 = v5[13];
    v16 = v5[14];
    v12 = v5[12];
    v6 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 36) + 72))(*(uint32_t *)(a1 + 36));
    if ( fsqrt(
           (float)((float)((float)(v14 - v6[13]) * (float)(v14 - v6[13]))
                 + (float)((float)(v12 - v6[12]) * (float)(v12 - v6[12])))
         + (float)((float)(v16 - v6[14]) * (float)(v16 - v6[14]))) > 1000.0 )
    {
      sub_6A0580((uint32_t *)a1);
    }
    else
    {
      v7 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 36) + 72))(*(uint32_t *)(a1 + 36));
      std::memcpy(v17, v7, sizeof(v17));
      hkTransformf::set4x4ColumnMajor((hkTransformf::Self *)v18, v17);
      v8 = v7[13] * 0.01f;
      v9 = v7[14] * 0.01f;
      v10 = 0.01f * v7[12];
      v11 = *(hkpRigidBody::Self **)(a1 + 32);
      v18[15] = 0.0;
      v18[13] = v8;
      v18[14] = v9;
      v18[12] = v10;
      hkpRigidBody::setTransform(v11, (const hkTransformf::Self *)v18);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6A3010  (binary VA: 0x6a3010)
// Original: sub_6A3010
// ----------------------------------------------------------------------------
int sub_6A3010(int *a1, int a2, float *a3)
{
  float v3; // xmm0_4
  float v4;
  int *v5;
  int v6;
  int result;
  int v8; // xmm0_4
  int v9; // xmm0_4
  int v10;
  typedef int _g4_t_v11;
  typedef uint32_t _g4_t_v12[3];
  typedef uint32_t _g4_t_v13[3];
  typedef char _g4_t_v14;
  typedef float _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef uint32_t *_g4_t_v18;
  typedef uint32_t _g4_t_v19[32];
  typedef uint32_t _g4_t_v20[23];
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (0u + sizeof(_g4_t_v11)) > _g4_s0 ? (0u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v12)) > _g4_s1 ? (20u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v13)) > _g4_s2 ? (32u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v14)) > _g4_s3 ? (44u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v15)) > _g4_s4 ? (48u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v16)) > _g4_s5 ? (52u + sizeof(_g4_t_v16)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v17)) > _g4_s6 ? (56u + sizeof(_g4_t_v17)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v18)) > _g4_s7 ? (60u + sizeof(_g4_t_v18)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v19)) > _g4_s8 ? (64u + sizeof(_g4_t_v19)) : _g4_s8,
    _g4_s10 = (192u + sizeof(_g4_t_v20)) > _g4_s9 ? (192u + sizeof(_g4_t_v20)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 0u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 20u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 44u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 48u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 52u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 56u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 60u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 64u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 192u);

  v3 = a3[2] + 100.0;
  v4 = *a3;
  a3[2] = v3;
  v5 = *(int **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28);
  v6 = *v5;
  *(float *)v12 = v4;
  *(float *)&v12[1] = a3[1];
  *(float *)&v12[2] = v3;
  result = (*(int (**)(int *, int, uint32_t *))(v6 + 72))(v5, a2, v12);
  if ( (uint8_t)result == 0 )
  {
    memset(v19, 0, 0x40u);
    v15 = *a3;
    v19[17] = v19[1];
    *(float *)&v19[12] = v15;
    v8 = *((uint32_t *)a3 + 1);
    v19[20] = v19[4];
    v16 = v8;
    v19[13] = v8;
    v9 = *((uint32_t *)a3 + 2);
    v19[19] = v19[3];
    v19[22] = v19[6];
    v19[23] = v19[7];
    v19[18] = v19[2];
    v19[24] = v19[8];
    v19[25] = v19[9];
    v19[16] = 1065353216;
    v19[21] = 1065353216;
    v19[26] = 1065353216;
    v19[0] = 1065353216;
    v19[5] = 1065353216;
    v19[10] = 1065353216;
    v19[15] = 1065353216;
    v17 = v9;
    v19[14] = v9;
    v19[27] = v19[11];
    v20[1] = 1065353216;
    *(float *)&v19[28] = v15;
    v19[29] = v19[13];
    v19[30] = v9;
    v20[0] = (uint32_t)(uintptr_t)(&off_2055368);
    v20[2] = v19[1];
    v20[3] = v19[2];
    v20[6] = 1065353216;
    v20[4] = v19[3];
    v20[5] = v19[4];
    v20[7] = v19[6];
    v20[8] = v19[7];
    v20[9] = v19[8];
    v20[10] = v19[9];
    v20[11] = 1065353216;
    v20[12] = v19[11];
    *(float *)&v20[13] = v15;
    v20[14] = v19[13];
    v19[31] = 1065353216;
    v20[15] = v9;
    v13[0] = (uint32_t)(uintptr_t)(&off_204A240);
    v18 = v20;
    v10 = *a1;
    v20[16] = 1065353216;
    v20[17] = 1140457472;
    v20[18] = 1140457472;
    v20[19] = 1137180672;
    v13[1] = a2;
    v13[2] = 18;
    v14 = 1;
    v11 = *(int *)((char *)a1 + *(uint32_t *)(v10 - 12) + 28);
    return G4_VCALL<int>(v11, 64, v13);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A32F0  (binary VA: 0x6a32f0)
// Original: sub_6A32F0
// ----------------------------------------------------------------------------
hkpConvexVerticesShape::Self * sub_6A32F0(int *a1, int a2)
{
  return (hkpConvexVerticesShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6a32f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6A4050  (binary VA: 0x6a4050)
// Original: sub_6A4050
// ----------------------------------------------------------------------------
int sub_6A4050(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v6;
  int v7;
  int result;
  int v9;
  float v10; // xmm1_4
  float v11; // xmm3_4
  int *v12;
  unsigned int v13;
  int v14;
  char v15;
  unsigned int v16;
  signed int v17;
  int *v18;
  unsigned int v19;
  int v20;
  char v21;
  unsigned int v22;
  signed int v23;

  *(uint32_t *)a6 = a5;
  v6 = *(char *)(*(uint32_t *)(a2 + 32) + 16) + *(uint32_t *)(a2 + 32);
  if ( a4 != 0 && a4 == v6 || a3 == v6 )
  {
    sub_67E990((uint32_t *)(a6 + 4), *(uint32_t *)(*(uint32_t *)(a2 + 40) + *(char *)(*(uint32_t *)(a2 + 40) + 16) + 12));
    *(uint32_t *)(a6 + 48) = *(uint32_t *)(a2 + 44);
    v12 = *(int **)(a2 + 40);
    v13 = *(uint32_t *)(a2 + 44);
    *(uint32_t *)(a6 + 44) = -1;
    v14 = *v12;
    v15 = *(uint8_t *)(v14 + 8);
    if ( v15 == 16 )
    {
      while ( v13 != -1 && v14 != 0 && *(uint8_t *)(v14 + 8) == 16 )
      {
        v16 = v13;
        v13 &= *(uint32_t *)(v14 + 28);
        v17 = v16 >> ((*(uint8_t *)(v14 + 24)) & 31);
        if ( v17 >= (int32_t)*(uint32_t *)(v14 + 36) )
          v14 = 0;
        else
          v14 = *(uint32_t *)(*(uint32_t *)(v14 + 32) + (v17 << 6) + 48);
      }
      if ( v14 == 0 )
        goto LABEL_11;
      if ( *(uint8_t *)(v14 + 8) != 17 )
        goto LABEL_10;
    }
    else if ( v15 != 17 )
    {
LABEL_10:
      *(uint32_t *)(a6 + 44) = *(uint32_t *)(v14 + 12);
LABEL_11:
      sub_69C860(a1, *(uint32_t *)(a2 + 44), *(const hkTransformf::Self ***)(a2 + 40), (float *)(a6 + 8));
      goto LABEL_7;
    }
    *(uint32_t *)(a6 + 44) = hkpBvCompressedMeshShape::getPrimitiveUserData((hkpBvCompressedMeshShape::Self *)v14, v13);
    goto LABEL_11;
  }
  if ( a4 == 0 )
  {
    if ( a3 != *(uint32_t *)(a2 + 40) + *(char *)(*(uint32_t *)(a2 + 40) + 16) )
      goto LABEL_7;
LABEL_22:
    sub_67E990((uint32_t *)(a6 + 4), *(uint32_t *)(v6 + 12));
    *(uint32_t *)(a6 + 48) = *(uint32_t *)(a2 + 36);
    v18 = *(int **)(a2 + 32);
    v19 = *(uint32_t *)(a2 + 36);
    *(uint32_t *)(a6 + 44) = -1;
    v20 = *v18;
    v21 = *(uint8_t *)(v20 + 8);
    if ( v21 == 16 )
    {
      while ( v19 != -1 && v20 != 0 && *(uint8_t *)(v20 + 8) == 16 )
      {
        v22 = v19;
        v19 &= *(uint32_t *)(v20 + 28);
        v23 = v22 >> ((*(uint8_t *)(v20 + 24)) & 31);
        if ( v23 >= (int32_t)*(uint32_t *)(v20 + 36) )
          v20 = 0;
        else
          v20 = *(uint32_t *)(*(uint32_t *)(v20 + 32) + (v23 << 6) + 48);
      }
      if ( v20 == 0 )
        goto LABEL_25;
      if ( *(uint8_t *)(v20 + 8) != 17 )
        goto LABEL_24;
    }
    else if ( v21 != 17 )
    {
LABEL_24:
      *(uint32_t *)(a6 + 44) = *(uint32_t *)(v20 + 12);
LABEL_25:
      sub_69C860(a1, *(uint32_t *)(a2 + 36), *(const hkTransformf::Self ***)(a2 + 32), (float *)(a6 + 8));
      goto LABEL_7;
    }
    *(uint32_t *)(a6 + 44) = hkpBvCompressedMeshShape::getPrimitiveUserData((hkpBvCompressedMeshShape::Self *)v20, v19);
    goto LABEL_25;
  }
  v7 = *(char *)(*(uint32_t *)(a2 + 40) + 16) + *(uint32_t *)(a2 + 40);
  if ( a4 == v7 || a3 == v7 )
    goto LABEL_22;
LABEL_7:
  result = *(uint32_t *)(a2 + 24);
  v9 = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a6 + 56) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a6 + 52) = v9;
  *(uint32_t *)(a6 + 60) = result;
  v10 = *(float *)(a2 + 8) * 100.0;
  v11 = *(float *)a2 * 100.0;
  *(float *)(a6 + 68) = *(float *)(a2 + 4) * 100.0;
  *(float *)(a6 + 72) = v10;
  *(float *)(a6 + 64) = v11;
  *(float *)(a6 + 76) = 100.0 * *(float *)(a2 + 28);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A42B0  (binary VA: 0x6a42b0)
// Original: sub_6A42B0
// ----------------------------------------------------------------------------
int sub_6A42B0(int a1, int a2, int a3, int a4)
{
  int v4;
  float v5; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  __m128i v9;
  float v10; // xmm2_4
  __m128i v11;
  int v12;
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  int v16;
  int v17;
  unsigned int v18;
  int v19;
  int *v20;
  int v21;
  char v22;
  unsigned int v24;
  unsigned int v25;
  signed int v26;
  float v27;

g4_m128_raw(v9) = *(unsigned int *)(a2 + 20);
  v4 = a3;
  v5 = *(float *)(a2 + 16) - *(float *)a2;
  *(float *)g4_m128_ptr<int32_t>(v9) = *(float *)g4_m128_ptr<int32_t>(v9) - *(float *)(a2 + 4);
  v6 = *(float *)(a3 + 16);
  v7 = *(float *)(a2 + 24) - *(float *)(a2 + 8);
  *(uint32_t *)a4 = 0;
  v8 = v5 * v6;
  *(uint32_t *)(a4 + 80) = *(uint32_t *)(a3 + 16);
  *(float *)g4_m128_ptr<int32_t>(v9) = *(float *)g4_m128_ptr<int32_t>(v9) * v6;
  v10 = v7 * v6;
  v11 = v9;
  *(float *)g4_m128_ptr<int32_t>(v11) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v9) * *(float *)g4_m128_ptr<int32_t>(v9)) + (float)(v8 * v8))
                          + (float)(v10 * v10);
  if ( *(float *)g4_m128_ptr<int32_t>(v11) <= 0.0 )
  {
    v13 = 0.0;
  }
  else
  {
    v12 = ((_mm_cvtsi128_si32(v11) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v11) >> 1));
    v27 = *(float *)&v12
        * (float)(1.5 - (float)((float)(*(float *)&v12 * *(float *)&v12) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v11))));
    v13 = (float)(*(float *)g4_m128_ptr<int32_t>(v11) * 100.0)
        * (float)((float)(1.5
                        - (float)((float)((float)(v27
                                                * (float)(1.5
                                                        - (float)((float)(v27 * v27)
                                                                * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v11)))))
                                        * (float)(v27
                                                * (float)(1.5
                                                        - (float)((float)(v27 * v27)
                                                                * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v11))))))
                                * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v11))))
                * (float)(v27 * (float)(1.5 - (float)((float)(v27 * v27) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v11))))));
  }
  *(float *)(a4 + 76) = v13;
  v14 = (float)(v10 + *(float *)(a2 + 8)) * 100.0;
  v15 = (float)(v8 + *(float *)a2) * 100.0;
  *(float *)(a4 + 68) = (float)(*(float *)g4_m128_ptr<int32_t>(v9) + *(float *)(a2 + 4)) * 100.0;
  *(float *)(a4 + 72) = v14;
  *(float *)(a4 + 64) = v15;
  v16 = *(uint32_t *)(a3 + 8);
  v17 = *(uint32_t *)(a3 + 4);
  *(uint32_t *)(a4 + 52) = *(uint32_t *)a3;
  *(uint32_t *)(a4 + 56) = v17;
  *(uint32_t *)(a4 + 60) = v16;
  sub_67E990((uint32_t *)(a4 + 4), *(uint32_t *)(*(uint32_t *)(a3 + 68) + *(char *)(*(uint32_t *)(a3 + 68) + 16) + 12));
  v18 = *(uint32_t *)(a3 + 32);
  v19 = 0;
  if ( v18 != -1 )
  {
    while ( *(uint32_t *)(a3 + 4 * (v19 + 1) + 32) != -1 )
      ++v19;
    v18 = *(uint32_t *)(a3 + 4 * v19 + 32);
  }
  *(uint32_t *)(a4 + 48) = v18;
  v20 = *(int **)(a3 + 68);
  *(uint32_t *)(a4 + 44) = -1;
  v21 = *v20;
  v22 = *(uint8_t *)(v21 + 8);
  if ( v22 != 16 )
  {
    if ( v22 == 17 )
    {
      *(uint32_t *)(a4 + 44) = hkpBvCompressedMeshShape::getPrimitiveUserData((hkpBvCompressedMeshShape::Self *)v21, v18);
      return sub_69C860(a1, v18, *(const hkTransformf::Self ***)(v4 + 68), (float *)(a4 + 8));
    }
LABEL_10:
    *(uint32_t *)(a4 + 44) = *(uint32_t *)(v21 + 12);
    return sub_69C860(a1, v18, *(const hkTransformf::Self ***)(v4 + 68), (float *)(a4 + 8));
  }
  v24 = v18;
  while ( v24 != -1 && v21 != 0 && *(uint8_t *)(v21 + 8) == 16 )
  {
    v25 = v24;
    v24 &= *(uint32_t *)(v21 + 28);
    v26 = v25 >> ((*(uint8_t *)(v21 + 24)) & 31);
    if ( v26 >= (int32_t)*(uint32_t *)(v21 + 36) )
      v21 = 0;
    else
      v21 = *(uint32_t *)(*(uint32_t *)(v21 + 32) + (v26 << 6) + 48);
  }
  v4 = a3;
  if ( v21 != 0 )
  {
    if ( *(uint8_t *)(v21 + 8) == 17 )
    {
      *(uint32_t *)(a4 + 44) = hkpBvCompressedMeshShape::getPrimitiveUserData((hkpBvCompressedMeshShape::Self *)v21, v24);
      return sub_69C860(a1, v18, *(const hkTransformf::Self ***)(v4 + 68), (float *)(a4 + 8));
    }
    goto LABEL_10;
  }
  return sub_69C860(a1, v18, *(const hkTransformf::Self ***)(v4 + 68), (float *)(a4 + 8));
}

// ----------------------------------------------------------------------------
// Function: sub_6A4530  (binary VA: 0x6a4530)
// Original: sub_6A4530
// ----------------------------------------------------------------------------
bool sub_6A4530(uint32_t *a1, int a2, int a3)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6a4530)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6A4720  (binary VA: 0x6a4720)
// Original: sub_6A4720
// ----------------------------------------------------------------------------
int sub_6A4720(int a1)
{
  int result;
  uint32_t **v2;
  uint32_t **v3;
  uint32_t *v4;

  result = a1;
  v2 = *(uint32_t ***)(a1 + 4);
  v3 = *(uint32_t ***)(a1 + 8);
  if ( v2 != v3 )
  {
    do
    {
      v4 = *v2;
      if ( *v2 != nullptr )
      {
        sub_67E990(v4 + 15, 0);
        opDelete(v4);
      }
      *v2++ = nullptr;
    }
    while ( v3 != v2 );
    result = a1;
    v2 = *(uint32_t ***)(a1 + 4);
  }
  *(uint32_t *)(result + 8) = (uint32_t)(uintptr_t)(v2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A4790  (binary VA: 0x6a4790)
// Original: sub_6A4790
// ----------------------------------------------------------------------------
int sub_6A4790(uint32_t *a1)
{
  return (int)(uintptr_t)(sub_6A47A0((char *)a1 + *(uint32_t *)(*a1 - 36)));
}
extern "C" int g4_sub_6A4790_vthunk(int a1, float a2)
{
  uint32_t vtbl = *(uint32_t *)a1; // G4_PTR32
  return (int)(uintptr_t)reinterpret_cast<uint32_t *(*)(float *, float)>(&g4r_6a47a0)((float *)(uintptr_t)(a1 + *(int32_t *)(vtbl - 0x24)), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6A47A0  (binary VA: 0x6a47a0)
// Original: sub_6A47A0
// ----------------------------------------------------------------------------
uint32_t * sub_6A47A0(float *a1, float a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6a47a0)((uint32_t)(uintptr_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_6A4CF0  (binary VA: 0x6a4cf0)
// Original: sub_6A4CF0
// ----------------------------------------------------------------------------
uint32_t * sub_6A4CF0(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint32_t *result;
  uint32_t *v4;
  int v5;
  int v6;
  uint32_t *v7;
  bool v8;
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  int v13;

  v2 = (uint32_t *)a1[10];
  result = (uint32_t *)a1[11];
  while ( v2 != result )
  {
    while ( v2[1] != a2 )
    {
      v2 += 5;
      if ( v2 == result )
        goto LABEL_5;
    }
    v6 = *v2;
    if ( *v2 != 0 )
    {
      v12 = v2[4];
      v11 = v2[3];
      v10 = v2[2];
      v2 += 5;
      G4_VCALL<void>(a1, 200, v6, v10, v11, v12);
      result = (uint32_t *)a1[11];
    }
    else
    {
      if ( v2 + 5 != result )
      {
        v13 = -858993459 * (result - (v2 + 5));
        if ( v13 > 0 )
        {
          v7 = v2;
          do
          {
            sub_67E990(v7, v7[5]);
            v8 = v13-- == 1;
            v7[1] = v7[6];
            v7[2] = v7[7];
            v7[3] = v7[8];
            v7[4] = v7[9];
            v7 += 5;
          }
          while ( !v8 );
          result = (uint32_t *)a1[11];
        }
      }
      v9 = result - 5;
      a1[11] = (uint32_t)(uintptr_t)(v9);
      sub_67E990(v9, 0);
      result = (uint32_t *)a1[11];
    }
  }
LABEL_5:
  if ( a2 == 0 )
  {
    v4 = (uint32_t *)a1[25];
    result = (uint32_t *)a1[26];
    if ( v4 != result )
    {
      while ( 1 )
      {
        v5 = *v4;
        if ( *v4 == 0 )
          goto LABEL_9;
        if ( ((*(int (**)(uint32_t))(*(uint32_t *)v5 + 8))(*v4) & 0x20) != 0 )
        {
          result = (uint32_t *)a1[26];
LABEL_9:
          if ( ++v4 == result )
            return result;
        }
        else
        {
          ++v4;
          G4_VCALL<void>(a1, 200, v5, 1065353216, 0, 4);
          result = (uint32_t *)a1[26];
          if ( v4 == result )
            return result;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A4E40  (binary VA: 0x6a4e40)
// Original: sub_6A4E40
// ----------------------------------------------------------------------------
int sub_6A4E40(int a1, int a2)
{
  int *v2;
  int *v3;
  int v4;
  int v6;
  int *src;
  int v8;
  unsigned int v9;
  int *v10;
  int v11;
  int v12;
  char *v13;
  int v14;
  int v15;
  char *v16;
  int v17;
  char *v18;
  int v19;
  char *dest;

  v2 = *(int **)(a1 + 4);
  v3 = *(int **)(a1 + 8);
  if ( v2 == v3 )
  {
LABEL_7:
    v6 = opNew(0x40u);
    *(uint32_t *)v6 = 0;
    *(uint32_t *)(v6 + 4) = 0;
    *(uint32_t *)(v6 + 8) = 0;
    *(uint32_t *)(v6 + 12) = 0;
    *(uint32_t *)(v6 + 16) = 0;
    *(uint32_t *)(v6 + 20) = 0;
    *(uint32_t *)(v6 + 24) = 0;
    *(uint32_t *)(v6 + 28) = 0;
    *(uint32_t *)(v6 + 32) = 0;
    *(uint32_t *)(v6 + 36) = 0;
    *(uint32_t *)(v6 + 40) = 0;
    *(uint32_t *)(v6 + 44) = 0;
    *(uint32_t *)(v6 + 48) = -1;
    *(uint32_t *)(v6 + 52) = -1;
    *(uint8_t *)(v6 + 56) = 0;
    *(uint8_t *)(v6 + 57) = 0;
    *(uint32_t *)(v6 + 60) = 0;
    sub_67E990((uint32_t *)(v6 + 60), 0);
    *(uint32_t *)v6 = *(uint32_t *)a2;
    *(uint32_t *)(v6 + 4) = *(uint32_t *)(a2 + 4);
    *(uint32_t *)(v6 + 8) = *(uint32_t *)(a2 + 8);
    *(uint32_t *)(v6 + 12) = *(uint32_t *)(a2 + 12);
    *(uint32_t *)(v6 + 16) = *(uint32_t *)(a2 + 16);
    *(uint32_t *)(v6 + 20) = *(uint32_t *)(a2 + 20);
    *(uint32_t *)(v6 + 24) = *(uint32_t *)(a2 + 24);
    *(uint32_t *)(v6 + 28) = *(uint32_t *)(a2 + 28);
    *(uint32_t *)(v6 + 32) = *(uint32_t *)(a2 + 32);
    *(uint32_t *)(v6 + 36) = *(uint32_t *)(a2 + 36);
    *(uint32_t *)(v6 + 40) = *(uint32_t *)(a2 + 40);
    *(uint32_t *)(v6 + 44) = *(uint32_t *)(a2 + 44);
    *(uint32_t *)(v6 + 48) = *(uint32_t *)(a2 + 48);
    *(uint32_t *)(v6 + 52) = *(uint32_t *)(a2 + 52);
    *(uint8_t *)(v6 + 56) = *(uint8_t *)(a2 + 56);
    *(uint8_t *)(v6 + 57) = *(uint8_t *)(a2 + 57);
    sub_67E990((uint32_t *)(v6 + 60), *(uint32_t *)(a2 + 60));
    src = *(int **)(a1 + 8);
    if ( src == *(int **)(a1 + 12) )
    {
      v9 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)(a1 + 4))) >> 2;
      v19 = 4;
      if ( v9 != 0 )
      {
        if ( v9 > 2 * v9 || 2 * v9 > 0x3FFFFFFF )
          v19 = -4;
        else
          v19 = 8 * v9;
      }
      v17 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)(a1 + 4))) >> 2;
      dest = (char *)opNew(v19);
      v10 = (int *)&dest[4 * v17];
      if ( v10 != nullptr )
        *v10 = v6;
      v11 = 0;
      v12 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)(a1 + 4))) >> 2;
      if ( v12 != 0 )
      {
        v11 = 4 * v12;
        memmove(dest, *(const void **)(a1 + 4), 4 * v12);
      }
      v13 = &dest[v11 + 4];
      v14 = 0;
      v15 = ((int32_t)(*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(src))) >> 2;
      if ( v15 != 0 )
      {
        v14 = 4 * v15;
        v18 = v13;
        memmove(v13, src, 4 * v15);
        v13 = v18;
      }
      v16 = &v13[v14];
      if ( *(uint32_t *)(a1 + 4) != 0 )
        opDelete(*(void **)(a1 + 4));
      *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(v16);
      *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(dest);
      *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&dest[v19]);
      return 1;
    }
    else
    {
      v8 = 0;
      if ( src != nullptr )
      {
        *src = v6;
        v8 = *(uint32_t *)(a1 + 8);
      }
      *(uint32_t *)(a1 + 8) = v8 + 4;
      return 1;
    }
  }
  else
  {
    while ( 1 )
    {
      v4 = *v2;
      if ( *(float *)(a2 + 12) == *(float *)(*v2 + 12)
        && *(float *)(v4 + 16) == *(float *)(a2 + 16)
        && *(float *)(v4 + 20) == *(float *)(a2 + 20) )
      {
        break;
      }
      if ( v3 == ++v2 )
        goto LABEL_7;
    }
    *(uint32_t *)v4 = *(uint32_t *)a2;
    *(uint32_t *)(v4 + 4) = *(uint32_t *)(a2 + 4);
    *(uint32_t *)(v4 + 8) = *(uint32_t *)(a2 + 8);
    *(uint32_t *)(v4 + 12) = *(uint32_t *)(a2 + 12);
    *(uint32_t *)(v4 + 16) = *(uint32_t *)(a2 + 16);
    *(uint32_t *)(v4 + 20) = *(uint32_t *)(a2 + 20);
    *(uint32_t *)(v4 + 24) = *(uint32_t *)(a2 + 24);
    *(uint32_t *)(v4 + 28) = *(uint32_t *)(a2 + 28);
    *(uint32_t *)(v4 + 32) = *(uint32_t *)(a2 + 32);
    *(uint32_t *)(v4 + 36) = *(uint32_t *)(a2 + 36);
    *(uint32_t *)(v4 + 40) = *(uint32_t *)(a2 + 40);
    *(uint32_t *)(v4 + 44) = *(uint32_t *)(a2 + 44);
    *(uint32_t *)(v4 + 48) = *(uint32_t *)(a2 + 48);
    *(uint32_t *)(v4 + 52) = *(uint32_t *)(a2 + 52);
    *(uint8_t *)(v4 + 56) = *(uint8_t *)(a2 + 56);
    *(uint8_t *)(v4 + 57) = *(uint8_t *)(a2 + 57);
    sub_67E990((uint32_t *)(v4 + 60), *(uint32_t *)(a2 + 60));
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6A5150  (binary VA: 0x6a5150)
// Original: sub_6A5150
// ----------------------------------------------------------------------------
int sub_6A5150(int *a1, float *a2, float *a3, int a4, uint8_t *a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6a5150)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_6A6740  (binary VA: 0x6a6740)
// Original: sub_6A6740
// ----------------------------------------------------------------------------
long double sub_6A6740(int *a1, int a2, int a3, int a4, int a5)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6a6740)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_6A6A20  (binary VA: 0x6a6a20)
// Original: sub_6A6A20
// ----------------------------------------------------------------------------
float * sub_6A6A20(int *a1, uint32_t *a2, float *a3, int a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6a6a20)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6A6B40  (binary VA: 0x6a6b40)
// Original: sub_6A6B40
// ----------------------------------------------------------------------------
long double sub_6A6B40(int *a1, int a2, int a3, float *a4)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6a6b40)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6A76C0  (binary VA: 0x6a76c0)
// Original: sub_6A76C0
// ----------------------------------------------------------------------------
float * sub_6A76C0(int *a1, int a2, float *a3)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6a76c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6A77C0  (binary VA: 0x6a77c0)
// Original: sub_6A77C0
// ----------------------------------------------------------------------------
int sub_6A77C0(int *a1, float *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6a77c0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6A8470  (binary VA: 0x6a8470)
// Original: sub_6A8470
// ----------------------------------------------------------------------------
bool sub_6A8470(int *a1, float *a2, int a3)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6a8470)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6A8A30  (binary VA: 0x6a8a30)
// Original: sub_6A8A30
// ----------------------------------------------------------------------------
bool sub_6A8A30(int *a1, float *a2, int a3)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6a8a30)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6A8FF0  (binary VA: 0x6a8ff0)
// Original: sub_6A8FF0
// ----------------------------------------------------------------------------
uint32_t * sub_6A8FF0(uint32_t *a1, int a2, int a3, int a4, int a5)
{
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  unsigned int v9;
  int *v10;
  int *v11;
  uint32_t *v12;
  size_t v14;
  size_t n;
  int v16;
  int v17;
  int v18;
  char v19;
  size_t v20;
  uint32_t *v22;
  int v23;

  v5 = a2;
  v19 = 1;
  if ( a3 == 0 && a4 != a2 + 4 )
  {
    v14 = *(uint32_t *)(*(uint32_t *)a5 - 12);
    n = *(uint32_t *)(*(uint32_t *)(a4 + 16) - 12);
    v20 = n;
    if ( n > v14 )
      n = *(uint32_t *)(*(uint32_t *)a5 - 12);
    v16 = memcmp(*(const void **)a5, *(const void **)(a4 + 16), n);
    v17 = v14 - v20;
    if ( v16 == 0 )
      v16 = v17;
    v19 = v16 < 0;
  }
  v6 = (uint32_t *)opNew(0x20u);
  if ( v6 != (uint32_t *)-16 )
  {
    g4_std::string::construct_copy(v6 + 4, a5);
    v7 = 0;
    v8 = 0;
    v9 = ((int32_t)(*(uint32_t *)(a5 + 8) - *(uint32_t *)(a5 + 4))) >> 2;
    v6[5] = 0;
    v6[6] = 0;
    v6[7] = 0;
    if ( v9 != 0 )
    {
      if ( v9 > 0x3FFFFFFF )
        sub_18FFEE0(v9, 0);
      v18 = 4 * v9;
      v8 = opNew(4 * v9);
      v7 = v18;
    }
    v6[5] = v8;
    v6[6] = v8;
    v6[7] = v8 + v7;
    if ( *(uint32_t *)(a5 + 8) != *(uint32_t *)(a5 + 4) )
    {
      v22 = v6;
      v23 = v5;
      v10 = *(int **)(a5 + 4);
      v11 = *(int **)(a5 + 8);
      v12 = (uint32_t *)v8;
      do
      {
        if ( v12 != nullptr )
        {
          *v12 = 0;
          sub_67E990(v12, *v10);
        }
        ++v10;
        ++v12;
      }
      while ( v11 != v10 );
      v6 = v22;
      v8 = (int)(uintptr_t)(v12);
      v5 = v23;
    }
    v6[6] = v8;
  }
  sub_1904970(v19, v6, a4, v5 + 4);
  ++*(uint32_t *)(v5 + 20);
  *a1 = (uint32_t)(uintptr_t)(v6);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6A9170  (binary VA: 0x6a9170)
// Original: sub_6A9170
// ----------------------------------------------------------------------------
int sub_6A9170(int a1, int a2, void **a3)
{
  size_t v3;
  size_t i;
  size_t v5;
  uint32_t *v6;
  size_t v7;
  size_t n;
  int v9;
  uint32_t *v10;
  int v11;
  size_t v12;
  uint32_t *v13;
  int v14;
  int v15;
  int v17;
  typedef size_t _g4_t_v18;
  typedef char _g4_t_v19;
  typedef void *_g4_t_s1;
  typedef size_t _g4_t_v23;
  typedef size_t _g4_t_v24;
  typedef uint32_t _g4_t_v25[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v18)) > _g4_s0 ? (4u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v19)) > _g4_s1 ? (8u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_s1)) > _g4_s2 ? (12u + sizeof(_g4_t_s1)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v23)) > _g4_s3 ? (24u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v24)) > _g4_s4 ? (24u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v25)) > _g4_s5 ? (28u + sizeof(_g4_t_v25)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 4u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 24u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 24u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 28u);

  if ( *(uint32_t *)(a2 + 8) == 0 )
  {
    v11 = a2 + 4;
    goto LABEL_17;
  }
  s1 = *a3;
  v3 = *((uint32_t *)*a3 - 3);
  for ( i = *(uint32_t *)(a2 + 8); ; i = v5 )
  {
    v6 = *(uint32_t **)(i + 16);
    v7 = *(v6 - 3);
    n = v7;
    v18 = i;
    if ( v3 <= v7 )
      n = v3;
    v23 = n;
    v9 = memcmp(s1, *(const void **)(i + 16), n);
    if ( v9 == 0 )
      v9 = v3 - v7;
    if ( v9 >= 0 )
      break;
    v5 = *(uint32_t *)(v18 + 8);
    v19 = 1;
    if ( v5 == 0 )
      goto LABEL_11;
LABEL_4:
    ;
  }
  v5 = *(uint32_t *)(v18 + 12);
  v19 = 0;
  if ( v5 != 0 )
    goto LABEL_4;
LABEL_11:
  v10 = v6;
  v11 = v18;
  v12 = v23;
  v13 = v10;
  v24 = v18;
  if ( v19 == 0 )
    goto LABEL_12;
LABEL_17:
  if ( *(uint32_t *)(a2 + 12) == v11 )
  {
    sub_6A8FF0(v25, a2, 0, v11, (int)(uintptr_t)(a3));
  }
  else
  {
    v17 = sub_19048F0(v11);
    v13 = *(uint32_t **)(v17 + 16);
    v24 = v11;
    v11 = v17;
    v7 = *(v13 - 3);
    s1 = *a3;
    v3 = *((uint32_t *)*a3 - 3);
    v12 = v3;
    if ( v7 <= v3 )
      v12 = *(v13 - 3);
LABEL_12:
    v14 = memcmp(v13, s1, v12);
    v15 = v7 - v3;
    if ( v14 != 0 )
      v15 = v14;
    if ( v15 >= 0 )
    {
      *(uint32_t *)a1 = v11;
      *(uint8_t *)(a1 + 4) = 0;
      return a1;
    }
    sub_6A8FF0(v25, a2, 0, v24, (int)(uintptr_t)(a3));
  }
  *(uint32_t *)a1 = v25[0];
  *(uint8_t *)(a1 + 4) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6A92E0  (binary VA: 0x6a92e0)
// Original: sub_6A92E0
// ----------------------------------------------------------------------------
void sub_6A92E0(int a1, void **a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_6a92e0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6A9490  (binary VA: 0x6a9490)
// Original: sub_6A9490
// ----------------------------------------------------------------------------
int sub_6A9490(uint32_t *a1, int a2, int a3)
{
  int result;
  int v4;
  typedef void (*_g4_t_v5)(uint32_t *, int, int, int, uint8_t *);
  typedef uint8_t _g4_t_v6[16];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v6)) > _g4_s1 ? (28u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 28u);

  result = a1[45];
  if ( result != 0 )
  {
    glf::Mutex::Lock((glf::Mutex::Self *)(a1 + 92));
    v5 = *(void (**)(uint32_t *, int, int, int, uint8_t *))(*a1 + 180);
    g4_std::string::construct_copy(v6, a2);
    v4 = g4_std::map_string_vector_Gangstar_H_5c11dd::opIndex(a1 + 48, a2);
    v5(a1, a3, v4, 1, v6);
    g4_std::string::Destroy(v6);
    return glf::Mutex::Unlock((glf::Mutex::Self *)(a1 + 92));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A9550  (binary VA: 0x6a9550)
// Original: sub_6A9550
// ----------------------------------------------------------------------------
int sub_6A9550(int *a1, float *a2, float *a3, int32_t a4, int a5, char a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6a9550)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_6AA830  (binary VA: 0x6aa830)
// Original: sub_6AA830
// ----------------------------------------------------------------------------
int sub_6AA830(int *a1, int a2, int a3, char a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6aa830)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6AA960  (binary VA: 0x6aa960)
// Original: sub_6AA960
// ----------------------------------------------------------------------------
int sub_6AA960(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6aa960)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6AB490  (binary VA: 0x6ab490)
// Original: sub_6AB490
// ----------------------------------------------------------------------------
int sub_6AB490(int *a1, uint32_t *a2)
{
  int *v2;
  void **v3;
  void **v4;
  void **v5;
  void *v6;
  uint32_t *v7;
  uint32_t *v8;
  int *i;
  int v10;
  unsigned int v11;
  char *dest;
  int v13;
  int v14;
  int *v16;
  int *v17;
  int *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  int v22;
  int v23;
  void **v24;
  void *src;
  uint32_t *v26;

  v2 = a1;
  v3 = (void **)a1[4];
  if ( v3 != (void **)a1[5] )
  {
    v4 = (void **)a1[4];
    v24 = v4;
    v5 = (void **)a1[5];
    do
    {
      v6 = v4[12];
      *v4 = &off_204A200;
      if ( v6 != nullptr )
        opDelete(v6);
      v4 += 29;
    }
    while ( v5 != v4 );
    v3 = v24;
    v2 = a1;
  }
  v2[5] = (int)(uintptr_t)(v3);
  v7 = (uint32_t *)*a2;
  v26 = (uint32_t *)a2[1];
  if ( 1332920885 * (((int32_t)((int)(uintptr_t)(v26) - *a2)) >> 2) == 0 )
    return 0;
  if ( v7 != v26 )
  {
    v8 = (uint32_t *)*a2;
    for ( i = v2; ; v3 = (void **)i[5] )
    {
      if ( (void **)i[6] == v3 )
      {
        v18 = i;
        v21 = v7;
        g4_std::vector_PhysicsBox_543af4::M_insert_aux(i + 4, v3, v8);
        v7 = v21;
        i = v18;
      }
      else
      {
        if ( v3 != nullptr )
        {
          *v3 = &off_204A200;
          v3[1] = (void *)v8[1];
          v3[2] = (void *)v8[2];
          v3[3] = (void *)v8[3];
          v3[4] = (void *)v8[4];
          v3[5] = (void *)v8[5];
          v3[6] = (void *)v8[6];
          v3[7] = (void *)v8[7];
          v3[8] = (void *)v8[8];
          v3[9] = (void *)v8[9];
          v3[10] = (void *)v8[10];
          v3[11] = (void *)v8[11];
          v10 = v8[13] - v8[12];
          v3[12] = nullptr;
          v11 = v10 >> 2;
          v3[13] = nullptr;
          v3[14] = nullptr;
          if ( v11 != 0 )
          {
            if ( v11 > 0x3FFFFFFF )
              sub_18FFEE0(v7, i);
            v16 = i;
            v19 = v7;
            v22 = 4 * v11;
            dest = (char *)opNew(4 * v11);
            i = v16;
            v7 = v19;
          }
          else
          {
            v22 = 0;
            dest = nullptr;
          }
          v3[12] = dest;
          v3[13] = dest;
          v3[14] = &dest[v22];
          src = (void *)v8[12];
          v23 = 0;
          v13 = ((int32_t)(v8[13] - (int)(uintptr_t)(src))) >> 2;
          if ( v13 != 0 )
          {
            v17 = i;
            v23 = 4 * v13;
            v20 = v7;
            memmove(dest, src, 4 * v13);
            v7 = v20;
            i = v17;
          }
          v3[13] = &dest[v23];
          v3[15] = (void *)v8[15];
          v3[16] = (void *)v8[16];
          v3[17] = (void *)v8[17];
          v3[18] = (void *)v8[18];
          v3[19] = (void *)v8[19];
          v3[20] = (void *)v8[20];
          v3[21] = (void *)v8[21];
          v3[22] = (void *)v8[22];
          v3[23] = (void *)v8[23];
          v3[24] = (void *)v8[24];
          v3[25] = (void *)v8[25];
          v3[26] = (void *)v8[26];
          v3[27] = (void *)v8[27];
          v3[28] = (void *)v8[28];
          v14 = i[5];
        }
        else
        {
          v14 = 0;
        }
        i[5] = v14 + 116;
      }
      v8 += 29;
      if ( v26 == v8 )
        break;
    }
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6AB710  (binary VA: 0x6ab710)
// Original: sub_6AB710
// ----------------------------------------------------------------------------
int sub_6AB710(int a1, int a2, int a3)
{
  uint32_t *v5;
  int v6;
  int v7;
  float *v8;
  float v9; // xmm3_4
  float v10; // xmm0_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  int v13;
  bool v14;
  float v15; // xmm0_4
  int v16;
  int v17;
  typedef uint32_t *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef int _g4_t_v25;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (12u + sizeof(_g4_t_v19)) > _g4_s0 ? (12u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (60u + sizeof(_g4_t_v20)) > _g4_s1 ? (60u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (76u + sizeof(_g4_t_v21)) > _g4_s2 ? (76u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (80u + sizeof(_g4_t_v22)) > _g4_s3 ? (80u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (84u + sizeof(_g4_t_v23)) > _g4_s4 ? (84u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (88u + sizeof(_g4_t_v24)) > _g4_s5 ? (88u + sizeof(_g4_t_v24)) : _g4_s5,
    _g4_s7 = (92u + sizeof(_g4_t_v25)) > _g4_s6 ? (92u + sizeof(_g4_t_v25)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 12u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 60u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 76u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 80u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 84u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 88u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 92u);

  v5 = *(uint32_t **)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 24) + 64) + 16) + 4 * a2);
  v20 = a2 + 4;
  v6 = v5[2];
  v7 = v6 - *(uint32_t *)(a1 + 4 * (a2 + 4) + 12);
  if ( v7 < 0 )
    v7 += v5[3];
  for ( ; v7 != 0; --v7 )
  {
    v17 = v6 - v7;
    if ( v6 - v7 < 0 )
      v17 += v5[3];
    v8 = (float *)(v5[4] + 32 * v17);
    v9 = v8[3];
    if ( v9 > 0.0 )
    {
      v10 = v8[4] + *v8;
      v11 = v8[5] + v8[1];
      v12 = v8[6] + v8[2];
      v13 = *(uint32_t *)(a3 + 4);
      v14 = v13 == *(uint32_t *)(a3 + 8);
      v24 = v9;
      v25 = -16777216;
      v15 = v10 * 50.0;
      v21 = v15;
      v22 = v11 * 50.0;
      v23 = v12 * 50.0;
      if ( v14 )
      {
        v19 = v5;
        g4_std::vector_PhysicsTyremarkInfo_a19115::M_insert_aux(a3, v13, &v21);
        v5 = v19;
        v6 = v19[2];
      }
      else
      {
        v16 = 0;
        if ( v13 != 0 )
        {
          *(float *)v13 = v15;
          *(float *)(v13 + 4) = v22;
          *(float *)(v13 + 8) = v23;
          *(float *)(v13 + 12) = v24;
          *(uint32_t *)(v13 + 16) = v25;
          v16 = *(uint32_t *)(a3 + 4);
        }
        *(uint32_t *)(a3 + 4) = v16 + 20;
        v6 = v5[2];
      }
    }
  }
  *(uint32_t *)(a1 + 4 * v20 + 12) = v6;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6AB890  (binary VA: 0x6ab890)
// Original: sub_6AB890
// ----------------------------------------------------------------------------
int sub_6AB890(int a1, int a2, int a3)
{
  int v3;

  v3 = *(uint32_t *)(a1 + 24);
  if ( v3 != 0 && a2 >= 0 && *(uint32_t *)(v3 + 64) != 0 && a2 < *(char *)(*(uint32_t *)(v3 + 28) + 32) )
    return sub_6AB710(a1, a2, a3);
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6AB8F0  (binary VA: 0x6ab8f0)
// Original: sub_6AB8F0
// ----------------------------------------------------------------------------
uint32_t * sub_6AB8F0(uint32_t *a1, int a2)
{
  uint32_t *result;
  int v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  typedef uint32_t *_g4_t_v9;
  typedef int _g4_t_v10;
  typedef uint32_t *_g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v10)) > _g4_s1 ? (4u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v11)) > _g4_s2 ? (8u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v12)) > _g4_s3 ? (12u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v13)) > _g4_s4 ? (24u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v14)) > _g4_s5 ? (28u + sizeof(_g4_t_v14)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 24u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);

  result = a1;
  v3 = *(uint32_t *)(a2 + 148);
  *a1 = 0;
  v12 = v3;
  a1[1] = 0;
  a1[2] = 0;
  if ( v3 != 0 )
  {
    v4 = *(uint32_t **)(v3 + 24);
    if ( v4 != nullptr && *(uint8_t *)(v4[7] + 32) != 0 )
    {
      v5 = 0;
      v6 = 0;
      v11 = nullptr;
      v10 = 0;
      v9 = nullptr;
      while ( 1 )
      {
        v7 = v4[19];
        v14 = *(uint32_t *)(*(uint32_t *)(v4[13] + 8) + v6 + 32);
        v13 = *(uint32_t *)(v7 + v5 + 112);
        if ( v9 == v11 )
        {
          g4_std::vector_PhysicsSuspensionInfo_ba5655::M_insert_aux(a1, v9, &v13);
        }
        else
        {
          if ( v9 != nullptr )
          {
            v8 = v13;
            v9[1] = v14;
            *v9 = v8;
            v9 = (uint32_t *)a1[1];
          }
          a1[1] = (uint32_t)(uintptr_t)(v9 + 2);
        }
        ++v10;
        v6 += 48;
        v5 += 224;
        v4 = *(uint32_t **)(v12 + 24);
        if ( v10 >= *(uint8_t *)(v4[7] + 32) )
          break;
        v9 = (uint32_t *)a1[1];
        v11 = (uint32_t *)a1[2];
      }
      return a1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6ABA20  (binary VA: 0x6aba20)
// Original: sub_6ABA20
// ----------------------------------------------------------------------------
int sub_6ABA20(int a1)
{
  int result;
  int v2;
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v3;
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v4;
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v9;
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v10;
  int j;
  int Value;
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v13;
  int k;
  int v15;
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v16;
  int m;
  int v18;
  int address;
  typedef hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *_g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_i;
  typedef uint8_t _g4_t_v24[29];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v20)) > _g4_s0 ? (0u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v21)) > _g4_s1 ? (16u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v22)) > _g4_s2 ? (20u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_i)) > _g4_s3 ? (24u + sizeof(_g4_t_i)) : _g4_s3,
    _g4_s5 = (31u + sizeof(_g4_t_v24)) > _g4_s4 ? (31u + sizeof(_g4_t_v24)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 0u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 16u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 20u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 24u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 31u);

  result = *(uint32_t *)(a1 + 180);
  if ( result != 0 )
  {
    hkpWorld::lock(*(hkpWorld::Self **)(a1 + 180));
    v2 = a1;
    if ( *(uint32_t *)(a1 + 296) != 0 )
    {
      sub_6B4810(*(uint32_t *)(a1 + 296));
      v2 = a1;
      *(uint32_t *)(a1 + 296) = 0;
    }
    if ( *(uint32_t *)(v2 + 184) != 0 )
    {
      sub_6B4810(*(uint32_t *)(v2 + 184));
      v2 = a1;
    }
    hkpWorld::unlock(*(hkpWorld::Self **)(v2 + 180));
    v22 = *(uint32_t *)(a1 + 204);
    for ( i = a1 + 196; i != v22; v22 = sub_1904890(v22) )
    {
      v3 = *(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> **)(v22 + 24);
      v4 = *(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> **)(v22 + 20);
      v5 = v4;
      if ( (unsigned int)(v3 - v4) >> 2 != 0 )
      {
        v6 = 0;
        v7 = 0;
        while ( 1 )
        {
          v8 = *((uint32_t *)v4 + v6);
          if ( v8 != 0 )
          {
            G4_VCALL<void>(v8, 4);
            v5 = *(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> **)(v22 + 20);
            v3 = *(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> **)(v22 + 24);
          }
          v6 = ++v7;
          if ( v7 >= (v3 - v5) >> 2 )
            break;
          v4 = v5;
        }
      }
      if ( v3 != v5 )
      {
        v9 = v5;
        do
        {
          v20 = v9;
          v9 = (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)((char *)v9 + 4);
          sub_67E990(v20, 0);
        }
        while ( v9 != v3 );
      }
      *(uint32_t *)(v22 + 24) = (uint32_t)(uintptr_t)(v5);
    }
    g4_std::Rb_tree_string_pair_string_const_55a534::M_erase(
      a1 + 192,
      *(void **)(a1 + 200));
    v10 = (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280);
    *(uint32_t *)(a1 + 204) = i;
    *(uint32_t *)(a1 + 200) = 0;
    *(uint32_t *)(a1 + 208) = i;
    *(uint32_t *)(a1 + 212) = 0;
    for ( j = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getIterator((hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280));
          ;
          j = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getNext(v10, j) )
    {
      hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)v24, (int)(uintptr_t)v10, j);
      if ( v24[0] == 0 )
        break;
      Value = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v10, j);
      sub_6B4810(Value);
    }
    hkCachedHashMap_hkStringMapOperations_hk_b9db0c::clear(v10);
    v13 = (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264);
    for ( k = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getIterator((hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264));
          ;
          k = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getNext(v13, k) )
    {
      hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)v24, (int)(uintptr_t)v13, k);
      if ( v24[0] == 0 )
        break;
      v15 = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v13, k);
      sub_6B4810(v15);
    }
    hkCachedHashMap_hkStringMapOperations_hk_b9db0c::clear(v13);
    v16 = (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 248);
    for ( m = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getIterator((hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 248));
          ;
          m = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getNext(v16, m) )
    {
      hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)v24, (int)(uintptr_t)v16, m);
      if ( v24[0] == 0 )
        break;
      v18 = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v16, m);
      if ( v18 != 0 )
      {
        v21 = v18;
        address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
        (*(void (**)(uint32_t, int, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
          *(uint32_t *)(*(uint32_t *)address + 44),
          v21,
          208);
      }
    }
    hkCachedHashMap_hkStringMapOperations_hk_b9db0c::clear(v16);
    result = *(uint32_t *)(a1 + 180);
    if ( result != 0 )
    {
      result = sub_6B4810(*(uint32_t *)(a1 + 180));
      *(uint32_t *)(a1 + 180) = 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6ABD10  (binary VA: 0x6abd10)
// Original: sub_6ABD10
// ----------------------------------------------------------------------------
int sub_6ABD10(int a1)
{
  return ((sub_6ABD20(a1 - 172)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6ABD20  (binary VA: 0x6abd20)
// Original: sub_6ABD20
// ----------------------------------------------------------------------------
void sub_6ABD20(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_6abd20)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC060  (binary VA: 0x6ac060)
// Original: sub_6AC060
// ----------------------------------------------------------------------------
int sub_6AC060(int a1)
{
  return ((sub_6AC070(a1 - 172)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC070  (binary VA: 0x6ac070)
// Original: sub_6AC070
// ----------------------------------------------------------------------------
void sub_6AC070(int a1)
{
  int address;

  sub_6ABD20(a1);
  if ( a1 != 0 )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    (*(void (**)(uint32_t, int, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
      *(uint32_t *)(*(uint32_t *)address + 44),
      a1,
      372);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6AC0D0  (binary VA: 0x6ac0d0)
// Original: sub_6AC0D0
// ----------------------------------------------------------------------------
int sub_6AC0D0(int a1, int a2, int a3, int a4)
{
  int result;
  uint32_t *v5;
  int v6;
  int v7;
  int32_t v8; // ett
  int v9;
  uint32_t *v10;
  int v11;
  uint32_t *v12;
  int v13;
  hkpTriggerVolume::Self *v14;
  hkpRigidBody::Self *v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_address;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef uint32_t _g4_t_v20[11];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v16)) > _g4_s0 ? (0u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_address)) > _g4_s1 ? (8u + sizeof(_g4_t_address)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v18)) > _g4_s2 ? (12u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v19)) > _g4_s3 ? (28u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v20)) > _g4_s4 ? (32u + sizeof(_g4_t_v20)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 0u);
  _g4_t_address &address = *reinterpret_cast<_g4_t_address *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 28u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 32u);

  result = 0;
  if ( a2 != 0 && *(uint32_t *)(a2 + 12) != 0 )
  {
    result = 1;
    if ( *(int *)(a2 + 12) > 0 )
    {
      address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v18 = 0;
      while ( 1 )
      {
        v5 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                         *(uint32_t *)(*(uint32_t *)address + 44),
                         88);
        sub_6CB240(v5, a1);
        v5[1] = *(uint32_t *)(*(uint32_t *)(a2 + 8) + 4 * v18);
        if ( G4_VCALL<uint8_t>(v5, 220, a3) == 0 )
          return 0;
        v6 = v5[1];
        if ( *(uint16_t *)(v6 + 6) != 0 )
        {
          do
          {
            HIWORD(v7) = HIWORD(*(uint32_t *)(v6 + 4));
            LOWORD(v7) = 0;
            v8 = *(uint32_t *)(v6 + 4);
          }
          while ( v8 != __sync_val_compare_and_swap(
                          (volatile int32_t *)(v6 + 4),
                          v8,
                          v7 | (uint16_t)(v8 + 1)) );
        }
        v9 = *(uint32_t *)(*v5 - 12);
        v19 = 0;
        sub_67E990(&v19, (int)(uintptr_t)(v5) + v9);
        v10 = *(uint32_t **)(a4 + 4);
        if ( v10 == *(uint32_t **)(a4 + 8) )
        {
          g4_std::vector_Gangstar_Handle_PhysicsB_42f344::M_insert_aux(a4, v10, &v19);
        }
        else
        {
          v11 = 0;
          if ( v10 != nullptr )
          {
            *v10 = 0;
            sub_67E990(v10, v19);
            v11 = *(uint32_t *)(a4 + 4);
          }
          *(uint32_t *)(a4 + 4) = v11 + 4;
        }
        sub_67E990(&v19, 0);
        if ( *(uint8_t *)(a3 + 52) != 0 )
        {
          v12 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                            *(uint32_t *)(*(uint32_t *)address + 44),
                            8);
          v13 = v5[1];
          *v12 = (uint32_t)(uintptr_t)(&off_20550E8);
          v12[1] = ((uint32_t)(uintptr_t)&off_2055118);
          v16 = v13;
          hkpEntity::addEntityListener(v13, v12 + 1);
          hkpEntity::addContactListener(v16, v12);
          if ( (*(uint32_t *)(v5[1] + 44) & 0x1F) == 0xA )
          {
LABEL_18:
            v14 = (hkpTriggerVolume::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                        *(uint32_t *)(*(uint32_t *)address + 44),
                                        72);
            v15 = (hkpRigidBody::Self *)v5[1];
            hkpTriggerVolume::Construct(v14, v15);
            *(uint32_t *)v14 = ((uint32_t)(uintptr_t)&off_2055148);
            *((uint32_t *)v14 + 2) = ((uint32_t)(uintptr_t)&off_205518C);
            *((uint32_t *)v14 + 3) = ((uint32_t)(uintptr_t)&off_20551B4);
            *((uint32_t *)v14 + 4) = ((uint32_t)(uintptr_t)&off_20551CC);
            if ( v15 != nullptr )
            {
              (*(void (**)(uint32_t *, uint32_t **, uint32_t, uint32_t *))(**((uint32_t **)v15 + 4) + 24))(
                *((uint32_t **)v15 + 4),
                (uint32_t **)v15 + 60,
                0,
                v20);
              *((uint32_t *)v14 + 17) = v20[6];
            }
            else
            {
              *((uint32_t *)v14 + 17) = 0;
            }
            sub_6B4810(v14);
          }
        }
        else if ( (*(uint32_t *)(v5[1] + 44) & 0x1F) == 0xA )
        {
          goto LABEL_18;
        }
        if ( ++v18 >= (int32_t)*(uint32_t *)(a2 + 12) )
          return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6AC370  (binary VA: 0x6ac370)
// Original: sub_6AC370
// ----------------------------------------------------------------------------
void sub_6AC370(int a1)
{
  reinterpret_cast<PhysicsBody *>(static_cast<uintptr_t>(a1))->PhysicsBody::~PhysicsBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6AC440  (binary VA: 0x6ac440)
// Original: sub_6AC440
// ----------------------------------------------------------------------------
int sub_6AC440(uint32_t *a1)
{
  return ((sub_6AC450((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC450  (binary VA: 0x6ac450)
// Original: sub_6AC450
// ----------------------------------------------------------------------------
void sub_6AC450(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterBody *>(a1)->PhysicsCharacterBody::~PhysicsCharacterBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6AC4B0  (binary VA: 0x6ac4b0)
// Original: sub_6AC4B0
// ----------------------------------------------------------------------------
int sub_6AC4B0(uint32_t *a1)
{
  return ((sub_6AC4C0((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC4C0  (binary VA: 0x6ac4c0)
// Original: sub_6AC4C0
// ----------------------------------------------------------------------------
void sub_6AC4C0(int *a1)
{
  *a1 = (int)(uintptr_t)(&off_205346C);
  a1[1] = (int)(uintptr_t)(&off_20535E0);
  sub_663A30(a1, (int *)((uint32_t)(uintptr_t)&off_205343C));
  sub_6AC370((int)(uintptr_t)(a1 + 1));
}

// ----------------------------------------------------------------------------
// Function: sub_6AC520  (binary VA: 0x6ac520)
// Original: sub_6AC520
// ----------------------------------------------------------------------------
void sub_6AC520(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2053088);
  sub_6AC370(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC540  (binary VA: 0x6ac540)
// Original: sub_6AC540
// ----------------------------------------------------------------------------
void sub_6AC540(void *a1)
{
  reinterpret_cast<PhysicsBody *>(a1)->PhysicsBody::~PhysicsBody();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC580  (binary VA: 0x6ac580)
// Original: sub_6AC580
// ----------------------------------------------------------------------------
int sub_6AC580(uint32_t *a1)
{
  return ((sub_6AC590((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC590  (binary VA: 0x6ac590)
// Original: sub_6AC590
// ----------------------------------------------------------------------------
void sub_6AC590(int *a1)
{
  int v1;

  *a1 = (int)(uintptr_t)(&off_2052CAC);
  a1[20] = (int)(uintptr_t)(&off_2052E30);
  v1 = a1[14];
  if ( v1 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v1 + 4))(a1[14]);
    a1[14] = 0;
  }
  a1[15] = 0;
  a1[16] = 0;
  sub_663A30(a1, (int *)((uint32_t)(uintptr_t)&off_2052C7C));
  sub_6AC370((int)(uintptr_t)(a1 + 20));
}

// ----------------------------------------------------------------------------
// Function: sub_6AC610  (binary VA: 0x6ac610)
// Original: sub_6AC610
// ----------------------------------------------------------------------------
int sub_6AC610(uint32_t *a1)
{
  return ((sub_6AC620((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC620  (binary VA: 0x6ac620)
// Original: sub_6AC620
// ----------------------------------------------------------------------------
void sub_6AC620(int *a1)
{
  int v1;
  void *v2;

  *a1 = (int)(uintptr_t)(&off_205272C);
  a1[31] = (int)(uintptr_t)(&off_20528B8);
  v1 = a1[1];
  if ( v1 != 0 )
    (*(void (**)(int))(*(uint32_t *)v1 + 4))(a1[1]);
  v2 = (void *)a1[15];
  a1[1] = 0;
  if ( v2 != nullptr )
  {
    sub_6724F0((int)(uintptr_t)(v2));
    opDelete(v2);
  }
  a1[15] = 0;
  sub_663A30(a1, (int *)((uint32_t)(uintptr_t)&off_20526FC));
  sub_6AC370((int)(uintptr_t)(a1 + 31));
}

// ----------------------------------------------------------------------------
// Function: sub_6AC6C0  (binary VA: 0x6ac6c0)
// Original: sub_6AC6C0
// ----------------------------------------------------------------------------
int sub_6AC6C0(uint32_t *a1)
{
  return ((sub_6AC6D0((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC6D0  (binary VA: 0x6ac6d0)
// Original: sub_6AC6D0
// ----------------------------------------------------------------------------
void sub_6AC6D0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokRigidBody *>(a1)->PhysicsHavokRigidBody::~PhysicsHavokRigidBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6AC700  (binary VA: 0x6ac700)
// Original: sub_6AC700
// ----------------------------------------------------------------------------
int sub_6AC700(uint32_t *a1)
{
  return ((sub_6AC720((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC710  (binary VA: 0x6ac710)
// Original: sub_6AC710
// ----------------------------------------------------------------------------
int sub_6AC710(int a1)
{
  return ((sub_6AC720(a1 - 144)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC720  (binary VA: 0x6ac720)
// Original: sub_6AC720
// ----------------------------------------------------------------------------
void sub_6AC720(int *a1)
{
  int v1;

  *a1 = (int)((uint32_t)(uintptr_t)&off_2051E0C);
  a1[36] = (int)((uint32_t)(uintptr_t)&off_2051E9C);
  v1 = a1[37];
  a1[38] = (int)((uint32_t)(uintptr_t)&off_2052090);
  if ( v1 != 0 )
  {
    G4_VCALL<void>(v1, 56);
    G4_VCALL<void>(a1[37], 48);
    sub_6B4810(a1[37]);
    a1[37] = 0;
  }
  a1[36] = (int)(uintptr_t)(&off_205154C);
  a1[38] = (int)(uintptr_t)(&off_2051740);
  sub_6640D0(a1, (int *)((uint32_t)(uintptr_t)&off_2051DC4));
  sub_6AC370((int)(uintptr_t)(a1 + 38));
}

// ----------------------------------------------------------------------------
// Function: sub_6AC7D0  (binary VA: 0x6ac7d0)
// Original: sub_6AC7D0
// ----------------------------------------------------------------------------
int sub_6AC7D0(uint32_t *a1)
{
  return ((sub_6AC7F0((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC7E0  (binary VA: 0x6ac7e0)
// Original: sub_6AC7E0
// ----------------------------------------------------------------------------
int sub_6AC7E0(int a1)
{
  return ((sub_6AC7F0(a1 - 144)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC7F0  (binary VA: 0x6ac7f0)
// Original: sub_6AC7F0
// ----------------------------------------------------------------------------
void sub_6AC7F0(int *a1)
{
  int v1;

  *a1 = (int)((uint32_t)(uintptr_t)&off_2050E0C);
  a1[36] = (int)((uint32_t)(uintptr_t)&off_2050EA0);
  v1 = a1[37];
  a1[38] = (int)((uint32_t)(uintptr_t)&off_2051094);
  if ( v1 != 0 )
  {
    G4_VCALL<void>(v1, 4);
    a1[37] = 0;
  }
  a1[36] = (int)(uintptr_t)(&off_205054C);
  a1[38] = (int)(uintptr_t)(&off_2050740);
  sub_65F570(a1, (int *)((uint32_t)(uintptr_t)&off_2050DC4));
  sub_6AC370((int)(uintptr_t)(a1 + 38));
}

// ----------------------------------------------------------------------------
// Function: sub_6AC880  (binary VA: 0x6ac880)
// Original: sub_6AC880
// ----------------------------------------------------------------------------
int sub_6AC880(uint32_t *a1)
{
  return ((sub_6AC8A0((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC890  (binary VA: 0x6ac890)
// Original: sub_6AC890
// ----------------------------------------------------------------------------
int sub_6AC890(int a1)
{
  return ((sub_6AC8A0(a1 - 100)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC8A0  (binary VA: 0x6ac8a0)
// Original: sub_6AC8A0
// ----------------------------------------------------------------------------
void sub_6AC8A0(int *a1)
{
  int v1;

  *a1 = (int)((uint32_t)(uintptr_t)&off_205018C);
  a1[25] = (int)((uint32_t)(uintptr_t)&off_2050220);
  v1 = a1[26];
  a1[27] = (int)((uint32_t)(uintptr_t)&off_2050414);
  if ( v1 != 0 )
  {
    G4_VCALL<void>(v1, 56);
    G4_VCALL<void>(a1[26], 48);
    sub_6B4810(a1[26]);
    a1[26] = 0;
  }
  a1[25] = (int)(uintptr_t)(&off_204F8CC);
  a1[27] = (int)(uintptr_t)(&off_204FAC0);
  sub_65EC90(a1, (int *)((uint32_t)(uintptr_t)&off_2050144));
  sub_6AC370((int)(uintptr_t)(a1 + 27));
}

// ----------------------------------------------------------------------------
// Function: sub_6AC930  (binary VA: 0x6ac930)
// Original: sub_6AC930
// ----------------------------------------------------------------------------
int sub_6AC930(uint32_t *a1)
{
  return ((sub_6AC950((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC940  (binary VA: 0x6ac940)
// Original: sub_6AC940
// ----------------------------------------------------------------------------
int sub_6AC940(int a1)
{
  return ((sub_6AC950(a1 - 96)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC950  (binary VA: 0x6ac950)
// Original: sub_6AC950
// ----------------------------------------------------------------------------
void sub_6AC950(int *a1)
{
  int v1;

  *a1 = (int)((uint32_t)(uintptr_t)&off_204F50C);
  a1[24] = (int)((uint32_t)(uintptr_t)&off_204F5A0);
  v1 = a1[25];
  a1[26] = (int)((uint32_t)(uintptr_t)&off_204F794);
  if ( v1 != 0 )
  {
    G4_VCALL<void>(v1, 56);
    G4_VCALL<void>(a1[25], 48);
    sub_6B4810(a1[25]);
    a1[25] = 0;
  }
  a1[24] = (int)(uintptr_t)(&off_204EC4C);
  a1[26] = (int)(uintptr_t)(&off_204EE40);
  sub_65E510(a1, (int *)((uint32_t)(uintptr_t)&off_204F4C4));
  sub_6AC370((int)(uintptr_t)(a1 + 26));
}

// ----------------------------------------------------------------------------
// Function: sub_6AC9E0  (binary VA: 0x6ac9e0)
// Original: sub_6AC9E0
// ----------------------------------------------------------------------------
int sub_6AC9E0(uint32_t *a1)
{
  return ((sub_6ACA00((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC9F0  (binary VA: 0x6ac9f0)
// Original: sub_6AC9F0
// ----------------------------------------------------------------------------
int sub_6AC9F0(int a1)
{
  return ((sub_6ACA00(a1 - 80)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACA00  (binary VA: 0x6aca00)
// Original: sub_6ACA00
// ----------------------------------------------------------------------------
void sub_6ACA00(int a1)
{
  reinterpret_cast<PhysicsHavokCharacterBody *>(static_cast<uintptr_t>(a1))->PhysicsHavokCharacterBody::~PhysicsHavokCharacterBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6ACAF0  (binary VA: 0x6acaf0)
// Original: sub_6ACAF0
// ----------------------------------------------------------------------------
void sub_6ACAF0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2053088);
  sub_6AC370((int)(uintptr_t)(a1));
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACB30  (binary VA: 0x6acb30)
// Original: sub_6ACB30
// ----------------------------------------------------------------------------
int sub_6ACB30(char *a1)
{
  return ((sub_6ACB40(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACB40  (binary VA: 0x6acb40)
// Original: sub_6ACB40
// ----------------------------------------------------------------------------
void sub_6ACB40(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokRigidBody *>(a1)->PhysicsHavokRigidBody::~PhysicsHavokRigidBody();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACB90  (binary VA: 0x6acb90)
// Original: sub_6ACB90
// ----------------------------------------------------------------------------
int sub_6ACB90(char *a1)
{
  return ((sub_6ACBA0(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACBA0  (binary VA: 0x6acba0)
// Original: sub_6ACBA0
// ----------------------------------------------------------------------------
void sub_6ACBA0(int *a1)
{
  *a1 = (int)(uintptr_t)(&off_205346C);
  a1[1] = (int)(uintptr_t)(&off_20535E0);
  sub_663A30(a1, (int *)((uint32_t)(uintptr_t)&off_205343C));
  sub_6AC370((int)(uintptr_t)(a1 + 1));
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACC00  (binary VA: 0x6acc00)
// Original: sub_6ACC00
// ----------------------------------------------------------------------------
int sub_6ACC00(char *a1)
{
  return ((sub_6ACC10(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACC10  (binary VA: 0x6acc10)
// Original: sub_6ACC10
// ----------------------------------------------------------------------------
void sub_6ACC10(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterBody *>(a1)->PhysicsCharacterBody::~PhysicsCharacterBody();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACC80  (binary VA: 0x6acc80)
// Original: sub_6ACC80
// ----------------------------------------------------------------------------
int sub_6ACC80(uint32_t *a1)
{
  return sub_6ACCA0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6ACC90  (binary VA: 0x6acc90)
// Original: sub_6ACC90
// ----------------------------------------------------------------------------
int sub_6ACC90(int a1)
{
  return sub_6ACCA0(a1 - 144);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACCA0  (binary VA: 0x6acca0)
// Original: sub_6ACCA0
// ----------------------------------------------------------------------------
int sub_6ACCA0(int *a1)
{
  int v1;
  int address;

  *a1 = (int)((uint32_t)(uintptr_t)&off_2051E0C);
  a1[36] = (int)((uint32_t)(uintptr_t)&off_2051E9C);
  v1 = a1[37];
  a1[38] = (int)((uint32_t)(uintptr_t)&off_2052090);
  if ( v1 != 0 )
  {
    G4_VCALL<void>(v1, 56);
    G4_VCALL<void>(a1[37], 48);
    sub_6B4810(a1[37]);
    a1[37] = 0;
  }
  a1[36] = (int)(uintptr_t)(&off_205154C);
  a1[38] = (int)(uintptr_t)(&off_2051740);
  sub_6640D0(a1, (int *)((uint32_t)(uintptr_t)&off_2051DC4));
  sub_6AC370((int)(uintptr_t)(a1 + 38));
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  return (*(int (**)(uint32_t, int *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
           *(uint32_t *)(*(uint32_t *)address + 44),
           a1,
           232);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACD80  (binary VA: 0x6acd80)
// Original: sub_6ACD80
// ----------------------------------------------------------------------------
int sub_6ACD80(uint32_t *a1)
{
  return sub_6ACDA0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6ACD90  (binary VA: 0x6acd90)
// Original: sub_6ACD90
// ----------------------------------------------------------------------------
int sub_6ACD90(int a1)
{
  return sub_6ACDA0(a1 - 96);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACDA0  (binary VA: 0x6acda0)
// Original: sub_6ACDA0
// ----------------------------------------------------------------------------
int sub_6ACDA0(int *a1)
{
  int v1;
  int address;

  *a1 = (int)((uint32_t)(uintptr_t)&off_204F50C);
  a1[24] = (int)((uint32_t)(uintptr_t)&off_204F5A0);
  v1 = a1[25];
  a1[26] = (int)((uint32_t)(uintptr_t)&off_204F794);
  if ( v1 != 0 )
  {
    G4_VCALL<void>(v1, 56);
    G4_VCALL<void>(a1[25], 48);
    sub_6B4810(a1[25]);
    a1[25] = 0;
  }
  a1[24] = (int)(uintptr_t)(&off_204EC4C);
  a1[26] = (int)(uintptr_t)(&off_204EE40);
  sub_65E510(a1, (int *)((uint32_t)(uintptr_t)&off_204F4C4));
  sub_6AC370((int)(uintptr_t)(a1 + 26));
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  return (*(int (**)(uint32_t, int *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
           *(uint32_t *)(*(uint32_t *)address + 44),
           a1,
           184);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACE60  (binary VA: 0x6ace60)
// Original: sub_6ACE60
// ----------------------------------------------------------------------------
int sub_6ACE60(uint32_t *a1)
{
  return sub_6ACE80((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6ACE70  (binary VA: 0x6ace70)
// Original: sub_6ACE70
// ----------------------------------------------------------------------------
int sub_6ACE70(int a1)
{
  return sub_6ACE80(a1 - 100);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACE80  (binary VA: 0x6ace80)
// Original: sub_6ACE80
// ----------------------------------------------------------------------------
int sub_6ACE80(int *a1)
{
  int v1;
  int address;

  *a1 = (int)((uint32_t)(uintptr_t)&off_205018C);
  a1[25] = (int)((uint32_t)(uintptr_t)&off_2050220);
  v1 = a1[26];
  a1[27] = (int)((uint32_t)(uintptr_t)&off_2050414);
  if ( v1 != 0 )
  {
    G4_VCALL<void>(v1, 56);
    G4_VCALL<void>(a1[26], 48);
    sub_6B4810(a1[26]);
    a1[26] = 0;
  }
  a1[25] = (int)(uintptr_t)(&off_204F8CC);
  a1[27] = (int)(uintptr_t)(&off_204FAC0);
  sub_65EC90(a1, (int *)((uint32_t)(uintptr_t)&off_2050144));
  sub_6AC370((int)(uintptr_t)(a1 + 27));
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  return (*(int (**)(uint32_t, int *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
           *(uint32_t *)(*(uint32_t *)address + 44),
           a1,
           188);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACF40  (binary VA: 0x6acf40)
// Original: sub_6ACF40
// ----------------------------------------------------------------------------
int sub_6ACF40(char *a1)
{
  return ((sub_6ACF50(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACF50  (binary VA: 0x6acf50)
// Original: sub_6ACF50
// ----------------------------------------------------------------------------
void sub_6ACF50(int *a1)
{
  int v1;

  *a1 = (int)(uintptr_t)(&off_2052CAC);
  a1[20] = (int)(uintptr_t)(&off_2052E30);
  v1 = a1[14];
  if ( v1 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v1 + 4))(a1[14]);
    a1[14] = 0;
  }
  a1[15] = 0;
  a1[16] = 0;
  sub_663A30(a1, (int *)((uint32_t)(uintptr_t)&off_2052C7C));
  sub_6AC370((int)(uintptr_t)(a1 + 20));
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACFD0  (binary VA: 0x6acfd0)
// Original: sub_6ACFD0
// ----------------------------------------------------------------------------
int sub_6ACFD0(uint32_t *a1)
{
  return sub_6ACFF0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6ACFE0  (binary VA: 0x6acfe0)
// Original: sub_6ACFE0
// ----------------------------------------------------------------------------
int sub_6ACFE0(int a1)
{
  return sub_6ACFF0(a1 - 144);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACFF0  (binary VA: 0x6acff0)
// Original: sub_6ACFF0
// ----------------------------------------------------------------------------
int sub_6ACFF0(int *a1)
{
  int v1;
  int address;

  *a1 = (int)((uint32_t)(uintptr_t)&off_2050E0C);
  a1[36] = (int)((uint32_t)(uintptr_t)&off_2050EA0);
  v1 = a1[37];
  a1[38] = (int)((uint32_t)(uintptr_t)&off_2051094);
  if ( v1 != 0 )
  {
    G4_VCALL<void>(v1, 4);
    a1[37] = 0;
  }
  a1[36] = (int)(uintptr_t)(&off_205054C);
  a1[38] = (int)(uintptr_t)(&off_2050740);
  sub_65F570(a1, (int *)((uint32_t)(uintptr_t)&off_2050DC4));
  sub_6AC370((int)(uintptr_t)(a1 + 38));
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  return (*(int (**)(uint32_t, int *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
           *(uint32_t *)(*(uint32_t *)address + 44),
           a1,
           232);
}

// ----------------------------------------------------------------------------
// Function: sub_6AD0B0  (binary VA: 0x6ad0b0)
// Original: sub_6AD0B0
// ----------------------------------------------------------------------------
int sub_6AD0B0(uint32_t *a1)
{
  return sub_6AD0D0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6AD0C0  (binary VA: 0x6ad0c0)
// Original: sub_6AD0C0
// ----------------------------------------------------------------------------
int sub_6AD0C0(int a1)
{
  return sub_6AD0D0(a1 - 80);
}

// ----------------------------------------------------------------------------
// Function: sub_6AD0D0  (binary VA: 0x6ad0d0)
// Original: sub_6AD0D0
// ----------------------------------------------------------------------------
int sub_6AD0D0(int a1)
{
  reinterpret_cast<PhysicsHavokCharacterBody *>(static_cast<uintptr_t>(a1))->PhysicsHavokCharacterBody::~PhysicsHavokCharacterBody();
  PhysicsHavokCharacterBody::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(a1)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6AD1E0  (binary VA: 0x6ad1e0)
// Original: sub_6AD1E0
// ----------------------------------------------------------------------------
int sub_6AD1E0(char *a1)
{
  return ((sub_6AD1F0(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AD1F0  (binary VA: 0x6ad1f0)
// Original: sub_6AD1F0
// ----------------------------------------------------------------------------
void sub_6AD1F0(int *a1)
{
  int v1;
  void *v2;

  *a1 = (int)(uintptr_t)(&off_205272C);
  a1[31] = (int)(uintptr_t)(&off_20528B8);
  v1 = a1[1];
  if ( v1 != 0 )
    (*(void (**)(int))(*(uint32_t *)v1 + 4))(a1[1]);
  v2 = (void *)a1[15];
  a1[1] = 0;
  if ( v2 != nullptr )
  {
    sub_6724F0((int)(uintptr_t)(v2));
    opDelete(v2);
  }
  a1[15] = 0;
  sub_663A30(a1, (int *)((uint32_t)(uintptr_t)&off_20526FC));
  sub_6AC370((int)(uintptr_t)(a1 + 31));
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6AD290  (binary VA: 0x6ad290)
// Original: sub_6AD290
// ----------------------------------------------------------------------------
void sub_6AD290(uint32_t *a1, unsigned int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  void *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  void *v10;

  v10 = (void *)a1[13];
  v8 = a1 + 12;
  v9 = a1 + 12;
  v2 = a1 + 12;
  if ( v10 != nullptr )
  {
    v3 = (uint32_t *)a1[13];
    while ( 1 )
    {
      while ( v3[4] < a2 )
      {
        v3 = (uint32_t *)v3[3];
        if ( v3 == nullptr )
          goto LABEL_7;
      }
      if ( v3[4] <= a2 )
        break;
      v2 = v3;
      v3 = (uint32_t *)v3[2];
      if ( v3 == nullptr )
      {
LABEL_7:
        v9 = v2;
        goto LABEL_8;
      }
    }
    v6 = (uint32_t *)v3[3];
    v7 = (uint32_t *)v3[2];
    v9 = v2;
    if ( v6 != nullptr )
    {
      do
      {
        while ( v6[4] > a2 )
        {
          v2 = v6;
          v6 = (uint32_t *)v6[2];
          if ( v6 == nullptr )
            goto LABEL_19;
        }
        v6 = (uint32_t *)v6[3];
      }
      while ( v6 != nullptr );
LABEL_19:
      v9 = v2;
    }
    v2 = v3;
    while ( v7 != nullptr )
    {
      while ( v7[4] >= a2 )
      {
        v2 = v7;
        v7 = (uint32_t *)v7[2];
        if ( v7 == nullptr )
          goto LABEL_8;
      }
      v7 = (uint32_t *)v7[3];
    }
  }
LABEL_8:
  if ( (uint32_t *)a1[14] == v2 && v8 == v9 )
  {
    g4_std::Rb_tree_PhysicsExplosionListener_3d8a6e::M_erase(
      (int)(uintptr_t)(a1 + 11),
      v10);
    a1[13] = 0;
    a1[14] = (uint32_t)(uintptr_t)(v8);
    a1[15] = (uint32_t)(uintptr_t)(v8);
    a1[16] = 0;
  }
  else if ( v2 != v9 )
  {
    while ( 1 )
    {
      v4 = (uint32_t *)sub_19048E0(v2);
      v5 = (void *)sub_1904AE0(v2, v8);
      opDelete(v5);
      --a1[16];
      if ( v9 == v4 )
        break;
      v2 = v4;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6AD3D0  (binary VA: 0x6ad3d0)
// Original: sub_6AD3D0
// ----------------------------------------------------------------------------
uint32_t * sub_6AD3D0(int a1)
{
  int v1;
  bool v2;
  uint32_t *RelativeTransformation;
  uint32_t *v4;
  int v5;
  uint32_t *result;
  uint32_t *v7;
  int v8;

  v1 = *(uint32_t *)(a1 + 8);
  v2 = v1 == *(uint32_t *)(a1 + 12);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a1 + 20);
  if ( !v2 )
  {
    do
    {
      RelativeTransformation = (uint32_t *)glitch::scene::ISceneNode::getRelativeTransformation(*(glitch::scene::ISceneNode::Self **)(v1 + 4));
      v4 = *(uint32_t **)(a1 + 24);
      if ( v4 == *(uint32_t **)(a1 + 28) )
      {
        g4_std::vector_CMatrix4_float_4041e2::M_insert_aux(a1 + 20, v4, RelativeTransformation);
      }
      else
      {
        v5 = 0;
        if ( v4 != nullptr )
        {
          *v4 = *RelativeTransformation;
          v4[1] = RelativeTransformation[1];
          v4[2] = RelativeTransformation[2];
          v4[3] = RelativeTransformation[3];
          v4[4] = RelativeTransformation[4];
          v4[5] = RelativeTransformation[5];
          v4[6] = RelativeTransformation[6];
          v4[7] = RelativeTransformation[7];
          v4[8] = RelativeTransformation[8];
          v4[9] = RelativeTransformation[9];
          v4[10] = RelativeTransformation[10];
          v4[11] = RelativeTransformation[11];
          v4[12] = RelativeTransformation[12];
          v4[13] = RelativeTransformation[13];
          v4[14] = RelativeTransformation[14];
          v4[15] = RelativeTransformation[15];
          v5 = *(uint32_t *)(a1 + 24);
        }
        *(uint32_t *)(a1 + 24) = v5 + 64;
      }
      v1 += 8;
    }
    while ( v1 != *(uint32_t *)(a1 + 12) );
  }
  result = *(uint32_t **)(a1 + 36);
  if ( result != nullptr )
  {
    result = (uint32_t *)glitch::scene::ISceneNode::getRelativeTransformation(*(glitch::scene::ISceneNode::Self **)(a1 + 36));
    v7 = *(uint32_t **)(a1 + 24);
    if ( v7 == *(uint32_t **)(a1 + 28) )
    {
      return (uint32_t *)g4_std::vector_CMatrix4_float_4041e2::M_insert_aux(a1 + 20, v7, result);
    }
    else
    {
      v8 = 0;
      if ( v7 != nullptr )
      {
        *v7 = *result;
        v7[1] = result[1];
        v7[2] = result[2];
        v7[3] = result[3];
        v7[4] = result[4];
        v7[5] = result[5];
        v7[6] = result[6];
        v7[7] = result[7];
        v7[8] = result[8];
        v7[9] = result[9];
        v7[10] = result[10];
        v7[11] = result[11];
        v7[12] = result[12];
        v7[13] = result[13];
        v7[14] = result[14];
        result = (uint32_t *)result[15];
        v7[15] = (uint32_t)(uintptr_t)(result);
        v8 = *(uint32_t *)(a1 + 24);
      }
      *(uint32_t *)(a1 + 24) = v8 + 64;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6AEFA0  (binary VA: 0x6aefa0)
// Original: sub_6AEFA0
// ----------------------------------------------------------------------------
int sub_6AEFA0(hkpWorld::Self **a1, int a2, int a3, char a4, char *a5, int *a6)
{
  extern int32_t g4r_6aefa0(uint32_t *, int32_t, int32_t, int32_t, char *, int32_t *) __asm__("g4r_6aefa0");
  return (int)g4r_6aefa0((uint32_t *)a1, (int32_t)a2, (int32_t)a3, (int32_t)(uint8_t)a4, a5, (int32_t *)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_6AFB10  (binary VA: 0x6afb10)
// Original: sub_6AFB10
// ----------------------------------------------------------------------------
int sub_6AFB10(uint32_t *a1, int a2, uint32_t *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, uint32_t *a15, int a16, int a17, int a18, int a19, float a20, float a21, float a22, int a23, float a24, float a25, float a26, int a27, char a28, int a29, int a30, int a31, float a32, float a33, float a34, int a35, float a36, float a37, float a38, int a39, float a40, float a41, float a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int a57, int a58, int a59, int a60, int a61, int a62, int a63, int a64)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6afb10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6B0540  (binary VA: 0x6b0540)
// Original: sub_6B0540
// ----------------------------------------------------------------------------
int sub_6B0540(int a1, hkString::Self *a2, char a3, void **a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6b0540)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6B0BF0  (binary VA: 0x6b0bf0)
// Original: sub_6B0BF0
// ----------------------------------------------------------------------------
uint32_t * sub_6B0BF0(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0C10  (binary VA: 0x6b0c10)
// Original: sub_6B0C10
// ----------------------------------------------------------------------------
uint32_t * sub_6B0C10(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0C30  (binary VA: 0x6b0c30)
// Original: sub_6B0C30
// ----------------------------------------------------------------------------
void sub_6B0C30()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0C40  (binary VA: 0x6b0c40)
// Original: sub_6B0C40
// ----------------------------------------------------------------------------
uint32_t * sub_6B0C40(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0C60  (binary VA: 0x6b0c60)
// Original: sub_6B0C60
// ----------------------------------------------------------------------------
int sub_6B0C60()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0C70  (binary VA: 0x6b0c70)
// Original: sub_6B0C70
// ----------------------------------------------------------------------------
int sub_6B0C70()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0C80  (binary VA: 0x6b0c80)
// Original: sub_6B0C80
// ----------------------------------------------------------------------------
uint32_t * sub_6B0C80(uint32_t *a1)
{
  reinterpret_cast<hkpEntityListener *>(a1)->hkpEntityListener::~hkpEntityListener();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0CA0  (binary VA: 0x6b0ca0)
// Original: sub_6B0CA0
// ----------------------------------------------------------------------------
void sub_6B0CA0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0CB0  (binary VA: 0x6b0cb0)
// Original: sub_6B0CB0
// ----------------------------------------------------------------------------
void sub_6B0CB0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0CC0  (binary VA: 0x6b0cc0)
// Original: sub_6B0CC0
// ----------------------------------------------------------------------------
int sub_6B0CC0(int a1, int a2)
{
  reinterpret_cast<hkpEntityListener *>(static_cast<uintptr_t>(a1))->hkpEntityListener::entityShapeSetCallback(
      reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0D00  (binary VA: 0x6b0d00)
// Original: sub_6B0D00
// ----------------------------------------------------------------------------
void sub_6B0D00()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0D10  (binary VA: 0x6b0d10)
// Original: sub_6B0D10
// ----------------------------------------------------------------------------
void sub_6B0D10()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0D20  (binary VA: 0x6b0d20)
// Original: sub_6B0D20
// ----------------------------------------------------------------------------
void sub_6B0D20()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0D30  (binary VA: 0x6b0d30)
// Original: sub_6B0D30
// ----------------------------------------------------------------------------
uint32_t * sub_6B0D30(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2054DD0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0D50  (binary VA: 0x6b0d50)
// Original: sub_6B0D50
// ----------------------------------------------------------------------------
uint32_t * sub_6B0D50(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2054D80);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0D70  (binary VA: 0x6b0d70)
// Original: sub_6B0D70
// ----------------------------------------------------------------------------
uint32_t * sub_6B0D70(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054DB0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0D90  (binary VA: 0x6b0d90)
// Original: sub_6B0D90
// ----------------------------------------------------------------------------
uint32_t * sub_6B0D90(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2054D98);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0DB0  (binary VA: 0x6b0db0)
// Original: sub_6B0DB0
// ----------------------------------------------------------------------------
void sub_6B0DB0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0DC0  (binary VA: 0x6b0dc0)
// Original: sub_6B0DC0
// ----------------------------------------------------------------------------
void * sub_6B0DC0()
{
  return &hkpUnaryActionClass;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0DE0  (binary VA: 0x6b0de0)
// Original: sub_6B0DE0
// ----------------------------------------------------------------------------
uint32_t * sub_6B0DE0(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0E00  (binary VA: 0x6b0e00)
// Original: sub_6B0E00
// ----------------------------------------------------------------------------
void sub_6B0E00()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0E10  (binary VA: 0x6b0e10)
// Original: sub_6B0E10
// ----------------------------------------------------------------------------
uint32_t * sub_6B0E10(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0E30  (binary VA: 0x6b0e30)
// Original: sub_6B0E30
// ----------------------------------------------------------------------------
uint32_t * sub_6B0E30(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0E50  (binary VA: 0x6b0e50)
// Original: sub_6B0E50
// ----------------------------------------------------------------------------
uint32_t * sub_6B0E50(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2054D28);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_127  (binary VA: 0x6b0e78)
// Original: nullsub_127
// ----------------------------------------------------------------------------
void nullsub_127()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0E80  (binary VA: 0x6b0e80)
// Original: sub_6B0E80
// ----------------------------------------------------------------------------
void sub_6B0E80()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0E90  (binary VA: 0x6b0e90)
// Original: sub_6B0E90
// ----------------------------------------------------------------------------
void sub_6B0E90()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0EA0  (binary VA: 0x6b0ea0)
// Original: sub_6B0EA0
// ----------------------------------------------------------------------------
uint32_t * sub_6B0EA0(uint32_t *a1)
{
  reinterpret_cast<hkpContactListener *>(a1)->hkpContactListener::~hkpContactListener();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0EC0  (binary VA: 0x6b0ec0)
// Original: sub_6B0EC0
// ----------------------------------------------------------------------------
void sub_6B0EC0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0ED0  (binary VA: 0x6b0ed0)
// Original: sub_6B0ED0
// ----------------------------------------------------------------------------
void sub_6B0ED0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0EE0  (binary VA: 0x6b0ee0)
// Original: sub_6B0EE0
// ----------------------------------------------------------------------------
void sub_6B0EE0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0EF0  (binary VA: 0x6b0ef0)
// Original: sub_6B0EF0
// ----------------------------------------------------------------------------
int sub_6B0EF0()
{
  return 2;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0F00  (binary VA: 0x6b0f00)
// Original: sub_6B0F00
// ----------------------------------------------------------------------------
int sub_6B0F00()
{
  return 2;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0F10  (binary VA: 0x6b0f10)
// Original: sub_6B0F10
// ----------------------------------------------------------------------------
int sub_6B0F10(int a1)
{
  *(uint32_t *)(a1 + 4) = 2139095022;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0F20  (binary VA: 0x6b0f20)
// Original: sub_6B0F20
// ----------------------------------------------------------------------------
uint32_t * sub_6B0F20(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2055250);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0F40  (binary VA: 0x6b0f40)
// Original: sub_6B0F40
// ----------------------------------------------------------------------------
int sub_6B0F40(int a1)
{
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0F50  (binary VA: 0x6b0f50)
// Original: sub_6B0F50
// ----------------------------------------------------------------------------
uint32_t * sub_6B0F50(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2055268);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0F70  (binary VA: 0x6b0f70)
// Original: sub_6B0F70
// ----------------------------------------------------------------------------
uint32_t * sub_6B0F70(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20551F0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0F90  (binary VA: 0x6b0f90)
// Original: sub_6B0F90
// ----------------------------------------------------------------------------
void sub_6B0F90()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0FA0  (binary VA: 0x6b0fa0)
// Original: sub_6B0FA0
// ----------------------------------------------------------------------------
int sub_6B0FA0()
{
  return 2;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0FB0  (binary VA: 0x6b0fb0)
// Original: sub_6B0FB0
// ----------------------------------------------------------------------------
int sub_6B0FB0(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6b0fb0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B10C0  (binary VA: 0x6b10c0)
// Original: sub_6B10C0
// ----------------------------------------------------------------------------
int sub_6B10C0(uint32_t *a1)
{
  return sub_6B10D0((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_6B10D0  (binary VA: 0x6b10d0)
// Original: sub_6B10D0
// ----------------------------------------------------------------------------
int sub_6B10D0()
{
  return 4;
}

// ----------------------------------------------------------------------------
// Function: sub_6B10E0  (binary VA: 0x6b10e0)
// Original: sub_6B10E0
// ----------------------------------------------------------------------------
int sub_6B10E0(uint32_t *a1)
{
  return sub_6B1100((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1100  (binary VA: 0x6b1100)
// Original: sub_6B1100
// ----------------------------------------------------------------------------
int sub_6B1100()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1110  (binary VA: 0x6b1110)
// Original: sub_6B1110
// ----------------------------------------------------------------------------
int sub_6B1110(int a1)
{
  return G4_VCALL<int>(a1, 12);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1130  (binary VA: 0x6b1130)
// Original: sub_6B1130
// ----------------------------------------------------------------------------
int sub_6B1130(uint32_t *a1)
{
  return sub_6B1150((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1150  (binary VA: 0x6b1150)
// Original: sub_6B1150
// ----------------------------------------------------------------------------
int sub_6B1150(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1160  (binary VA: 0x6b1160)
// Original: sub_6B1160
// ----------------------------------------------------------------------------
void sub_6B1160()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1170  (binary VA: 0x6b1170)
// Original: sub_6B1170
// ----------------------------------------------------------------------------
void sub_6B1170()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1190  (binary VA: 0x6b1190)
// Original: sub_6B1190
// ----------------------------------------------------------------------------
void sub_6B1190()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B11A0  (binary VA: 0x6b11a0)
// Original: sub_6B11A0
// ----------------------------------------------------------------------------
void sub_6B11A0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B11C0  (binary VA: 0x6b11c0)
// Original: sub_6B11C0
// ----------------------------------------------------------------------------
void sub_6B11C0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B11D0  (binary VA: 0x6b11d0)
// Original: sub_6B11D0
// ----------------------------------------------------------------------------
void sub_6B11D0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B11F0  (binary VA: 0x6b11f0)
// Original: sub_6B11F0
// ----------------------------------------------------------------------------
void sub_6B11F0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1200  (binary VA: 0x6b1200)
// Original: sub_6B1200
// ----------------------------------------------------------------------------
void sub_6B1200()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1220  (binary VA: 0x6b1220)
// Original: sub_6B1220
// ----------------------------------------------------------------------------
void sub_6B1220()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1240  (binary VA: 0x6b1240)
// Original: sub_6B1240
// ----------------------------------------------------------------------------
void sub_6B1240()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1260  (binary VA: 0x6b1260)
// Original: sub_6B1260
// ----------------------------------------------------------------------------
int sub_6B1260(uint32_t *a1, int a2)
{
  return sub_6B1290((char *)a1 + *(uint32_t *)(*a1 - 168), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1280  (binary VA: 0x6b1280)
// Original: sub_6B1280
// ----------------------------------------------------------------------------
int sub_6B1280(int a1, int a2)
{
  return sub_6B1290(a1 - 80, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1290  (binary VA: 0x6b1290)
// Original: sub_6B1290
// ----------------------------------------------------------------------------
int sub_6B1290(int *a1, uint32_t *a2)
{
  int v2;
  int v3;
  int v4;
  uint32_t v6[4];

  v2 = *a1;
  v3 = a2[14];
  v4 = a2[13];
  v6[0] = a2[12];
  v6[1] = v4;
  v6[2] = v3;
  return (*(int (**)(int *, uint32_t *, uint32_t))(v2 + 116))(a1, v6, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B12E0  (binary VA: 0x6b12e0)
// Original: sub_6B12E0
// ----------------------------------------------------------------------------
int sub_6B12E0(uint32_t *a1)
{
  return sub_6B1310((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1300  (binary VA: 0x6b1300)
// Original: sub_6B1300
// ----------------------------------------------------------------------------
int sub_6B1300(int a1)
{
  return sub_6B1310(a1 - 80);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1310  (binary VA: 0x6b1310)
// Original: sub_6B1310
// ----------------------------------------------------------------------------
int sub_6B1310()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1320  (binary VA: 0x6b1320)
// Original: sub_6B1320
// ----------------------------------------------------------------------------
long double sub_6B1320()
{
  return 0.016f;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1340  (binary VA: 0x6b1340)
// Original: sub_6B1340
// ----------------------------------------------------------------------------
uint32_t * sub_6B1340(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1360  (binary VA: 0x6b1360)
// Original: sub_6B1360
// ----------------------------------------------------------------------------
uint32_t * sub_6B1360(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1380  (binary VA: 0x6b1380)
// Original: sub_6B1380
// ----------------------------------------------------------------------------
void sub_6B1380()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B13A0  (binary VA: 0x6b13a0)
// Original: sub_6B13A0
// ----------------------------------------------------------------------------
int sub_6B13A0(int a1)
{
  return (int)(uintptr_t)(sub_6B13B0(a1 - 4));
}

// ----------------------------------------------------------------------------
// Function: sub_6B13B0  (binary VA: 0x6b13b0)
// Original: sub_6B13B0
// ----------------------------------------------------------------------------
uint32_t * sub_6B13B0(uint32_t *a1)
{
  a1[1] = (uint32_t)(uintptr_t)(&off_2054DE8);
  *a1 = (uint32_t)(uintptr_t)(&off_2054FC8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_128  (binary VA: 0x6b13e8)
// Original: nullsub_128
// ----------------------------------------------------------------------------
void nullsub_128()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B13F0  (binary VA: 0x6b13f0)
// Original: sub_6B13F0
// ----------------------------------------------------------------------------
uint32_t * sub_6B13F0(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_129  (binary VA: 0x6b1418)
// Original: nullsub_129
// ----------------------------------------------------------------------------
void nullsub_129()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_130  (binary VA: 0x6b1428)
// Original: nullsub_130
// ----------------------------------------------------------------------------
void nullsub_130()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1430  (binary VA: 0x6b1430)
// Original: sub_6B1430
// ----------------------------------------------------------------------------
uint32_t * sub_6B1430(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1450  (binary VA: 0x6b1450)
// Original: sub_6B1450
// ----------------------------------------------------------------------------
int sub_6B1450(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1460  (binary VA: 0x6b1460)
// Original: sub_6B1460
// ----------------------------------------------------------------------------
uint32_t * sub_6B1460(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1480  (binary VA: 0x6b1480)
// Original: sub_6B1480
// ----------------------------------------------------------------------------
int sub_6B1480()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1490  (binary VA: 0x6b1490)
// Original: sub_6B1490
// ----------------------------------------------------------------------------
int sub_6B1490(uint32_t *a1)
{
  return sub_6B14B0((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6B14B0  (binary VA: 0x6b14b0)
// Original: sub_6B14B0
// ----------------------------------------------------------------------------
int sub_6B14B0(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B14C0  (binary VA: 0x6b14c0)
// Original: sub_6B14C0
// ----------------------------------------------------------------------------
int sub_6B14C0(uint32_t *a1)
{
  return sub_6B14F0((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6B14E0  (binary VA: 0x6b14e0)
// Original: sub_6B14E0
// ----------------------------------------------------------------------------
int sub_6B14E0(int a1)
{
  return sub_6B14F0(a1 - 96);
}

// ----------------------------------------------------------------------------
// Function: sub_6B14F0  (binary VA: 0x6b14f0)
// Original: sub_6B14F0
// ----------------------------------------------------------------------------
int sub_6B14F0()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1500  (binary VA: 0x6b1500)
// Original: sub_6B1500
// ----------------------------------------------------------------------------
int sub_6B1500(int a1)
{
  return sub_6B1510(a1 - 96);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1510  (binary VA: 0x6b1510)
// Original: sub_6B1510
// ----------------------------------------------------------------------------
int sub_6B1510(int a1)
{
  return *(uint32_t *)(*(uint32_t *)(a1 + 100) + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1520  (binary VA: 0x6b1520)
// Original: sub_6B1520
// ----------------------------------------------------------------------------
int sub_6B1520(uint32_t *a1)
{
  return sub_6B1540((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1540  (binary VA: 0x6b1540)
// Original: sub_6B1540
// ----------------------------------------------------------------------------
int sub_6B1540(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1550  (binary VA: 0x6b1550)
// Original: sub_6B1550
// ----------------------------------------------------------------------------
int sub_6B1550(uint32_t *a1)
{
  return sub_6B1580((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1570  (binary VA: 0x6b1570)
// Original: sub_6B1570
// ----------------------------------------------------------------------------
int sub_6B1570(int a1)
{
  return sub_6B1580(a1 - 100);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1580  (binary VA: 0x6b1580)
// Original: sub_6B1580
// ----------------------------------------------------------------------------
int sub_6B1580()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1590  (binary VA: 0x6b1590)
// Original: sub_6B1590
// ----------------------------------------------------------------------------
int sub_6B1590(int a1)
{
  return sub_6B15A0(a1 - 100);
}

// ----------------------------------------------------------------------------
// Function: sub_6B15A0  (binary VA: 0x6b15a0)
// Original: sub_6B15A0
// ----------------------------------------------------------------------------
int sub_6B15A0(int a1)
{
  return *(uint32_t *)(*(uint32_t *)(a1 + 104) + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_6B15B0  (binary VA: 0x6b15b0)
// Original: sub_6B15B0
// ----------------------------------------------------------------------------
int sub_6B15B0(uint32_t *a1)
{
  return sub_6B15D0((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6B15D0  (binary VA: 0x6b15d0)
// Original: sub_6B15D0
// ----------------------------------------------------------------------------
int sub_6B15D0(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B15E0  (binary VA: 0x6b15e0)
// Original: sub_6B15E0
// ----------------------------------------------------------------------------
int sub_6B15E0(uint32_t *a1)
{
  return sub_6B1610((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1600  (binary VA: 0x6b1600)
// Original: sub_6B1600
// ----------------------------------------------------------------------------
int sub_6B1600(int a1)
{
  return sub_6B1610(a1 - 144);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1610  (binary VA: 0x6b1610)
// Original: sub_6B1610
// ----------------------------------------------------------------------------
int sub_6B1610()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1620  (binary VA: 0x6b1620)
// Original: sub_6B1620
// ----------------------------------------------------------------------------
int sub_6B1620(int a1)
{
  return sub_6B1630(a1 - 144);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1630  (binary VA: 0x6b1630)
// Original: sub_6B1630
// ----------------------------------------------------------------------------
int sub_6B1630(int a1)
{
  int v1;
  int v2;
  int result;

  v1 = *(uint32_t *)(a1 + 148);
  if ( v1 == 0 )
    return 0;
  v2 = *(uint32_t *)(v1 + 24);
  result = 0;
  if ( v2 != 0 )
    return *(uint32_t *)(v2 + 24);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1660  (binary VA: 0x6b1660)
// Original: sub_6B1660
// ----------------------------------------------------------------------------
int sub_6B1660(int a1, unsigned int a2)
{
  int v2;
  int result;

  v2 = *(uint32_t *)(a1 + 148);
  result = 0;
  if ( v2 != 0 && a2 <= 0xF )
    return *(uint32_t *)(v2 + 4 * a2 + 92);
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_131  (binary VA: 0x6b1688)
// Original: nullsub_131
// ----------------------------------------------------------------------------
void nullsub_131()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_132  (binary VA: 0x6b1698)
// Original: nullsub_132
// ----------------------------------------------------------------------------
void nullsub_132()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_133  (binary VA: 0x6b16a8)
// Original: nullsub_133
// ----------------------------------------------------------------------------
void nullsub_133()
{
  ;
}



// ============================================================================
// Address:   0x6b16b0 (size: 115 bytes)
// Symbol:    sub_6B16B0
// Demangled: sub_6B16B0
// ============================================================================
int (**sub_6B16B0(uint32_t *a1))(int)
{
  int v1;

  *a1 = ((uint32_t)(uintptr_t)&off_2054EA8);
  v1 = a1[4];
  a1[3] = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[2],
      48 * v1);
  a1[2] = 0;
  a1[4] = 0x80000000;
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2054CB8));
}
// ----------------------------------------------------------------------------
// Function: sub_6B1740  (binary VA: 0x6b1740)
// Original: sub_6B1740
// ----------------------------------------------------------------------------
int sub_6B1740(uint32_t *a1)
{
  return sub_6B1750((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1750  (binary VA: 0x6b1750)
// Original: sub_6B1750
// ----------------------------------------------------------------------------
int sub_6B1750()
{
  return 64;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1760  (binary VA: 0x6b1760)
// Original: sub_6B1760
// ----------------------------------------------------------------------------
int sub_6B1760(uint32_t *a1)
{
  return sub_6B1780((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1780  (binary VA: 0x6b1780)
// Original: sub_6B1780
// ----------------------------------------------------------------------------
int sub_6B1780()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1790  (binary VA: 0x6b1790)
// Original: sub_6B1790
// ----------------------------------------------------------------------------
int sub_6B1790(uint32_t *a1)
{
  return sub_6B17B0((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6B17B0  (binary VA: 0x6b17b0)
// Original: sub_6B17B0
// ----------------------------------------------------------------------------
int sub_6B17B0(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B17C0  (binary VA: 0x6b17c0)
// Original: sub_6B17C0
// ----------------------------------------------------------------------------
int sub_6B17C0(int a1)
{
  return sub_6B17D0(a1 - 144);
}

// ----------------------------------------------------------------------------
// Function: sub_6B17D0  (binary VA: 0x6b17d0)
// Original: sub_6B17D0
// ----------------------------------------------------------------------------
int sub_6B17D0(int a1)
{
  return *(uint32_t *)(*(uint32_t *)(a1 + 148) + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_6B17E0  (binary VA: 0x6b17e0)
// Original: sub_6B17E0
// ----------------------------------------------------------------------------
int sub_6B17E0(uint32_t *a1)
{
  return sub_6B17F0((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_6B17F0  (binary VA: 0x6b17f0)
// Original: sub_6B17F0
// ----------------------------------------------------------------------------
int sub_6B17F0()
{
  return 8;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1800  (binary VA: 0x6b1800)
// Original: sub_6B1800
// ----------------------------------------------------------------------------
int sub_6B1800(uint32_t *a1)
{
  return sub_6B1810((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1810  (binary VA: 0x6b1810)
// Original: sub_6B1810
// ----------------------------------------------------------------------------
int sub_6B1810()
{
  return 32;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1820  (binary VA: 0x6b1820)
// Original: sub_6B1820
// ----------------------------------------------------------------------------
int sub_6B1820(uint32_t *a1)
{
  return sub_6B1840((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1840  (binary VA: 0x6b1840)
// Original: sub_6B1840
// ----------------------------------------------------------------------------
int sub_6B1840()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1850  (binary VA: 0x6b1850)
// Original: sub_6B1850
// ----------------------------------------------------------------------------
uint32_t * sub_6B1850(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20551F0);
  return a1;
}



// ============================================================================
// Address:   0x6b1870 (size: 115 bytes)
// Symbol:    sub_6B1870
// Demangled: sub_6B1870
// ============================================================================
void ( **sub_6B1870(uint32_t *a1))()
{
  int v1;

  *a1 = (uint32_t)(uintptr_t)(&off_2055220);
  v1 = a1[5];
  a1[4] = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[3],
      80 * v1);
  a1[3] = 0;
  a1[5] = 0x80000000;
  *a1 = (uint32_t)(uintptr_t)(&off_20551F0);
  return (void (**)())(uintptr_t)(&off_20551F0);
}
// ----------------------------------------------------------------------------
// Function: sub_6B18F0  (binary VA: 0x6b18f0)
// Original: sub_6B18F0
// ----------------------------------------------------------------------------
void sub_6B18F0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1900  (binary VA: 0x6b1900)
// Original: sub_6B1900
// ----------------------------------------------------------------------------
uint32_t * sub_6B1900(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2055238);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1920  (binary VA: 0x6b1920)
// Original: sub_6B1920
// ----------------------------------------------------------------------------
void sub_6B1920()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1930  (binary VA: 0x6b1930)
// Original: sub_6B1930
// ----------------------------------------------------------------------------
int sub_6B1930(int a1)
{
  return (int)(uintptr_t)(sub_6B1940(a1 - 4));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1940  (binary VA: 0x6b1940)
// Original: sub_6B1940
// ----------------------------------------------------------------------------
uint32_t * sub_6B1940(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokOneSidedCollisionListener *>(a1)->PhysicsHavokOneSidedCollisionListener::~PhysicsHavokOneSidedCollisionListener();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1970  (binary VA: 0x6b1970)
// Original: sub_6B1970
// ----------------------------------------------------------------------------
void sub_6B1970()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1990  (binary VA: 0x6b1990)
// Original: sub_6B1990
// ----------------------------------------------------------------------------
uint32_t * sub_6B1990(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20551F0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B19B0  (binary VA: 0x6b19b0)
// Original: sub_6B19B0
// ----------------------------------------------------------------------------
int sub_6B19B0()
{
  return 1024;
}

// ----------------------------------------------------------------------------
// Function: sub_6B19C0  (binary VA: 0x6b19c0)
// Original: sub_6B19C0
// ----------------------------------------------------------------------------
uint32_t * sub_6B19C0(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B19E0  (binary VA: 0x6b19e0)
// Original: sub_6B19E0
// ----------------------------------------------------------------------------
uint32_t * sub_6B19E0(uint32_t *a1)
{
  reinterpret_cast<PhysicsContactListener *>(a1)->PhysicsContactListener::~PhysicsContactListener();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1A00  (binary VA: 0x6b1a00)
// Original: sub_6B1A00
// ----------------------------------------------------------------------------
uint32_t * sub_6B1A00(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1A20  (binary VA: 0x6b1a20)
// Original: sub_6B1A20
// ----------------------------------------------------------------------------
void sub_6B1A20(uint32_t *a1)
{
  reinterpret_cast<PhysicsContactListener *>(a1)->PhysicsContactListener::~PhysicsContactListener();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1A50  (binary VA: 0x6b1a50)
// Original: sub_6B1A50
// ----------------------------------------------------------------------------
void sub_6B1A50(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20551F0);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1A80  (binary VA: 0x6b1a80)
// Original: sub_6B1A80
// ----------------------------------------------------------------------------
void sub_6B1A80(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2055238);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1AB0  (binary VA: 0x6b1ab0)
// Original: sub_6B1AB0
// ----------------------------------------------------------------------------
int sub_6B1AB0(int a1)
{
  return ((sub_6B1AC0((void *)(a1 - 4))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1AC0  (binary VA: 0x6b1ac0)
// Original: sub_6B1AC0
// ----------------------------------------------------------------------------
void sub_6B1AC0(uint32_t *a1)
{
  a1[1] = (uint32_t)(uintptr_t)(&off_2054DE8);
  *a1 = (uint32_t)(uintptr_t)(&off_2054FC8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1B00  (binary VA: 0x6b1b00)
// Original: sub_6B1B00
// ----------------------------------------------------------------------------
void sub_6B1B00(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20551F0);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1B30  (binary VA: 0x6b1b30)
// Original: sub_6B1B30
// ----------------------------------------------------------------------------
void sub_6B1B30(uint32_t *a1)
{
  reinterpret_cast<hkpContactListener *>(a1)->hkpContactListener::~hkpContactListener();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1B60  (binary VA: 0x6b1b60)
// Original: sub_6B1B60
// ----------------------------------------------------------------------------
void sub_6B1B60(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2054D28);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1B90  (binary VA: 0x6b1b90)
// Original: sub_6B1B90
// ----------------------------------------------------------------------------
void sub_6B1B90(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2054D98);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1BC0  (binary VA: 0x6b1bc0)
// Original: sub_6B1BC0
// ----------------------------------------------------------------------------
void sub_6B1BC0(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054DB0);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1BF0  (binary VA: 0x6b1bf0)
// Original: sub_6B1BF0
// ----------------------------------------------------------------------------
void sub_6B1BF0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2054D80);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1C20  (binary VA: 0x6b1c20)
// Original: sub_6B1C20
// ----------------------------------------------------------------------------
void sub_6B1C20(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2054DD0);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1C50  (binary VA: 0x6b1c50)
// Original: sub_6B1C50
// ----------------------------------------------------------------------------
void sub_6B1C50(uint32_t *a1)
{
  reinterpret_cast<hkpEntityListener *>(a1)->hkpEntityListener::~hkpEntityListener();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1C80  (binary VA: 0x6b1c80)
// Original: Gangstar::Handleable::~Handleable() [D1]
// ----------------------------------------------------------------------------
void sub_6B1C80(int a1)
{
  reinterpret_cast<Gangstar::Handleable *>(static_cast<uintptr_t>(a1))->Gangstar::Handleable::~Handleable();
}

// ----------------------------------------------------------------------------
// Function: sub_6B1D00  (binary VA: 0x6b1d00)
// Original: sub_6B1D00
// ----------------------------------------------------------------------------
int sub_6B1D00(int a1)
{
  return ((sub_6B1D10((hkpVehicleInstance::Self *)(a1 - 148))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1D10  (binary VA: 0x6b1d10)
// Original: sub_6B1D10
// ----------------------------------------------------------------------------
void sub_6B1D10(hkpVehicleInstance::Self *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  v1 = *((uint32_t *)a1 + 39);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054E28);
  v2 = v1 - 1;
  *((uint32_t *)a1 + 37) = ((uint32_t)(uintptr_t)&off_2054E7C);
  if ( v2 >= 0 )
  {
    v3 = 4 * v2;
    do
    {
      --v2;
      v4 = *(uint32_t *)(*((uint32_t *)a1 + 38) + v3);
      v3 -= 4;
      hkpEntity::removeEntityListener(v4, (char *)a1 + 148);
    }
    while ( v2 != -1 );
  }
  v5 = *((uint32_t *)a1 + 40);
  *((uint32_t *)a1 + 39) = 0;
  if ( v5 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)a1 + 38),
      4 * v5);
  *((uint32_t *)a1 + 38) = 0;
  *((uint32_t *)a1 + 40) = 0x80000000;
  *((uint32_t *)a1 + 37) = (uint32_t)(uintptr_t)(&off_2054DE8);
  hkpVehicleInstance::Destroy(a1);
}



// ============================================================================
// Address:   0x6b1de0 (size: 67 bytes)
// Symbol:    sub_6B1DE0
// Demangled: sub_6B1DE0
// ============================================================================
int (**sub_6B1DE0(uint32_t *a1))(int)
{
  *a1 = ((uint32_t)(uintptr_t)&off_20553A8);
  hkStringPtr::Destroy((hkStringPtr::Self *)(a1 + 5));
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2054CB8));
}
// ----------------------------------------------------------------------------
// Function: sub_6B1E30  (binary VA: 0x6b1e30)
// Original: sub_6B1E30
// ----------------------------------------------------------------------------
void sub_6B1E30(hkMemoryAllocator::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2096CE8);
  hkMemoryAllocator::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1E60  (binary VA: 0x6b1e60)
// Original: sub_6B1E60
// ----------------------------------------------------------------------------
int sub_6B1E60(int a1)
{
  return ((sub_6B1E90((hkpBroadPhaseBorder::Self *)(a1 - 16))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1E70  (binary VA: 0x6b1e70)
// Original: sub_6B1E70
// ----------------------------------------------------------------------------
int sub_6B1E70(int a1)
{
  return ((sub_6B1E90((hkpBroadPhaseBorder::Self *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1E80  (binary VA: 0x6b1e80)
// Original: sub_6B1E80
// ----------------------------------------------------------------------------
int sub_6B1E80(int a1)
{
  return ((sub_6B1E90((hkpBroadPhaseBorder::Self *)(a1 - 8))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1E90  (binary VA: 0x6b1e90)
// Original: sub_6B1E90
// ----------------------------------------------------------------------------
void sub_6B1E90(hkpBroadPhaseBorder::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2055048);
  *((uint32_t *)a1 + 2) = ((uint32_t)(uintptr_t)&off_205507C);
  *((uint32_t *)a1 + 3) = ((uint32_t)(uintptr_t)&off_2055094);
  *((uint32_t *)a1 + 4) = ((uint32_t)(uintptr_t)&off_20550AC);
  hkpBroadPhaseBorder::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1ED0  (binary VA: 0x6b1ed0)
// Original: sub_6B1ED0
// ----------------------------------------------------------------------------
int sub_6B1ED0(int a1)
{
  return ((sub_6B1F00((hkpTriggerVolume::Self *)(a1 - 16))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1EE0  (binary VA: 0x6b1ee0)
// Original: sub_6B1EE0
// ----------------------------------------------------------------------------
int sub_6B1EE0(int a1)
{
  return ((sub_6B1F00((hkpTriggerVolume::Self *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1EF0  (binary VA: 0x6b1ef0)
// Original: sub_6B1EF0
// ----------------------------------------------------------------------------
int sub_6B1EF0(int a1)
{
  return ((sub_6B1F00((hkpTriggerVolume::Self *)(a1 - 8))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1F00  (binary VA: 0x6b1f00)
// Original: sub_6B1F00
// ----------------------------------------------------------------------------
void sub_6B1F00(hkpTriggerVolume::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2055148);
  *((uint32_t *)a1 + 2) = ((uint32_t)(uintptr_t)&off_205518C);
  *((uint32_t *)a1 + 3) = ((uint32_t)(uintptr_t)&off_20551B4);
  *((uint32_t *)a1 + 4) = ((uint32_t)(uintptr_t)&off_20551CC);
  hkpTriggerVolume::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1F40  (binary VA: 0x6b1f40)
// Original: sub_6B1F40
// ----------------------------------------------------------------------------
int sub_6B1F40(int a1, int a2)
{
  return sub_6B1F50(a1 - 4, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1F50  (binary VA: 0x6b1f50)
// Original: sub_6B1F50
// ----------------------------------------------------------------------------
int sub_6B1F50(int a1, int a2)
{
  int result;

  if ( a2 != 0 )
  {
    hkpEntity::removeContactListener(a2, a1);
    result = hkpEntity::removeEntityListener(a2, a1 + 4);
  }
  if ( a1 != 0 )
    return G4_VCALL<int>(a1, 16);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1FB0  (binary VA: 0x6b1fb0)
// Original: sub_6B1FB0
// ----------------------------------------------------------------------------
int sub_6B1FB0(int a1, int a2)
{
  return (int)(uintptr_t)(sub_6B1FC0((hkpTriggerVolume::Self *)(a1 - 16), a2));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1FC0  (binary VA: 0x6b1fc0)
// Original: sub_6B1FC0
// ----------------------------------------------------------------------------
hkpEntity::Self ** sub_6B1FC0(hkpEntity::Self **a1, hkpEntity::Self *a2)
{
  hkpEntity::Self **result;

  result = a1;
  if ( a1[11] == a2 )
    return (hkpEntity::Self **)hkpTriggerVolume::entityShapeSetCallback((hkpTriggerVolume::Self *)a1, a1[11]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B2000  (binary VA: 0x6b2000)
// Original: sub_6B2000
// ----------------------------------------------------------------------------
int sub_6B2000(int a1, int a2, int a3)
{
  int i;
  int result;

  for ( i = a2; ; i = *(uint32_t *)(i + 12) )
  {
    result = *(uint32_t *)(i + 12);
    if ( result == 0 )
      break;
  }
  if ( *(uint32_t *)(a1 + 96) != i )
    return hkpClosestRayHitCollector::addRayHit(a1, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B2050  (binary VA: 0x6b2050)
// Original: sub_6B2050
// ----------------------------------------------------------------------------
int sub_6B2050(int a1, int a2)
{
  return sub_6B2060(a1 - 148, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2060  (binary VA: 0x6b2060)
// Original: sub_6B2060
// ----------------------------------------------------------------------------
int sub_6B2060(uint32_t *a1, int a2)
{
  char v2;
  int v3;
  int v4;
  int v5;
  int result;
  int v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;

  hkpEntity::removeEntityListener(a2, a1 + 37);
  v2 = *(uint8_t *)(a1[7] + 32);
  if ( v2 > 0 )
  {
    v3 = 0;
    v4 = 0;
    v5 = a2;
    do
    {
      if ( v5 == *(uint32_t *)(a1[19] + v3 + 36) )
      {
        v11 = v5;
        hkpVehicleInstance::WheelInfo::init((hkpVehicleInstance::WheelInfo::Self *)(a1[19] + v3));
        v5 = v11;
        v2 = *(uint8_t *)(a1[7] + 32);
      }
      ++v4;
      v3 += 224;
    }
    while ( v4 < v2 );
  }
  result = a1[39] - 1;
  if ( result >= 0 )
  {
    v7 = 4 * result;
    do
    {
      while ( 1 )
      {
        v8 = a1[38];
        v9 = (uint32_t *)(v8 + v7);
        if ( a2 == *(uint32_t *)(v8 + v7) )
        {
          v10 = a1[39] - 1;
          a1[39] = v10;
          if ( result != v10 )
            break;
        }
        --result;
        v7 -= 4;
        if ( result == -1 )
          return result;
      }
      --result;
      v7 -= 4;
      *v9 = *(uint32_t *)(v8 + 4 * v10);
    }
    while ( result != -1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B2140  (binary VA: 0x6b2140)
// Original: sub_6B2140
// ----------------------------------------------------------------------------
int sub_6B2140(float *a1, int a2, float *a3)
{
  int v3;
  int v4;
  int result;
  int v6;
  const hkpCdBody::Self *v7;

  v3 = a2;
  v4 = a2;
  if ( a1[8] > a3[4] )
  {
    while ( 1 )
    {
      result = *(uint32_t *)(v4 + 12);
      if ( result == 0 )
        break;
      v4 = *(uint32_t *)(v4 + 12);
    }
    if ( *((uint32_t *)a1 + 24) != v4 )
    {
      a1[4] = *a3;
      a1[5] = a3[1];
      a1[6] = a3[2];
      a1[7] = a3[3];
      a1[8] = a3[4];
      a1[9] = a3[5];
      v6 = *((uint32_t *)a3 + 7);
      a1[10] = a3[6];
      *((uint32_t *)a1 + 11) = v6;
      hkpRayHitCollector::shapeKeysFromCdBody((hkpRayHitCollector::Self *)(a1 + 12), (unsigned int *)&byte_8, a2, v7);
      while ( *(uint32_t *)(v3 + 12) != 0 )
        v3 = *(uint32_t *)(v3 + 12);
      *((uint32_t *)a1 + 21) = v3;
      result = *((uint32_t *)a3 + 4);
      *((uint32_t *)a1 + 1) = result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B21F0  (binary VA: 0x6b21f0)
// Original: sub_6B21F0
// ----------------------------------------------------------------------------
int sub_6B21F0(uint32_t *a1, int a2, uint32_t *a3)
{
  int v3;
  int v4;
  int v5;
  int result;
  uint32_t *v7;
  int v8;
  const hkpCdBody::Self *v9;

  v3 = a2;
  v4 = a2;
  v5 = a1[6];
  if ( v5 == a1[4] )
  {
    a1[1] = 0;
  }
  else
  {
    while ( 1 )
    {
      result = *(uint32_t *)(v4 + 12);
      if ( result == 0 )
        break;
      v4 = *(uint32_t *)(v4 + 12);
    }
    if ( a1[2] != v4 )
    {
      v7 = (uint32_t *)(a1[3] + 80 * v5);
      *v7 = *a3;
      v7[1] = a3[1];
      v7[2] = a3[2];
      v7[3] = a3[3];
      v7[4] = a3[4];
      v7[5] = a3[5];
      v8 = a3[7];
      v7[6] = a3[6];
      v7[7] = v8;
      hkpRayHitCollector::shapeKeysFromCdBody(
        (hkpRayHitCollector::Self *)(a1[3] + 80 * a1[6] + 32),
        (unsigned int *)&byte_8,
        a2,
        v9);
      while ( 1 )
      {
        result = *(uint32_t *)(v3 + 12);
        if ( result == 0 )
          break;
        v3 = *(uint32_t *)(v3 + 12);
      }
      *(uint32_t *)(a1[3] + 80 * a1[6] + 68) = v3;
      a1[1] = 1065353216;
      ++a1[6];
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B22D0  (binary VA: 0x6b22d0)
// Original: sub_6B22D0
// ----------------------------------------------------------------------------
int sub_6B22D0(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2340  (binary VA: 0x6b2340)
// Original: sub_6B2340
// ----------------------------------------------------------------------------
int sub_6B2340(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 80;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B23B0  (binary VA: 0x6b23b0)
// Original: sub_6B23B0
// ----------------------------------------------------------------------------
int sub_6B23B0(int a1)
{
  return sub_6B23C0(a1 - 4);
}

// ----------------------------------------------------------------------------
// Function: sub_6B23C0  (binary VA: 0x6b23c0)
// Original: sub_6B23C0
// ----------------------------------------------------------------------------
int sub_6B23C0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokOneSidedCollisionListener *>(a1)->PhysicsHavokOneSidedCollisionListener::~PhysicsHavokOneSidedCollisionListener();
  PhysicsHavokOneSidedCollisionListener::operator delete(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B2420  (binary VA: 0x6b2420)
// Original: sub_6B2420
// ----------------------------------------------------------------------------
int sub_6B2420(uint32_t *a1)
{
  int address;

  *a1 = (uint32_t)(uintptr_t)(&off_20551F0);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  return (*(int (**)(uint32_t, uint32_t *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
           *(uint32_t *)(*(uint32_t *)address + 44),
           a1,
           112);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2480  (binary VA: 0x6b2480)
// Original: sub_6B2480
// ----------------------------------------------------------------------------
int sub_6B2480(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B24F0  (binary VA: 0x6b24f0)
// Original: sub_6B24F0
// ----------------------------------------------------------------------------
int sub_6B24F0(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2560  (binary VA: 0x6b2560)
// Original: sub_6B2560
// ----------------------------------------------------------------------------
int sub_6B2560(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B25D0  (binary VA: 0x6b25d0)
// Original: sub_6B25D0
// ----------------------------------------------------------------------------
int sub_6B25D0(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 112;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2640  (binary VA: 0x6b2640)
// Original: sub_6B2640
// ----------------------------------------------------------------------------
int sub_6B2640(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B26B0  (binary VA: 0x6b26b0)
// Original: sub_6B26B0
// ----------------------------------------------------------------------------
int sub_6B26B0(uint32_t *a1)
{
  int address;

  *a1 = ((uint32_t)(uintptr_t)&off_2055268);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  return (*(int (**)(uint32_t, uint32_t *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
           *(uint32_t *)(*(uint32_t *)address + 44),
           a1,
           8);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2710  (binary VA: 0x6b2710)
// Original: sub_6B2710
// ----------------------------------------------------------------------------
int sub_6B2710(uint32_t *a1)
{
  int address;

  *a1 = ((uint32_t)(uintptr_t)&off_2055250);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  return (*(int (**)(uint32_t, uint32_t *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
           *(uint32_t *)(*(uint32_t *)address + 44),
           a1,
           8);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2770  (binary VA: 0x6b2770)
// Original: sub_6B2770
// ----------------------------------------------------------------------------
int sub_6B2770(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 16;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B27E0  (binary VA: 0x6b27e0)
// Original: sub_6B27E0
// ----------------------------------------------------------------------------
int sub_6B27E0(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 12;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2850  (binary VA: 0x6b2850)
// Original: sub_6B2850
// ----------------------------------------------------------------------------
int sub_6B2850(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B28C0  (binary VA: 0x6b28c0)
// Original: sub_6B28C0
// ----------------------------------------------------------------------------
int sub_6B28C0(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 12;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2930  (binary VA: 0x6b2930)
// Original: sub_6B2930
// ----------------------------------------------------------------------------
int sub_6B2930(int a1)
{
  return sub_6B2960((hkpTriggerVolume::Self *)(a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_6B2940  (binary VA: 0x6b2940)
// Original: sub_6B2940
// ----------------------------------------------------------------------------
int sub_6B2940(int a1)
{
  return sub_6B2960((hkpTriggerVolume::Self *)(a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6B2950  (binary VA: 0x6b2950)
// Original: sub_6B2950
// ----------------------------------------------------------------------------
int sub_6B2950(int a1)
{
  return sub_6B2960((hkpTriggerVolume::Self *)(a1 - 8));
}

// ----------------------------------------------------------------------------
// Function: sub_6B2960  (binary VA: 0x6b2960)
// Original: sub_6B2960
// ----------------------------------------------------------------------------
int sub_6B2960(hkpTriggerVolume::Self *a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2055148);
  *((uint32_t *)a1 + 2) = ((uint32_t)(uintptr_t)&off_205518C);
  *((uint32_t *)a1 + 3) = ((uint32_t)(uintptr_t)&off_20551B4);
  *((uint32_t *)a1 + 4) = ((uint32_t)(uintptr_t)&off_20551CC);
  hkpTriggerVolume::Destroy(a1);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 72;
  if ( *((uint16_t *)a1 + 3) != 0xFFFF )
    v2 = *((uint16_t *)a1 + 3);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B29F0  (binary VA: 0x6b29f0)
// Original: sub_6B29F0
// ----------------------------------------------------------------------------
int sub_6B29F0(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20553A8);
  hkStringPtr::Destroy((hkStringPtr::Self *)(a1 + 20));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 24;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2A80  (binary VA: 0x6b2a80)
// Original: sub_6B2A80
// ----------------------------------------------------------------------------
int sub_6B2A80(int a1)
{
  return sub_6B2AB0((hkpBroadPhaseBorder::Self *)(a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_6B2A90  (binary VA: 0x6b2a90)
// Original: sub_6B2A90
// ----------------------------------------------------------------------------
int sub_6B2A90(int a1)
{
  return sub_6B2AB0((hkpBroadPhaseBorder::Self *)(a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6B2AA0  (binary VA: 0x6b2aa0)
// Original: sub_6B2AA0
// ----------------------------------------------------------------------------
int sub_6B2AA0(int a1)
{
  return sub_6B2AB0((hkpBroadPhaseBorder::Self *)(a1 - 8));
}

// ----------------------------------------------------------------------------
// Function: sub_6B2AB0  (binary VA: 0x6b2ab0)
// Original: sub_6B2AB0
// ----------------------------------------------------------------------------
int sub_6B2AB0(hkpBroadPhaseBorder::Self *a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2055048);
  *((uint32_t *)a1 + 2) = ((uint32_t)(uintptr_t)&off_205507C);
  *((uint32_t *)a1 + 3) = ((uint32_t)(uintptr_t)&off_2055094);
  *((uint32_t *)a1 + 4) = ((uint32_t)(uintptr_t)&off_20550AC);
  hkpBroadPhaseBorder::Destroy(a1);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 72;
  if ( *((uint16_t *)a1 + 3) != 0xFFFF )
    v2 = *((uint16_t *)a1 + 3);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2B40  (binary VA: 0x6b2b40)
// Original: sub_6B2B40
// ----------------------------------------------------------------------------
int sub_6B2B40(int a1)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054EA8);
  v1 = *(uint32_t *)(a1 + 16);
  *(uint32_t *)(a1 + 12) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *(uint32_t *)(a1 + 8),
      48 * v1);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 16) = 0x80000000;
  v2 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v3 = 20;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v3 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v2, 12, a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2C00  (binary VA: 0x6b2c00)
// Original: sub_6B2C00
// ----------------------------------------------------------------------------
int sub_6B2C00(int a1, hkpEntity::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6b2c00)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2D40  (binary VA: 0x6b2d40)
// Original: sub_6B2D40
// ----------------------------------------------------------------------------
void sub_6B2D40(uint32_t *a1)
{
  int v1;

  *a1 = (uint32_t)(uintptr_t)(&off_2055220);
  v1 = a1[5];
  a1[4] = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[3],
      80 * v1);
  a1[3] = 0;
  a1[5] = 0x80000000;
  *a1 = (uint32_t)(uintptr_t)(&off_20551F0);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2DC0  (binary VA: 0x6b2dc0)
// Original: sub_6B2DC0
// ----------------------------------------------------------------------------
int sub_6B2DC0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6b2dc0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2E60  (binary VA: 0x6b2e60)
// Original: sub_6B2E60
// ----------------------------------------------------------------------------
void sub_6B2E60(int a1)
{
  reinterpret_cast<PhysicsCharacterCollision *>(static_cast<uintptr_t>(a1))->PhysicsCharacterCollision::~PhysicsCharacterCollision();
}

// ----------------------------------------------------------------------------
// Function: sub_6B2EE0  (binary VA: 0x6b2ee0)
// Original: sub_6B2EE0
// ----------------------------------------------------------------------------
void sub_6B2EE0(void *a1)
{
  reinterpret_cast<PhysicsCharacterCollision *>(a1)->PhysicsCharacterCollision::~PhysicsCharacterCollision();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2F70  (binary VA: 0x6b2f70)
// Original: sub_6B2F70
// ----------------------------------------------------------------------------
int sub_6B2F70(int a1)
{
  int v1;
  int v3;

  v1 = *(uint32_t *)(a1 + 148);
  if ( v1 != 0
    && *(uint32_t *)(v1 + 24) != 0
    && (v3 = *(uint32_t *)(**(uint32_t **)(v1 + 184) - 12) + *(uint32_t *)(v1 + 184),
        G4_VCALL<uint8_t>(v3, 56) != 0) )
  {
    return sub_688A40(v1);
  }
  else
  {
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6B2FC0  (binary VA: 0x6b2fc0)
// Original: sub_6B2FC0
// ----------------------------------------------------------------------------
int sub_6B2FC0(int a1, int a2)
{
  float *v2;
  int v3;
  int result;
  float *v5;
  int v6;
  uint32_t *v7;
  int v8;
  uint8_t v9;
  float v10; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm4_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  float v15; // xmm6_4
  float v16; // xmm3_4
  float v17; // xmm4_4
  float v18; // xmm5_4
  int v19;
  int v20;
  int v21; // xmm1_4
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int64_t _g4_t_v38;
  typedef float _g4_t_v39;
  typedef float _g4_t_v40;
  typedef float _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef uint32_t _g4_t_v55[16];
  typedef float _g4_t_v56;
  typedef float _g4_t_v57;
  typedef float _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef int _g4_t_v64;
  typedef int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72;
  enum : size_t {
    _g4_s0 = 864u,
    _g4_s1 = (0u + sizeof(_g4_t_v22)) > _g4_s0 ? (0u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v23)) > _g4_s1 ? (4u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v24)) > _g4_s2 ? (8u + sizeof(_g4_t_v24)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v25)) > _g4_s3 ? (12u + sizeof(_g4_t_v25)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v26)) > _g4_s4 ? (16u + sizeof(_g4_t_v26)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v27)) > _g4_s5 ? (20u + sizeof(_g4_t_v27)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v28)) > _g4_s6 ? (24u + sizeof(_g4_t_v28)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v29)) > _g4_s7 ? (28u + sizeof(_g4_t_v29)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v30)) > _g4_s8 ? (32u + sizeof(_g4_t_v30)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v31)) > _g4_s9 ? (36u + sizeof(_g4_t_v31)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v32)) > _g4_s10 ? (40u + sizeof(_g4_t_v32)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v33)) > _g4_s11 ? (44u + sizeof(_g4_t_v33)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v34)) > _g4_s12 ? (48u + sizeof(_g4_t_v34)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v35)) > _g4_s13 ? (52u + sizeof(_g4_t_v35)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v36)) > _g4_s14 ? (56u + sizeof(_g4_t_v36)) : _g4_s14,
    _g4_s16 = (60u + sizeof(_g4_t_v37)) > _g4_s15 ? (60u + sizeof(_g4_t_v37)) : _g4_s15,
    _g4_s17 = (72u + sizeof(_g4_t_v38)) > _g4_s16 ? (72u + sizeof(_g4_t_v38)) : _g4_s16,
    _g4_s18 = (80u + sizeof(_g4_t_v39)) > _g4_s17 ? (80u + sizeof(_g4_t_v39)) : _g4_s17,
    _g4_s19 = (84u + sizeof(_g4_t_v40)) > _g4_s18 ? (84u + sizeof(_g4_t_v40)) : _g4_s18,
    _g4_s20 = (88u + sizeof(_g4_t_v41)) > _g4_s19 ? (88u + sizeof(_g4_t_v41)) : _g4_s19,
    _g4_s21 = (92u + sizeof(_g4_t_v42)) > _g4_s20 ? (92u + sizeof(_g4_t_v42)) : _g4_s20,
    _g4_s22 = (96u + sizeof(_g4_t_v43)) > _g4_s21 ? (96u + sizeof(_g4_t_v43)) : _g4_s21,
    _g4_s23 = (100u + sizeof(_g4_t_v44)) > _g4_s22 ? (100u + sizeof(_g4_t_v44)) : _g4_s22,
    _g4_s24 = (104u + sizeof(_g4_t_v45)) > _g4_s23 ? (104u + sizeof(_g4_t_v45)) : _g4_s23,
    _g4_s25 = (108u + sizeof(_g4_t_v46)) > _g4_s24 ? (108u + sizeof(_g4_t_v46)) : _g4_s24,
    _g4_s26 = (112u + sizeof(_g4_t_v47)) > _g4_s25 ? (112u + sizeof(_g4_t_v47)) : _g4_s25,
    _g4_s27 = (116u + sizeof(_g4_t_v48)) > _g4_s26 ? (116u + sizeof(_g4_t_v48)) : _g4_s26,
    _g4_s28 = (120u + sizeof(_g4_t_v49)) > _g4_s27 ? (120u + sizeof(_g4_t_v49)) : _g4_s27,
    _g4_s29 = (124u + sizeof(_g4_t_v50)) > _g4_s28 ? (124u + sizeof(_g4_t_v50)) : _g4_s28,
    _g4_s30 = (128u + sizeof(_g4_t_v51)) > _g4_s29 ? (128u + sizeof(_g4_t_v51)) : _g4_s29,
    _g4_s31 = (132u + sizeof(_g4_t_v52)) > _g4_s30 ? (132u + sizeof(_g4_t_v52)) : _g4_s30,
    _g4_s32 = (136u + sizeof(_g4_t_v53)) > _g4_s31 ? (136u + sizeof(_g4_t_v53)) : _g4_s31,
    _g4_s33 = (140u + sizeof(_g4_t_v54)) > _g4_s32 ? (140u + sizeof(_g4_t_v54)) : _g4_s32,
    _g4_s34 = (144u + sizeof(_g4_t_v55)) > _g4_s33 ? (144u + sizeof(_g4_t_v55)) : _g4_s33,
    _g4_s35 = (208u + sizeof(_g4_t_v56)) > _g4_s34 ? (208u + sizeof(_g4_t_v56)) : _g4_s34,
    _g4_s36 = (212u + sizeof(_g4_t_v57)) > _g4_s35 ? (212u + sizeof(_g4_t_v57)) : _g4_s35,
    _g4_s37 = (216u + sizeof(_g4_t_v58)) > _g4_s36 ? (216u + sizeof(_g4_t_v58)) : _g4_s36,
    _g4_s38 = (220u + sizeof(_g4_t_v59)) > _g4_s37 ? (220u + sizeof(_g4_t_v59)) : _g4_s37,
    _g4_s39 = (224u + sizeof(_g4_t_v60)) > _g4_s38 ? (224u + sizeof(_g4_t_v60)) : _g4_s38,
    _g4_s40 = (228u + sizeof(_g4_t_v61)) > _g4_s39 ? (228u + sizeof(_g4_t_v61)) : _g4_s39,
    _g4_s41 = (232u + sizeof(_g4_t_v62)) > _g4_s40 ? (232u + sizeof(_g4_t_v62)) : _g4_s40,
    _g4_s42 = (236u + sizeof(_g4_t_v63)) > _g4_s41 ? (236u + sizeof(_g4_t_v63)) : _g4_s41,
    _g4_s43 = (240u + sizeof(_g4_t_v64)) > _g4_s42 ? (240u + sizeof(_g4_t_v64)) : _g4_s42,
    _g4_s44 = (244u + sizeof(_g4_t_v65)) > _g4_s43 ? (244u + sizeof(_g4_t_v65)) : _g4_s43,
    _g4_s45 = (248u + sizeof(_g4_t_v66)) > _g4_s44 ? (248u + sizeof(_g4_t_v66)) : _g4_s44,
    _g4_s46 = (252u + sizeof(_g4_t_v67)) > _g4_s45 ? (252u + sizeof(_g4_t_v67)) : _g4_s45,
    _g4_s47 = (256u + sizeof(_g4_t_v68)) > _g4_s46 ? (256u + sizeof(_g4_t_v68)) : _g4_s46,
    _g4_s48 = (260u + sizeof(_g4_t_v69)) > _g4_s47 ? (260u + sizeof(_g4_t_v69)) : _g4_s47,
    _g4_s49 = (264u + sizeof(_g4_t_v70)) > _g4_s48 ? (264u + sizeof(_g4_t_v70)) : _g4_s48,
    _g4_s50 = (268u + sizeof(_g4_t_v71)) > _g4_s49 ? (268u + sizeof(_g4_t_v71)) : _g4_s49,
    _g4_s51 = (272u + sizeof(_g4_t_v72)) > _g4_s50 ? (272u + sizeof(_g4_t_v72)) : _g4_s50
  };
  alignas(16) uint8_t _g4_sf[_g4_s51];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 0u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 4u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 8u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 16u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 20u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 24u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 28u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 32u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 36u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 40u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 44u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 48u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 52u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 56u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 60u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 72u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 80u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 84u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 88u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 92u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 96u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 100u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 104u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 108u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 112u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 116u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 120u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 124u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 128u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 132u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 136u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 140u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 144u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 208u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 212u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 216u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 220u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 224u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 228u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 232u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 236u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 240u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 244u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 248u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 252u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 256u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 260u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 264u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 268u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 272u);

  v37 = 0;
  v38 = *(uint64_t *)(a2 + 4);
  v2 = *(float **)(a2 + 20);
  v24 = v2[4];
  v23 = v2[5];
  v22 = v2[6];
  do
  {
    v3 = *((uint32_t *)&v38 + v37);
    result = *(uint8_t *)(v3 + 232);
    if ( (uint8_t)result == 5 || (uint8_t)result == 4 )
    {
      v5 = *(float **)(v3 + 24);
      v6 = *(uint32_t *)(v3 + 16);
      v7 = nullptr;
      v39 = *v5;
      v40 = v5[1];
      v41 = v5[2];
      v42 = *((uint32_t *)v5 + 3);
      v43 = *((uint32_t *)v5 + 4);
      v44 = *((uint32_t *)v5 + 5);
      v45 = *((uint32_t *)v5 + 6);
      v46 = *((uint32_t *)v5 + 7);
      v47 = *((uint32_t *)v5 + 8);
      v48 = *((uint32_t *)v5 + 9);
      v49 = *((uint32_t *)v5 + 10);
      v50 = *((uint32_t *)v5 + 11);
      v51 = *((uint32_t *)v5 + 12);
      v52 = *((uint32_t *)v5 + 13);
      v53 = *((uint32_t *)v5 + 14);
      v54 = *((uint32_t *)v5 + 15);
      result = *(uint32_t *)(a2 + 4 * v37 + 4);
      if ( *(uint8_t *)(result + 205) != 0 )
      {
        result = *(uint32_t *)(a2 + 40);
        v7 = (uint32_t *)(result + 4 * v37 * *(uint8_t *)(*(uint32_t *)(a2 + 4) + 205));
      }
      if ( v6 != 0 )
      {
        while ( 1 )
        {
          result = G4_VCALL<int>(v6, 64);
          if ( result == 0 || v7 == nullptr || *v7 == -1 )
            goto LABEL_4;
          v8 = G4_VCALL<int>(v6, 64);
          v6 = G4_VCALL<int>(v8, 24, *v7++, &v72);
          v9 = *(uint8_t *)(v6 + 8);
          if ( v9 == 10 )
            break;
          if ( v9 > 0xAu )
          {
            if ( v9 == 11 )
            {
              hkQsTransformf::copyToTransformNoScale((hkQsTransformf::Self *)(v6 + 32), (hkTransformf::Self *)v55);
              v56 = v39;
              v57 = v40;
              v58 = v41;
              v59 = v42;
              v60 = v43;
              v61 = v44;
              v62 = v45;
              v63 = v46;
              v64 = v47;
              v65 = v48;
              v66 = v49;
              v67 = v50;
              v68 = v51;
              v69 = v52;
              v70 = v53;
              v71 = v54;
LABEL_19:
              hkTransformf::setMul((hkTransformf::Self *)&v39, (const hkTransformf::Self *)&v56, (const hkTransformf::Self *)v55);
            }
            else if ( v9 == 14 )
            {
              v19 = *(uint32_t *)(v6 + 56);
              v36 = *(uint32_t *)(v6 + 64);
              v20 = *(uint32_t *)(v6 + 60);
              v35 = *(uint32_t *)(v6 + 68);
              v34 = *(uint32_t *)(v6 + 72);
              v33 = *(uint32_t *)(v6 + 76);
              v32 = *(uint32_t *)(v6 + 80);
              v31 = *(uint32_t *)(v6 + 84);
              v30 = *(uint32_t *)(v6 + 88);
              v29 = *(uint32_t *)(v6 + 92);
              v28 = *(uint32_t *)(v6 + 96);
              v27 = *(uint32_t *)(v6 + 100);
              v26 = *(uint32_t *)(v6 + 104);
              v25 = *(uint32_t *)(v6 + 108);
              v21 = *(uint32_t *)(v6 + 48);
              v55[1] = *(uint32_t *)(v6 + 52);
              v55[2] = v19;
              v55[0] = v21;
              v55[3] = v20;
              v55[4] = v36;
              v55[5] = v35;
              v55[6] = v34;
              v55[7] = v33;
              v55[8] = v32;
              v55[9] = v31;
              v55[10] = v30;
              v55[11] = v29;
              v55[12] = v28;
              v55[13] = v27;
              v55[14] = v26;
              v55[15] = v25;
              goto LABEL_18;
            }
          }
          else if ( v9 == 2 )
          {
            v10 = *(float *)(v6 + 32);
            v11 = *(float *)(v6 + 48) - v10;
            v12 = *(float *)(v6 + 36);
            v13 = *(float *)(v6 + 64) - v10;
            v14 = *(float *)(v6 + 52) - v12;
            v15 = *(float *)(v6 + 40);
            v16 = *(float *)(v6 + 68) - v12;
            v17 = *(float *)(v6 + 72) - v15;
            v18 = *(float *)(v6 + 56) - v15;
            v59 = 0;
            v57 = (float)(v18 * v13) - (float)(v17 * v11);
            v56 = (float)(v17 * v14) - (float)(v16 * v18);
            v58 = (float)(v11 * v16) - (float)(v14 * v13);
            hkVector4f::setRotatedDir((hkVector4f::Self *)&v56, (const hkMatrix3f::Self *)&v39, (const hkVector4f::Self *)&v56);
            if ( (float)((float)((float)(v23 * v57) + (float)(v24 * v56)) + (float)(v22 * v58)) > 0.0 )
            {
              result = *(uint32_t *)(a2 + 24);
              *(uint8_t *)(result + 15) |= 8u;
              return result;
            }
          }
        }
        memset(&v55[1], 0, 16);
        v55[5] = 1065353216;
        memset(&v55[6], 0, 16);
        v55[10] = 1065353216;
        memset(&v55[11], 0, 16);
        v55[0] = 1065353216;
        v55[15] = 1065353216;
        v55[12] = *(uint32_t *)(v6 + 32);
        v55[13] = *(uint32_t *)(v6 + 36);
        v55[14] = *(uint32_t *)(v6 + 40);
        v55[15] = *(uint32_t *)(v6 + 44);
LABEL_18:
        v56 = v39;
        v57 = v40;
        v58 = v41;
        v59 = v42;
        v60 = v43;
        v61 = v44;
        v62 = v45;
        v63 = v46;
        v64 = v47;
        v65 = v48;
        v66 = v49;
        v67 = v50;
        v68 = v51;
        v69 = v52;
        v70 = v53;
        v71 = v54;
        goto LABEL_19;
      }
    }
LABEL_4:
    ++v37;
    v24 = -v24;
    v23 = -v23;
    v22 = -v22;
  }
  while ( v37 != 2 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B3750  (binary VA: 0x6b3750)
// Original: sub_6B3750
// ----------------------------------------------------------------------------
double * sub_6B3750(double *a1, int a2, int a3)
{
  int v3;
  int v4;
  float *v6;
  typedef g4_int128_t _g4_t_v7;
  typedef float _g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);

  v3 = *(uint32_t *)(a2 + 148);
  if ( v3 != 0 && a3 >= 0 && (v4 = *(uint32_t *)(v3 + 24), a3 < *(char *)(*(uint32_t *)(v4 + 28) + 32)) )
  {
    v6 = (float *)(*(uint32_t *)(v4 + 76) + 224 * a3);
    hkQuaternionf::setAxisAngle((hkQuaternionf::Self *)v8, (const hkVector4f::Self *)(v6 + 36), -v6[50]);
    sub_689190((float *)&v7, v6 + 44, v8);
    *(g4_int128_t *)a1 = v7;
  }
  else
  {
    _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
    _mm_storeh_ps(a1 + 1, G4_BITCAST<__m128>(xmmword_1C7C230));
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B3840  (binary VA: 0x6b3840)
// Original: sub_6B3840
// ----------------------------------------------------------------------------
int sub_6B3840(int a1, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;

  v2 = *(uint32_t *)(a1 + 148);
  result = 0;
  if ( v2 != 0 )
  {
    v4 = *(uint32_t *)(v2 + 24);
    if ( a2 >= 0 && v4 != 0 )
    {
      if ( a2 < *(uint8_t *)(*(uint32_t *)(v4 + 28) + 32) )
      {
        v5 = *(uint32_t *)(*(uint32_t *)(v4 + 76) + 224 * a2 + 36);
        if ( v5 != 0 )
        {
          v6 = *(uint32_t *)(v5 + 12);
          if ( v6 != 0 )
            return G4_VCALL<int>(v6, 224);
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B38B0  (binary VA: 0x6b38b0)
// Original: sub_6B38B0
// ----------------------------------------------------------------------------
int sub_6B38B0(int a1, hkpRigidBody::Self *a2, char a3)
{
  int v3;
  uint32_t *v4;
  int result;
  int v6;
  uint32_t *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  int v14;
  unsigned int v15;
  uint32_t *v16;
  __m128i v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;

  v3 = *((uint32_t *)a2 + 32);
  if ( v3 <= 0 )
  {
LABEL_6:
    hkpWorldObject::addProperty(a2, 1, 0, 0);
    hkpWorldObject::addProperty(a2, 2, 0, 0);
    goto LABEL_7;
  }
  v4 = *((uint32_t **)a2 + 31);
  result = 0;
  if ( *v4 != 1 )
  {
    while ( ++result != v3 )
    {
      if ( v4[4 * result] == 1 )
        goto LABEL_7;
    }
    goto LABEL_6;
  }
LABEL_7:
  if ( (a3 & 1) != 0 )
  {
    v9 = *((uint32_t *)a2 + 32);
    v10 = 0;
    v11 = 1;
    if ( v9 > 0 )
    {
      v12 = *((uint32_t **)a2 + 31);
      v13 = 0;
      if ( *v12 == 1 )
      {
        v19 = *((uint32_t **)a2 + 31);
LABEL_30:
        v11 = v19[2] + 1;
        v10 = v11 >> 31;
      }
      else
      {
        while ( ++v13 != v9 )
        {
          v19 = &v12[4 * v13];
          if ( *v19 == 1 )
            goto LABEL_30;
        }
        v11 = 1;
        v10 = 0;
      }
    }
    hkpWorldObject::setProperty(a2, 1, v11, v10);
    hkpRigidBody::enableDeactivation(a2, false);
    v14 = *((uint32_t *)a2 + 32);
    v15 = 0;
    if ( v14 > 0 )
    {
      v16 = *((uint32_t **)a2 + 31);
      if ( *v16 == 2 )
      {
        v20 = *((uint32_t **)a2 + 31);
LABEL_31:
        v15 = v20[2];
      }
      else
      {
        while ( ++v15 != v14 )
        {
          v20 = &v16[4 * v15];
          if ( *v20 == 2 )
            goto LABEL_31;
        }
        v15 = 0;
      }
    }
    v17 = _mm_cvtsi32_si128(v15);
    *(float *)g4_m128_ptr<int32_t>(v17) = fmaxf(*(float *)g4_m128_ptr<int32_t>(v17), *(float *)(a1 + 68));
    result = (int)(uintptr_t)(hkpWorldObject::setProperty(a2, 2, _mm_cvtsi128_si32(v17), 0));
  }
  if ( (a3 & 2) != 0 )
  {
    v6 = *((uint32_t *)a2 + 32);
    if ( v6 > 0 )
    {
      v7 = *((uint32_t **)a2 + 31);
      v8 = 0;
      if ( *v7 == 1 )
      {
        v18 = *((uint32_t **)a2 + 31);
LABEL_28:
        if ( (int32_t)(v18[2] - 1) > 0 )
          return (int)(uintptr_t)(hkpWorldObject::setProperty(a2, 1, v18[2] - 1, (v18[2] - 1) >> 31));
      }
      else
      {
        while ( ++v8 != v6 )
        {
          v18 = &v7[4 * v8];
          if ( *v18 == 1 )
            goto LABEL_28;
        }
      }
    }
    hkpWorldObject::setProperty(a2, 1, 0, 0);
    hkpWorldObject::setProperty(a2, 2, 0, 0);
    return ((hkpRigidBody::enableDeactivation(a2, true)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B3B30  (binary VA: 0x6b3b30)
// Original: sub_6B3B30
// ----------------------------------------------------------------------------
int sub_6B3B30(long double a1, int a2, char a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6b3b30)((uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6B3C20  (binary VA: 0x6b3c20)
// Original: sub_6B3C20
// ----------------------------------------------------------------------------
float * sub_6B3C20(float *a1, int a2, int a3)
{
  float *result;
  int v4;
  uint32_t *v5;
  float v6; // xmm2_4
  float *v7;
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm2_4

  result = a1;
  v4 = *(uint32_t *)(a2 + 148);
  if ( v4 != 0 && a3 >= 0 && (v5 = *(uint32_t **)(v4 + 24), a3 < *(char *)(v5[7] + 32)) )
  {
    v6 = fmaxf(*(float *)(v5[19] + 224 * a3 + 112), 0.0);
    v7 = (float *)(*(uint32_t *)(v5[13] + 8) + 48 * a3);
    v8 = (float)((float)(v7[5] * v6) + v7[1]) * 100.0;
    v9 = (float)((float)(v7[6] * v6) + v7[2]) * 100.0;
    v10 = (float)((float)(v6 * v7[4]) + *v7) * 100.0;
    a1[1] = v8;
    a1[2] = v9;
    *a1 = v10;
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B3CF0  (binary VA: 0x6b3cf0)
// Original: sub_6B3CF0
// ----------------------------------------------------------------------------
int sub_6B3CF0(int a1)
{
  return sub_6B3D00((hkpVehicleInstance::Self *)(a1 - 148));
}

// ----------------------------------------------------------------------------
// Function: sub_6B3D00  (binary VA: 0x6b3d00)
// Original: sub_6B3D00
// ----------------------------------------------------------------------------
int sub_6B3D00(hkpVehicleInstance::Self *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v1 = *((uint32_t *)a1 + 39);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054E28);
  v2 = v1 - 1;
  *((uint32_t *)a1 + 37) = ((uint32_t)(uintptr_t)&off_2054E7C);
  if ( v2 >= 0 )
  {
    v3 = 4 * v2;
    do
    {
      --v2;
      v4 = *(uint32_t *)(*((uint32_t *)a1 + 38) + v3);
      v3 -= 4;
      hkpEntity::removeEntityListener(v4, (char *)a1 + 148);
    }
    while ( v2 != -1 );
  }
  v5 = *((uint32_t *)a1 + 40);
  *((uint32_t *)a1 + 39) = 0;
  if ( v5 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)a1 + 38),
      4 * v5);
  *((uint32_t *)a1 + 38) = 0;
  *((uint32_t *)a1 + 37) = (uint32_t)(uintptr_t)(&off_2054DE8);
  *((uint32_t *)a1 + 40) = 0x80000000;
  hkpVehicleInstance::Destroy(a1);
  v6 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v7 = 180;
  if ( *((uint16_t *)a1 + 3) != 0xFFFF )
    v7 = *((uint16_t *)a1 + 3);
  return G4_VCALL<int>(v6, 12, a1, v7);
}

// ----------------------------------------------------------------------------
// Function: sub_6B3E10  (binary VA: 0x6b3e10)
// Original: Gangstar::Handleable::~Handleable() [D0]
// ----------------------------------------------------------------------------
void sub_6B3E10(void *a1)
{
  reinterpret_cast<Gangstar::Handleable *>(a1)->Gangstar::Handleable::~Handleable();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B3EA0  (binary VA: 0x6b3ea0)
// Original: sub_6B3EA0
// ----------------------------------------------------------------------------
int sub_6B3EA0(int a1, int a2)
{
  return sub_6B3EB0(a1 - 148, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B3EB0  (binary VA: 0x6b3eb0)
// Original: sub_6B3EB0
// ----------------------------------------------------------------------------
int sub_6B3EB0(uint32_t *a1, int a2)
{
  char v2;
  int v3;
  int v4;
  int v5;
  int result;
  int v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;

  hkpEntity::removeEntityListener(a2, a1 + 37);
  v2 = *(uint8_t *)(a1[7] + 32);
  if ( v2 > 0 )
  {
    v3 = 0;
    v4 = 0;
    v5 = a2;
    do
    {
      if ( v5 == *(uint32_t *)(a1[19] + v3 + 36) )
      {
        v11 = v5;
        hkpVehicleInstance::WheelInfo::init((hkpVehicleInstance::WheelInfo::Self *)(a1[19] + v3));
        v5 = v11;
        v2 = *(uint8_t *)(a1[7] + 32);
      }
      ++v4;
      v3 += 224;
    }
    while ( v4 < v2 );
  }
  result = a1[39] - 1;
  if ( result >= 0 )
  {
    v7 = 4 * result;
    do
    {
      while ( 1 )
      {
        v8 = a1[38];
        v9 = (uint32_t *)(v8 + v7);
        if ( a2 == *(uint32_t *)(v8 + v7) )
        {
          v10 = a1[39] - 1;
          a1[39] = v10;
          if ( result != v10 )
            break;
        }
        --result;
        v7 -= 4;
        if ( result == -1 )
          return result;
      }
      --result;
      v7 -= 4;
      *v9 = *(uint32_t *)(v8 + 4 * v10);
    }
    while ( result != -1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B3F90  (binary VA: 0x6b3f90)
// Original: sub_6B3F90
// ----------------------------------------------------------------------------
float * sub_6B3F90(float *a1, int a2, int a3)
{
  int v3;
  int v4;
  uint16_t *v5;
  unsigned int v6;
  uint16_t *v7;
  float v9; // xmm0_4
  float *v10;
  float v11; // xmm3_4
  float v12; // xmm2_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  uint16_t *v15;
  unsigned int v16;
  uint16_t *v17;
  float v18; // xmm2_4
  float v19; // xmm1_4
  typedef float *_g4_t_v20;
  typedef float _g4_t_v21[4];
  typedef float _g4_t_v22[16];
  typedef uint8_t _g4_t_v23[48];
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26;
  typedef float _g4_t_v27;
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (12u + sizeof(_g4_t_v20)) > _g4_s0 ? (12u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v21)) > _g4_s1 ? (16u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v22)) > _g4_s2 ? (32u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (96u + sizeof(_g4_t_v23)) > _g4_s3 ? (96u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (144u + sizeof(_g4_t_v24)) > _g4_s4 ? (144u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (148u + sizeof(_g4_t_v25)) > _g4_s5 ? (148u + sizeof(_g4_t_v25)) : _g4_s5,
    _g4_s7 = (152u + sizeof(_g4_t_v26)) > _g4_s6 ? (152u + sizeof(_g4_t_v26)) : _g4_s6,
    _g4_s8 = (156u + sizeof(_g4_t_v27)) > _g4_s7 ? (156u + sizeof(_g4_t_v27)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 16u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 32u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 96u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 144u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 148u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 152u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 156u);

  v3 = *(uint32_t *)(a2 + 148);
  if ( v3 == 0 || a3 < 0 || (v4 = *(uint32_t *)(v3 + 24), a3 >= *(char *)(*(uint32_t *)(v4 + 28) + 32)) )
  {
    v5 = (uint16_t *)(a1);
    v6 = 64;
    if ( ((uint8_t)(uintptr_t)(a1) & 1) != 0 )
    {
      *(uint8_t *)a1 = 0;
      v5 = (uint16_t *)((char *)a1 + 1);
      LOBYTE(v6) = 63;
    }
    if ( ((uint8_t)(uintptr_t)(v5) & 2) != 0 )
    {
      *v5 = 0;
      v6 -= 2;
      ++v5;
    }
    memset(v5, 0, 4 * (v6 >> 2));
    v7 = &v5[2 * (v6 >> 2)];
    if ( (v6 & 2) != 0 )
    {
      *v7++ = 0;
      if ( (v6 & 1) == 0 )
        goto LABEL_10;
    }
    else if ( (v6 & 1) == 0 )
    {
LABEL_10:
      *a1 = 1.0;
      a1[5] = 1.0;
      a1[10] = 1.0;
      a1[15] = 1.0;
      return a1;
    }
    *(uint8_t *)v7 = 0;
    goto LABEL_10;
  }
  v20 = (float *)(*(uint32_t *)(v4 + 76) + 224 * a3);
  hkQuaternionf::setAxisAngle((hkQuaternionf::Self *)v22, (const hkVector4f::Self *)(v20 + 36), -v20[50]);
  sub_689190(v21, v20 + 44, v22);
  v9 = fmaxf(v20[28], 0.0);
  v10 = (float *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v3 + 24) + 52) + 8) + 48 * a3);
  v11 = (float)(v10[5] * v9) + v10[1];
  v12 = (float)(v10[6] * v9) + v10[2];
  v13 = (float)(v10[7] * v9) + v10[3];
  v14 = (float)(v9 * v10[4]) + *v10;
  v25 = v11;
  v26 = v12;
  v27 = v13;
  v24 = v14;
  hkRotationf::set((hkRotationf::Self *)v23, (const hkQuaternionf::Self *)v21);
  v15 = (uint16_t *)(a1);
  hkTransformf::get4x4ColumnMajor((hkTransformf::Self *)v23, v22);
  v16 = 64;
  if ( ((uint8_t)(uintptr_t)(a1) & 1) != 0 )
  {
    *(uint8_t *)a1 = 0;
    v15 = (uint16_t *)((char *)a1 + 1);
    LOBYTE(v16) = 63;
  }
  if ( ((uint8_t)(uintptr_t)(v15) & 2) != 0 )
  {
    *v15 = 0;
    v16 -= 2;
    ++v15;
  }
  memset(v15, 0, 4 * (v16 >> 2));
  v17 = &v15[2 * (v16 >> 2)];
  if ( (v16 & 2) != 0 )
  {
    *v17++ = 0;
    if ( (v16 & 1) == 0 )
      goto LABEL_17;
  }
  else if ( (v16 & 1) == 0 )
  {
LABEL_17:
    std::memcpy(a1, v22, 64);
    v18 = v25 * 100.0;
    v19 = v26 * 100.0;
    a1[12] = 100.0 * v24;
    a1[13] = v18;
    a1[14] = v19;
    return a1;
  }
  *(uint8_t *)v17 = 0;
  goto LABEL_17;
}

// ----------------------------------------------------------------------------
// Function: sub_6B42B0  (binary VA: 0x6b42b0)
// Original: sub_6B42B0
// ----------------------------------------------------------------------------
int sub_6B42B0(uint32_t *a1, int a2)
{
  return sub_6B42E0((char *)a1 + *(uint32_t *)(*a1 - 152), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B42D0  (binary VA: 0x6b42d0)
// Original: sub_6B42D0
// ----------------------------------------------------------------------------
int sub_6B42D0(int a1, int a2)
{
  return sub_6B42E0(a1 - 144, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B42E0  (binary VA: 0x6b42e0)
// Original: sub_6B42E0
// ----------------------------------------------------------------------------
int sub_6B42E0(int a1, float *a2)
{
  int result;
  uint32_t *v3;
  int v4;
  int v5;
  hkpVehicleInstance::WheelInfo::Self *v6;
  float v7; // xmm2_4
  float v8; // xmm0_4
  typedef hkpRigidBody::Self *_g4_t_v9;
  typedef int _g4_t_v10;
  typedef float _g4_t_v11[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v10)) > _g4_s1 ? (28u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v11)) > _g4_s2 ? (32u + sizeof(_g4_t_v11)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 32u);

  result = *(uint32_t *)(a1 + 148);
  v10 = result;
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(result + 24) + 60) + 64))(*(uint32_t *)(*(uint32_t *)(result + 24)
                                                                                                + 60));
    v3 = *(uint32_t **)(v10 + 24);
    if ( *(uint8_t *)(v3[7] + 32) != 0 )
    {
      v4 = 0;
      v5 = 0;
      do
      {
        ++v5;
        v6 = (hkpVehicleInstance::WheelInfo::Self *)(v4 + v3[19]);
        v4 += 224;
        hkpVehicleInstance::WheelInfo::init(v6);
        v3 = *(uint32_t **)(v10 + 24);
      }
      while ( v5 < *(uint8_t *)(v3[7] + 32) );
    }
    v11[3] = 0.0;
    v7 = a2[1] * 0.01f;
    v9 = (hkpRigidBody::Self *)v3[6];
    v8 = a2[2] * 0.01f;
    v11[0] = *a2 * 0.01f;
    v11[1] = v7;
    v11[2] = v8;
    return (int)(uintptr_t)(hkpRigidBody::setPosition(v9, (const hkVector4f::Self *)v11));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B43C0  (binary VA: 0x6b43c0)
// Original: sub_6B43C0
// ----------------------------------------------------------------------------
void sub_6B43C0(int a1, int a2, uint8_t a3, uint32_t *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6b43c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6B4500  (binary VA: 0x6b4500)
// Original: sub_6B4500
// ----------------------------------------------------------------------------
int sub_6B4500(uint32_t *a1, char a2)
{
  return sub_6B4520((char *)a1 + *(uint32_t *)(*a1 - 60), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B4510  (binary VA: 0x6b4510)
// Original: sub_6B4510
// ----------------------------------------------------------------------------
int sub_6B4510(int a1, char a2)
{
  return sub_6B4520(a1 - 144, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B4520  (binary VA: 0x6b4520)
// Original: sub_6B4520
// ----------------------------------------------------------------------------
int sub_6B4520(int a1, char a2)
{
  int result;
  int v3;
  int v4;
  hkpWorld::Self *v5;
  int v6;
  int v7;
  int v8;
  int v9;

  result = a1;
  v3 = *(uint32_t *)(a1 + 148);
  if ( v3 != 0 )
  {
    result = *(uint32_t *)(v3 + 24);
    if ( result != 0 )
    {
      result = *(uint32_t *)(result + 24);
      v4 = *(uint32_t *)(*(uint32_t *)(v3 + 184) + *(uint32_t *)(**(uint32_t **)(v3 + 184) - 12) + 28);
      v5 = *(hkpWorld::Self **)(v4 + 180);
      if ( *(uint32_t *)(result + 8) != 0 )
      {
        if ( a2 == 0 )
        {
          hkpWorld::lock(*(hkpWorld::Self **)(v4 + 180));
          hkpWorld::removeAction(v5, *(hkpAction::Self **)(v3 + 24));
          (*(void (**)(uint32_t))(**(uint32_t **)(v3 + 24) + 48))(*(uint32_t *)(v3 + 24));
          (*(void (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(v3 + 24) + 60) + 64))(*(uint32_t *)(*(uint32_t *)(v3 + 24)
                                                                                                  + 60));
          v6 = *(uint32_t *)(v3 + 24);
          if ( *(uint8_t *)(*(uint32_t *)(v6 + 28) + 32) != 0 )
          {
            v7 = 0;
            v8 = 0;
            do
            {
              v9 = v7;
              ++v8;
              hkpVehicleInstance::WheelInfo::init((hkpVehicleInstance::WheelInfo::Self *)(v7 + *(uint32_t *)(v6 + 76)));
              v6 = *(uint32_t *)(v3 + 24);
              v7 = v9 + 224;
            }
            while ( v8 < *(uint8_t *)(*(uint32_t *)(v6 + 28) + 32) );
          }
          return hkpWorld::unlock(v5);
        }
      }
      else if ( a2 != 0 )
      {
        hkpWorld::lock(*(hkpWorld::Self **)(v4 + 180));
        (*(void (**)(uint32_t, hkpWorld::Self *))(**(uint32_t **)(v3 + 24) + 44))(*(uint32_t *)(v3 + 24), v5);
        hkpWorld::addAction(v5, *(hkpAction::Self **)(v3 + 24));
        return hkpWorld::unlock(v5);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B4650  (binary VA: 0x6b4650)
// Original: sub_6B4650
// ----------------------------------------------------------------------------
int sub_6B4650(int a1)
{
  int result;
  int v2;
  char v3;
  char v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;

  v10 = *(uint32_t *)(a1 + 148);
  result = 0;
  if ( v10 != 0 )
  {
    v2 = *(uint32_t *)(v10 + 24);
    if ( v2 != 0 )
    {
      v3 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
      if ( v3 > 0 )
      {
        v4 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
        v5 = *(uint32_t *)(v10 + 24);
        v6 = 0;
        v7 = 0;
        while ( 1 )
        {
          if ( (uint8_t)v3 > v7 )
          {
            v8 = *(uint32_t *)(*(uint32_t *)(v2 + 76) + v6 + 36);
            if ( v8 != 0 )
            {
              v9 = *(uint32_t *)(v8 + 12);
              if ( v9 != 0 )
              {
                if ( G4_VCALL<uint8_t>(v9, 224) != 0 )
                  return 1;
                v5 = *(uint32_t *)(v10 + 24);
                v4 = *(uint8_t *)(*(uint32_t *)(v5 + 28) + 32);
              }
            }
          }
          ++v7;
          v6 += 224;
          if ( v7 >= v4 )
            break;
          v3 = v4;
          v2 = v5;
        }
        return 0;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B4700  (binary VA: 0x6b4700)
// Original: sub_6B4700
// ----------------------------------------------------------------------------
int sub_6B4700(uint32_t *a1)
{
  return sub_6B4720((char *)a1 + *(uint32_t *)(*a1 - 228));
}

// ----------------------------------------------------------------------------
// Function: sub_6B4720  (binary VA: 0x6b4720)
// Original: sub_6B4720
// ----------------------------------------------------------------------------
int sub_6B4720(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  uint8_t v5;
  int v6;
  int v7;
  int v8;
  int result;
  int v10;
  int v11;

  v1 = *(uint32_t *)(a1 + 148);
  if ( v1 == 0 || *(uint32_t *)(v1 + 24) == 0 )
    return 0;
  v10 = *(uint32_t *)(**(uint32_t **)(v1 + 184) - 12) + *(uint32_t *)(v1 + 184);
  if ( G4_VCALL<uint8_t>(v10, 56) != 0 )
  {
    v2 = *(uint32_t *)(v1 + 24);
    v3 = 0;
    v4 = 0;
    v5 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
    v6 = v2;
    if ( v5 != 0 )
    {
      while ( 1 )
      {
        v7 = *(uint32_t *)(*(uint32_t *)(v2 + 76) + v3 + 36);
        if ( v7 != 0 )
        {
          v8 = *(uint32_t *)(v7 + 12);
          if ( v8 != 0 )
          {
            if ( G4_VCALL<uint8_t>(v8, 224) != 0 )
              return 1;
            v6 = *(uint32_t *)(v1 + 24);
            v5 = *(uint8_t *)(*(uint32_t *)(v6 + 28) + 32);
          }
        }
        ++v4;
        v3 += 224;
        if ( v4 >= v5 )
          break;
        v2 = v6;
      }
    }
  }
  else
  {
    v6 = *(uint32_t *)(v1 + 24);
  }
  if ( v6 == 0 )
    return 0;
  v11 = *(uint32_t *)(**(uint32_t **)(v1 + 184) - 12) + *(uint32_t *)(v1 + 184);
  result = G4_VCALL<int>(v11, 56);
  if ( (uint8_t)result != 0 )
    return sub_688A40(v1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B4810  (binary VA: 0x6b4810)
// Original: sub_6B4810
// ----------------------------------------------------------------------------
int sub_6B4810(int a1)
{
  int32_t v1;
  int v2;
  int32_t v3;
  int result;
  int32_t v5; // ett

  if ( *(uint16_t *)(a1 + 6) != 0 )
  {
    do
    {
      v1 = *(uint32_t *)(a1 + 4);
      HIWORD(v2) = HIWORD(v1);
      LOWORD(v2) = 0;
      v3 = v2 | (uint16_t)(v1 - 1);
      v5 = v1;
      result = __sync_val_compare_and_swap((volatile int32_t *)(a1 + 4), v1, v3);
    }
    while ( v5 != result );
    if ( (uint16_t)v3 == 0 )
      return G4_VCALL<int>(a1, 16);
  }
  return result;
}



// ============================================================================
// Address:   0x6b4860 (size: 110 bytes)
// Symbol:    sub_6B4860
// Demangled: sub_6B4860
// ============================================================================
int (**sub_6B4860(uint32_t *a1))(int)
{
  int v1;
  int v2;

  *a1 = ((uint32_t)(uintptr_t)&off_20550C8);
  if ( a1[26] != 0 )
    sub_6B4810(a1[26]);
  v1 = a1[22];
  a1[26] = 0;
  if ( v1 != 0 )
    sub_6B4810(v1);
  v2 = a1[21];
  a1[22] = 0;
  if ( v2 != 0 )
    sub_6B4810(v2);
  a1[21] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2054CB8));
}
// ----------------------------------------------------------------------------
// Function: sub_6B48D0  (binary VA: 0x6b48d0)
// Original: sub_6B48D0
// ----------------------------------------------------------------------------
int sub_6B48D0(int *a1)
{
  int v1;
  int result;

  v1 = a1[21];
  if ( v1 != 0 && *(uint8_t *)(v1 + 24) == 1 )
    hkpEntity::removeEntityListener(*(char *)(v1 + 16) + v1, a1);
  result = a1[1];
  if ( result != 0 )
    result = sub_6B4810(a1[1]);
  a1[1] = 0;
  a1[21] = 0;
  a1[8] = 1065353216;
  a1[9] = -1;
  a1[20] = 0;
  a1[12] = -1;
  a1[24] = 0;
  a1[25] = -1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B4970  (binary VA: 0x6b4970)
// Original: sub_6B4970
// ----------------------------------------------------------------------------
int sub_6B4970(uint32_t *a1)
{
  reinterpret_cast<CachedTriangleInfo *>(a1)->CachedTriangleInfo::~CachedTriangleInfo();
  CachedTriangleInfo::operator delete(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B4A30  (binary VA: 0x6b4a30)
// Original: sub_6B4A30
// ----------------------------------------------------------------------------
int sub_6B4A30(int *a1)
{
  int v1;
  int result;

  v1 = a1[21];
  if ( v1 != 0 && *(uint8_t *)(v1 + 24) == 1 )
    hkpEntity::removeEntityListener(*(char *)(v1 + 16) + v1, a1);
  result = a1[1];
  if ( result != 0 )
    result = sub_6B4810(a1[1]);
  a1[1] = 0;
  a1[21] = 0;
  a1[8] = 1065353216;
  a1[9] = -1;
  a1[20] = 0;
  a1[12] = -1;
  a1[24] = 0;
  a1[25] = -1;
  return result;
}



// ============================================================================
// Address:   0x6b4ad0 (size: 148 bytes)
// Symbol:    sub_6B4AD0
// Demangled: sub_6B4AD0
// ============================================================================
int (**sub_6B4AD0(uint32_t *a1))(int)
{
  reinterpret_cast<CachedTriangleInfo *>(a1)->CachedTriangleInfo::~CachedTriangleInfo();
  return (int (**)(int))(uintptr_t)(&off_2054DE8);
}
// ----------------------------------------------------------------------------
// Function: sub_6B4B70  (binary VA: 0x6b4b70)
// Original: sub_6B4B70
// ----------------------------------------------------------------------------
int sub_6B4B70(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20550C8);
  if ( *(uint32_t *)(a1 + 104) != 0 )
    sub_6B4810(*(uint32_t *)(a1 + 104));
  v1 = *(uint32_t *)(a1 + 88);
  *(uint32_t *)(a1 + 104) = 0;
  if ( v1 != 0 )
    sub_6B4810(v1);
  v2 = *(uint32_t *)(a1 + 84);
  *(uint32_t *)(a1 + 88) = 0;
  if ( v2 != 0 )
    sub_6B4810(v2);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  *(uint32_t *)(a1 + 84) = 0;
  v3 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v4 = 240;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v4 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v3, 12, a1, v4);
}



// ============================================================================
// Address:   0x6b4c30 (size: 340 bytes)
// Symbol:    sub_6B4C30
// Demangled: sub_6B4C30
// ============================================================================
int (**sub_6B4C30(uint32_t *a1))(int)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int i;
  int v6;
  int v7;

  *a1 = ((uint32_t)(uintptr_t)&off_2052408);
  if ( a1[10] != 0 )
    sub_6B4810(a1[10]);
  v1 = a1[28];
  a1[27] = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[26],
      4 * v1);
  v2 = a1[25];
  a1[26] = 0;
  a1[28] = 0x80000000;
  a1[24] = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[23],
      4 * v2);
  v3 = a1[22];
  a1[23] = 0;
  a1[25] = 0x80000000;
  a1[21] = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[20],
      80 * v3);
  v4 = a1[5];
  a1[20] = 0;
  a1[22] = 0x80000000;
  *a1 = ((uint32_t)(uintptr_t)&off_2052348);
  if ( v4 > 0 )
  {
    for ( i = 0; i < v4; ++i )
    {
      v6 = *(uint32_t *)(a1[4] + 4 * i);
      if ( v6 != 0 )
      {
        (*(void (**)(uint32_t))(*(uint32_t *)v6 + 4))(*(uint32_t *)(a1[4] + 4 * i));
        v4 = a1[5];
      }
    }
  }
  v7 = a1[6];
  a1[5] = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[4],
      4 * v7);
  a1[4] = 0;
  a1[6] = 0x80000000;
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2054CB8));
}
// ----------------------------------------------------------------------------
// Function: sub_6B4D90  (binary VA: 0x6b4d90)
// Original: sub_6B4D90
// ----------------------------------------------------------------------------
int sub_6B4D90(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int i;
  int v6;
  int v7;
  int v8;
  int v9;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2052408);
  if ( *(uint32_t *)(a1 + 40) != 0 )
    sub_6B4810(*(uint32_t *)(a1 + 40));
  v1 = *(uint32_t *)(a1 + 112);
  *(uint32_t *)(a1 + 108) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *(uint32_t *)(a1 + 104),
      4 * v1);
  v2 = *(uint32_t *)(a1 + 100);
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 112) = 0x80000000;
  *(uint32_t *)(a1 + 96) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *(uint32_t *)(a1 + 92),
      4 * v2);
  v3 = *(uint32_t *)(a1 + 88);
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 100) = 0x80000000;
  *(uint32_t *)(a1 + 84) = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *(uint32_t *)(a1 + 80),
      80 * v3);
  v4 = *(uint32_t *)(a1 + 20);
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 88) = 0x80000000;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2052348);
  if ( v4 > 0 )
  {
    for ( i = 0; i < v4; ++i )
    {
      v6 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * i);
      if ( v6 != 0 )
      {
        (*(void (**)(uint32_t))(*(uint32_t *)v6 + 4))(*(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * i));
        v4 = *(uint32_t *)(a1 + 20);
      }
    }
  }
  v7 = *(uint32_t *)(a1 + 24);
  *(uint32_t *)(a1 + 20) = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *(uint32_t *)(a1 + 16),
      4 * v7);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 24) = 0x80000000;
  v8 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v9 = 128;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v9 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v8, 12, a1, v9);
}

// ----------------------------------------------------------------------------
// Function: sub_6B4F20  (binary VA: 0x6b4f20)
// Original: sub_6B4F20
// ----------------------------------------------------------------------------
uint32_t * sub_6B4F20(uint32_t *a1)
{
  *a1 = 1065353216;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 1065353216;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 1065353216;
  a1[11] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B4FB0  (binary VA: 0x6b4fb0)
// Original: sub_6B4FB0
// ----------------------------------------------------------------------------
int sub_6B4FB0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBodyCInfo *>(a1)->PhysicsBodyCInfo::~PhysicsBodyCInfo();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B5040  (binary VA: 0x6b5040)
// Original: sub_6B5040
// ----------------------------------------------------------------------------
int sub_6B5040(int a1, const char *a2, int a3, int a4)
{
  uint32_t *v4;
  uint32_t *v5;
  size_t v6;
  const void *v7;
  int v8;
  uint32_t *v9;
  int v10;
  typedef uint32_t *_g4_t_v12;
  typedef uint32_t *_g4_t_v13;
  typedef size_t _g4_t_v14;
  typedef const void *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef uint32_t _g4_t_v17[3];
  typedef void *_g4_t_v18;
  typedef char _g4_t_s[1036];
  enum : size_t {
    _g4_s0 = 1152u,
    _g4_s1 = (4u + sizeof(_g4_t_v12)) > _g4_s0 ? (4u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v13)) > _g4_s1 ? (4u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v14)) > _g4_s2 ? (8u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v15)) > _g4_s3 ? (12u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (31u + sizeof(_g4_t_v16)) > _g4_s4 ? (31u + sizeof(_g4_t_v16)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v17)) > _g4_s5 ? (32u + sizeof(_g4_t_v17)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v18)) > _g4_s6 ? (44u + sizeof(_g4_t_v18)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_s)) > _g4_s7 ? (48u + sizeof(_g4_t_s)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 4u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 31u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 44u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 48u);

  sprintf(s, "%s_%u_%u", a2, a3, a4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v17), s, (int)(uintptr_t)(&v16));
  v4 = (uint32_t *)(a1 + 240);
  v5 = *(uint32_t **)(a1 + 240);
  if ( (uint32_t *)(a1 + 240) == v5 )
    goto LABEL_5;
  v15 = (const void *)v17[0];
  v6 = *(uint32_t *)(v17[0] - 12);
  while ( 1 )
  {
    v7 = (const void *)v5[2];
    if ( *((uint32_t *)v7 - 3) == v6 )
    {
      v14 = v6;
      v13 = v4;
      v10 = memcmp(v7, v15, v6);
      v6 = v14;
      v4 = v13;
      if ( v10 == 0 )
        break;
    }
    v5 = (uint32_t *)*v5;
    if ( v4 == v5 )
      goto LABEL_5;
  }
  if ( v13 == v5 )
  {
LABEL_5:
    v12 = v4;
    v8 = opNew(0xCu);
    v9 = v12;
    if ( v8 != -8 )
    {
      g4_std::string::construct_copy(v8 + 8, v17);
      v9 = v12;
    }
    sub_1901920(v8, v9);
    g4_std::string::construct_copy(&v18, v17);
    v7 = sub_6867F0(a1, &v18);
    g4_std::string::Destroy(&v18);
  }
  g4_std::string::Destroy(v17);
  return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getWithDefault(
           (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264),
           (unsigned int)(uintptr_t)(v7),
           0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B51A0  (binary VA: 0x6b51a0)
// Original: sub_6B51A0
// ----------------------------------------------------------------------------
uint32_t * sub_6B51A0(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6b51a0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B5320  (binary VA: 0x6b5320)
// Original: sub_6B5320
// ----------------------------------------------------------------------------
void sub_6B5320(hkpVehicleInstance::Self *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_6b5320)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B5AA0  (binary VA: 0x6b5aa0)
// Original: sub_6B5AA0
// ----------------------------------------------------------------------------
int sub_6B5AA0(int a1, int a2, int a3)
{
  uint16_t *v4;
  unsigned int v5;
  uint16_t *v6;

  if ( *(uint32_t *)(a2 + 148) != 0 )
  {
    sub_691DC0((float *)a1, *(uint32_t *)(a2 + 148), a3);
  }
  else
  {
    v4 = (uint16_t *)a1;
    v5 = 64;
    if ( (a1 & 1) != 0 )
    {
      *(uint8_t *)a1 = 0;
      v4 = (uint16_t *)(a1 + 1);
      LOBYTE(v5) = 63;
    }
    if ( ((uint8_t)(uintptr_t)(v4) & 2) != 0 )
    {
      *v4 = 0;
      v5 -= 2;
      ++v4;
    }
    memset(v4, 0, 4 * (v5 >> 2));
    v6 = &v4[2 * (v5 >> 2)];
    if ( (v5 & 2) != 0 )
      *v6++ = 0;
    if ( (v5 & 1) != 0 )
      *(uint8_t *)v6 = 0;
    *(uint32_t *)a1 = 1065353216;
    *(uint32_t *)(a1 + 20) = 1065353216;
    *(uint32_t *)(a1 + 40) = 1065353216;
    *(uint32_t *)(a1 + 60) = 1065353216;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B5B70  (binary VA: 0x6b5b70)
// Original: sub_6B5B70
// ----------------------------------------------------------------------------
float * sub_6B5B70(float *a1)
{
  float *result;
  float v2; // xmm5_4
  float v3; // xmm4_4
  float v4; // xmm3_4
  __m128i v5;
  int v6;
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm5_4
  float v10; // xmm4_4
  float v11; // xmm3_4
  float v12; // xmm0_4

  result = a1;
  v2 = *a1;
  v3 = a1[1];
g4_m128_raw(v5) = LODWORD(v3);
  v4 = a1[2];
  *(float *)g4_m128_ptr<int32_t>(v5) = (float)((float)(v3 * v3) + (float)(v2 * v2)) + (float)(v4 * v4);
  if ( *(float *)g4_m128_ptr<int32_t>(v5) <= 0.0 )
  {
    v11 = 0.0;
    v10 = 0.0;
    v9 = 0.0;
    v8 = 0.0;
  }
  else
  {
    v6 = ((_mm_cvtsi128_si32(v5) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v5) >> 1));
    v7 = (float)(1.5
               - (float)((float)((float)((float)(1.5
                                               - (float)((float)(*(float *)&v6 * *(float *)&v6)
                                                       * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v5))))
                                       * *(float *)&v6)
                               * (float)((float)(1.5
                                               - (float)((float)(*(float *)&v6 * *(float *)&v6)
                                                       * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v5))))
                                       * *(float *)&v6))
                       * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v5))))
       * (float)((float)(1.5 - (float)((float)(*(float *)&v6 * *(float *)&v6) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v5))))
               * *(float *)&v6);
    v8 = (float)(1.5 - (float)((float)(v7 * v7) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v5)))) * v7;
    v9 = v2 * v8;
    v10 = v3 * v8;
    v11 = v4 * v8;
  }
  v12 = v8 * a1[3];
  *a1 = v9;
  a1[1] = v10;
  a1[2] = v11;
  a1[3] = v12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B5C70  (binary VA: 0x6b5c70)
// Original: sub_6B5C70
// ----------------------------------------------------------------------------
float * sub_6B5C70(float *a1, int a2)
{
  float *result;
  __m128i v3;
  float v4; // xmm1_4
  int v5;
  float v6; // xmm3_4
  float v7; // xmm2_4

  result = a1;
g4_m128_raw(v3) = *(unsigned int *)(a2 + 4);
  *(float *)g4_m128_ptr<int32_t>(v3) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v3) * *(float *)g4_m128_ptr<int32_t>(v3))
                                 + (float)(*(float *)a2 * *(float *)a2))
                         + (float)(*(float *)(a2 + 8) * *(float *)(a2 + 8));
  v4 = 0.0;
  if ( *(float *)g4_m128_ptr<int32_t>(v3) > 0.0 )
  {
    v5 = ((_mm_cvtsi128_si32(v3) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v3) >> 1));
    v6 = (float)(1.5 - (float)((float)(*(float *)&v5 * *(float *)&v5) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v3))))
       * *(float *)&v5;
    v7 = (float)(1.5 - (float)((float)(v6 * v6) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v3)))) * v6;
    v4 = (float)((float)(1.5 - (float)((float)(v7 * v7) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v3)))) * v7)
       * *(float *)g4_m128_ptr<int32_t>(v3);
  }
  *a1 = v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_string_LoadInPlaceBuffer_f82c08::find  (binary VA: 0x6b5d40)
// Original: std::map<std::string,LoadInPlaceBuffer>::find
// ----------------------------------------------------------------------------
uint32_t * g4_std::map_string_LoadInPlaceBuffer_f82c08::find(uint32_t *a1, int a2, void **a3)
{
  int v3;
  size_t v4;
  size_t v5;
  size_t n;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int v12;
  int v13;
  void *s2;
  int v16;
  int v17;

  v3 = *(uint32_t *)(a2 + 8);
  v17 = a2 + 4;
  if ( v3 != 0 )
  {
    v16 = a2 + 4;
    s2 = *a3;
    v4 = *((uint32_t *)*a3 - 3);
    do
    {
      while ( 1 )
      {
        v5 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        n = v5;
        if ( v4 <= v5 )
          n = v4;
        v7 = v5 - v4;
        v8 = memcmp(*(const void **)(v3 + 16), s2, n);
        if ( v8 != 0 )
          v7 = v8;
        if ( v7 < 0 )
          break;
        v16 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_10;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_10:
    if ( v17 != v16 )
    {
      v9 = *(uint32_t *)(*(uint32_t *)(v16 + 16) - 12);
      v10 = v9;
      if ( v4 <= v9 )
        v10 = v4;
      v11 = v4 - v9;
      v12 = memcmp(s2, *(const void **)(v16 + 16), v10);
      v13 = v16;
      if ( v12 == 0 )
        v12 = v11;
      if ( v12 < 0 )
        v13 = a2 + 4;
      v17 = v13;
    }
  }
  *a1 = v17;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B5E20  (binary VA: 0x6b5e20)
// Original: sub_6B5E20
// ----------------------------------------------------------------------------
void sub_6B5E20(uint32_t *a1)
{
  a1[1] = 0;
  sub_67E990(a1 + 1, 0);
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[13] = 0;
  a1[14] = 0;
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  sub_67E990(a1 + 1, 0);
  a1[11] = -1;
  a1[12] = -1;
  *a1 = -1;
  a1[19] = 0;
  a1[20] = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B5EC0  (binary VA: 0x6b5ec0)
// Original: sub_6B5EC0
// ----------------------------------------------------------------------------
int sub_6B5EC0(long double a1, int a2, uint32_t *a3)
{
  uint32_t *v3;
  int v4;
  char v5;
  bool v6;
  int v7;
  char v8;
  char v9;
  int v10;
  float *v11;
  int v12;
  float v13; // xmm4_4
  float v14; // xmm1_4
  float v15; // xmm2_4
  float v16; // xmm5_4
  float v17; // xmm3_4
  float v18; // xmm7_4
  float v19; // xmm5_4
  float v20; // xmm0_4
  float v21; // xmm4_4
  float v22; // xmm1_4
  float v23; // xmm5_4
  float v24; // xmm2_4
  float v25; // xmm6_4
  float v26; // xmm3_4
  float v27; // xmm2_4
  float v28; // xmm1_4
  float v29; // xmm0_4
  float v30; // xmm2_4
  float v31; // xmm5_4
  float v32; // xmm1_4
  float v33; // xmm0_4
  unsigned int *v34;
  int v35;
  char v36;
  float v37; // xmm3_4
  float v38; // xmm1_4
  float v39; // xmm0_4
  int v40;
  int v41;
  int result;
  unsigned int *v43;
  int v44;
  unsigned int v45;
  char v46;
  unsigned int v47;
  signed int v48;
  uint8_t v49;
  int *v50;
  int v51;
  int *v52;
  char v53;
  int v54;
  float *v55;
  float v56; // xmm3_4
  float v57; // xmm2_4
  float v58; // xmm1_4
  float v59; // xmm4_4
  float v60; // xmm6_4
  float v61; // xmm5_4
  float v62; // xmm7_4
  float v63; // xmm6_4
  float v64; // xmm2_4
  int v65;
  int v66;
  uint8_t v67;
  int *v68;
  int *v69;
  signed int v70;
  typedef float *_g4_t_v71;
  typedef float *_g4_t_v72;
  typedef int _g4_t_v73;
  typedef int _g4_t_v74;
  typedef int _g4_t_v75;
  typedef float _g4_t_v76;
  typedef int _g4_t_v77;
  typedef int _g4_t_v78;
  typedef float _g4_t_v79;
  typedef int _g4_t_v80;
  typedef int _g4_t_v81;
  typedef float _g4_t_v82;
  typedef float _g4_t_v83;
  typedef float _g4_t_v84;
  typedef bool _g4_t_v85;
  typedef int _g4_t_v86;
  typedef int _g4_t_PrimitiveUserData;
  typedef float _g4_t_v88;
  typedef unsigned int _g4_t_v89;
  typedef float _g4_t_v90;
  typedef unsigned int _g4_t_v91;
  typedef unsigned int _g4_t_v92;
  typedef float _g4_t_v93[3];
  typedef char _g4_t_v94;
  typedef char *_g4_t_v95;
  typedef float _g4_t_v96;
  typedef float _g4_t_v97;
  typedef float _g4_t_v98;
  typedef int _g4_t_v99;
  typedef float _g4_t_v100;
  typedef float _g4_t_v101;
  typedef float _g4_t_v102;
  typedef float _g4_t_v103;
  typedef float _g4_t_v104;
  typedef float _g4_t_v105;
  typedef float _g4_t_v106;
  typedef float _g4_t_v107;
  typedef float _g4_t_v108;
  typedef float _g4_t_v109;
  typedef float _g4_t_v110;
  typedef int _g4_t_v111;
  typedef unsigned int _g4_t_v112;
  typedef unsigned int _g4_t_v113;
  typedef bool _g4_t_v114;
  typedef char _g4_t_v115;
  typedef int _g4_t_v116;
  typedef float _g4_t_v117;
  typedef float _g4_t_v118;
  typedef float _g4_t_v119;
  typedef int _g4_t_v120;
  typedef float _g4_t_v121;
  typedef float _g4_t_v122;
  typedef float _g4_t_v123;
  typedef int _g4_t_v124;
  typedef float _g4_t_v125;
  typedef float _g4_t_v126;
  typedef float _g4_t_v127;
  typedef int _g4_t_v128;
  typedef float _g4_t_v129;
  typedef float _g4_t_v130;
  typedef float _g4_t_v131;
  typedef int _g4_t_v132;
  typedef int *_g4_t_v133;
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (12u + sizeof(_g4_t_v71)) > _g4_s0 ? (12u + sizeof(_g4_t_v71)) : _g4_s0,
    _g4_s2 = (76u + sizeof(_g4_t_v72)) > _g4_s1 ? (76u + sizeof(_g4_t_v72)) : _g4_s1,
    _g4_s3 = (80u + sizeof(_g4_t_v73)) > _g4_s2 ? (80u + sizeof(_g4_t_v73)) : _g4_s2,
    _g4_s4 = (80u + sizeof(_g4_t_v74)) > _g4_s3 ? (80u + sizeof(_g4_t_v74)) : _g4_s3,
    _g4_s5 = (84u + sizeof(_g4_t_v75)) > _g4_s4 ? (84u + sizeof(_g4_t_v75)) : _g4_s4,
    _g4_s6 = (84u + sizeof(_g4_t_v76)) > _g4_s5 ? (84u + sizeof(_g4_t_v76)) : _g4_s5,
    _g4_s7 = (88u + sizeof(_g4_t_v77)) > _g4_s6 ? (88u + sizeof(_g4_t_v77)) : _g4_s6,
    _g4_s8 = (92u + sizeof(_g4_t_v78)) > _g4_s7 ? (92u + sizeof(_g4_t_v78)) : _g4_s7,
    _g4_s9 = (92u + sizeof(_g4_t_v79)) > _g4_s8 ? (92u + sizeof(_g4_t_v79)) : _g4_s8,
    _g4_s10 = (92u + sizeof(_g4_t_v80)) > _g4_s9 ? (92u + sizeof(_g4_t_v80)) : _g4_s9,
    _g4_s11 = (96u + sizeof(_g4_t_v81)) > _g4_s10 ? (96u + sizeof(_g4_t_v81)) : _g4_s10,
    _g4_s12 = (96u + sizeof(_g4_t_v82)) > _g4_s11 ? (96u + sizeof(_g4_t_v82)) : _g4_s11,
    _g4_s13 = (96u + sizeof(_g4_t_v83)) > _g4_s12 ? (96u + sizeof(_g4_t_v83)) : _g4_s12,
    _g4_s14 = (100u + sizeof(_g4_t_v84)) > _g4_s13 ? (100u + sizeof(_g4_t_v84)) : _g4_s13,
    _g4_s15 = (100u + sizeof(_g4_t_v85)) > _g4_s14 ? (100u + sizeof(_g4_t_v85)) : _g4_s14,
    _g4_s16 = (104u + sizeof(_g4_t_v86)) > _g4_s15 ? (104u + sizeof(_g4_t_v86)) : _g4_s15,
    _g4_s17 = (108u + sizeof(_g4_t_PrimitiveUserData)) > _g4_s16 ? (108u + sizeof(_g4_t_PrimitiveUserData)) : _g4_s16,
    _g4_s18 = (108u + sizeof(_g4_t_v88)) > _g4_s17 ? (108u + sizeof(_g4_t_v88)) : _g4_s17,
    _g4_s19 = (112u + sizeof(_g4_t_v89)) > _g4_s18 ? (112u + sizeof(_g4_t_v89)) : _g4_s18,
    _g4_s20 = (112u + sizeof(_g4_t_v90)) > _g4_s19 ? (112u + sizeof(_g4_t_v90)) : _g4_s19,
    _g4_s21 = (112u + sizeof(_g4_t_v91)) > _g4_s20 ? (112u + sizeof(_g4_t_v91)) : _g4_s20,
    _g4_s22 = (112u + sizeof(_g4_t_v92)) > _g4_s21 ? (112u + sizeof(_g4_t_v92)) : _g4_s21,
    _g4_s23 = (116u + sizeof(_g4_t_v93)) > _g4_s22 ? (116u + sizeof(_g4_t_v93)) : _g4_s22,
    _g4_s24 = (131u + sizeof(_g4_t_v94)) > _g4_s23 ? (131u + sizeof(_g4_t_v94)) : _g4_s23,
    _g4_s25 = (132u + sizeof(_g4_t_v95)) > _g4_s24 ? (132u + sizeof(_g4_t_v95)) : _g4_s24,
    _g4_s26 = (136u + sizeof(_g4_t_v96)) > _g4_s25 ? (136u + sizeof(_g4_t_v96)) : _g4_s25,
    _g4_s27 = (140u + sizeof(_g4_t_v97)) > _g4_s26 ? (140u + sizeof(_g4_t_v97)) : _g4_s26,
    _g4_s28 = (144u + sizeof(_g4_t_v98)) > _g4_s27 ? (144u + sizeof(_g4_t_v98)) : _g4_s27,
    _g4_s29 = (148u + sizeof(_g4_t_v99)) > _g4_s28 ? (148u + sizeof(_g4_t_v99)) : _g4_s28,
    _g4_s30 = (152u + sizeof(_g4_t_v100)) > _g4_s29 ? (152u + sizeof(_g4_t_v100)) : _g4_s29,
    _g4_s31 = (156u + sizeof(_g4_t_v101)) > _g4_s30 ? (156u + sizeof(_g4_t_v101)) : _g4_s30,
    _g4_s32 = (160u + sizeof(_g4_t_v102)) > _g4_s31 ? (160u + sizeof(_g4_t_v102)) : _g4_s31,
    _g4_s33 = (164u + sizeof(_g4_t_v103)) > _g4_s32 ? (164u + sizeof(_g4_t_v103)) : _g4_s32,
    _g4_s34 = (168u + sizeof(_g4_t_v104)) > _g4_s33 ? (168u + sizeof(_g4_t_v104)) : _g4_s33,
    _g4_s35 = (172u + sizeof(_g4_t_v105)) > _g4_s34 ? (172u + sizeof(_g4_t_v105)) : _g4_s34,
    _g4_s36 = (176u + sizeof(_g4_t_v106)) > _g4_s35 ? (176u + sizeof(_g4_t_v106)) : _g4_s35,
    _g4_s37 = (180u + sizeof(_g4_t_v107)) > _g4_s36 ? (180u + sizeof(_g4_t_v107)) : _g4_s36,
    _g4_s38 = (184u + sizeof(_g4_t_v108)) > _g4_s37 ? (184u + sizeof(_g4_t_v108)) : _g4_s37,
    _g4_s39 = (188u + sizeof(_g4_t_v109)) > _g4_s38 ? (188u + sizeof(_g4_t_v109)) : _g4_s38,
    _g4_s40 = (192u + sizeof(_g4_t_v110)) > _g4_s39 ? (192u + sizeof(_g4_t_v110)) : _g4_s39,
    _g4_s41 = (196u + sizeof(_g4_t_v111)) > _g4_s40 ? (196u + sizeof(_g4_t_v111)) : _g4_s40,
    _g4_s42 = (200u + sizeof(_g4_t_v112)) > _g4_s41 ? (200u + sizeof(_g4_t_v112)) : _g4_s41,
    _g4_s43 = (204u + sizeof(_g4_t_v113)) > _g4_s42 ? (204u + sizeof(_g4_t_v113)) : _g4_s42,
    _g4_s44 = (208u + sizeof(_g4_t_v114)) > _g4_s43 ? (208u + sizeof(_g4_t_v114)) : _g4_s43,
    _g4_s45 = (209u + sizeof(_g4_t_v115)) > _g4_s44 ? (209u + sizeof(_g4_t_v115)) : _g4_s44,
    _g4_s46 = (212u + sizeof(_g4_t_v116)) > _g4_s45 ? (212u + sizeof(_g4_t_v116)) : _g4_s45,
    _g4_s47 = (216u + sizeof(_g4_t_v117)) > _g4_s46 ? (216u + sizeof(_g4_t_v117)) : _g4_s46,
    _g4_s48 = (220u + sizeof(_g4_t_v118)) > _g4_s47 ? (220u + sizeof(_g4_t_v118)) : _g4_s47,
    _g4_s49 = (224u + sizeof(_g4_t_v119)) > _g4_s48 ? (224u + sizeof(_g4_t_v119)) : _g4_s48,
    _g4_s50 = (228u + sizeof(_g4_t_v120)) > _g4_s49 ? (228u + sizeof(_g4_t_v120)) : _g4_s49,
    _g4_s51 = (232u + sizeof(_g4_t_v121)) > _g4_s50 ? (232u + sizeof(_g4_t_v121)) : _g4_s50,
    _g4_s52 = (236u + sizeof(_g4_t_v122)) > _g4_s51 ? (236u + sizeof(_g4_t_v122)) : _g4_s51,
    _g4_s53 = (240u + sizeof(_g4_t_v123)) > _g4_s52 ? (240u + sizeof(_g4_t_v123)) : _g4_s52,
    _g4_s54 = (244u + sizeof(_g4_t_v124)) > _g4_s53 ? (244u + sizeof(_g4_t_v124)) : _g4_s53,
    _g4_s55 = (248u + sizeof(_g4_t_v125)) > _g4_s54 ? (248u + sizeof(_g4_t_v125)) : _g4_s54,
    _g4_s56 = (252u + sizeof(_g4_t_v126)) > _g4_s55 ? (252u + sizeof(_g4_t_v126)) : _g4_s55,
    _g4_s57 = (256u + sizeof(_g4_t_v127)) > _g4_s56 ? (256u + sizeof(_g4_t_v127)) : _g4_s56,
    _g4_s58 = (260u + sizeof(_g4_t_v128)) > _g4_s57 ? (260u + sizeof(_g4_t_v128)) : _g4_s57,
    _g4_s59 = (264u + sizeof(_g4_t_v129)) > _g4_s58 ? (264u + sizeof(_g4_t_v129)) : _g4_s58,
    _g4_s60 = (268u + sizeof(_g4_t_v130)) > _g4_s59 ? (268u + sizeof(_g4_t_v130)) : _g4_s59,
    _g4_s61 = (272u + sizeof(_g4_t_v131)) > _g4_s60 ? (272u + sizeof(_g4_t_v131)) : _g4_s60,
    _g4_s62 = (276u + sizeof(_g4_t_v132)) > _g4_s61 ? (276u + sizeof(_g4_t_v132)) : _g4_s61,
    _g4_s63 = (288u + sizeof(_g4_t_v133)) > _g4_s62 ? (288u + sizeof(_g4_t_v133)) : _g4_s62
  };
  alignas(16) uint8_t _g4_sf[_g4_s63];
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 12u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 76u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 80u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 80u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 84u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 84u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 88u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 92u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 92u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 92u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 96u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 96u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 96u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 100u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 100u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 104u);
  _g4_t_PrimitiveUserData &PrimitiveUserData = *reinterpret_cast<_g4_t_PrimitiveUserData *>(_g4_sf + 108u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 108u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 112u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 112u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 112u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 112u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 116u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 131u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 132u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 136u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 140u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 144u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 148u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 152u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 156u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 160u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 164u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 168u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 172u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 176u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 180u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 184u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 188u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 192u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 196u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 200u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 204u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 208u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 209u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 212u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 216u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 220u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 224u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 228u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 232u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 236u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 240u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 244u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 248u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 252u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 256u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 260u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 264u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 268u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 272u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 276u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 288u);

  v133 = &a2;
  v3 = a3;
  v86 = 0;
  v75 = a2;
  v4 = a3[1];
  v81 = *(uint32_t *)(v4 + 12);
  if ( v81 != 0 )
  {
    v5 = *(uint8_t *)(v4 + 232);
    if ( v5 != 5 )
    {
      v6 = v5 == 4;
      v7 = 0;
      if ( !v6 )
        v7 = *(uint32_t *)(v4 + 12);
      v86 = v7;
    }
  }
  v89 = a3[2];
  v78 = *(uint32_t *)(v89 + 12);
  v77 = v78;
  if ( (*(uint8_t *)(a3[6] + 15) & 1) != 0 )
  {
    v8 = *(uint8_t *)(v4 + 232);
    if ( (v8 == 5 || v8 == 4) && (v49 = *(uint8_t *)(v4 + 205)) != 0 && (v50 = (int *)a3[10]) != nullptr )
    {
      v51 = *v50;
      v52 = &v50[v49];
      if ( *v50 == -1 || v50 >= v52 )
      {
        v88 = *((float *)a3 + 1);
        *(uint32_t *)&v51 = 0xFFFFFFFFu;
      }
      else
      {
        v88 = *((float *)a3 + 1);
        while ( *++v50 != -1 && v52 > v50 )
          v51 = *v50;
      }
      v4 = a3[2];
    }
    else
    {
      v9 = *(uint8_t *)(v89 + 232);
      if ( v9 != 5 && v9 != 4 )
        goto LABEL_11;
      v67 = *(uint8_t *)(v89 + 205);
      if ( v67 == 0 )
        goto LABEL_11;
      v68 = (int *)(a3[10] + 4 * *(uint8_t *)(v4 + 205));
      if ( v68 == nullptr )
        goto LABEL_11;
      v51 = *v68;
      v69 = &v68[v67];
      if ( *v68 == -1 || v68 >= v69 )
      {
        v78 = *(uint32_t *)(v4 + 12);
        v81 = *(uint32_t *)(v89 + 12);
        v88 = *((float *)a3 + 2);
        v89 = a3[1];
        *(uint32_t *)&v51 = 0xFFFFFFFFu;
      }
      else
      {
        while ( *++v68 != -1 && v69 > v68 )
          v51 = *v68;
        v78 = *(uint32_t *)(v4 + 12);
        v81 = *(uint32_t *)(v89 + 12);
        v88 = *((float *)a3 + 2);
        v89 = a3[1];
      }
    }
    v53 = *(uint8_t *)(v4 + 232);
    if ( v53 != 5
      && v53 != 4
      && v81 != 0
      && v78 != 0
      && ((G4_VCALL<int>(v78, 8) & 0x3F8) != 0
       || (G4_VCALL<int>(v78, 8) & 2) != 0) )
    {
      v80 = (*(int (**)(uint32_t))(**(uint32_t **)(LODWORD(v88) + 16) + 64))(*(uint32_t *)(LODWORD(v88) + 16));
      (*(void (**)(char **, int))(*(uint32_t *)v81 + 260))(&v95, v81);
      v73 = sub_6644D0(v95);
      g4_std::string::Destroy(&v95);
      if ( v73 != -1 && v80 != 0 )
      {
        v94 = 0;
        v54 = (int)(uintptr_t)(sub_665130(*(uint32_t *)(v75 + 4), v73, v51, &v94));
        if ( v94 != 0 )
        {
          v74 = v54;
          v83 = (float)hkpMotion::getMass((hkpMotion::Self *)(v89 + 224));
          v55 = (float *)v3[5];
          v56 = v55[2] - *(float *)(v89 + 328);
          v57 = v55[1] - *(float *)(v89 + 324);
          v58 = *v55 - *(float *)(v89 + 320);
          v59 = *(float *)(v89 + 452);
          v60 = *(float *)(v89 + 456);
          v61 = *(float *)(v89 + 448);
          v62 = v57 * v60;
          v63 = (float)(v60 * v58) + *(float *)(v89 + 436);
          v64 = (float)((float)(v57 * v61) + *(float *)(v89 + 440)) - (float)(v58 * v59);
          v96 = (float)((float)(v56 * v59) + *(float *)(v89 + 432)) - v62;
          v99 = *(uint32_t *)(v89 + 444);
          v71 = &v96;
          v72 = v55;
          v97 = v63 - (float)(v56 * v61);
          v98 = v64;
          sub_6B5C70(v93, (int)(uintptr_t)(&v96));
          if ( (float)(v83 * v93[0]) > *(float *)(v74 + 8) )
          {
            v118 = v88;
            v129 = v96;
            v130 = v97;
            v131 = v98;
            v117 = *(float *)&v89;
            v119 = *(float *)&v51;
            v132 = v99;
            v121 = v72[4];
            v122 = v72[5];
            v123 = v72[6];
            v124 = *((uint32_t *)v72 + 7);
            sub_6B5B70(&v121);
            v65 = v3[5];
            v125 = *(float *)v65;
            v126 = *(float *)(v65 + 4);
            v127 = *(float *)(v65 + 8);
            v66 = *(uint32_t *)(v65 + 12);
            v120 = 0;
            v128 = v66;
            (*(void (**)(uint32_t, float *))(**(uint32_t **)(v75 + 4) + 168))(*(uint32_t *)(v75 + 4), &v117);
            result = v3[6];
            *(uint8_t *)(result + 15) |= 8u;
            return result;
          }
        }
      }
    }
  }
LABEL_11:
  if ( v86 == 0 || G4_VCALL<int>(v86, 40, v71) == 0 )
  {
    result = v77;
    if ( v77 == 0 )
      return result;
    result = G4_VCALL<int>(v77, 40);
    if ( result == 0 )
      return result;
  }
  v10 = v3[1];
  v11 = (float *)v3[5];
  v12 = v3[2];
  v82 = v11[4];
  v13 = v11[1] - *(float *)(v10 + 324);
  v14 = *v11 - *(float *)(v10 + 320);
  v79 = v11[5];
  v15 = *(float *)(v10 + 448);
  v16 = *(float *)(v10 + 456);
  v76 = v11[6];
  v17 = v11[2] - *(float *)(v10 + 328);
  v18 = v13 * v16;
  v19 = v16 * v14;
  v84 = *v11 - *(float *)(v12 + 320);
  v20 = v11[2] - *(float *)(v12 + 328);
  v21 = (float)((float)(v13 * v15) + *(float *)(v10 + 440)) - (float)(v14 * *(float *)(v10 + 452));
  v22 = v11[1] - *(float *)(v12 + 324);
  v23 = (float)(v19 + *(float *)(v10 + 436)) - (float)(v17 * v15);
  v24 = *(float *)(v12 + 456);
  v25 = (float)((float)(*(float *)(v10 + 452) * v17) + *(float *)(v10 + 432)) - v18;
  v26 = (float)((float)(*(float *)(v12 + 452) * v20) + *(float *)(v12 + 432)) - (float)(v22 * v24);
  v27 = (float)((float)(v24 * v84) + *(float *)(v12 + 436)) - (float)(v20 * *(float *)(v12 + 448));
  v28 = (float)((float)(v22 * *(float *)(v12 + 448)) + *(float *)(v12 + 440)) - (float)(v84 * *(float *)(v12 + 452));
  v29 = v27 - v23;
  v90 = v28 - v21;
  v30 = (float)((float)(v27 * v79) + (float)(v26 * v82)) + (float)(v28 * v76);
  v31 = (float)((float)(v23 * v79) + (float)(v25 * v82)) + (float)(v21 * v76);
  v32 = v30 - v31;
  v33 = fsqrt(
          fabs(
            (float)((float)((float)(v29 * v29) + (float)((float)(v26 - v25) * (float)(v26 - v25))) + (float)(v90 * v90))
          - (float)(v32 * v32)));
  v85 = fabs(v33) > 0.1f && fabs(v32 / v33) < 0.2f;
  PrimitiveUserData = -1;
  if ( *(uint8_t *)(v10 + 205) != 0 )
  {
    v34 = (unsigned int *)v3[10];
    if ( v34 != nullptr )
    {
      v35 = *(uint32_t *)(v10 + 16);
      v91 = *v34;
      v36 = *(uint8_t *)(v35 + 8);
      if ( v36 != 16 )
      {
        if ( v36 != 17 )
        {
LABEL_19:
          PrimitiveUserData = *(uint32_t *)(v35 + 12);
          goto LABEL_20;
        }
LABEL_77:
        PrimitiveUserData = hkpBvCompressedMeshShape::getPrimitiveUserData((hkpBvCompressedMeshShape::Self *)v35, v91);
        v12 = v3[2];
        goto LABEL_20;
      }
      while ( v91 != -1 && v35 != 0 && *(uint8_t *)(v35 + 8) == 16 )
      {
        v70 = v91 >> ((*(uint8_t *)(v35 + 24)) & 31);
        v91 &= *(uint32_t *)(v35 + 28);
        if ( v70 >= (int32_t)*(uint32_t *)(v35 + 36) )
          v35 = 0;
        else
          v35 = *(uint32_t *)(*(uint32_t *)(v35 + 32) + (v70 << 6) + 48);
      }
      v12 = v3[2];
      PrimitiveUserData = -1;
      if ( v35 != 0 )
      {
        if ( *(uint8_t *)(v35 + 8) != 17 )
          goto LABEL_19;
        goto LABEL_77;
      }
    }
  }
LABEL_20:
  v92 = 0xFFFFFFFF;
  if ( *(uint8_t *)(v12 + 205) == 0 )
    goto LABEL_21;
  v43 = (unsigned int *)(v3[10] + 4 * *(uint8_t *)(v3[1] + 205));
  if ( v43 == nullptr )
    goto LABEL_21;
  v44 = *(uint32_t *)(v12 + 16);
  v45 = *v43;
  v46 = *(uint8_t *)(v44 + 8);
  if ( v46 == 16 )
  {
    while ( v45 != -1 && v44 != 0 && *(uint8_t *)(v44 + 8) == 16 )
    {
      v47 = v45;
      v45 &= *(uint32_t *)(v44 + 28);
      v48 = v47 >> ((*(uint8_t *)(v44 + 24)) & 31);
      if ( v48 >= (int32_t)*(uint32_t *)(v44 + 36) )
        v44 = 0;
      else
        v44 = *(uint32_t *)(*(uint32_t *)(v44 + 32) + (v48 << 6) + 48);
    }
    v92 = 0xFFFFFFFF;
    if ( v44 == 0 )
      goto LABEL_21;
    if ( *(uint8_t *)(v44 + 8) != 17 )
      goto LABEL_36;
  }
  else if ( v46 != 17 )
  {
LABEL_36:
    v92 = *(uint32_t *)(v44 + 12);
    goto LABEL_21;
  }
  v92 = hkpBvCompressedMeshShape::getPrimitiveUserData((hkpBvCompressedMeshShape::Self *)v44, v45);
LABEL_21:
  v37 = *v11 * 100.0;
  v38 = v11[1] * 100.0;
  v39 = 100.0 * v11[2];
  v112 = PrimitiveUserData;
  v103 = v37;
  v113 = v92;
  v100 = 0.0;
  v105 = v39;
  v101 = 0.0;
  v102 = 0.0;
  v111 = 0;
  v109 = v31;
  v114 = v85;
  v110 = v30;
  v115 = 0;
  v116 = 0;
  v104 = v38;
  v106 = v82;
  v107 = v79;
  v108 = v76;
  sub_67E990(&v116, 0);
  if ( v86 != 0 && G4_VCALL<int>(v86, 40) != 0 )
  {
    (*(void (**)(float *, int))(*(uint32_t *)v86 + 156))(&v117, v86);
    sub_6A1EF0((float *)(uintptr_t)(&v117));
    v100 = (float)((float)((float)(v117 * v103) + (float)(v121 * v104)) + v129) + (float)(v125 * v105);
    v101 = (float)((float)((float)(v118 * v103) + (float)(v122 * v104)) + v130) + (float)(v126 * v105);
    v102 = (float)((float)((float)(v103 * v119) + (float)(v104 * v123)) + v131) + (float)(v105 * v127);
    sub_67E990(&v116, v77);
    v40 = G4_VCALL<int>(v86, 40);
    sub_6A4E40(v40, &v100);
  }
  if ( v77 != 0 && G4_VCALL<int>(v77, 40) != 0 )
  {
    (*(void (**)(float *, int))(*(uint32_t *)v77 + 156))(&v117, (int)(uintptr_t)((uint32_t *)v77));
    sub_6A1EF0((float *)(uintptr_t)(&v117));
    v100 = (float)((float)((float)(v117 * v103) + (float)(v121 * v104)) + v129) + (float)(v125 * v105);
    v101 = (float)((float)((float)(v118 * v103) + (float)(v122 * v104)) + v130) + (float)(v126 * v105);
    v102 = (float)((float)((float)(v103 * v119) + (float)(v104 * v123)) + v131) + (float)(v105 * v127);
    sub_67E990(&v116, v86);
    v112 = v92;
    v113 = PrimitiveUserData;
    v109 = v30;
    v110 = v31;
    v41 = G4_VCALL<int>(v77, 40);
    sub_6A4E40(v41, &v100);
  }
  return ((sub_67E990(&v116, 0)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_string_vector_Gangstar_H_5c11dd::opIndex  (binary VA: 0x6b6b70)
// Original: std::map<std::string,std::vector<Gangstar::Handle<PhysicsBody,false>>>::operator[]
// ----------------------------------------------------------------------------
int g4_std::map_string_vector_Gangstar_H_5c11dd::opIndex(uint32_t *a1, const void **a2)
{
  int v2;
  size_t v3;
  size_t v4;
  size_t v5;
  int v6;
  int v7;
  size_t v8;
  size_t v9;
  int v10;
  uint32_t *v11;
  size_t v12;
  int v13;
  int v14;
  uint32_t *v15;
  size_t v16;
  size_t v17;
  int v18;
  int v19;
  uint32_t *v20;
  uint32_t *v21;
  int v23;
  int v24;
  uint32_t *v25;
  size_t v26;
  size_t v27;
  int v28;
  size_t v29;
  size_t v30;
  size_t v31;
  int v32;
  int v33;
  typedef uint32_t *_g4_t_v34;
  typedef int _g4_t_v35;
  typedef size_t _g4_t_v36;
  typedef size_t _g4_t_v37;
  typedef uint32_t *_g4_t_v38;
  typedef int _g4_t_v39;
  typedef const void *_g4_t_v40;
  typedef size_t _g4_t_v41;
  typedef int _g4_t_v42;
  typedef uint32_t _g4_t_v43[3];
  typedef int _g4_t_v44;
  typedef uint32_t *_g4_t_v45;
  typedef uint32_t *_g4_t_v46;
  typedef uint32_t *_g4_t_v47;
  typedef int _g4_t_v48;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v34)) > _g4_s0 ? (0u + sizeof(_g4_t_v34)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v35)) > _g4_s1 ? (4u + sizeof(_g4_t_v35)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v36)) > _g4_s2 ? (24u + sizeof(_g4_t_v36)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v37)) > _g4_s3 ? (24u + sizeof(_g4_t_v37)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v38)) > _g4_s4 ? (28u + sizeof(_g4_t_v38)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v39)) > _g4_s5 ? (40u + sizeof(_g4_t_v39)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v40)) > _g4_s6 ? (44u + sizeof(_g4_t_v40)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v41)) > _g4_s7 ? (44u + sizeof(_g4_t_v41)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v42)) > _g4_s8 ? (44u + sizeof(_g4_t_v42)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v43)) > _g4_s9 ? (48u + sizeof(_g4_t_v43)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v44)) > _g4_s10 ? (60u + sizeof(_g4_t_v44)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_v45)) > _g4_s11 ? (64u + sizeof(_g4_t_v45)) : _g4_s11,
    _g4_s13 = (68u + sizeof(_g4_t_v46)) > _g4_s12 ? (68u + sizeof(_g4_t_v46)) : _g4_s12,
    _g4_s14 = (72u + sizeof(_g4_t_v47)) > _g4_s13 ? (72u + sizeof(_g4_t_v47)) : _g4_s13,
    _g4_s15 = (76u + sizeof(_g4_t_v48)) > _g4_s14 ? (76u + sizeof(_g4_t_v48)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 0u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 4u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 24u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 24u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 28u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 40u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 44u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 44u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 44u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 48u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 60u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 64u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 68u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 72u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 76u);

  v2 = a1[2];
  if ( v2 != 0 )
  {
    v39 = (int)(uintptr_t)(a1 + 1);
    v40 = *a2;
    v3 = *((uint32_t *)*a2 - 3);
    do
    {
      while ( 1 )
      {
        v4 = *(uint32_t *)(*(uint32_t *)(v2 + 16) - 12);
        v5 = v4;
        v36 = v3;
        if ( v3 <= v4 )
          v5 = v3;
        v6 = memcmp(*(const void **)(v2 + 16), v40, v5);
        v3 = v36;
        v7 = v4 - v36;
        if ( v6 == 0 )
          v6 = v7;
        if ( v6 < 0 )
          break;
        v39 = v2;
        v2 = *(uint32_t *)(v2 + 8);
        if ( v2 == 0 )
          goto LABEL_10;
      }
      v2 = *(uint32_t *)(v2 + 12);
    }
    while ( v2 != 0 );
LABEL_10:
    if ( a1 + 1 != (uint32_t *)v39 )
    {
      v8 = *(uint32_t *)(*(uint32_t *)(v39 + 16) - 12);
      v9 = v8;
      if ( v36 <= v8 )
        v9 = v36;
      v10 = memcmp(v40, *(const void **)(v39 + 16), v9);
      if ( v10 == 0 )
        v10 = v36 - v8;
      if ( v10 < 0 )
      {
        g4_std::string::construct_copy(&v45, a2);
        v46 = nullptr;
        v48 = 0;
        v47 = nullptr;
        v11 = *(uint32_t **)(v39 + 16);
        v12 = *(v45 - 3);
        v41 = v12;
        v37 = *(v11 - 3);
        v38 = v45;
        if ( v37 <= v12 )
          v12 = *(v11 - 3);
        v13 = memcmp(v45, *(const void **)(v39 + 16), v12);
        if ( v13 == 0 )
          v13 = v41 - v37;
        if ( v13 < 0 )
        {
          if ( a1[3] == v39 )
          {
            sub_6A8FF0(&v44, (int)(uintptr_t)(a1), v39, v39, (int)(uintptr_t)(&v45));
            goto LABEL_48;
          }
          v14 = sub_1904940(v39);
          v15 = *(uint32_t **)(v14 + 16);
          v16 = v41;
          v17 = *(v15 - 3);
          if ( v17 <= v41 )
            v16 = *(v15 - 3);
          v18 = memcmp(v15, v38, v16);
          v19 = v17 - v41;
          if ( v18 == 0 )
            v18 = v19;
          if ( v18 < 0 )
          {
            if ( *(uint32_t *)(v14 + 12) != 0 )
            {
              sub_6A8FF0(&v44, (int)(uintptr_t)(a1), v39, v39, (int)(uintptr_t)(&v45));
LABEL_29:
              v20 = v47;
              v39 = v44;
              v21 = v46;
LABEL_30:
              if ( v21 != v20 )
              {
                do
                {
                  v34 = v21++;
                  sub_67E990(v34, 0);
                }
                while ( v21 != v20 );
                v21 = v46;
              }
              if ( v21 != nullptr )
                opDelete(v21);
LABEL_35:
              g4_std::string::Destroy(&v45);
              return v39 + 20;
            }
            sub_6A8FF0(&v44, (int)(uintptr_t)(a1), 0, v14, (int)(uintptr_t)(&v45));
LABEL_48:
            v21 = v46;
            v39 = v44;
            v20 = v47;
            goto LABEL_30;
          }
LABEL_57:
          sub_6A9170((int)(uintptr_t)(v43), (int)(uintptr_t)(a1), (void **)&v45);
          v21 = v46;
          v39 = v43[0];
          v20 = v47;
          goto LABEL_30;
        }
        v23 = memcmp(v11, v38, v12);
        if ( v23 == 0 )
          v23 = v37 - v41;
        if ( v23 >= 0 )
          goto LABEL_35;
        if ( a1[4] == v39 )
        {
          sub_6A8FF0(&v44, (int)(uintptr_t)(a1), 0, v39, (int)(uintptr_t)(&v45));
          goto LABEL_48;
        }
        v24 = sub_19048E0(v39);
        v25 = *(uint32_t **)(v24 + 16);
        v26 = v41;
        v27 = *(v25 - 3);
        if ( v27 <= v41 )
          v26 = *(v25 - 3);
        v28 = memcmp(v38, v25, v26);
        if ( v28 == 0 )
          v28 = v41 - v27;
        if ( v28 >= 0 )
          goto LABEL_57;
        if ( *(uint32_t *)(v39 + 12) != 0 )
        {
          sub_6A8FF0(&v44, (int)(uintptr_t)(a1), v24, v24, (int)(uintptr_t)(&v45));
          goto LABEL_48;
        }
        v35 = v39;
LABEL_56:
        sub_6A8FF0(&v44, (int)(uintptr_t)(a1), 0, v35, (int)(uintptr_t)(&v45));
        goto LABEL_29;
      }
      return v39 + 20;
    }
  }
  g4_std::string::construct_copy(&v45, a2);
  v46 = nullptr;
  v48 = 0;
  v47 = nullptr;
  if ( a1[5] != 0 )
  {
    v42 = a1[4];
    v29 = *(uint32_t *)(*(uint32_t *)(v42 + 16) - 12);
    v30 = *(v45 - 3);
    v31 = v29;
    if ( v30 <= v29 )
      v31 = *(v45 - 3);
    v32 = v29 - v30;
    v33 = memcmp(*(const void **)(v42 + 16), v45, v31);
    if ( v33 == 0 )
      v33 = v32;
    if ( v33 < 0 )
    {
      v35 = v42;
      goto LABEL_56;
    }
  }
  sub_6A9170((int)(uintptr_t)(v43), (int)(uintptr_t)(a1), (void **)&v45);
  v20 = v47;
  v39 = v43[0];
  v21 = v46;
  goto LABEL_30;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_PhysicsTyremarkInfo_a19115::M_insert_aux  (binary VA: 0x6b6fa0)
// Original: std::vector<PhysicsTyremarkInfo>::_M_insert_aux
// ----------------------------------------------------------------------------
int g4_std::vector_PhysicsTyremarkInfo_a19115::M_insert_aux(int a1, char *a2, int *a3)
{
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  int v6; // xmm0_4
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  char *v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  int v15;
  int *v16;
  char *v17;
  char *v18;
  uint32_t *v19;
  char *v20;
  char *v21;
  uint32_t *v22;
  int v23;
  int v24;
  int v25;
  int v26;
  unsigned int v27;
  size_t v28;
  int v29;
  int v30;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 5);
      v3[1] = *(v3 - 4);
      v3[2] = *(v3 - 3);
      v3[3] = *(v3 - 2);
      v3[4] = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 20;
    v24 = *a3;
    v30 = a3[4];
    v5 = (uint32_t *)(v4 - 20);
    v26 = a3[1];
    v28 = a3[2];
    v6 = a3[3];
    v7 = -858993459 * ((v4 - 20 - (int)(uintptr_t)(a2)) >> 2);
    if ( v7 > 0 )
    {
      v8 = (uint32_t *)(v4 - 40);
      v9 = (uint32_t *)(v4 - 28);
      do
      {
        --v7;
        *v5 = *v8;
        v5[1] = v8[1];
        v5[2] = v8[2];
        v5[3] = *v9;
        v5[4] = v9[1];
        v8 -= 5;
        v5 -= 5;
        v9 -= 5;
      }
      while ( v7 != 0 );
    }
    *(uint32_t *)a2 = v24;
    *((uint32_t *)a2 + 4) = v30;
    *((uint32_t *)a2 + 1) = v26;
    *((uint32_t *)a2 + 2) = v28;
    *((uint32_t *)a2 + 3) = v6;
    return v30;
  }
  v11 = *(char **)a1;
  v12 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  v13 = -858993459 * v12;
  if ( -858993459 * v12 != 0 )
  {
    v14 = -1717986918 * v12;
    if ( v13 > 2 * v13 || v14 > 0xCCCCCCC )
    {
      v29 = -16;
      v15 = -858993459 * ((a2 - v11) >> 2);
    }
    else
    {
      v29 = 40 * v13;
      v15 = -858993459 * ((a2 - v11) >> 2);
      if ( v14 == 0 )
      {
        v27 = 20;
        v25 = 0;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v29 = 20;
    v15 = -858993459 * ((a2 - v11) >> 2);
  }
  v23 = v15;
  v25 = opNew(v29);
  v27 = v25 + 20;
  v15 = v23;
LABEL_12:
  v16 = (int *)(v25 + 20 * v15);
  if ( v16 != nullptr )
  {
    *v16 = *a3;
    v16[1] = a3[1];
    v16[2] = a3[2];
    v16[3] = a3[3];
    v16[4] = a3[4];
  }
  v17 = *(char **)a1;
  if ( *(char **)a1 != a2 )
  {
    v18 = *(char **)a1;
    v19 = (uint32_t *)v25;
    do
    {
      if ( v19 != nullptr )
      {
        *v19 = *(uint32_t *)v18;
        v19[1] = *((uint32_t *)v18 + 1);
        v19[2] = *((uint32_t *)v18 + 2);
        v19[3] = *((uint32_t *)v18 + 3);
        v19[4] = *((uint32_t *)v18 + 4);
      }
      v18 += 20;
      v19 += 5;
    }
    while ( v18 != a2 );
    v27 = v25 + 4 * ((unsigned int)(a2 - (v17 + 20)) >> 2) + 40;
  }
  v20 = *(char **)(a1 + 4);
  if ( v20 != a2 )
  {
    v21 = a2;
    v22 = (uint32_t *)v27;
    do
    {
      if ( v22 != nullptr )
      {
        *v22 = *(uint32_t *)v21;
        v22[1] = *((uint32_t *)v21 + 1);
        v22[2] = *((uint32_t *)v21 + 2);
        v22[3] = *((uint32_t *)v21 + 3);
        v22[4] = *((uint32_t *)v21 + 4);
      }
      v21 += 20;
      v22 += 5;
    }
    while ( v20 != v21 );
    v27 += 4 * ((unsigned int)(v20 - (a2 + 20)) >> 2) + 20;
  }
  if ( *(uint32_t *)a1 != 0 )
    opDelete(*(void **)a1);
  *(uint32_t *)a1 = v25;
  *(uint32_t *)(a1 + 4) = v27;
  *(uint32_t *)(a1 + 8) = v29 + v25;
  return v29 + v25;
}

// ----------------------------------------------------------------------------
// Function: sub_6B7270  (binary VA: 0x6b7270)
// Original: sub_6B7270
// ----------------------------------------------------------------------------
int sub_6B7270(int a1, int a2, int a3)
{
  int v3;
  int v4;

  v3 = *(uint32_t *)(a1 + 148);
  if ( v3 != 0
    && (v4 = *(uint32_t *)(v3 + 24)) != 0
    && a2 >= 0
    && *(uint32_t *)(v4 + 64) != 0
    && a2 < *(char *)(*(uint32_t *)(v4 + 28) + 32) )
  {
    return sub_6AB710(v3, a2, a3);
  }
  else
  {
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_PhysicsSuspensionInfo_ba5655::M_insert_aux  (binary VA: 0x6b72e0)
// Original: std::vector<PhysicsSuspensionInfo>::_M_insert_aux
// ----------------------------------------------------------------------------
int g4_std::vector_PhysicsSuspensionInfo_ba5655::M_insert_aux(void **a1, char *a2, int *a3)
{
  void **v3;
  char *v4;
  char *v5;
  int v6;
  char *v7;
  int v8;
  int result;
  char *v10;
  char *v11;
  int v12;
  char *v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  int v17;
  uint32_t *v18;
  int v19;
  char *v20;
  uint32_t *v21;
  int v22;
  char *v23;
  char *v24;
  uint32_t *v25;
  void **v26;
  int v27;
  int v28;
  uint32_t *v29;
  unsigned int v30;
  uint8_t *v31;
  int v32;

  v3 = a1;
  v4 = (char *)a1[1];
  if ( v4 != a1[2] )
  {
    v5 = nullptr;
    if ( v4 != nullptr )
    {
      v6 = *((uint32_t *)v4 - 1);
      *(uint32_t *)v4 = *((uint32_t *)v4 - 2);
      *((uint32_t *)v4 + 1) = v6;
      v5 = (char *)a1[1];
    }
    a1[1] = v5 + 8;
    v7 = v5 - 8;
    v8 = a3[1];
    result = (v5 - 8 - a2) >> 3;
    v28 = *a3;
    if ( result > 0 )
    {
      v10 = &v5[-8 * result];
      v11 = &v7[-8 * result];
      do
      {
        v12 = *(uint32_t *)&v11[8 * result - 8];
        *(uint32_t *)&v10[8 * result - 4] = *(uint32_t *)&v11[8 * result - 4];
        *(uint32_t *)&v10[8 * result-- - 8] = v12;
      }
      while ( result != 0 );
    }
    *(uint32_t *)a2 = v28;
    *((uint32_t *)a2 + 1) = v8;
    return result;
  }
  v13 = (char *)*a1;
  v14 = (v4 - (char *)((uint8_t *)*a1)) >> 3;
  if ( v14 != 0 )
  {
    v15 = 2 * v14;
    if ( v14 > 2 * v14 || v15 > 0x1FFFFFFF )
    {
      v32 = -2;
      v16 = (a2 - v13) >> 3;
    }
    else
    {
      v16 = (a2 - v13) >> 3;
      v32 = 4 * v14;
      if ( v15 == 0 )
      {
        v30 = 8;
        v29 = nullptr;
        goto LABEL_13;
      }
    }
    v17 = opNew(v32 * 4);
  }
  else
  {
    v32 = 2;
    v16 = (a2 - v13) >> 3;
    v17 = opNew(8u);
  }
  v29 = (uint32_t *)v17;
  v30 = v17 + 8;
LABEL_13:
  v18 = &v29[2 * v16];
  if ( v18 != nullptr )
  {
    v19 = *a3;
    v18[1] = a3[1];
    *v18 = v19;
  }
  if ( *a1 != a2 )
  {
    v20 = (char *)*a1;
    v31 = (uint8_t *)(*a1);
    v21 = v29;
    do
    {
      if ( v21 != nullptr )
      {
        v22 = *(uint32_t *)v20;
        v21[1] = *((uint32_t *)v20 + 1);
        *v21 = v22;
      }
      v20 += 8;
      v21 += 2;
    }
    while ( v20 != a2 );
    v3 = a1;
    v30 = (unsigned int)(uintptr_t)(&v29[2 * ((unsigned int)(a2 - (char *)((v31 + 8))) >> 3) + 4]);
  }
  v23 = (char *)v3[1];
  if ( v23 != a2 )
  {
    v24 = a2;
    v25 = (uint32_t *)v30;
    v26 = v3;
    do
    {
      if ( v25 != nullptr )
      {
        v27 = *(uint32_t *)v24;
        v25[1] = *((uint32_t *)v24 + 1);
        *v25 = v27;
      }
      v24 += 8;
      v25 += 2;
    }
    while ( v23 != v24 );
    v3 = v26;
    v30 += 8 * ((unsigned int)(v23 - (a2 + 8)) >> 3) + 8;
  }
  if ( *v3 != nullptr )
    opDelete(*v3);
  *v3 = v29;
  v3[1] = (void *)v30;
  v3[2] = &v29[v32];
  return (int)(uintptr_t)(&v29[v32]);
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_55a534::M_erase  (binary VA: 0x6b74f0)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,std::vector<Gangstar::Handle<PhysicsBody,false>>>,std::_Select1st<std::pair<std::string const,std::vector<Gangstar::Handle<PhysicsBody,false>>>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::vector<Gangstar::Handle<PhysicsBody,false>>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_55a534::M_erase(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  uint32_t *v29;
  uint32_t *v30;
  uint32_t *v31;
  uint32_t *v32;
  uint32_t *v33;
  uint32_t *v34;
  uint32_t *v35;
  uint32_t *v36;
  uint32_t *v37;
  uint32_t *v38;
  uint32_t *v39;
  uint32_t *v40;
  uint32_t *v41;
  uint32_t *v42;
  uint32_t *v43;
  uint32_t *v44;
  int v45;
  uint32_t *v46;
  uint32_t *v47;
  uint32_t *v48;
  uint32_t *v49;
  uint32_t *v50;
  uint32_t *v51;
  uint32_t *v52;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v47 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v48 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v49 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v50 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v51 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v52 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v46 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_string_pair_string_const_55a534::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t **)(v9 + 24);
                                      v11 = *(uint32_t **)(v9 + 20);
                                      v45 = *(uint32_t *)(v9 + 8);
                                      if ( v10 != v11 )
                                      {
                                        do
                                        {
                                          v36 = v11++;
                                          sub_67E990(v36, 0);
                                        }
                                        while ( v10 != v11 );
                                        v11 = *(uint32_t **)(v9 + 20);
                                      }
                                      if ( v11 != nullptr )
                                        opDelete(v11);
                                      g4_std::string::Destroy(v9 + 16);
                                      opDelete((void *)v9);
                                      if ( v45 == 0 )
                                        break;
                                      v9 = v45;
                                    }
                                  }
                                  v12 = (uint32_t *)v46[6];
                                  v13 = (uint32_t *)v46[5];
                                  v14 = (uint32_t *)v46[2];
                                  if ( v12 != v13 )
                                  {
                                    do
                                    {
                                      v37 = v13++;
                                      sub_67E990(v37, 0);
                                    }
                                    while ( v12 != v13 );
                                    v13 = (uint32_t *)v46[5];
                                  }
                                  if ( v13 != nullptr )
                                    opDelete(v13);
                                  g4_std::string::Destroy(v46 + 4);
                                  opDelete(v46);
                                  if ( v14 == nullptr )
                                    break;
                                  v46 = v14;
                                  v8 = v14;
                                }
                              }
                              v15 = (uint32_t *)v52[6];
                              v16 = (uint32_t *)v52[5];
                              v17 = (uint32_t *)v52[2];
                              if ( v15 != v16 )
                              {
                                do
                                {
                                  v38 = v16++;
                                  sub_67E990(v38, 0);
                                }
                                while ( v15 != v16 );
                                v16 = (uint32_t *)v52[5];
                              }
                              if ( v16 != nullptr )
                                opDelete(v16);
                              g4_std::string::Destroy(v52 + 4);
                              opDelete(v52);
                              if ( v17 == nullptr )
                                break;
                              v52 = v17;
                              v7 = v17;
                            }
                          }
                          v18 = (uint32_t *)v51[6];
                          v19 = (uint32_t *)v51[5];
                          v20 = (uint32_t *)v51[2];
                          if ( v18 != v19 )
                          {
                            do
                            {
                              v39 = v19++;
                              sub_67E990(v39, 0);
                            }
                            while ( v18 != v19 );
                            v19 = (uint32_t *)v51[5];
                          }
                          if ( v19 != nullptr )
                            opDelete(v19);
                          g4_std::string::Destroy(v51 + 4);
                          opDelete(v51);
                          if ( v20 == nullptr )
                            break;
                          v51 = v20;
                          v6 = v20;
                        }
                      }
                      v21 = (uint32_t *)v50[6];
                      v22 = (uint32_t *)v50[5];
                      v23 = (uint32_t *)v50[2];
                      if ( v21 != v22 )
                      {
                        do
                        {
                          v40 = v22++;
                          sub_67E990(v40, 0);
                        }
                        while ( v21 != v22 );
                        v22 = (uint32_t *)v50[5];
                      }
                      if ( v22 != nullptr )
                        opDelete(v22);
                      g4_std::string::Destroy(v50 + 4);
                      opDelete(v50);
                      if ( v23 == nullptr )
                        break;
                      v50 = v23;
                      v5 = v23;
                    }
                  }
                  v24 = (uint32_t *)v49[6];
                  v25 = (uint32_t *)v49[5];
                  v26 = (uint32_t *)v49[2];
                  if ( v24 != v25 )
                  {
                    do
                    {
                      v41 = v25++;
                      sub_67E990(v41, 0);
                    }
                    while ( v24 != v25 );
                    v25 = (uint32_t *)v49[5];
                  }
                  if ( v25 != nullptr )
                    opDelete(v25);
                  g4_std::string::Destroy(v49 + 4);
                  opDelete(v49);
                  if ( v26 == nullptr )
                    break;
                  v49 = v26;
                  v4 = v26;
                }
              }
              v27 = (uint32_t *)v48[6];
              v28 = (uint32_t *)v48[5];
              v29 = (uint32_t *)v48[2];
              if ( v27 != v28 )
              {
                do
                {
                  v42 = v28++;
                  sub_67E990(v42, 0);
                }
                while ( v27 != v28 );
                v28 = (uint32_t *)v48[5];
              }
              if ( v28 != nullptr )
                opDelete(v28);
              g4_std::string::Destroy(v48 + 4);
              opDelete(v48);
              if ( v29 == nullptr )
                break;
              v48 = v29;
              v3 = v29;
            }
          }
          v30 = (uint32_t *)v47[6];
          v31 = (uint32_t *)v47[5];
          v32 = (uint32_t *)v47[2];
          if ( v30 != v31 )
          {
            do
            {
              v43 = v31++;
              sub_67E990(v43, 0);
            }
            while ( v30 != v31 );
            v31 = (uint32_t *)v47[5];
          }
          if ( v31 != nullptr )
            opDelete(v31);
          g4_std::string::Destroy(v47 + 4);
          opDelete(v47);
          if ( v32 == nullptr )
            break;
          v47 = v32;
          v2 = v32;
        }
      }
      v33 = (uint32_t *)a2[6];
      v34 = (uint32_t *)a2[5];
      v35 = (uint32_t *)a2[2];
      if ( v33 != v34 )
      {
        do
        {
          v44 = v34++;
          sub_67E990(v44, 0);
        }
        while ( v33 != v34 );
        v34 = (uint32_t *)a2[5];
      }
      if ( v34 != nullptr )
        opDelete(v34);
      g4_std::string::Destroy(a2 + 4);
      opDelete(a2);
      if ( v35 == nullptr )
        break;
      a2 = v35;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_16ee79::M_erase  (binary VA: 0x6b7930)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,LoadInPlaceBuffer>,std::_Select1st<std::pair<std::string const,LoadInPlaceBuffer>>,std::less<std::string>,std::allocator<std::pair<std::string const,LoadInPlaceBuffer>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_16ee79::M_erase(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_string_pair_string_const_16ee79::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      g4_std::string::Destroy(v9 + 16);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  g4_std::string::Destroy(v19 + 4);
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              g4_std::string::Destroy(v20 + 4);
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          g4_std::string::Destroy(v25 + 4);
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      g4_std::string::Destroy(v24 + 4);
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  g4_std::string::Destroy(v23 + 4);
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              g4_std::string::Destroy(v22 + 4);
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          g4_std::string::Destroy(v21 + 4);
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      g4_std::string::Destroy(a2 + 4);
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Gangstar_Handle_PhysicsB_42f344::M_insert_aux  (binary VA: 0x6b7b70)
// Original: std::vector<Gangstar::Handle<PhysicsBody,false>>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_Gangstar_Handle_PhysicsB_42f344::M_insert_aux(int **a1, int *a2, int *a3)
{
  int **v3;
  int *v4;
  int *v5;
  int *v6;
  int *v7;
  int *v8;
  int v9;
  int *v10;
  int v11;
  char *v12;
  int *v13;
  int *v14;
  int *v15;
  int v16;
  unsigned int v17;
  uint32_t *v18;
  int *v19;
  uint32_t *v20;
  uint32_t *v21;
  int *v22;
  uint32_t *v23;
  int *v24;
  int *v25;
  int *v26;
  typedef int *_g4_t_v27;
  typedef int *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef unsigned int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int **_g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v27)) > _g4_s0 ? (0u + sizeof(_g4_t_v27)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v28)) > _g4_s1 ? (28u + sizeof(_g4_t_v28)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v29)) > _g4_s2 ? (32u + sizeof(_g4_t_v29)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v30)) > _g4_s3 ? (36u + sizeof(_g4_t_v30)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v31)) > _g4_s4 ? (36u + sizeof(_g4_t_v31)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v32)) > _g4_s5 ? (36u + sizeof(_g4_t_v32)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v33)) > _g4_s6 ? (40u + sizeof(_g4_t_v33)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v34)) > _g4_s7 ? (44u + sizeof(_g4_t_v34)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v35)) > _g4_s8 ? (60u + sizeof(_g4_t_v35)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 0u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 28u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 32u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 36u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 36u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 36u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 40u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 44u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 60u);

  v3 = a1;
  v4 = a2;
  v5 = a3;
  v6 = a2;
  v7 = a1[1];
  if ( v7 != a1[2] )
  {
    v8 = nullptr;
    if ( v7 != nullptr )
    {
      v9 = *(v7 - 1);
      *v7 = 0;
      sub_67E990(v7, v9);
      v8 = a1[1];
      v5 = a3;
    }
    v35[0] = 0;
    a1[1] = v8 + 1;
    sub_67E990(v35, *v5);
    v10 = a1[1];
    v11 = v10 - 2 - a2;
    if ( v11 > 0 )
    {
      v12 = (char *)(v10 - 1);
      v13 = v10 - 3;
      v14 = a1[1];
      do
      {
        v12 -= 4;
        v28 = v13;
        sub_67E990(v12, *(int *)((char *)v13  + ((uintptr_t)(v12) - (uintptr_t)(char *)(v14)) + 8));
        --v11;
        v13 = v28;
      }
      while ( v11 != 0 );
      v4 = a2;
    }
    sub_67E990(v4, v35[0]);
    sub_67E990(v35, 0);
    return;
  }
  v15 = *a1;
  v16 = v7 - *a1;
  v30 = v16;
  if ( v16 != 0 )
  {
    v17 = 2 * v16;
    if ( v30 > v17 || v17 > 0x3FFFFFFF )
    {
      v33 = -4;
      v31 = a2 - v15;
    }
    else
    {
      v33 = 8 * v30;
      v31 = a2 - v15;
      if ( v17 == 0 )
      {
        v34 = 4;
        v29 = 0;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v33 = 4;
    v31 = a2 - v15;
  }
  v29 = opNew(v33);
  v34 = v29 + 4;
  v5 = a3;
LABEL_13:
  v18 = (uint32_t *)(v29 + 4 * v31);
  if ( v18 != nullptr )
  {
    *v18 = 0;
    sub_67E990(v18, *v5);
  }
  if ( *a1 != a2 )
  {
    v19 = *a1;
    v20 = (uint32_t *)v29;
    do
    {
      if ( v20 != nullptr )
      {
        *v20 = 0;
        sub_67E990(v20, *v19);
      }
      ++v19;
      ++v20;
    }
    while ( v19 != a2 );
    v6 = a2;
    v21 = v20 + 1;
    v4 = a2;
    v3 = a1;
    v34 = (int)(uintptr_t)(v21);
  }
  v22 = v3[1];
  if ( v22 != v4 )
  {
    v32 = v3;
    v23 = (uint32_t *)v34;
    v24 = v3[1];
    do
    {
      if ( v23 != nullptr )
      {
        *v23 = 0;
        sub_67E990(v23, *v6);
      }
      ++v6;
      ++v23;
    }
    while ( v24 != v6 );
    v3 = v32;
    v34 = (int)(uintptr_t)(v23);
    v22 = v32[1];
  }
  v25 = *v3;
  if ( *v3 != v22 )
  {
    v26 = v22;
    do
    {
      v27 = v25++;
      sub_67E990(v27, 0);
    }
    while ( v26 != v25 );
    v25 = *v3;
  }
  if ( v25 != nullptr )
    opDelete(v25);
  *v3 = (int *)v29;
  v3[1] = (int *)v34;
  v3[2] = (int *)(v33 + v29);
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_PhysicsExplosionListener_3d8a6e::M_erase  (binary VA: 0x6b7e20)
// Original: std::_Rb_tree<PhysicsExplosionListener *,PhysicsExplosionListener *,std::_Identity<PhysicsExplosionListener *>,std::less<PhysicsExplosionListener *>,std::allocator<PhysicsExplosionListener *>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_PhysicsExplosionListener_3d8a6e::M_erase(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_PhysicsExplosionListener_3d8a6e::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_CMatrix4_float_4041e2::M_insert_aux  (binary VA: 0x6b7fd0)
// Original: std::vector<glitch::core::CMatrix4<float>>::_M_insert_aux
// ----------------------------------------------------------------------------
size_t g4_std::vector_CMatrix4_float_4041e2::M_insert_aux(int a1, char *a2, int *a3)
{
  uint32_t *v3;
  int v4;
  char *v5;
  int v6;
  char *v7;
  char *v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  int *v13;
  char *v14;
  char *v15;
  uint32_t *v16;
  char *v17;
  char *v18;
  uint32_t *v19;
  int v20;
  int v21;
  unsigned int v22;
  size_t v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 16);
      v3[1] = *(v3 - 15);
      v3[2] = *(v3 - 14);
      v3[3] = *(v3 - 13);
      v3[4] = *(v3 - 12);
      v3[5] = *(v3 - 11);
      v3[6] = *(v3 - 10);
      v3[7] = *(v3 - 9);
      v3[8] = *(v3 - 8);
      v3[9] = *(v3 - 7);
      v3[10] = *(v3 - 6);
      v3[11] = *(v3 - 5);
      v3[12] = *(v3 - 4);
      v3[13] = *(v3 - 3);
      v3[14] = *(v3 - 2);
      v3[15] = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 64;
    v5 = (char *)(v4 - 64);
    v24 = *a3;
    v25 = a3[1];
    v26 = a3[2];
    v27 = a3[3];
    v28 = a3[4];
    v29 = a3[5];
    v30 = a3[6];
    v31 = a3[7];
    v32 = a3[8];
    v33 = a3[9];
    v34 = a3[10];
    v35 = a3[11];
    v36 = a3[12];
    v37 = a3[13];
    v6 = (v5 - a2) >> 6;
    v38 = a3[14];
    v39 = a3[15];
    v7 = v5;
    if ( v6 > 0 )
    {
      while ( 1 )
      {
        v7 -= 64;
        --v6;
        *(uint32_t *)v5 = *(uint32_t *)v7;
        *((uint32_t *)v5 + 1) = *((uint32_t *)v7 + 1);
        *((uint32_t *)v5 + 2) = *((uint32_t *)v7 + 2);
        *((uint32_t *)v5 + 3) = *((uint32_t *)v7 + 3);
        *((uint32_t *)v5 + 4) = *((uint32_t *)v7 + 4);
        *((uint32_t *)v5 + 5) = *((uint32_t *)v7 + 5);
        *((uint32_t *)v5 + 6) = *((uint32_t *)v7 + 6);
        *((uint32_t *)v5 + 7) = *((uint32_t *)v7 + 7);
        *((uint32_t *)v5 + 8) = *((uint32_t *)v7 + 8);
        *((uint32_t *)v5 + 9) = *((uint32_t *)v7 + 9);
        *((uint32_t *)v5 + 10) = *((uint32_t *)v7 + 10);
        *((uint32_t *)v5 + 11) = *((uint32_t *)v7 + 11);
        *((uint32_t *)v5 + 12) = *((uint32_t *)v7 + 12);
        *((uint32_t *)v5 + 13) = *((uint32_t *)v7 + 13);
        *((uint32_t *)v5 + 14) = *((uint32_t *)v7 + 14);
        *((uint32_t *)v5 + 15) = *((uint32_t *)v7 + 15);
        if ( v6 == 0 )
          break;
        v5 -= 64;
      }
    }
    *(uint32_t *)a2 = v24;
    *((uint32_t *)a2 + 1) = v25;
    *((uint32_t *)a2 + 2) = v26;
    *((uint32_t *)a2 + 3) = v27;
    *((uint32_t *)a2 + 4) = v28;
    *((uint32_t *)a2 + 5) = v29;
    *((uint32_t *)a2 + 6) = v30;
    *((uint32_t *)a2 + 7) = v31;
    *((uint32_t *)a2 + 8) = v32;
    *((uint32_t *)a2 + 9) = v33;
    *((uint32_t *)a2 + 10) = v34;
    *((uint32_t *)a2 + 11) = v35;
    *((uint32_t *)a2 + 12) = v36;
    *((uint32_t *)a2 + 13) = v37;
    *((uint32_t *)a2 + 14) = v38;
    *((uint32_t *)a2 + 15) = v39;
    return v39;
  }
  v9 = *(char **)a1;
  v10 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 6;
  if ( v10 != 0 )
  {
    v11 = 2 * v10;
    if ( v10 > 2 * v10 || v11 > 0x3FFFFFF )
    {
      v23 = 0xFFFFFFC0;
      v12 = (a2 - v9) >> 6;
    }
    else
    {
      v23 = v10 << 7;
      v12 = (a2 - v9) >> 6;
      if ( v11 == 0 )
      {
        v22 = 64;
        v21 = 0;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v23 = 64;
    v12 = (a2 - v9) >> 6;
  }
  v20 = v12;
  v21 = opNew(v23);
  v22 = v21 + 64;
  v12 = v20;
LABEL_13:
  v13 = (int *)(v21 + (v12 << 6));
  if ( v13 != nullptr )
  {
    *v13 = *a3;
    v13[1] = a3[1];
    v13[2] = a3[2];
    v13[3] = a3[3];
    v13[4] = a3[4];
    v13[5] = a3[5];
    v13[6] = a3[6];
    v13[7] = a3[7];
    v13[8] = a3[8];
    v13[9] = a3[9];
    v13[10] = a3[10];
    v13[11] = a3[11];
    v13[12] = a3[12];
    v13[13] = a3[13];
    v13[14] = a3[14];
    v13[15] = a3[15];
  }
  v14 = *(char **)a1;
  if ( *(char **)a1 != a2 )
  {
    v15 = *(char **)a1;
    v16 = (uint32_t *)v21;
    do
    {
      if ( v16 != nullptr )
      {
        *v16 = *(uint32_t *)v15;
        v16[1] = *((uint32_t *)v15 + 1);
        v16[2] = *((uint32_t *)v15 + 2);
        v16[3] = *((uint32_t *)v15 + 3);
        v16[4] = *((uint32_t *)v15 + 4);
        v16[5] = *((uint32_t *)v15 + 5);
        v16[6] = *((uint32_t *)v15 + 6);
        v16[7] = *((uint32_t *)v15 + 7);
        v16[8] = *((uint32_t *)v15 + 8);
        v16[9] = *((uint32_t *)v15 + 9);
        v16[10] = *((uint32_t *)v15 + 10);
        v16[11] = *((uint32_t *)v15 + 11);
        v16[12] = *((uint32_t *)v15 + 12);
        v16[13] = *((uint32_t *)v15 + 13);
        v16[14] = *((uint32_t *)v15 + 14);
        v16[15] = *((uint32_t *)v15 + 15);
      }
      v15 += 64;
      v16 += 16;
    }
    while ( v15 != a2 );
    v22 = v21 + ((a2 - (v14 + 64)) & 0xFFFFFFC0) + 128;
  }
  v17 = *(char **)(a1 + 4);
  if ( v17 != a2 )
  {
    v18 = a2;
    v19 = (uint32_t *)v22;
    do
    {
      if ( v19 != nullptr )
      {
        *v19 = *(uint32_t *)v18;
        v19[1] = *((uint32_t *)v18 + 1);
        v19[2] = *((uint32_t *)v18 + 2);
        v19[3] = *((uint32_t *)v18 + 3);
        v19[4] = *((uint32_t *)v18 + 4);
        v19[5] = *((uint32_t *)v18 + 5);
        v19[6] = *((uint32_t *)v18 + 6);
        v19[7] = *((uint32_t *)v18 + 7);
        v19[8] = *((uint32_t *)v18 + 8);
        v19[9] = *((uint32_t *)v18 + 9);
        v19[10] = *((uint32_t *)v18 + 10);
        v19[11] = *((uint32_t *)v18 + 11);
        v19[12] = *((uint32_t *)v18 + 12);
        v19[13] = *((uint32_t *)v18 + 13);
        v19[14] = *((uint32_t *)v18 + 14);
        v19[15] = *((uint32_t *)v18 + 15);
      }
      v18 += 64;
      v19 += 16;
    }
    while ( v17 != v18 );
    v22 += ((v17 - (a2 + 64)) & 0xFFFFFFC0) + 64;
  }
  if ( *(uint32_t *)a1 != 0 )
    opDelete(*(void **)a1);
  *(uint32_t *)a1 = v21;
  *(uint32_t *)(a1 + 4) = v22;
  *(uint32_t *)(a1 + 8) = v23 + v21;
  return v23 + v21;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_PhysicsWorld_CollideOutp_39a418::M_fill_insert  (binary VA: 0x6b8440)
// Original: std::vector<PhysicsWorld::CollideOutput>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_PhysicsWorld_CollideOutp_39a418::M_fill_insert(int *a1, char *a2, unsigned int a3, uint32_t *a4)
{
  int v4;
  unsigned int v5;
  unsigned int v6;
  int v7;
  bool v8;
  unsigned int v9;
  size_t v10;
  char *v11;
  char *v12;
  char *v13;
  uint32_t *v14;
  int *v15;
  int v16;
  char *v17;
  char *v18;
  int *v19;
  int v20;
  char *v21;
  int *v22;
  uint32_t *v23;
  int v24;
  char *v25;
  char *v26;
  char *v27;
  char *v28;
  char *v29;
  int v30;
  char *v31;
  char *v32;
  char *v33;
  int v34;
  bool v35;
  char *v36;
  uint32_t *v37;
  uint32_t *v38;
  uint32_t *v39;
  uint32_t *v40;
  int v41;
  unsigned int v42;
  uint32_t *v43;
  int v44;
  char *v45;
  char *v46;
  uint32_t *v47;
  int v48;
  char *v49;
  uint32_t *v50;
  uint32_t *v51;
  uint32_t *v52;
  uint32_t *v53;
  typedef char *_g4_t_v54;
  typedef uint32_t *_g4_t_v55;
  typedef int _g4_t_v56;
  typedef uint32_t *_g4_t_v57;
  typedef char *_g4_t_v58;
  typedef uint32_t *_g4_t_v59;
  typedef unsigned int _g4_t_v60;
  typedef uint32_t *_g4_t_v61;
  typedef char *_g4_t_v62;
  typedef uint32_t *_g4_t_v63;
  typedef uint32_t *_g4_t_v64;
  typedef uint32_t *_g4_t_v65;
  typedef int _g4_t_v66;
  typedef uint32_t *_g4_t_v67;
  typedef uint32_t *_g4_t_v68;
  typedef uint32_t *_g4_t_v69;
  typedef uint32_t *_g4_t_v70;
  typedef char *_g4_t_v71;
  typedef unsigned int _g4_t_v72;
  typedef char *_g4_t_v73;
  typedef char *_g4_t_v74;
  typedef char *_g4_t_v75;
  typedef char *_g4_t_v76;
  typedef char *_g4_t_v77;
  typedef char *_g4_t_v78;
  typedef char *_g4_t_v79;
  typedef char *_g4_t_v80;
  typedef int _g4_t_v81;
  typedef char *_g4_t_v82;
  typedef int *_g4_t_v83;
  typedef char *_g4_t_v84;
  typedef uint32_t *_g4_t_v85;
  typedef uint32_t *_g4_t_v86;
  typedef char *_g4_t_v87;
  typedef size_t _g4_t_v88;
  typedef size_t _g4_t_v89;
  typedef char *_g4_t_v90;
  typedef char *_g4_t_v91;
  typedef unsigned int _g4_t_v92;
  typedef char *_g4_t_v93;
  typedef char *_g4_t_v94;
  typedef char *_g4_t_v95;
  typedef int _g4_t_v96;
  typedef int _g4_t_v97;
  typedef int _g4_t_v98;
  typedef int _g4_t_v99;
  typedef int _g4_t_v100;
  typedef int _g4_t_v101;
  typedef int _g4_t_v102;
  typedef int _g4_t_v103;
  typedef int _g4_t_v104;
  typedef int _g4_t_v105;
  typedef int _g4_t_v106;
  typedef int _g4_t_v107;
  typedef int _g4_t_v108;
  typedef int _g4_t_v109;
  typedef int _g4_t_v110;
  typedef int _g4_t_v111;
  typedef int _g4_t_v112;
  typedef int _g4_t_v113;
  typedef int _g4_t_v114;
  typedef int _g4_t_v115;
  typedef int _g4_t_v116;
  typedef int _g4_t_v117;
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (12u + sizeof(_g4_t_v54)) > _g4_s0 ? (12u + sizeof(_g4_t_v54)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v55)) > _g4_s1 ? (12u + sizeof(_g4_t_v55)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v56)) > _g4_s2 ? (12u + sizeof(_g4_t_v56)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v57)) > _g4_s3 ? (12u + sizeof(_g4_t_v57)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v58)) > _g4_s4 ? (16u + sizeof(_g4_t_v58)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v59)) > _g4_s5 ? (16u + sizeof(_g4_t_v59)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v60)) > _g4_s6 ? (16u + sizeof(_g4_t_v60)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v61)) > _g4_s7 ? (16u + sizeof(_g4_t_v61)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v62)) > _g4_s8 ? (20u + sizeof(_g4_t_v62)) : _g4_s8,
    _g4_s10 = (20u + sizeof(_g4_t_v63)) > _g4_s9 ? (20u + sizeof(_g4_t_v63)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_v64)) > _g4_s10 ? (20u + sizeof(_g4_t_v64)) : _g4_s10,
    _g4_s12 = (20u + sizeof(_g4_t_v65)) > _g4_s11 ? (20u + sizeof(_g4_t_v65)) : _g4_s11,
    _g4_s13 = (92u + sizeof(_g4_t_v66)) > _g4_s12 ? (92u + sizeof(_g4_t_v66)) : _g4_s12,
    _g4_s14 = (92u + sizeof(_g4_t_v67)) > _g4_s13 ? (92u + sizeof(_g4_t_v67)) : _g4_s13,
    _g4_s15 = (92u + sizeof(_g4_t_v68)) > _g4_s14 ? (92u + sizeof(_g4_t_v68)) : _g4_s14,
    _g4_s16 = (92u + sizeof(_g4_t_v69)) > _g4_s15 ? (92u + sizeof(_g4_t_v69)) : _g4_s15,
    _g4_s17 = (92u + sizeof(_g4_t_v70)) > _g4_s16 ? (92u + sizeof(_g4_t_v70)) : _g4_s16,
    _g4_s18 = (96u + sizeof(_g4_t_v71)) > _g4_s17 ? (96u + sizeof(_g4_t_v71)) : _g4_s17,
    _g4_s19 = (100u + sizeof(_g4_t_v72)) > _g4_s18 ? (100u + sizeof(_g4_t_v72)) : _g4_s18,
    _g4_s20 = (100u + sizeof(_g4_t_v73)) > _g4_s19 ? (100u + sizeof(_g4_t_v73)) : _g4_s19,
    _g4_s21 = (100u + sizeof(_g4_t_v74)) > _g4_s20 ? (100u + sizeof(_g4_t_v74)) : _g4_s20,
    _g4_s22 = (100u + sizeof(_g4_t_v75)) > _g4_s21 ? (100u + sizeof(_g4_t_v75)) : _g4_s21,
    _g4_s23 = (100u + sizeof(_g4_t_v76)) > _g4_s22 ? (100u + sizeof(_g4_t_v76)) : _g4_s22,
    _g4_s24 = (100u + sizeof(_g4_t_v77)) > _g4_s23 ? (100u + sizeof(_g4_t_v77)) : _g4_s23,
    _g4_s25 = (100u + sizeof(_g4_t_v78)) > _g4_s24 ? (100u + sizeof(_g4_t_v78)) : _g4_s24,
    _g4_s26 = (100u + sizeof(_g4_t_v79)) > _g4_s25 ? (100u + sizeof(_g4_t_v79)) : _g4_s25,
    _g4_s27 = (104u + sizeof(_g4_t_v80)) > _g4_s26 ? (104u + sizeof(_g4_t_v80)) : _g4_s26,
    _g4_s28 = (108u + sizeof(_g4_t_v81)) > _g4_s27 ? (108u + sizeof(_g4_t_v81)) : _g4_s27,
    _g4_s29 = (108u + sizeof(_g4_t_v82)) > _g4_s28 ? (108u + sizeof(_g4_t_v82)) : _g4_s28,
    _g4_s30 = (112u + sizeof(_g4_t_v83)) > _g4_s29 ? (112u + sizeof(_g4_t_v83)) : _g4_s29,
    _g4_s31 = (112u + sizeof(_g4_t_v84)) > _g4_s30 ? (112u + sizeof(_g4_t_v84)) : _g4_s30,
    _g4_s32 = (112u + sizeof(_g4_t_v85)) > _g4_s31 ? (112u + sizeof(_g4_t_v85)) : _g4_s31,
    _g4_s33 = (112u + sizeof(_g4_t_v86)) > _g4_s32 ? (112u + sizeof(_g4_t_v86)) : _g4_s32,
    _g4_s34 = (116u + sizeof(_g4_t_v87)) > _g4_s33 ? (116u + sizeof(_g4_t_v87)) : _g4_s33,
    _g4_s35 = (120u + sizeof(_g4_t_v88)) > _g4_s34 ? (120u + sizeof(_g4_t_v88)) : _g4_s34,
    _g4_s36 = (120u + sizeof(_g4_t_v89)) > _g4_s35 ? (120u + sizeof(_g4_t_v89)) : _g4_s35,
    _g4_s37 = (124u + sizeof(_g4_t_v90)) > _g4_s36 ? (124u + sizeof(_g4_t_v90)) : _g4_s36,
    _g4_s38 = (124u + sizeof(_g4_t_v91)) > _g4_s37 ? (124u + sizeof(_g4_t_v91)) : _g4_s37,
    _g4_s39 = (128u + sizeof(_g4_t_v92)) > _g4_s38 ? (128u + sizeof(_g4_t_v92)) : _g4_s38,
    _g4_s40 = (132u + sizeof(_g4_t_v93)) > _g4_s39 ? (132u + sizeof(_g4_t_v93)) : _g4_s39,
    _g4_s41 = (140u + sizeof(_g4_t_v94)) > _g4_s40 ? (140u + sizeof(_g4_t_v94)) : _g4_s40,
    _g4_s42 = (144u + sizeof(_g4_t_v95)) > _g4_s41 ? (144u + sizeof(_g4_t_v95)) : _g4_s41,
    _g4_s43 = (156u + sizeof(_g4_t_v96)) > _g4_s42 ? (156u + sizeof(_g4_t_v96)) : _g4_s42,
    _g4_s44 = (172u + sizeof(_g4_t_v97)) > _g4_s43 ? (172u + sizeof(_g4_t_v97)) : _g4_s43,
    _g4_s45 = (176u + sizeof(_g4_t_v98)) > _g4_s44 ? (176u + sizeof(_g4_t_v98)) : _g4_s44,
    _g4_s46 = (180u + sizeof(_g4_t_v99)) > _g4_s45 ? (180u + sizeof(_g4_t_v99)) : _g4_s45,
    _g4_s47 = (184u + sizeof(_g4_t_v100)) > _g4_s46 ? (184u + sizeof(_g4_t_v100)) : _g4_s46,
    _g4_s48 = (188u + sizeof(_g4_t_v101)) > _g4_s47 ? (188u + sizeof(_g4_t_v101)) : _g4_s47,
    _g4_s49 = (192u + sizeof(_g4_t_v102)) > _g4_s48 ? (192u + sizeof(_g4_t_v102)) : _g4_s48,
    _g4_s50 = (196u + sizeof(_g4_t_v103)) > _g4_s49 ? (196u + sizeof(_g4_t_v103)) : _g4_s49,
    _g4_s51 = (200u + sizeof(_g4_t_v104)) > _g4_s50 ? (200u + sizeof(_g4_t_v104)) : _g4_s50,
    _g4_s52 = (204u + sizeof(_g4_t_v105)) > _g4_s51 ? (204u + sizeof(_g4_t_v105)) : _g4_s51,
    _g4_s53 = (208u + sizeof(_g4_t_v106)) > _g4_s52 ? (208u + sizeof(_g4_t_v106)) : _g4_s52,
    _g4_s54 = (212u + sizeof(_g4_t_v107)) > _g4_s53 ? (212u + sizeof(_g4_t_v107)) : _g4_s53,
    _g4_s55 = (216u + sizeof(_g4_t_v108)) > _g4_s54 ? (216u + sizeof(_g4_t_v108)) : _g4_s54,
    _g4_s56 = (220u + sizeof(_g4_t_v109)) > _g4_s55 ? (220u + sizeof(_g4_t_v109)) : _g4_s55,
    _g4_s57 = (224u + sizeof(_g4_t_v110)) > _g4_s56 ? (224u + sizeof(_g4_t_v110)) : _g4_s56,
    _g4_s58 = (228u + sizeof(_g4_t_v111)) > _g4_s57 ? (228u + sizeof(_g4_t_v111)) : _g4_s57,
    _g4_s59 = (232u + sizeof(_g4_t_v112)) > _g4_s58 ? (232u + sizeof(_g4_t_v112)) : _g4_s58,
    _g4_s60 = (236u + sizeof(_g4_t_v113)) > _g4_s59 ? (236u + sizeof(_g4_t_v113)) : _g4_s59,
    _g4_s61 = (240u + sizeof(_g4_t_v114)) > _g4_s60 ? (240u + sizeof(_g4_t_v114)) : _g4_s60,
    _g4_s62 = (244u + sizeof(_g4_t_v115)) > _g4_s61 ? (244u + sizeof(_g4_t_v115)) : _g4_s61,
    _g4_s63 = (248u + sizeof(_g4_t_v116)) > _g4_s62 ? (248u + sizeof(_g4_t_v116)) : _g4_s62,
    _g4_s64 = (252u + sizeof(_g4_t_v117)) > _g4_s63 ? (252u + sizeof(_g4_t_v117)) : _g4_s63
  };
  alignas(16) uint8_t _g4_sf[_g4_s64];
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 12u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 12u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 12u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 12u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 16u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 16u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 16u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 16u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 20u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 20u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 20u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 20u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 92u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 92u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 92u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 92u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 92u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 96u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 100u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 100u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 100u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 100u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 100u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 100u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 100u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 100u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 104u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 108u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 108u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 112u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 112u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 112u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 112u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 116u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 120u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 120u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 124u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 124u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 128u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 132u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 140u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 144u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 156u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 172u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 176u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 180u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 184u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 188u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 192u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 196u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 200u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 204u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 208u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 212u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 216u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 220u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 224u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 228u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 232u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 236u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 240u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 244u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 248u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 252u);

  if ( a3 == 0 )
    return;
  v4 = a1[1];
  if ( a3 > 1022611261 * ((a1[2] - v4) >> 2) )
  {
    v5 = 1022611261 * ((v4 - *a1) >> 2);
    if ( a3 > 51130563 - v5 )
      sub_1900180("vector::_M_fill_insert");
    v6 = a3;
    if ( v5 >= a3 )
      v6 = v5;
    v7 = 1022611261 * ((int)(uintptr_t)(&a2[-*a1]) >> 2);
    v8 = __CFADD__(v6, v5);
    v9 = v6 + v5;
    if ( v8 || v9 > 0x30C30C3 )
    {
      v88 = 0xFFFFFFFC;
      v10 = 0xFFFFFFFC;
    }
    else
    {
      if ( v9 == 0 )
      {
        v88 = 0;
        v81 = 0;
LABEL_10:
        v11 = (char *)(v81 + 84 * v7);
        v72 = a3;
        v12 = v11;
        do
        {
          if ( v12 != nullptr )
          {
            *(uint32_t *)v12 = *a4;
            *((uint32_t *)v12 + 1) = 0;
            v13 = (char *)(v12 - v11);
            v54 = v11;
            sub_67E990((uint32_t *)v12 + 1, a4[1]);
            v11 = v54;
            *((uint32_t *)v12 + 2) = a4[2];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 12] = a4[3];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 16] = a4[4];
            *((uint32_t *)v12 + 5) = a4[5];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 24] = a4[6];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 28] = a4[7];
            *((uint32_t *)v12 + 8) = a4[8];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 36] = a4[9];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 40] = a4[10];
            *((uint32_t *)v12 + 11) = a4[11];
            *((uint32_t *)v12 + 12) = a4[12];
            *((uint32_t *)v12 + 13) = a4[13];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 56] = a4[14];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 60] = a4[15];
            *((uint32_t *)v12 + 16) = a4[16];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 68] = a4[17];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 72] = a4[18];
            *((uint32_t *)v12 + 19) = a4[19];
            *((uint32_t *)v12 + 20) = a4[20];
          }
          v12 += 84;
          --v72;
        }
        while ( v72 != 0 );
        v14 = (uint32_t *)v81;
        if ( (char *)*a1 != a2 )
        {
          v15 = (int *)*a1;
          do
          {
            if ( v14 != nullptr )
            {
              v16 = *v15;
              v14[1] = 0;
              *v14 = v16;
              v17 = (char *)v14 - v81;
              sub_67E990(v14 + 1, v15[1]);
              v14[2] = v15[2];
              *(uint32_t *)&v17[v81 + 12] = v15[3];
              *(uint32_t *)&v17[v81 + 16] = v15[4];
              v14[5] = v15[5];
              *(uint32_t *)&v17[v81 + 24] = v15[6];
              *(uint32_t *)&v17[v81 + 28] = v15[7];
              v14[8] = v15[8];
              *(uint32_t *)&v17[v81 + 36] = v15[9];
              *(uint32_t *)&v17[v81 + 40] = v15[10];
              v14[11] = v15[11];
              v14[12] = v15[12];
              v14[13] = v15[13];
              *(uint32_t *)&v17[v81 + 56] = v15[14];
              *(uint32_t *)&v17[v81 + 60] = v15[15];
              v14[16] = v15[16];
              *(uint32_t *)&v17[v81 + 68] = v15[17];
              *(uint32_t *)&v17[v81 + 72] = v15[18];
              v14[19] = v15[19];
              v14[20] = v15[20];
            }
            v15 += 21;
            v14 += 21;
          }
          while ( v15 != (int *)a2 );
        }
        v73 = (char *)&v14[21 * a3];
        v18 = v73;
        v83 = (int *)a1[1];
        if ( v83 != (int *)a2 )
        {
          v19 = (int *)a2;
          do
          {
            if ( v18 != nullptr )
            {
              v20 = *v19;
              *((uint32_t *)v18 + 1) = 0;
              *(uint32_t *)v18 = v20;
              v21 = (char *)(v18 - v73);
              sub_67E990((uint32_t *)v18 + 1, v19[1]);
              *((uint32_t *)v18 + 2) = v19[2];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 12] = v19[3];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 16] = v19[4];
              *((uint32_t *)v18 + 5) = v19[5];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 24] = v19[6];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 28] = v19[7];
              *((uint32_t *)v18 + 8) = v19[8];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 36] = v19[9];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 40] = v19[10];
              *((uint32_t *)v18 + 11) = v19[11];
              *((uint32_t *)v18 + 12) = v19[12];
              *((uint32_t *)v18 + 13) = v19[13];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 56] = v19[14];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 60] = v19[15];
              *((uint32_t *)v18 + 16) = v19[16];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 68] = v19[17];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 72] = v19[18];
              *((uint32_t *)v18 + 19) = v19[19];
              *((uint32_t *)v18 + 20) = v19[20];
            }
            v19 += 21;
            v18 += 84;
          }
          while ( v83 != v19 );
          v83 = (int *)a1[1];
        }
        v22 = (int *)*a1;
        if ( (int *)*a1 != v83 )
        {
          do
          {
            v23 = (uint32_t *)(v22 + 1);
            v22 += 21;
            sub_67E990(v23, 0);
          }
          while ( v22 != v83 );
          v22 = (int *)*a1;
        }
        if ( v22 != nullptr )
          opDelete(v22);
        *a1 = v81;
        a1[1] = (int)(uintptr_t)(v18);
        a1[2] = v88 + v81;
        return;
      }
      v88 = 84 * v9;
      v10 = 84 * v9;
    }
    v81 = opNew(v10);
    goto LABEL_10;
  }
  v24 = *a4;
  v98 = 0;
  v97 = v24;
  sub_67E990(&v98, a4[1]);
  v99 = a4[2];
  v100 = a4[3];
  v101 = a4[4];
  v102 = a4[5];
  v103 = a4[6];
  v104 = a4[7];
  v105 = a4[8];
  v106 = a4[9];
  v107 = a4[10];
  v108 = a4[11];
  v109 = a4[12];
  v110 = a4[13];
  v111 = a4[14];
  v112 = a4[15];
  v113 = a4[16];
  v114 = a4[17];
  v115 = a4[18];
  v116 = a4[19];
  v117 = a4[20];
  v25 = (char *)a1[1];
  v92 = 1022611261 * ((v25 - a2) >> 2);
  if ( a3 >= v92 )
  {
    v41 = a1[1];
    if ( a3 != v92 )
    {
      v42 = a3 - v92;
      v43 = (uint32_t *)a1[1];
      do
      {
        if ( v43 != nullptr )
        {
          *v43 = v97;
          v43[1] = 0;
          v60 = v42;
          sub_67E990(v43 + 1, v98);
          v43[2] = v99;
          v43[3] = v100;
          v43[4] = v101;
          v43[5] = v102;
          v43[6] = v103;
          v43[7] = v104;
          v43[8] = v105;
          v43[9] = v106;
          v43[10] = v107;
          v43[11] = v108;
          v43[12] = v109;
          v43[13] = v110;
          v43[14] = v111;
          v43[15] = v112;
          v43[16] = v113;
          v43[17] = v114;
          v43[18] = v115;
          v43[19] = v116;
          v43[20] = v117;
          v42 = v60;
        }
        v43 += 21;
        --v42;
      }
      while ( v42 != 0 );
      v41 = a1[1];
    }
    v44 = v41 + 84 * (a3 - v92);
    a1[1] = v44;
    if ( v25 == a2 )
    {
      a1[1] = 4 * ((v25 - a2) >> 2) + v44;
    }
    else
    {
      v91 = v25;
      v45 = (char *)(v41 + 84 * (a3 - v92));
      v71 = v45;
      v46 = a2;
      v47 = (uint32_t *)(a2 + 64);
      do
      {
        if ( v45 != nullptr )
        {
          v48 = *(uint32_t *)v46;
          *((uint32_t *)v45 + 1) = 0;
          *(uint32_t *)v45 = v48;
          v56 = v45 - v71;
          v64 = v47;
          sub_67E990((uint32_t *)v45 + 1, *((uint32_t *)v46 + 1));
          *((uint32_t *)v45 + 2) = *((uint32_t *)v46 + 2);
          v85 = (uint32_t *)(v71 + 8);
          *(uint32_t *)((char *)v85 + v56 + 4) = *((uint32_t *)v46 + 3);
          *(uint32_t *)((char *)v85 + v56 + 8) = *((uint32_t *)v46 + 4);
          *((uint32_t *)v45 + 5) = *((uint32_t *)v46 + 5);
          v68 = (uint32_t *)(v71 + 20);
          *(uint32_t *)((char *)v68 + v56 + 4) = *((uint32_t *)v46 + 6);
          *(uint32_t *)((char *)v68 + v56 + 8) = *((uint32_t *)v46 + 7);
          v86 = (uint32_t *)(v71 + 32);
          *((uint32_t *)v45 + 8) = *((uint32_t *)v46 + 8);
          *(uint32_t *)((char *)v86 + v56 + 4) = *((uint32_t *)v46 + 9);
          *(uint32_t *)((char *)v86 + v56 + 8) = *((uint32_t *)v46 + 10);
          *((uint32_t *)v45 + 11) = *((uint32_t *)v46 + 11);
          *((uint32_t *)v45 + 12) = *((uint32_t *)v46 + 12);
          *((uint32_t *)v45 + 13) = *((uint32_t *)v46 + 13);
          v69 = (uint32_t *)(v71 + 52);
          *(uint32_t *)((char *)v69 + v56 + 4) = *((uint32_t *)v46 + 14);
          *(uint32_t *)((char *)v69 + v56 + 8) = *((uint32_t *)v46 + 15);
          v47 = v64;
          *((uint32_t *)v45 + 16) = *(uint32_t *)((char *)v64  + ((uintptr_t)(v46) - (uintptr_t)(a2)));
          *(uint32_t *)&v71[v56 + 68] = *(uint32_t *)((char *)v64  + ((uintptr_t)(v46) - (uintptr_t)(a2 ))+ 4);
          *(uint32_t *)&v71[v56 + 72] = *(uint32_t *)((char *)v64  + ((uintptr_t)(v46) - (uintptr_t)(a2 ))+ 8);
          *((uint32_t *)v45 + 19) = *((uint32_t *)v46 + 19);
          *((uint32_t *)v45 + 20) = *((uint32_t *)v46 + 20);
        }
        v46 += 84;
        v45 += 84;
      }
      while ( v91 != v46 );
      v49 = a2;
      a1[1] += 84 * v92;
      v70 = (uint32_t *)(a2 + 16);
      v50 = (uint32_t *)(a2 + 20);
      v51 = (uint32_t *)(a2 + 36);
      v52 = (uint32_t *)(a2 + 64);
      v53 = (uint32_t *)(a2 + 52);
      do
      {
        *(uint32_t *)v49 = v97;
        v57 = v51;
        v65 = v53;
        v61 = v52;
        sub_67E990((uint32_t *)v49 + 1, v98);
        *(v70 - 2) = v99;
        *(v70 - 1) = v100;
        *v70 = v101;
        *v50 = v102;
        v50[1] = v103;
        v50[2] = v104;
        v50 += 21;
        *(v57 - 1) = v105;
        *v57 = v106;
        v57[1] = v107;
        *((uint32_t *)v49 + 11) = v108;
        *((uint32_t *)v49 + 12) = v109;
        v51 = v57 + 21;
        *v65 = v110;
        v65[1] = v111;
        v65[2] = v112;
        v53 = v65 + 21;
        *v61 = v113;
        v61[1] = v114;
        v61[2] = v115;
        *((uint32_t *)v49 + 19) = v116;
        *((uint32_t *)v49 + 20) = v117;
        v70 += 21;
        v49 += 84;
        v52 = v61 + 21;
      }
      while ( v91 != v49 );
    }
  }
  else
  {
    v96 = 84 * a3;
    v82 = &v25[-84 * a3];
    v26 = v82;
    if ( v82 != v25 )
    {
      v27 = &v25[-84 * a3];
      v28 = (char *)a1[1];
      v29 = v28;
      do
      {
        if ( v29 != nullptr )
        {
          *(uint32_t *)v29 = *(uint32_t *)v27;
          *((uint32_t *)v29 + 1) = 0;
          v30 = v29 - v28;
          v62 = v28;
          sub_67E990((uint32_t *)v29 + 1, *((uint32_t *)v27 + 1));
          v28 = v62;
          *((uint32_t *)v29 + 2) = *((uint32_t *)v27 + 2);
          v74 = v62 + 8;
          *(uint32_t *)&v74[v30 + 4] = *((uint32_t *)v27 + 3);
          *(uint32_t *)&v74[v30 + 8] = *((uint32_t *)v27 + 4);
          *((uint32_t *)v29 + 5) = *((uint32_t *)v27 + 5);
          v75 = v62 + 20;
          *(uint32_t *)&v75[v30 + 4] = *((uint32_t *)v27 + 6);
          *(uint32_t *)&v75[v30 + 8] = *((uint32_t *)v27 + 7);
          *((uint32_t *)v29 + 8) = *((uint32_t *)v27 + 8);
          v76 = v62 + 32;
          *(uint32_t *)&v76[v30 + 4] = *((uint32_t *)v27 + 9);
          *(uint32_t *)&v76[v30 + 8] = *((uint32_t *)v27 + 10);
          *((uint32_t *)v29 + 11) = *((uint32_t *)v27 + 11);
          *((uint32_t *)v29 + 12) = *((uint32_t *)v27 + 12);
          *((uint32_t *)v29 + 13) = *((uint32_t *)v27 + 13);
          v77 = v62 + 52;
          *(uint32_t *)&v77[v30 + 4] = *((uint32_t *)v27 + 14);
          *(uint32_t *)&v77[v30 + 8] = *((uint32_t *)v27 + 15);
          *((uint32_t *)v29 + 16) = *((uint32_t *)v27 + 16);
          v78 = v62 + 64;
          *(uint32_t *)&v78[v30 + 4] = *((uint32_t *)v27 + 17);
          *(uint32_t *)&v78[v30 + 8] = *((uint32_t *)v27 + 18);
          *((uint32_t *)v29 + 19) = *((uint32_t *)v27 + 19);
          *((uint32_t *)v29 + 20) = *((uint32_t *)v27 + 20);
        }
        v27 += 84;
        v29 += 84;
      }
      while ( v28 != v27 );
      v25 = v28;
      v26 = (char *)a1[1];
    }
    a1[1] = (int)(uintptr_t)(&v26[v96]);
    v66 = 1022611261 * ((v82 - a2) >> 2);
    if ( v66 > 0 )
    {
      v93 = v25 - 76;
      v87 = v82;
      v80 = v25;
      v79 = v25 - 84;
      v31 = v82 - 76;
      v94 = v25 - 64;
      v32 = v25;
      v84 = v25 - 52;
      v89 = (size_t)(v25 - 32);
      v90 = v25 - 20;
      while ( 1 )
      {
        v33 = v32 - 84;
        v87 -= 84;
        v34 = v33 - v25;
        v95 = v33;
        *(uint32_t *)v33 = *(uint32_t *)v87;
        v58 = v31;
        sub_67E990((uint32_t *)v80 - 20, *((uint32_t *)v87 + 1));
        v31 = v58;
        *(uint32_t *)&v93[v34 + 84] = *(uint32_t *)&v58[v87 - v82 + 84];
        *(uint32_t *)&v93[v34 + 88] = *(uint32_t *)&v58[v87 - v82 + 88];
        *(uint32_t *)&v93[v34 + 92] = *(uint32_t *)&v58[v87 - v82 + 92];
        *(uint32_t *)&v94[v34 + 84] = *((uint32_t *)v87 + 5);
        *(uint32_t *)&v94[v34 + 88] = *((uint32_t *)v87 + 6);
        *(uint32_t *)&v94[v34 + 92] = *((uint32_t *)v87 + 7);
        *(uint32_t *)&v84[v34 + 84] = *((uint32_t *)v87 + 8);
        *(uint32_t *)&v84[v34 + 88] = *((uint32_t *)v87 + 9);
        *(uint32_t *)&v84[v34 + 92] = *((uint32_t *)v87 + 10);
        *(uint32_t *)&v79[v34 + 128] = *((uint32_t *)v87 + 11);
        *(uint32_t *)&v79[v34 + 132] = *((uint32_t *)v87 + 12);
        v35 = v66-- == 1;
        *(uint32_t *)(v34 + v89 + 84) = *((uint32_t *)v87 + 13);
        *(uint32_t *)(v34 + v89 + 88) = *((uint32_t *)v87 + 14);
        *(uint32_t *)(v34 + v89 + 92) = *((uint32_t *)v87 + 15);
        *(uint32_t *)&v90[v34 + 84] = *((uint32_t *)v87 + 16);
        *(uint32_t *)&v90[v34 + 88] = *((uint32_t *)v87 + 17);
        *(uint32_t *)&v90[v34 + 92] = *((uint32_t *)v87 + 18);
        *(uint32_t *)&v79[v34 + 160] = *((uint32_t *)v87 + 19);
        *(uint32_t *)&v79[v34 + 164] = *((uint32_t *)v87 + 20);
        if ( v35 )
          break;
        v80 = v95;
        v32 = v95;
      }
    }
    if ( &a2[v96] != a2 )
    {
      v36 = a2;
      v67 = (uint32_t *)(a2 + 16);
      v37 = (uint32_t *)(a2 + 36);
      v38 = (uint32_t *)(a2 + 20);
      v39 = (uint32_t *)(a2 + 52);
      v40 = (uint32_t *)(a2 + 64);
      do
      {
        *(uint32_t *)v36 = v97;
        v55 = v37;
        v63 = v40;
        v59 = v39;
        sub_67E990((uint32_t *)v36 + 1, v98);
        *(v67 - 2) = v99;
        *(v67 - 1) = v100;
        *v67 = v101;
        *v38 = v102;
        v38[1] = v103;
        v38[2] = v104;
        v38 += 21;
        *(v55 - 1) = v105;
        *v55 = v106;
        v55[1] = v107;
        *((uint32_t *)v36 + 11) = v108;
        *((uint32_t *)v36 + 12) = v109;
        v37 = v55 + 21;
        *v59 = v110;
        v59[1] = v111;
        v59[2] = v112;
        v39 = v59 + 21;
        *v63 = v113;
        v63[1] = v114;
        v63[2] = v115;
        *((uint32_t *)v36 + 19) = v116;
        *((uint32_t *)v36 + 20) = v117;
        v67 += 21;
        v36 += 84;
        v40 = v63 + 21;
      }
      while ( &a2[v96] != v36 );
    }
  }
  sub_67E990(&v98, 0);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_PhysicsWorld_CollideOutp_39a418::resize  (binary VA: 0x6b96f0)
// Original: std::vector<PhysicsWorld::CollideOutput>::resize
// ----------------------------------------------------------------------------
void g4_std::vector_PhysicsWorld_CollideOutp_39a418::resize(int *a1, unsigned int a2, uint32_t *a3)
{
  char *v3;
  int v4;
  unsigned int v5;
  int v6;
  uint32_t *v7;
  char *v8;

  v3 = (char *)a1[1];
  v4 = *a1;
  v5 = 1022611261 * ((int)(uintptr_t)(&v3[-*a1]) >> 2);
  if ( a2 > v5 )
  {
    g4_std::vector_PhysicsWorld_CollideOutp_39a418::M_fill_insert(a1, v3, a2 - v5, a3);
  }
  else if ( a2 < v5 )
  {
    v8 = (char *)(v4 + 84 * a2);
    if ( v3 != v8 )
    {
      v6 = v4 + 84 * a2;
      do
      {
        v7 = (uint32_t *)(v6 + 4);
        v6 += 84;
        sub_67E990(v7, 0);
      }
      while ( v3 != (char *)v6 );
    }
    a1[1] = (int)(uintptr_t)(v8);
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert  (binary VA: 0x6b97a0)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,LoadInPlaceBuffer>,std::_Select1st<std::pair<std::string const,LoadInPlaceBuffer>>,std::less<std::string>,std::allocator<std::pair<std::string const,LoadInPlaceBuffer>>>::_M_insert_
// ----------------------------------------------------------------------------
int * g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert(int *a1, int a2, int a3, int a4, int a5)
{
  unsigned int v5;
  int v6;
  size_t v8;
  size_t n;
  int v10;
  unsigned int v11;
  uint32_t *v12;
  int v13;
  size_t v14;

  LOBYTE(v5) = 1;
  if ( a3 == 0 && a4 != a2 + 4 )
  {
    v8 = *(uint32_t *)(*(uint32_t *)a5 - 12);
    n = *(uint32_t *)(*(uint32_t *)(a4 + 16) - 12);
    v14 = n;
    if ( n > v8 )
      n = *(uint32_t *)(*(uint32_t *)a5 - 12);
    v10 = memcmp(*(const void **)a5, *(const void **)(a4 + 16), n);
    v11 = v8 - v14;
    if ( v10 != 0 )
      v11 = v10;
    v5 = v11 >> 31;
  }
  v6 = opNew(0x20u);
  if ( v6 != -16 )
  {
    v12 = (uint32_t *)v6;
    g4_std::string::construct_copy(v6 + 16, a5);
    v6 = (int)(uintptr_t)(v12);
    v12[5] = *(uint32_t *)(a5 + 4);
    v12[6] = *(uint32_t *)(a5 + 8);
    v12[7] = *(uint32_t *)(a5 + 12);
  }
  v13 = v6;
  sub_1904970(v5, v6, a4, a2 + 4);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert_unique  (binary VA: 0x6b98b0)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,LoadInPlaceBuffer>,std::_Select1st<std::pair<std::string const,LoadInPlaceBuffer>>,std::less<std::string>,std::allocator<std::pair<std::string const,LoadInPlaceBuffer>>>::_M_insert_unique
// ----------------------------------------------------------------------------
int g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert_unique(int a1, uint32_t *a2, void **a3)
{
  int v3;
  size_t v4;
  int v5;
  uint32_t *v6;
  size_t v7;
  size_t n;
  int v9;
  uint32_t *v10;
  int v11;
  uint32_t *v12;
  size_t v13;
  int v14;
  int v15;
  int v16;
  int v18;
  size_t v19;
  size_t v20;
  unsigned int v21;
  unsigned int v22;
  uint32_t *v23;
  typedef size_t _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef char _g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef void *_g4_t_s1;
  typedef uint32_t *_g4_t_v30;
  typedef int _g4_t_v31[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v24)) > _g4_s0 ? (4u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v25)) > _g4_s1 ? (12u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v26)) > _g4_s2 ? (12u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v27)) > _g4_s3 ? (16u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v28)) > _g4_s4 ? (16u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_s1)) > _g4_s5 ? (20u + sizeof(_g4_t_s1)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v30)) > _g4_s6 ? (24u + sizeof(_g4_t_v30)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v31)) > _g4_s7 ? (28u + sizeof(_g4_t_v31)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 4u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 12u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 16u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 16u);
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 20u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 24u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 28u);

  v30 = a2 + 1;
  if ( a2[2] == 0 )
  {
    v11 = (int)(uintptr_t)(a2 + 1);
    goto LABEL_17;
  }
  v3 = a2[2];
  s1 = *a3;
  v4 = *((uint32_t *)*a3 - 3);
  while ( 1 )
  {
    v6 = *(uint32_t **)(v3 + 16);
    v7 = *(v6 - 3);
    n = v7;
    v25 = v3;
    if ( v4 <= v7 )
      n = v4;
    v24 = n;
    v9 = memcmp(s1, *(const void **)(v3 + 16), n);
    if ( v9 == 0 )
      v9 = v4 - v7;
    if ( v9 >= 0 )
      break;
    v5 = *(uint32_t *)(v25 + 8);
    v27 = 1;
    if ( v5 == 0 )
      goto LABEL_11;
LABEL_4:
    v3 = v5;
  }
  v5 = *(uint32_t *)(v25 + 12);
  v27 = 0;
  if ( v5 != 0 )
    goto LABEL_4;
LABEL_11:
  v10 = v6;
  v11 = v25;
  v12 = v10;
  v13 = v24;
  v14 = v25;
  if ( v27 == 0 )
    goto LABEL_12;
LABEL_17:
  if ( v11 == a2[3] )
  {
    g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert(
      v31,
      (int)(uintptr_t)(a2),
      0,
      v11,
      (int)(uintptr_t)(a3));
    *(uint32_t *)a1 = v31[0];
    *(uint8_t *)(a1 + 4) = 1;
    return a1;
  }
  else
  {
    v18 = sub_19048F0(v11);
    v12 = *(uint32_t **)(v18 + 16);
    v14 = v18;
    v7 = *(v12 - 3);
    s1 = *a3;
    v4 = *((uint32_t *)*a3 - 3);
    v13 = v4;
    if ( v7 <= v4 )
      v13 = *(v12 - 3);
LABEL_12:
    v26 = v14;
    v15 = v7 - v4;
    v16 = memcmp(v12, s1, v13);
    if ( v16 != 0 )
      v15 = v16;
    if ( v15 < 0 )
    {
      LOBYTE(v28) = 1;
      if ( (uint32_t *)v11 != v30 )
      {
        v19 = *(uint32_t *)(*(uint32_t *)(v11 + 16) - 12);
        v20 = v19;
        if ( v4 <= v19 )
          v20 = v4;
        v21 = v4 - v19;
        v22 = memcmp(s1, *(const void **)(v11 + 16), v20);
        if ( v22 == 0 )
          v22 = v21;
        v28 = v22 >> 31;
      }
      v23 = (uint32_t *)opNew(0x20u);
      if ( v23 != (uint32_t *)-16 )
      {
        g4_std::string::construct_copy(v23 + 4, a3);
        v23[5] = (uint32_t)(uintptr_t)(a3[1]);
        v23[6] = (uint32_t)(uintptr_t)(a3[2]);
        v23[7] = (uint32_t)(uintptr_t)(a3[3]);
      }
      sub_1904970(v28, v23, v11, v30);
      ++a2[5];
      *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v23);
      *(uint8_t *)(a1 + 4) = 1;
      return a1;
    }
    else
    {
      *(uint32_t *)a1 = v26;
      *(uint8_t *)(a1 + 4) = 0;
      return a1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert_unique  (binary VA: 0x6b9ac0)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,LoadInPlaceBuffer>,std::_Select1st<std::pair<std::string const,LoadInPlaceBuffer>>,std::less<std::string>,std::allocator<std::pair<std::string const,LoadInPlaceBuffer>>>::_M_insert_unique_
// ----------------------------------------------------------------------------
int * g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert_unique(int *a1, uint32_t *a2, int a3, int a4)
{
  const void *s1;
  size_t v5;
  size_t n;
  int v7;
  int v8;
  size_t v9;
  int v10;
  uint32_t *v11;
  int *result;
  int v13;
  size_t v14;
  int v15;
  int v16;
  uint32_t *v17;
  int v18;
  size_t v19;
  size_t v20;
  size_t v21;
  int v22;
  int v23;
  typedef uint32_t *_g4_t_s2;
  typedef size_t _g4_t_v25;
  typedef size_t _g4_t_v26;
  typedef size_t _g4_t_v27;
  typedef size_t _g4_t_v28;
  typedef size_t _g4_t_v29;
  typedef size_t _g4_t_v30;
  typedef uint32_t *_g4_t_v31;
  typedef int _g4_t_v32[5];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_s2)) > _g4_s0 ? (0u + sizeof(_g4_t_s2)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v25)) > _g4_s1 ? (8u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v26)) > _g4_s2 ? (8u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v27)) > _g4_s3 ? (8u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v28)) > _g4_s4 ? (12u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v29)) > _g4_s5 ? (12u + sizeof(_g4_t_v29)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v30)) > _g4_s6 ? (12u + sizeof(_g4_t_v30)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v31)) > _g4_s7 ? (16u + sizeof(_g4_t_v31)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v32)) > _g4_s8 ? (24u + sizeof(_g4_t_v32)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 0u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 8u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 8u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 12u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 16u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 24u);

  v31 = a2 + 1;
  if ( a2 + 1 == (uint32_t *)a3 )
  {
    if ( a2[5] != 0 )
    {
      v18 = a2[4];
      v19 = *(uint32_t *)(*(uint32_t *)(v18 + 16) - 12);
      v20 = *(uint32_t *)(*(uint32_t *)a4 - 12);
      v21 = v19;
      if ( v20 <= v19 )
        v21 = *(uint32_t *)(*(uint32_t *)a4 - 12);
      v22 = v19 - v20;
      v23 = memcmp(*(const void **)(v18 + 16), *(const void **)a4, v21);
      if ( v23 == 0 )
        v23 = v22;
      if ( v23 < 0 )
      {
        g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert(
          a1,
          (int)(uintptr_t)(a2),
          0,
          v18,
          a4);
        return a1;
      }
    }
LABEL_37:
    g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert_unique(
      (int)(uintptr_t)(v32),
      a2,
      (void **)a4);
    *a1 = v32[0];
    return a1;
  }
  s2 = *(uint32_t **)(a3 + 16);
  s1 = *(const void **)a4;
  v5 = *(uint32_t *)(*(uint32_t *)a4 - 12);
  n = v5;
  v25 = *(s2 - 3);
  if ( v25 <= v5 )
    n = *(s2 - 3);
  v28 = n;
  v7 = memcmp(*(const void **)a4, s2, n);
  if ( v7 == 0 )
    v7 = v5 - v25;
  if ( v7 < 0 )
  {
    v8 = a2[3];
    if ( v8 == a3 )
    {
      g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert(
        a1,
        (int)(uintptr_t)(a2),
        v8,
        a2[3],
        a4);
      return a1;
    }
    v29 = sub_1904940(a3);
    v9 = v5;
    v26 = *(uint32_t *)(*(uint32_t *)(v29 + 16) - 12);
    if ( v26 <= v5 )
      v9 = *(uint32_t *)(*(uint32_t *)(v29 + 16) - 12);
    v10 = memcmp(*(const void **)(v29 + 16), s1, v9);
    if ( v10 == 0 )
      v10 = v26 - v5;
    if ( v10 < 0 )
    {
      if ( *(uint32_t *)(v29 + 12) != 0 )
      {
        v11 = (uint32_t *)opNew(0x20u);
        if ( v11 != (uint32_t *)-16 )
        {
          g4_std::string::construct_copy(v11 + 4, a4);
          v11[5] = *(uint32_t *)(a4 + 4);
          v11[6] = *(uint32_t *)(a4 + 8);
          v11[7] = *(uint32_t *)(a4 + 12);
        }
        sub_1904970(1, v11, a3, v31);
        result = a1;
        ++a2[5];
        *a1 = (int)(uintptr_t)(v11);
        return result;
      }
      g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert(
        a1,
        (int)(uintptr_t)(a2),
        0,
        v29,
        a4);
      return a1;
    }
    goto LABEL_37;
  }
  v13 = memcmp(s2, s1, v28);
  if ( v13 == 0 )
    v13 = v25 - v5;
  if ( v13 >= 0 )
  {
    *a1 = a3;
    return a1;
  }
  if ( a2[4] == a3 )
  {
    g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert(
      a1,
      (int)(uintptr_t)(a2),
      0,
      a2[4],
      a4);
    return a1;
  }
  v30 = sub_19048E0(a3);
  v14 = v5;
  v27 = *(uint32_t *)(*(uint32_t *)(v30 + 16) - 12);
  if ( v27 <= v5 )
    v14 = *(uint32_t *)(*(uint32_t *)(v30 + 16) - 12);
  v15 = memcmp(s1, *(const void **)(v30 + 16), v14);
  v16 = v5 - v27;
  if ( v15 != 0 )
    v16 = v15;
  if ( v16 >= 0 )
    goto LABEL_37;
  if ( *(uint32_t *)(a3 + 12) == 0 )
  {
    g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert(
      a1,
      (int)(uintptr_t)(a2),
      0,
      a3,
      a4);
    return a1;
  }
  v17 = (uint32_t *)opNew(0x20u);
  if ( v17 != (uint32_t *)-16 )
  {
    g4_std::string::construct_copy(v17 + 4, a4);
    v17[5] = *(uint32_t *)(a4 + 4);
    v17[6] = *(uint32_t *)(a4 + 8);
    v17[7] = *(uint32_t *)(a4 + 12);
  }
  sub_1904970(1, v17, v30, v31);
  ++a2[5];
  *a1 = (int)(uintptr_t)(v17);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B9E50  (binary VA: 0x6b9e50)
// Original: sub_6B9E50
// ----------------------------------------------------------------------------
void sub_6B9E50(hkMemoryAllocator::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2096CE8);
  hkMemoryAllocator::Destroy(a1);
}


