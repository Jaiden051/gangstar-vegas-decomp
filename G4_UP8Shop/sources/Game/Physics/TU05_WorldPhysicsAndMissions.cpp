#include "Core/Utils/DecompTypes.h"
#include "TU05_WorldPhysicsAndMissions.h"












// recovered bodies (sources/Recovered)
extern "C" void g4r_677e60(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_66cb90(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_65a110(void);
extern "C" void g4r_65a970(void);
extern "C" void g4r_6605d0(void);
extern "C" void g4r_666a10(void);
extern "C" void g4r_66f290(void);
extern "C" void g4r_670090(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_65b960(void);
extern "C" void g4r_65bdf0(void);
extern "C" void g4r_65fbf0(void);
extern "C" void g4r_660a20(void);
extern "C" void g4r_660f30(void);
extern "C" void g4r_666030(void);
extern "C" void g4r_667a80(void);
extern "C" void g4r_668120(void);
extern "C" void g4r_668d50(void);
extern "C" void g4r_669570(void);
extern "C" void g4r_6697c0(void);
extern "C" void g4r_66c970(void);
extern "C" void g4r_673190(void);
extern "C" void g4r_678d70(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_65b960(void);
extern "C" void g4r_65bdf0(void);
extern "C" void g4r_65fbf0(void);
extern "C" void g4r_660a20(void);
extern "C" void g4r_660f30(void);
extern "C" void g4r_666030(void);
extern "C" void g4r_667a80(void);
extern "C" void g4r_668120(void);
extern "C" void g4r_668d50(void);
extern "C" void g4r_669570(void);
extern "C" void g4r_6697c0(void);
extern "C" void g4r_66c970(void);
extern "C" void g4r_673190(void);
extern "C" void g4r_678d70(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_65b680(void);
void g4r_668020(void);
}
extern "C" int g4_noop_ret0();

// ----------------------------------------------------------------------------
// Function: sub_657390  (binary VA: 0x657390)
// Original: sub_657390
// ----------------------------------------------------------------------------
int sub_657390()
{
  typedef int _g4_t_v1;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (11u + sizeof(_g4_t_v1)) > _g4_s0 ? (11u + sizeof(_g4_t_v1)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v2)) > _g4_s1 ? (12u + sizeof(_g4_t_v2)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 11u);
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_1900D70(&unk_20D5AF8);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20D5AF8, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D5AFC), "UNKNOWN", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D5AFC, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D5B00), "IMEI", (int)(uintptr_t)(&v2));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D5B00, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D5B04), "HDIDFV", (int)(uintptr_t)(&v2) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D5B04, &unk_20D1280);
  dword_20D5B08 = 1056964608;
  dword_20D5B0C = 1056964608;
  dword_20D5B10 = 1056964608;
  dword_20D5B14 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B14, &unk_20D1280);
  dword_20D5B18 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B18, &unk_20D1280);
  dword_20D5B1C = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B1C, &unk_20D1280);
  dword_20D5B20 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B20, &unk_20D1280);
  dword_20D5B24 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B24, &unk_20D1280);
  dword_20D5B28 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B28, &unk_20D1280);
  dword_20D5B2C = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B2C, &unk_20D1280);
  dword_20D5B30 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B30, &unk_20D1280);
  dword_20D5B34 = opNewArray(0x10u);
  dword_20D5948 = 1065353216;
  dword_20D5944 = 1065353216;
  dword_20D5964 = 1056964608;
  dword_20D5954 = 1056964608;
  dword_20D594C = 0;
  dword_20D5920 = 0;
  dword_20D5924 = 0;
  dword_20D5928 = 0;
  dword_20D5910 = 0;
  dword_20D5914 = 0;
  dword_20D5918 = 0;
  dword_20D5958 = 1092616192;
  dword_20D595C = 1090519040;
  dword_20D5960 = 1082130432;
  dword_20D5950 = -1082130432;
  dword_20D5938 = 1041529569;
  dword_20D593C = 1050958365;
  dword_20D5940 = 1060219388;
  dword_20D58C0 = 0;
  __cxa_atexit((void (*)(void *))((uint32_t * (*)(uint32_t **))sub_5EDFE0), &dword_20D58C0, &unk_20D1280);
  dword_20D58B0 = 0;
  dword_20D58B4 = 0;
  dword_20D58B8 = 0;
  __cxa_atexit(
    (void (*)(void *))g4_std::vector_vector3d_float_GameAlloc_035aac::Destroy,
    &dword_20D58B0,
    &unk_20D1280);
  dword_20D58A0 = 0;
  dword_20D58A4 = 0;
  dword_20D58A8 = 0;
  __cxa_atexit(
    (void (*)(void *))g4_std::vector_video_SColor_GameAllocat_3d4f1d::Destroy,
    &dword_20D58A0,
    &unk_20D1280);
  dword_20D5890 = 0;
  dword_20D5894 = 0;
  dword_20D5898 = 0;
  __cxa_atexit(
    (void (*)(void *))g4_std::vector_unsigned_short_GameAlloc_4e881c::Destroy,
    &dword_20D5890,
    &unk_20D1280);
  sub_621930(&dword_20D5880, nullptr);
  __cxa_atexit((void (*)(void *))((uint32_t * (*)(uint32_t **))sub_5EDFE0), &dword_20D5880, &unk_20D1280);
  sub_621950(&dword_20D5870, 0);
  __cxa_atexit((void (*)(void *))((int (*)(int *))sub_5ED480), &dword_20D5870, &unk_20D1280);
  sub_621950(&dword_20D586C, 0);
  __cxa_atexit((void (*)(void *))((int (*)(int *))sub_5ED480), &dword_20D586C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&dword_20D59F0), (char *)&unk_1B15112, (int)(uintptr_t)(&v2) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D59F0, &unk_20D1280);
  grapher::ActorContext::Construct((grapher::ActorContext::Self *)&unk_20D5A00, "locationContext");
  __cxa_atexit((void (*)(void *))grapher::ActorContext::Destroy, &unk_20D5A00, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&dword_20D5830), (char *)&unk_1B15112, (int)(uintptr_t)(&v2) + 3);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5830, &unk_20D1280);
  dword_20D5820 = 3;
  dword_20D5810 = 0;
  dword_20D5814 = 0;
  dword_20D5818 = 0;
  __cxa_atexit(
    (void (*)(void *))g4_dtor_thunk<std::vector<Gangstar::Handle<Vehicle,false>,GameAllocator<Gangstar::Handle<Vehicle,false>>>>,
    &dword_20D5810,
    &unk_20D1280);
  dword_20D5800 = 0;
  dword_20D5804 = 0;
  dword_20D5808 = 0;
  __cxa_atexit(
    (void (*)(void *))g4_dtor_thunk<std::vector<Gangstar::Handle<NPC,false>,GameAllocator<Gangstar::Handle<NPC,false>>>>,
    &dword_20D5800,
    &unk_20D1280);
  dword_20D57E0 = 0;
  dword_20D57E4 = 0;
  dword_20D57E8 = 0;
  __cxa_atexit(
    (void (*)(void *))g4_std::vector_Gangstar_Handle_Player_f_a5db52::Destroy,
    &dword_20D57E0,
    &unk_20D1280);
  dword_20D5774 = (int)(uintptr_t)(&dword_20D1870);
  dword_20D5770 = 1920234601;
  dword_20D5778 = (int)(uintptr_t)("GS3DStuff");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D5770, &unk_20D1280);
  sub_621950(&dword_20D575C, 0);
  __cxa_atexit((void (*)(void *))((int (*)(int *))sub_5ED480), &dword_20D575C, &unk_20D1280);
  sub_621950(&dword_20D5758, 0);
  __cxa_atexit((void (*)(void *))((int (*)(int *))sub_5ED480), &dword_20D5758, &unk_20D1280);
  dword_20D5724 = (int)(uintptr_t)(&dword_20D1870);
  dword_20D5720 = 1920234601;
  dword_20D5728 = (int)(uintptr_t)("GSBlockingTutorial");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D5720, &unk_20D1280);
  dword_20D5718 = (int)(uintptr_t)(&dword_20D1870);
  dword_20D5714 = 1920234601;
  dword_20D571C = (int)(uintptr_t)("GSBlockingReviewPopup");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D5714, &unk_20D1280);
  dword_20D570C = (int)(uintptr_t)(&dword_20D1870);
  dword_20D5708 = 1920234601;
  dword_20D5710 = (int)(uintptr_t)("GSBustedMenu");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D5708, &unk_20D1280);
  dword_20D5700 = (int)(uintptr_t)(&dword_20D1870);
  dword_20D56FC = 1920234601;
  dword_20D5704 = (int)(uintptr_t)("GSFailure");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D56FC, &unk_20D1280);
  dword_20D56F4 = (int)(uintptr_t)(&dword_20D1870);
  dword_20D56F0 = 1920234601;
  dword_20D56F8 = (int)(uintptr_t)("GSMissionIntro");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D56F0, &unk_20D1280);
  dword_20D56E8 = (int)(uintptr_t)(&dword_20D1870);
  dword_20D56E4 = 1920234601;
  dword_20D56EC = (int)(uintptr_t)("GSSideMissionMenu");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D56E4, &unk_20D1280);
  dword_20D56DC = (int)(uintptr_t)(&dword_20D1870);
  dword_20D56D8 = 1920234601;
  dword_20D56E0 = (int)(uintptr_t)("GSSpaceCheckAtStartup");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D56D8, &unk_20D1280);
  dword_20D56D0 = 0;
  dword_20D56D4 = 0;
  dword_20D56C0 = 0;
  dword_20D56C8 = 0;
  dword_20D56B4 = 0;
  dword_20D56B8 = 0;
  dword_20D56A8 = 0;
  dword_20D56AC = 0;
  dword_20D56B0 = 0;
  dword_20D56CC = 1065353216;
  dword_20D56C4 = 1065353216;
  dword_20D56BC = 1065353216;
  dword_20D569C = 1065353216;
  dword_20D56A0 = 1065353216;
  dword_20D56A4 = 1065353216;
  dword_20D5670 = (int)(uintptr_t)(&dword_20DE814);
  dword_20D5674 = (int)(uintptr_t)("Arrow");
  dword_20D566C = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D566C, &unk_20D1280);
  dword_20D5664 = (int)(uintptr_t)(&dword_20DE814);
  dword_20D5668 = (int)(uintptr_t)("Cannonball");
  dword_20D5660 = 1920234601;
  return __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D5660, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_657BB0  (binary VA: 0x657bb0)
// Original: sub_657BB0
// ----------------------------------------------------------------------------
int sub_657BB0(int a1, int a2)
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
// Function: sub_657C50  (binary VA: 0x657c50)
// Original: sub_657C50
// ----------------------------------------------------------------------------
int sub_657C50(int a1)
{
  return G4_VCALL<int>(a1, 92) ^ 1;
}

// ----------------------------------------------------------------------------
// Function: sub_657C70  (binary VA: 0x657c70)
// Original: sub_657C70
// ----------------------------------------------------------------------------
int sub_657C70(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  v1 = (*(int (**)(int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 40))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
  v2 = *(uint32_t *)(v1 + 16);
  v9 = *(uint32_t *)(v1 + 20);
  result = 0;
  if ( v2 != v9 )
  {
    v4 = v2 + 116;
    do
    {
      while ( 1 )
      {
        v8 = v4;
        if ( *(uint32_t *)(v4 - 112) == 4 )
        {
          v5 = *(uint32_t *)(v4 - 68);
          v6 = *(uint32_t *)(v4 - 64);
          if ( v5 != v6 )
            break;
        }
        v4 += 116;
        if ( v8 == v9 )
          return 0;
      }
      do
      {
        v7 = *(uint32_t *)(*(uint32_t *)v5 + 60);
        if ( v7 != 0
          && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v7 + 224))(*(uint32_t *)(*(uint32_t *)v5 + 60)) != 0 )
        {
          return 1;
        }
        v5 += 4;
      }
      while ( v6 != v5 );
      v4 += 116;
    }
    while ( v8 != v9 );
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_657D10  (binary VA: 0x657d10)
// Original: sub_657D10
// ----------------------------------------------------------------------------
int sub_657D10(int a1)
{
  return G4_VCALL<int>(a1, 92) ^ 1;
}

// ----------------------------------------------------------------------------
// Function: sub_657D30  (binary VA: 0x657d30)
// Original: sub_657D30
// ----------------------------------------------------------------------------
int sub_657D30(uint32_t *a1)
{
  return sub_657D50((char *)a1 + *(uint32_t *)(*a1 - 228));
}

// ----------------------------------------------------------------------------
// Function: sub_657D50  (binary VA: 0x657d50)
// Original: sub_657D50
// ----------------------------------------------------------------------------
int sub_657D50(int a1)
{
  return G4_VCALL<int>(a1, 92);
}

// ----------------------------------------------------------------------------
// Function: sub_657D70  (binary VA: 0x657d70)
// Original: sub_657D70
// ----------------------------------------------------------------------------
int sub_657D70(int a1)
{
  return G4_VCALL<int>(a1, 92);
}

// ----------------------------------------------------------------------------
// Function: sub_657D90  (binary VA: 0x657d90)
// Original: sub_657D90
// ----------------------------------------------------------------------------
int sub_657D90()
{
  return 25;
}

// ----------------------------------------------------------------------------
// Function: sub_657DA0  (binary VA: 0x657da0)
// Original: sub_657DA0
// ----------------------------------------------------------------------------
int sub_657DA0(uint32_t *a1)
{
  return sub_657DC0((char *)a1 + *(uint32_t *)(*a1 - 256));
}

// ----------------------------------------------------------------------------
// Function: sub_657DC0  (binary VA: 0x657dc0)
// Original: sub_657DC0
// ----------------------------------------------------------------------------
int sub_657DC0(uint32_t *a1)
{
  uint32_t *v1;
  int v2;
  uint32_t *v3;
  int v5;
  typedef float _g4_t_v6;
  typedef float _g4_t_v7;
  typedef uint8_t _g4_t_v8[8];
  typedef float _g4_t_v9;
  typedef uint32_t **_g4_t_v10;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v7)) > _g4_s1 ? (12u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v8)) > _g4_s2 ? (24u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v9)) > _g4_s3 ? (32u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_v10)) > _g4_s4 ? (56u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 24u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 32u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 56u);

  v10 = &a1;
  v1 = a1;
  v2 = 0;
  (*(void (**)(uint8_t *, int, int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 172))(v8, (int)(uintptr_t)((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12))), 0);
  v7 = v9;
  v3 = (uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 12));
  if ( v3[10] != 0 && G4_VCALL<int>(v3, 68, 1, 0) != 0 )
  {
    v6 = ((long double (*)(char *, int, uint32_t))*(uint32_t *)(*(uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 12)) + 72))(
           (char *)v1 + *(uint32_t *)(*v1 - 12),
           2,
           0);
    v5 = *(uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 12) + 40);
    LOBYTE(v5) = fabs((float)(v6 * 100.0) - v7) > *(float *)(v5 + 24);
    return v5;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_657EC0  (binary VA: 0x657ec0)
// Original: sub_657EC0
// ----------------------------------------------------------------------------
int sub_657EC0(int a1)
{
  int v1;
  int v2;
  float *v3;
  int i;
  float v5; // xmm0_4

  v1 = 16;
  v2 = *(uint32_t *)(a1 + 56);
  v3 = (float *)(v2 + 72);
  if ( **(uint32_t **)(v2 + 4) != 0 )
    v1 = **(uint32_t **)(v2 + 4);
  for ( i = 0; ; ++i )
  {
    if ( i >= v1 )
      return 1;
    v5 = *v3;
    v3 += 30;
    if ( v5 < *(float *)(*(uint32_t *)(v2 + 12) + 40 * i + 24) )
      break;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_657F10  (binary VA: 0x657f10)
// Original: sub_657F10
// ----------------------------------------------------------------------------
int sub_657F10(int a1, int a2)
{
  int v2;
  int v4;

  v2 = *(uint32_t *)(a1 + 56);
  if ( v2 == 0 )
    return 0;
  if ( a2 < 0 )
  {
    v4 = **(uint32_t **)(v2 + 4);
    if ( v4 != 0 && a2 >= v4 )
      return 0;
  }
  return *(uint32_t *)(v2 + 120 * a2 + 44);
}

// ----------------------------------------------------------------------------
// Function: sub_657F50  (binary VA: 0x657f50)
// Original: sub_657F50
// ----------------------------------------------------------------------------
int sub_657F50(int a1)
{
  int result;
  int *v2;
  int *i;

  result = a1;
  v2 = *(int **)(a1 + 76);
  for ( i = *(int **)(a1 + 80); i != v2; ++v2 )
  {
    result = *v2;
    if ( *v2 != 0 )
    {
      result = (*(int (**)(int))(*(uint32_t *)result + 40))(*v2);
      if ( result != 0 )
        result = G4_VCALL<int>(result, 16);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_113  (binary VA: 0x657f98)
// Original: nullsub_113
// ----------------------------------------------------------------------------
void nullsub_113()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_657FA0  (binary VA: 0x657fa0)
// Original: sub_657FA0
// ----------------------------------------------------------------------------
int sub_657FA0()
{
  return 2000;
}

// ----------------------------------------------------------------------------
// Function: sub_657FB0  (binary VA: 0x657fb0)
// Original: sub_657FB0
// ----------------------------------------------------------------------------
int sub_657FB0()
{
  return 20936;
}

// ----------------------------------------------------------------------------
// Function: sub_657FC0  (binary VA: 0x657fc0)
// Original: sub_657FC0
// ----------------------------------------------------------------------------
int sub_657FC0()
{
  return 20935;
}

// ----------------------------------------------------------------------------
// Function: sub_657FD0  (binary VA: 0x657fd0)
// Original: sub_657FD0
// ----------------------------------------------------------------------------
int sub_657FD0()
{
  return 20945;
}

// ----------------------------------------------------------------------------
// Function: sub_657FE0  (binary VA: 0x657fe0)
// Original: sub_657FE0
// ----------------------------------------------------------------------------
int sub_657FE0()
{
  return 20937;
}

// ----------------------------------------------------------------------------
// Function: sub_657FF0  (binary VA: 0x657ff0)
// Original: sub_657FF0
// ----------------------------------------------------------------------------
int sub_657FF0()
{
  return 20938;
}

// ----------------------------------------------------------------------------
// Function: nullsub_114  (binary VA: 0x658008)
// Original: nullsub_114
// ----------------------------------------------------------------------------
void nullsub_114()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_658010  (binary VA: 0x658010)
// Original: sub_658010
// ----------------------------------------------------------------------------
int sub_658010()
{
  return 2000;
}

// ----------------------------------------------------------------------------
// Function: sub_658020  (binary VA: 0x658020)
// Original: sub_658020
// ----------------------------------------------------------------------------
int sub_658020()
{
  return 20940;
}

// ----------------------------------------------------------------------------
// Function: sub_658030  (binary VA: 0x658030)
// Original: sub_658030
// ----------------------------------------------------------------------------
int sub_658030()
{
  return 20939;
}

// ----------------------------------------------------------------------------
// Function: sub_658040  (binary VA: 0x658040)
// Original: sub_658040
// ----------------------------------------------------------------------------
int sub_658040()
{
  return 20943;
}

// ----------------------------------------------------------------------------
// Function: sub_658050  (binary VA: 0x658050)
// Original: sub_658050
// ----------------------------------------------------------------------------
int sub_658050()
{
  return 20941;
}

// ----------------------------------------------------------------------------
// Function: sub_658060  (binary VA: 0x658060)
// Original: sub_658060
// ----------------------------------------------------------------------------
int sub_658060()
{
  return 20942;
}

// ----------------------------------------------------------------------------
// Function: nullsub_115  (binary VA: 0x658078)
// Original: nullsub_115
// ----------------------------------------------------------------------------
void nullsub_115()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_658080  (binary VA: 0x658080)
// Original: sub_658080
// ----------------------------------------------------------------------------
int sub_658080()
{
  return 3000;
}

// ----------------------------------------------------------------------------
// Function: sub_658090  (binary VA: 0x658090)
// Original: sub_658090
// ----------------------------------------------------------------------------
int sub_658090()
{
  return 20932;
}

// ----------------------------------------------------------------------------
// Function: sub_6580A0  (binary VA: 0x6580a0)
// Original: sub_6580A0
// ----------------------------------------------------------------------------
int sub_6580A0()
{
  return 20931;
}

// ----------------------------------------------------------------------------
// Function: sub_6580B0  (binary VA: 0x6580b0)
// Original: sub_6580B0
// ----------------------------------------------------------------------------
int sub_6580B0()
{
  return 20944;
}

// ----------------------------------------------------------------------------
// Function: sub_6580C0  (binary VA: 0x6580c0)
// Original: sub_6580C0
// ----------------------------------------------------------------------------
int sub_6580C0()
{
  return 20933;
}

// ----------------------------------------------------------------------------
// Function: sub_6580D0  (binary VA: 0x6580d0)
// Original: sub_6580D0
// ----------------------------------------------------------------------------
int sub_6580D0()
{
  return 20934;
}

// ----------------------------------------------------------------------------
// Function: sub_6580E0  (binary VA: 0x6580e0)
// Original: sub_6580E0
// ----------------------------------------------------------------------------
int sub_6580E0(uint32_t *a1, int a2)
{
  return sub_6580F0((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6580F0  (binary VA: 0x6580f0)
// Original: sub_6580F0
// ----------------------------------------------------------------------------
int sub_6580F0(int a1, int a2)
{
  float v2; // xmm1_4
  float v3; // xmm0_4

  *(uint32_t *)(a1 + 60) = a2 + 1984;
  *(uint32_t *)(a1 + 64) = a2 + 2064;
  *(uint32_t *)(a1 + 120) = *(uint32_t *)(a2 + 2104);
  *(uint32_t *)(a1 + 124) = *(uint32_t *)(a2 + 2108);
  *(uint32_t *)(a1 + 128) = *(uint32_t *)(a2 + 2112);
  v2 = *(float *)(a2 + 116) * 100.0;
  v3 = 100.0 * *(float *)(a2 + 108);
  *(float *)(a1 + 136) = *(float *)(a2 + 112) * 100.0;
  *(float *)(a1 + 140) = v2;
  *(float *)(a1 + 132) = v3;
  return sub_683390(*(uint32_t *)(*(uint32_t *)a1 - 12) + a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_658190  (binary VA: 0x658190)
// Original: sub_658190
// ----------------------------------------------------------------------------
int sub_658190(int a1, char *needle, char *a3)
{
  int v3;
  int *v4;
  const char *v5;
  typedef int *_g4_t_v7;
  typedef int *_g4_t_v8;
  typedef char *_g4_t_haystack[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v8)) > _g4_s1 ? (12u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_haystack)) > _g4_s2 ? (32u + sizeof(_g4_t_haystack)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_haystack &haystack = *reinterpret_cast<_g4_t_haystack *>(_g4_sf + 32u);

  v3 = 0;
  v4 = *(int **)(a1 + 88);
  v8 = *(int **)(a1 + 92);
  if ( v4 == v8 )
    return v3;
  if ( a3 != nullptr )
  {
    while ( 1 )
    {
      v7 = v4;
      if ( *v4 != 0 )
      {
        (*(void (**)(char **, int))(*(uint32_t *)*v4 + 260))(haystack, (int)(uintptr_t)((uint32_t *)*v4));
        v5 = haystack[0];
        if ( strstr(haystack[0], needle) != nullptr && strstr(v5, a3) != nullptr )
          goto LABEL_6;
        g4_std::string::Destroy(haystack);
      }
      if ( v8 == ++v4 )
        return 0;
    }
  }
  do
  {
    v7 = v4;
    if ( *v4 != 0 )
    {
      (*(void (**)(char **, int))(*(uint32_t *)*v4 + 260))(haystack, (int)(uintptr_t)((uint32_t *)*v4));
      if ( strstr(haystack[0], needle) != nullptr )
      {
LABEL_6:
        v3 = *v7;
        g4_std::string::Destroy(haystack);
        return v3;
      }
      g4_std::string::Destroy(haystack);
    }
    ++v4;
  }
  while ( v8 != v4 );
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6582C0  (binary VA: 0x6582c0)
// Original: sub_6582C0
// ----------------------------------------------------------------------------
int sub_6582C0(int a1, char *needle, char *a3)
{
  int v3;
  int *v4;
  const char *v5;
  typedef int *_g4_t_v7;
  typedef int *_g4_t_v8;
  typedef char *_g4_t_haystack[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v8)) > _g4_s1 ? (12u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_haystack)) > _g4_s2 ? (32u + sizeof(_g4_t_haystack)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_haystack &haystack = *reinterpret_cast<_g4_t_haystack *>(_g4_sf + 32u);

  v3 = 0;
  v4 = *(int **)(a1 + 76);
  v8 = *(int **)(a1 + 80);
  if ( v4 == v8 )
    return v3;
  if ( a3 != nullptr )
  {
    while ( 1 )
    {
      v7 = v4;
      if ( *v4 != 0 )
      {
        (*(void (**)(char **, int))(*(uint32_t *)*v4 + 260))(haystack, (int)(uintptr_t)((uint32_t *)*v4));
        v5 = haystack[0];
        if ( strstr(haystack[0], needle) != nullptr && strstr(v5, a3) != nullptr )
          goto LABEL_6;
        g4_std::string::Destroy(haystack);
      }
      if ( v8 == ++v4 )
        return 0;
    }
  }
  do
  {
    v7 = v4;
    if ( *v4 != 0 )
    {
      (*(void (**)(char **, int))(*(uint32_t *)*v4 + 260))(haystack, (int)(uintptr_t)((uint32_t *)*v4));
      if ( strstr(haystack[0], needle) != nullptr )
      {
LABEL_6:
        v3 = *v7;
        g4_std::string::Destroy(haystack);
        return v3;
      }
      g4_std::string::Destroy(haystack);
    }
    ++v4;
  }
  while ( v8 != v4 );
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6583F0  (binary VA: 0x6583f0)
// Original: sub_6583F0
// ----------------------------------------------------------------------------
int sub_6583F0(int a1)
{
  return sub_6C4B60(*(uint32_t *)(a1 + 60));
}

// ----------------------------------------------------------------------------
// Function: sub_658420  (binary VA: 0x658420)
// Original: sub_658420
// ----------------------------------------------------------------------------
int sub_658420(int a1)
{
  return sub_6C4B60(*(uint32_t *)(a1 + 56));
}

// ----------------------------------------------------------------------------
// Function: sub_658450  (binary VA: 0x658450)
// Original: sub_658450
// ----------------------------------------------------------------------------
int sub_658450(int a1)
{
  return sub_6C4B60(*(uint32_t *)(a1 + 56));
}

// ----------------------------------------------------------------------------
// Function: sub_658480  (binary VA: 0x658480)
// Original: sub_658480
// ----------------------------------------------------------------------------
int sub_658480(uint32_t *a1)
{
  return sub_658490((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_658490  (binary VA: 0x658490)
// Original: sub_658490
// ----------------------------------------------------------------------------
int sub_658490(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204D5EC);
  a1[1] = (uint32_t)(uintptr_t)(&off_204D760);
  return ((sub_6AC370(a1 + 1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6584D0  (binary VA: 0x6584d0)
// Original: sub_6584D0
// ----------------------------------------------------------------------------
int sub_6584D0(uint32_t *a1)
{
  return sub_6584E0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6584E0  (binary VA: 0x6584e0)
// Original: sub_6584E0
// ----------------------------------------------------------------------------
int sub_6584E0(uint32_t *a1)
{
  int v1;

  *a1 = (uint32_t)(uintptr_t)(&off_204DB4C);
  a1[36] = (uint32_t)(uintptr_t)(&off_204DCDC);
  v1 = a1[15];
  if ( v1 != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(a1[15]);
    a1[15] = 0;
  }
  *a1 = (uint32_t)(uintptr_t)(&off_204D88C);
  a1[36] = (uint32_t)(uintptr_t)(&off_204DA00);
  return ((sub_6AC370(a1 + 36)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_658560  (binary VA: 0x658560)
// Original: sub_658560
// ----------------------------------------------------------------------------
int sub_658560(uint32_t *a1)
{
  return sub_658580((char *)a1 + *(uint32_t *)(*a1 - 228));
}

// ----------------------------------------------------------------------------
// Function: sub_658580  (binary VA: 0x658580)
// Original: sub_658580
// ----------------------------------------------------------------------------
int sub_658580(int a1)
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
// Function: sub_6585B0  (binary VA: 0x6585b0)
// Original: sub_6585B0
// ----------------------------------------------------------------------------
int sub_6585B0(uint32_t *a1)
{
  return sub_6585D0((char *)a1 + *(uint32_t *)(*a1 - 228));
}

// ----------------------------------------------------------------------------
// Function: sub_6585D0  (binary VA: 0x6585d0)
// Original: sub_6585D0
// ----------------------------------------------------------------------------
int sub_6585D0(int a1)
{
  char v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 80);
  v2 = 1;
  if ( v1 == 0 )
    return G4_VCALL<int>(a1, 108);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_658600  (binary VA: 0x658600)
// Original: sub_658600
// ----------------------------------------------------------------------------
int sub_658600(int a1, int a2)
{
  int result;
  int v3;

  result = 0;
  if ( *(uint32_t *)(*(uint32_t *)(a2 + 12) - 12) != 0 )
  {
    v3 = *(uint32_t *)(a2 + 4);
    if ( v3 != 0 )
    {
      *(uint32_t *)(a1 + 76) = v3;
      g4_std::string::assign_str(a1 + 68, a2 + 8);
      g4_std::string::assign_str(a1 + 72, a2 + 12);
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_658680  (binary VA: 0x658680)
// Original: sub_658680
// ----------------------------------------------------------------------------
int sub_658680(int a1)
{
  int result;

  result = 25;
  if ( *(uint32_t *)(a1 + 56) != 0 )
    return sub_6C4B60(*(uint32_t *)(a1 + 56));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6586B0  (binary VA: 0x6586b0)
// Original: sub_6586B0
// ----------------------------------------------------------------------------
void sub_6586B0(int a1, int a2, int a3)
{
  int v3;
  float v4;

  v3 = *(uint32_t *)(a1 + 28);
  if ( v3 != 0 && *(uint32_t *)(v3 + 28) != 0 )
  {
    *(uint32_t *)a3 = 0;
    *(uint32_t *)(a3 + 4) = 0;
    *(uint32_t *)(a3 + 8) = 1065353216;
    v4 = ((long double (*)(uint32_t, int, uint32_t))*(uint32_t *)(**(uint32_t **)(a1 + 28) + 72))(
           *(uint32_t *)(a1 + 28),
           2,
           0);
    *(float *)(a3 + 12) = (float)-(float)(v4 * 100.0) * 0.01f;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_658750  (binary VA: 0x658750)
// Original: sub_658750
// ----------------------------------------------------------------------------
void sub_658750(uint32_t *a1, int a2, char a3)
{
  uint32_t *v3;
  uint32_t *i;

  if ( a3 != 0 )
  {
    G4_VCALL<void>(a1, 148);
    v3 = (uint32_t *)a1[19];
    for ( i = (uint32_t *)a1[20]; i != v3; ++v3 )
    {
      if ( *v3 != 0 )
        G4_VCALL<void>(*v3, 24);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6587A0  (binary VA: 0x6587a0)
// Original: sub_6587A0
// ----------------------------------------------------------------------------
void sub_6587A0(int a1, uint32_t *a2)
{
  uint32_t *src;
  int v4;
  int v5;
  int v6;
  unsigned int v7;
  char *dest;
  char *v9;
  int v10;
  int v11;
  char *v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  int v18;
  int v19;
  int v20;
  char *v21;
  size_t v22;

  src = *(uint32_t **)(a1 + 4);
  if ( src == *(uint32_t **)(a1 + 8) )
  {
    v7 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)a1)) >> 2;
    v22 = 4;
    if ( v7 != 0 )
    {
      v22 = 0xFFFFFFFC;
      if ( v7 <= 2 * v7 )
      {
        v16 = 8 * v7;
        if ( 2 * v7 > 0x3FFFFFFF )
          v16 = -4;
        v22 = v16;
      }
    }
    v20 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)a1)) >> 2;
    dest = (char *)opNew(v22);
    v9 = &dest[4 * v20];
    if ( v9 != nullptr )
      *(uint32_t *)v9 = *a2;
    v10 = 0;
    v11 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)a1)) >> 2;
    if ( v11 != 0 )
    {
      v18 = 4 * v11;
      memmove(dest, *(const void **)a1, 4 * v11);
      v10 = v18;
    }
    v12 = &dest[v10 + 4];
    v13 = 0;
    v14 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
    if ( v14 != 0 )
    {
      v19 = 4 * v14;
      v21 = v12;
      memmove(v12, src, 4 * v14);
      v12 = v21;
      v13 = v19;
    }
    v15 = &v12[v13];
    if ( *(uint32_t *)a1 != 0 )
      opDelete(*(void **)a1);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v15);
    *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v22]);
  }
  else
  {
    v4 = 0;
    if ( src != nullptr )
    {
      *src = *(src - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 4;
    v5 = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a2;
    if ( v5 != 0 )
      memmove((void *)(v4 - 4 * v5), src, 4 * v5);
    *src = v6;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_658920  (binary VA: 0x658920)
// Original: sub_658920
// ----------------------------------------------------------------------------
int * sub_658920(int *a1, int a2, int a3, int a4, uint32_t *a5)
{
  bool v7;
  int v8;
  char v9;
  char v11;
  int v12;

  v7 = true;
  if ( a3 == 0 && a4 != a2 + 4 )
    v7 = (int32_t)(*a5) < (int32_t)*(uint32_t *)(a4 + 16);
  v11 = v7;
  v8 = opNew(0x14u);
  v9 = v11;
  if ( v8 != -16 )
    *(uint32_t *)(v8 + 16) = *a5;
  v12 = v8;
  sub_1904970(v9, v8, a4, a2 + 4);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v12;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6589E0  (binary VA: 0x6589e0)
// Original: sub_6589E0
// ----------------------------------------------------------------------------
uint32_t * sub_6589E0(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5)
{
  int v7;
  uint32_t *v8;
  int v9;
  char v11;
  int v12;
  uint32_t *v13;

  v11 = 1;
  v7 = a2 + 4;
  if ( a3 == 0 && a4 != v7 )
    v11 = (int32_t)(*a5) < (int32_t)*(uint32_t *)(a4 + 16);
  v12 = v7;
  v8 = (uint32_t *)opNew(0x2Cu);
  v9 = v12;
  if ( v8 != (uint32_t *)-16 )
  {
    v8[4] = *a5;
    v8[5] = a5[1];
    v8[6] = a5[2];
    v8[7] = a5[3];
    v8[8] = a5[4];
    v8[9] = a5[5];
    v8[10] = a5[6];
  }
  v13 = v8;
  sub_1904970(v11, v8, a4, v9);
  ++*(uint32_t *)(a2 + 20);
  *a1 = (uint32_t)(uintptr_t)(v13);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_658AD0  (binary VA: 0x658ad0)
// Original: sub_658AD0
// ----------------------------------------------------------------------------
int sub_658AD0(char *a1)
{
  return ((sub_658AE0(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_658AE0  (binary VA: 0x658ae0)
// Original: sub_658AE0
// ----------------------------------------------------------------------------
void sub_658AE0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204D5EC);
  a1[1] = (uint32_t)(uintptr_t)(&off_204D760);
  sub_6AC370(a1 + 1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_658B30  (binary VA: 0x658b30)
// Original: sub_658B30
// ----------------------------------------------------------------------------
int sub_658B30(uint32_t *a1)
{
  int v1;
  int result;

  v1 = 0;
  G4_VCALL<void>(a1, 20);
  a1[19] = 0;
  g4_std::string::clear(a1 + 17, 0, *(uint32_t *)(a1[17] - 12), 0);
  g4_std::string::clear(a1 + 18, 0, *(uint32_t *)(a1[18] - 12), 0);
  do
  {
    result = a1[v1 + 1];
    if ( result != 0 )
      result = (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(a1[v1 + 1]);
    ++v1;
  }
  while ( v1 != 15 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_658BD0  (binary VA: 0x658bd0)
// Original: sub_658BD0
// ----------------------------------------------------------------------------
int sub_658BD0(uint32_t *a1)
{
  return sub_658BE0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_658BE0  (binary VA: 0x658be0)
// Original: sub_658BE0
// ----------------------------------------------------------------------------
int sub_658BE0(uint32_t *a1)
{
  int v1;
  void *v2;

  *a1 = (uint32_t)(uintptr_t)(&off_204C7CC);
  a1[24] = (uint32_t)(uintptr_t)(&off_204C960);
  v1 = a1[14];
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(a1[14]);
  v2 = (void *)a1[17];
  a1[14] = 0;
  if ( v2 != nullptr )
    opDelete(v2);
  *a1 = (uint32_t)(uintptr_t)(&off_204C50C);
  a1[17] = 0;
  a1[24] = (uint32_t)(uintptr_t)(&off_204C680);
  return ((sub_6AC370(a1 + 24)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_658C60  (binary VA: 0x658c60)
// Original: sub_658C60
// ----------------------------------------------------------------------------
int sub_658C60(uint32_t *a1)
{
  return sub_658C70((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_658C70  (binary VA: 0x658c70)
// Original: sub_658C70
// ----------------------------------------------------------------------------
int sub_658C70(uint32_t *a1)
{
  int v1;
  void *v2;

  *a1 = (uint32_t)(uintptr_t)(&off_204CD4C);
  a1[25] = (uint32_t)(uintptr_t)(&off_204CEE0);
  v1 = a1[14];
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(a1[14]);
  v2 = (void *)a1[17];
  a1[14] = 0;
  if ( v2 != nullptr )
    opDelete(v2);
  *a1 = (uint32_t)(uintptr_t)(&off_204CA8C);
  a1[17] = 0;
  a1[25] = (uint32_t)(uintptr_t)(&off_204CC00);
  return ((sub_6AC370(a1 + 25)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_658CF0  (binary VA: 0x658cf0)
// Original: sub_658CF0
// ----------------------------------------------------------------------------
int sub_658CF0(uint32_t *a1)
{
  return sub_658D00((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_658D00  (binary VA: 0x658d00)
// Original: sub_658D00
// ----------------------------------------------------------------------------
int sub_658D00(uint32_t *a1)
{
  int v1;
  void *v2;
  void *v3;

  *a1 = (uint32_t)(uintptr_t)(&off_204D2EC);
  a1[36] = (uint32_t)(uintptr_t)(&off_204D470);
  v1 = a1[14];
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(a1[14]);
  v2 = (void *)a1[20];
  a1[14] = 0;
  if ( v2 != nullptr )
    opDelete(v2);
  v3 = (void *)a1[21];
  a1[20] = 0;
  if ( v3 != nullptr )
    opDelete(v3);
  *a1 = (uint32_t)(uintptr_t)(&off_204D02C);
  a1[21] = 0;
  a1[36] = (uint32_t)(uintptr_t)(&off_204D1A0);
  return ((sub_6AC370(a1 + 36)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_658DA0  (binary VA: 0x658da0)
// Original: sub_658DA0
// ----------------------------------------------------------------------------
int sub_658DA0(int *a1, int a2, int a3)
{
  int *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v10;
  unsigned int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  unsigned int v23;
  typedef size_t _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int *_g4_t_v31;
  typedef int *_g4_t_v32;
  typedef int _g4_t_v33;
  typedef int *_g4_t_v34;
  typedef char _g4_t_v35[4];
  typedef uint8_t _g4_t_v36[40];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v24)) > _g4_s0 ? (0u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v25)) > _g4_s1 ? (24u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v26)) > _g4_s2 ? (24u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v27)) > _g4_s3 ? (24u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v28)) > _g4_s4 ? (28u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v29)) > _g4_s5 ? (32u + sizeof(_g4_t_v29)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v31)) > _g4_s6 ? (36u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v32)) > _g4_s7 ? (36u + sizeof(_g4_t_v32)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v33)) > _g4_s8 ? (40u + sizeof(_g4_t_v33)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v34)) > _g4_s9 ? (44u + sizeof(_g4_t_v34)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v35)) > _g4_s10 ? (48u + sizeof(_g4_t_v35)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v36)) > _g4_s11 ? (52u + sizeof(_g4_t_v36)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 0u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 24u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 24u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 28u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 32u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 36u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 36u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 40u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 44u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 48u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 52u);

  v4 = a1;
  v5 = a1[1];
  if ( v5 != a1[2] )
  {
    v6 = 0;
    if ( v5 != 0 )
    {
      v25 = v5;
      g4_std::string::construct_copy(v5, v5 - 16);
      *(uint8_t *)(v25 + 4) = 0;
      *(uint8_t *)(v25 + 5) = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v25 + 4), (const gameswf::ASValue::Self *)(v25 - 12));
      v6 = v4[1];
    }
    v4[1] = v6 + 16;
    g4_std::string::construct_copy(v35, a3);
    v36[0] = 0;
    v36[1] = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v36, (const gameswf::ASValue::Self *)(a3 + 4));
    v7 = v4[1] - 32;
    v8 = (v7 - a2) >> 4;
    if ( v8 > 0 )
    {
      while ( 1 )
      {
        g4_std::string::assign_str(v7, v7 - 16);
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v7 + 4), (const gameswf::ASValue::Self *)(v7 - 12));
        if ( --v8 == 0 )
          break;
        v7 -= 16;
      }
    }
    g4_std::string::assign_str(a2, v35);
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(a2 + 4), (const gameswf::ASValue::Self *)v36);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v36);
    return ((g4_std::string::Destroy(v35)), (int)0);
  }
  v10 = *a1;
  v11 = (v5 - v10) >> 4;
  if ( v11 != 0 )
  {
    v23 = 2 * v11;
    if ( v11 > 2 * v11 || v23 > 0xFFFFFFF )
    {
      v33 = -16;
      v12 = (a2 - v10) >> 4;
    }
    else
    {
      v33 = 32 * v11;
      v12 = (a2 - v10) >> 4;
      if ( v23 == 0 )
      {
        v13 = 16;
        v29 = 0;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v33 = 16;
    v12 = (a2 - v10) >> 4;
  }
  v26 = v12;
  v29 = sub_4EB830(v33);
  v13 = v29 + 16;
  v12 = v26;
LABEL_12:
  v14 = v29 + 16 * v12;
  if ( v14 != 0 )
  {
    v28 = v13;
    v27 = v14;
    g4_std::string::construct_copy(v14, a3);
    *(uint8_t *)(v27 + 4) = 0;
    *(uint8_t *)(v27 + 5) = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v27 + 4), (const gameswf::ASValue::Self *)(a3 + 4));
    v13 = v28;
  }
  if ( a2 != *v4 )
  {
    v34 = v4;
    v15 = v29;
    v16 = *v4;
    do
    {
      if ( v15 != 0 )
      {
        g4_std::string::construct_copy(v15, v16);
        *(uint8_t *)(v15 + 4) = 0;
        *(uint8_t *)(v15 + 5) = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v15 + 4), (const gameswf::ASValue::Self *)(v16 + 4));
      }
      v16 += 16;
      v15 += 16;
    }
    while ( a2 != v16 );
    v4 = v34;
    v13 = v15 + 16;
  }
  v17 = v4[1];
  v18 = v13;
  if ( a2 != v17 )
  {
    v19 = a2;
    v31 = v4;
    v20 = v4[1];
    do
    {
      if ( v18 != 0 )
      {
        g4_std::string::construct_copy(v18, v19);
        *(uint8_t *)(v18 + 4) = 0;
        *(uint8_t *)(v18 + 5) = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v18 + 4), (const gameswf::ASValue::Self *)(v19 + 4));
      }
      v19 += 16;
      v18 += 16;
    }
    while ( v20 != v19 );
    v4 = v31;
    v17 = v31[1];
  }
  v21 = *v4;
  if ( v17 != *v4 )
  {
    v32 = v4;
    v22 = v17;
    do
    {
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v21 + 4));
      v24 = v21;
      v21 += 16;
      g4_std::string::Destroy(v24);
    }
    while ( v22 != v21 );
    v4 = v32;
    v21 = *v32;
  }
  if ( v21 != 0 )
    sub_4EB870(v21);
  *v4 = v29;
  v4[1] = v18;
  v4[2] = v29 + v33;
  return v29;
}

// ----------------------------------------------------------------------------
// Function: sub_659080  (binary VA: 0x659080)
// Original: sub_659080
// ----------------------------------------------------------------------------
float * sub_659080(float *a1, int a2, int a3)
{
  float *v4;
  float v6; // xmm2_4
  float v7; // xmm4_4
  float v8; // xmm5_4
  float v9; // xmm1_4
  float v10; // xmm3_4
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;

  v4 = (float *)(a2 + 120 * a3 + 16);
  v14 = (float)-*(float *)(a2 + 120 * a3 + 124) * 0.5;
  v12 = sinf(v14);
  v11 = v14;
  v15 = v12;
  v13 = cosf(v11);
  v6 = v4[19] * v15;
  v7 = v15 * v4[18];
  v16 = v4[20] * v15;
  v17 = v4[23];
  v8 = v4[24];
  v9 = v4[22];
  v10 = v4[21];
  *a1 = (float)((float)((float)(v7 * v8) + (float)(v16 * v9)) + (float)(v13 * v10)) - (float)(v17 * v6);
  a1[1] = (float)((float)((float)(v6 * v8) + (float)(v17 * v7)) + (float)(v13 * v9)) - (float)(v16 * v10);
  a1[2] = (float)((float)((float)(v16 * v8) + (float)(v6 * v10)) + (float)(v17 * v13)) - (float)(v7 * v9);
  a1[3] = (float)((float)((float)(v8 * v13) - (float)(v10 * v7)) - (float)(v9 * v6)) - (float)(v16 * v17);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_659200  (binary VA: 0x659200)
// Original: sub_659200
// ----------------------------------------------------------------------------
void sub_659200(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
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

  v25 = a2;
  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)v25[3];
      v20 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v21 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v22 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v23 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v24 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v19 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = (uint32_t *)v8[3];
                                  if ( v9 != nullptr )
                                  {
                                    while ( 1 )
                                    {
                                      sub_659200(a1, v9[3]);
                                      v18 = (uint32_t *)v9[2];
                                      opDelete(v9);
                                      if ( v18 == nullptr )
                                        break;
                                      v9 = v18;
                                    }
                                  }
                                  v10 = (uint32_t *)v8[2];
                                  opDelete(v8);
                                  if ( v10 == nullptr )
                                    break;
                                  v8 = v10;
                                }
                              }
                              v11 = (uint32_t *)v19[2];
                              opDelete(v19);
                              if ( v11 == nullptr )
                                break;
                              v19 = v11;
                              v7 = v11;
                            }
                          }
                          v12 = (uint32_t *)v24[2];
                          opDelete(v24);
                          if ( v12 == nullptr )
                            break;
                          v24 = v12;
                          v6 = v12;
                        }
                      }
                      v13 = (uint32_t *)v23[2];
                      opDelete(v23);
                      if ( v13 == nullptr )
                        break;
                      v23 = v13;
                      v5 = v13;
                    }
                  }
                  v14 = (uint32_t *)v22[2];
                  opDelete(v22);
                  if ( v14 == nullptr )
                    break;
                  v22 = v14;
                  v4 = v14;
                }
              }
              v15 = (uint32_t *)v21[2];
              opDelete(v21);
              if ( v15 == nullptr )
                break;
              v21 = v15;
              v3 = v15;
            }
          }
          v16 = (uint32_t *)v20[2];
          opDelete(v20);
          if ( v16 == nullptr )
            break;
          v20 = v16;
          v2 = v16;
        }
      }
      v17 = (uint32_t *)v25[2];
      opDelete(v25);
      if ( v17 == nullptr )
        break;
      v25 = v17;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6593B0  (binary VA: 0x6593b0)
// Original: sub_6593B0
// ----------------------------------------------------------------------------
int sub_6593B0(int a1, int a2)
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
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 8) = a1 + 4;
  return G4_VCALL<int>(*(uint32_t *)(*(uint32_t *)a1 - 12) + a1, 36, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_659450  (binary VA: 0x659450)
// Original: sub_659450
// ----------------------------------------------------------------------------
int sub_659450(int a1, int a2)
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
// Function: sub_6594F0  (binary VA: 0x6594f0)
// Original: sub_6594F0
// ----------------------------------------------------------------------------
int sub_6594F0(int a1, int a2)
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
// Function: sub_659590  (binary VA: 0x659590)
// Original: sub_659590
// ----------------------------------------------------------------------------
int sub_659590(char *a1)
{
  return ((sub_6595A0(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6595A0  (binary VA: 0x6595a0)
// Original: sub_6595A0
// ----------------------------------------------------------------------------
void sub_6595A0(uint32_t *a1)
{
  int v1;

  *a1 = (uint32_t)(uintptr_t)(&off_204DB4C);
  a1[36] = (uint32_t)(uintptr_t)(&off_204DCDC);
  v1 = a1[15];
  if ( v1 != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(a1[15]);
    a1[15] = 0;
  }
  *a1 = (uint32_t)(uintptr_t)(&off_204D88C);
  a1[36] = (uint32_t)(uintptr_t)(&off_204DA00);
  sub_6AC370(a1 + 36);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_659620  (binary VA: 0x659620)
// Original: sub_659620
// ----------------------------------------------------------------------------
int sub_659620(int a1, int a2, int a3)
{
  int v3;
  int v4;

  v3 = *(uint32_t *)(a2 + 56);
  if ( v3 == 0 || a3 < 0 )
    goto LABEL_7;
  v4 = **(uint32_t **)(v3 + 4);
  if ( v4 == 0 )
    v4 = 16;
  if ( a3 < v4 )
  {
    sub_659080((float *)a1, v3, a3);
  }
  else
  {
LABEL_7:
    _mm_storel_ps((double *)a1, g4_m128_from<__m128>(0LL));
    _mm_storeh_ps((double *)(a1 + 8), G4_BITCAST<__m128>(xmmword_1C7C230));
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6596A0  (binary VA: 0x6596a0)
// Original: sub_6596A0
// ----------------------------------------------------------------------------
uint32_t * sub_6596A0()
{
  int v0;
  uint32_t *v1;
  int i;
  int v3;
  __m128i *v4;
  unsigned int v5;
  int v6;
  int v7;
  void *v8;
  int v9;
  int v10;
  int v11;
  uint32_t *result;
  void *v13;
  int v14;
  unsigned int v15;
  unsigned int v16;

  dword_20D5F60 = (int)(uintptr_t)(&off_204E0A8);
  byte_20D5F64 = 0;
  dword_20D5F6C = 0;
  dword_20D5F70 = 0;
  dword_20D5F74 = 0;
  dword_20D5F78 = 0;
  dword_20D5F7C = 0;
  dword_20D5F84 = 0;
  dword_20D5F88 = 0;
  dword_20D5F94 = 0;
  dword_20D5F8C = (int)(uintptr_t)(&dword_20D5F84);
  dword_20D5F90 = (int)(uintptr_t)(&dword_20D5F84);
  dword_20D5F98 = 0;
  dword_20D5F9C = 0;
  dword_20D5FA0 = 0;
  v0 = opNew(0x84u);
  v16 = -((uint8_t)(v0 & 0xF) >> 2) & 3;
  v1 = (uint32_t *)v0;
  if ( v16 != 0 )
  {
    for ( i = 33; ; --i )
    {
      *v1++ = 0;
      v3 = i - 1;
      if ( 34 - i >= v16 )
        break;
    }
  }
  else
  {
    v3 = 33;
  }
  v15 = (33 - v16) >> 2;
  v14 = 4 * v15;
  if ( 4 * v15 == 0 )
    goto LABEL_20;
  v4 = (__m128i *)(v0 + 4 * (-((uint8_t)(v0 & 0xF) >> 2) & 3));
  v5 = 0;
  do
  {
    ++v5;
    *v4++ = g4_m128_from<__m128i>(0LL);
  }
  while ( v5 < v15 );
  v3 -= v14;
  v1 += 4 * v15;
  if ( 33 - v16 != v14 )
  {
LABEL_20:
    do
    {
      --v3;
      *v1++ = 0;
    }
    while ( v3 != 0 );
  }
  v6 = 0;
  v7 = -dword_20D5F98 >> 2;
  if ( v7 != 0 )
  {
    v6 = 4 * v7;
    memmove((void *)v0, (const void *)dword_20D5F98, 4 * v7);
  }
  v8 = (void *)(v0 + v6 + 132);
  v9 = 0;
  v10 = dword_20D5F9C >> 2;
  if ( dword_20D5F9C >> 2 != 0 )
  {
    v9 = 4 * v10;
    v13 = v8;
    memmove(v8, nullptr, 4 * v10);
    v8 = v13;
  }
  v11 = (int)(uintptr_t)(v8) + v9;
  if ( dword_20D5F98 != 0 )
    opDelete((void *)dword_20D5F98);
  dword_20D5F98 = v0;
  dword_20D5F9C = v11;
  dword_20D5FA0 = v0 + 132;
  *(uint32_t *)v0 = 0;
  *(uint32_t *)(dword_20D5F98 + 4) = 1;
  *(uint32_t *)(dword_20D5F98 + 8) = 2;
  *(uint32_t *)(dword_20D5F98 + 12) = 3;
  *(uint32_t *)(dword_20D5F98 + 16) = 4;
  *(uint32_t *)(dword_20D5F98 + 20) = 5;
  *(uint32_t *)(dword_20D5F98 + 24) = 6;
  *(uint32_t *)(dword_20D5F98 + 28) = 7;
  *(uint32_t *)(dword_20D5F98 + 32) = 8;
  *(uint32_t *)(dword_20D5F98 + 36) = 9;
  *(uint32_t *)(dword_20D5F98 + 40) = 10;
  *(uint32_t *)(dword_20D5F98 + 44) = 11;
  *(uint32_t *)(dword_20D5F98 + 48) = 12;
  *(uint32_t *)(dword_20D5F98 + 52) = 13;
  *(uint32_t *)(dword_20D5F98 + 56) = 14;
  result = (uint32_t *)dword_20D5F98;
  *(uint32_t *)(dword_20D5F98 + 60) = 15;
  result[16] = 16;
  result[17] = 17;
  result[19] = 40;
  result[20] = 41;
  result[21] = 42;
  result[22] = 43;
  result[23] = 44;
  result[24] = 45;
  result[25] = 46;
  result[26] = 47;
  result[27] = 48;
  result[28] = 49;
  result[29] = 50;
  result[30] = 51;
  result[31] = 52;
  result[32] = 53;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_659A00  (binary VA: 0x659a00)
// Original: sub_659A00
// ----------------------------------------------------------------------------
int sub_659A00(char *a1)
{
  return ((sub_659A10(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_659A10  (binary VA: 0x659a10)
// Original: sub_659A10
// ----------------------------------------------------------------------------
void sub_659A10(uint32_t *a1)
{
  int v1;
  void *v2;

  *a1 = (uint32_t)(uintptr_t)(&off_204C7CC);
  a1[24] = (uint32_t)(uintptr_t)(&off_204C960);
  v1 = a1[14];
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(a1[14]);
  v2 = (void *)a1[17];
  a1[14] = 0;
  if ( v2 != nullptr )
    opDelete(v2);
  *a1 = (uint32_t)(uintptr_t)(&off_204C50C);
  a1[17] = 0;
  a1[24] = (uint32_t)(uintptr_t)(&off_204C680);
  sub_6AC370(a1 + 24);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_659A90  (binary VA: 0x659a90)
// Original: sub_659A90
// ----------------------------------------------------------------------------
int sub_659A90(char *a1)
{
  return ((sub_659AA0(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_659AA0  (binary VA: 0x659aa0)
// Original: sub_659AA0
// ----------------------------------------------------------------------------
void sub_659AA0(uint32_t *a1)
{
  int v1;
  void *v2;

  *a1 = (uint32_t)(uintptr_t)(&off_204CD4C);
  a1[25] = (uint32_t)(uintptr_t)(&off_204CEE0);
  v1 = a1[14];
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(a1[14]);
  v2 = (void *)a1[17];
  a1[14] = 0;
  if ( v2 != nullptr )
    opDelete(v2);
  *a1 = (uint32_t)(uintptr_t)(&off_204CA8C);
  a1[17] = 0;
  a1[25] = (uint32_t)(uintptr_t)(&off_204CC00);
  sub_6AC370(a1 + 25);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_659B20  (binary VA: 0x659b20)
// Original: sub_659B20
// ----------------------------------------------------------------------------
float * sub_659B20(float *a1, int a2, int a3)
{
  int v3;
  float *result;
  int v5;
  float *v6;
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm2_4

  v3 = *(uint32_t *)(a2 + 56);
  result = a1;
  if ( v3 == 0 || a3 < 0 )
    goto LABEL_7;
  v5 = **(uint32_t **)(v3 + 4);
  if ( v5 == 0 )
    v5 = 16;
  if ( a3 < v5 )
  {
    v6 = (float *)(*(uint32_t *)(v3 + 12) + 40 * a3);
    v7 = fmaxf(*(float *)(v3 + 120 * a3 + 72), 0.0);
    v8 = (float)(*(float *)(v3 + 120 * a3 + 80) * v7) + v6[1];
    v9 = (float)(*(float *)(v3 + 120 * a3 + 84) * v7) + v6[2];
    v10 = (float)(v7 * *(float *)(v3 + 120 * a3 + 76)) + *v6;
    a1[1] = v8;
    a1[2] = v9;
    *a1 = v10;
  }
  else
  {
LABEL_7:
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_659BE0  (binary VA: 0x659be0)
// Original: sub_659BE0
// ----------------------------------------------------------------------------
int sub_659BE0(char *a1)
{
  return ((sub_659BF0(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_659BF0  (binary VA: 0x659bf0)
// Original: sub_659BF0
// ----------------------------------------------------------------------------
void sub_659BF0(uint32_t *a1)
{
  int v1;
  void *v2;
  void *v3;

  *a1 = (uint32_t)(uintptr_t)(&off_204D2EC);
  a1[36] = (uint32_t)(uintptr_t)(&off_204D470);
  v1 = a1[14];
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(a1[14]);
  v2 = (void *)a1[20];
  a1[14] = 0;
  if ( v2 != nullptr )
    opDelete(v2);
  v3 = (void *)a1[21];
  a1[20] = 0;
  if ( v3 != nullptr )
    opDelete(v3);
  *a1 = (uint32_t)(uintptr_t)(&off_204D02C);
  a1[21] = 0;
  a1[36] = (uint32_t)(uintptr_t)(&off_204D1A0);
  sub_6AC370(a1 + 36);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_659C90  (binary VA: 0x659c90)
// Original: sub_659C90
// ----------------------------------------------------------------------------
int * sub_659C90(int *a1, int a2, int a3, int a4, int a5)
{
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v13;
  int v14;
  char v15;

  v15 = 1;
  v7 = a2 + 4;
  if ( a3 == 0 && a4 != v7 )
    v15 = (int32_t)(*(uint32_t *)a5) < (int32_t)*(uint32_t *)(a4 + 16);
  v13 = v7;
  v8 = opNew(0x24u);
  v9 = v13;
  if ( v8 != -16 )
  {
    *(uint32_t *)(v8 + 16) = *(uint32_t *)a5;
    v10 = *(uint32_t *)(a5 + 4);
    *(uint32_t *)(v8 + 20) = v10;
    if ( v10 != 0 )
      __sync_add_and_fetch((volatile int32_t *)(v10 + 4), 1u);
    v11 = *(uint32_t *)(a5 + 8);
    *(uint32_t *)(v8 + 24) = v11;
    if ( v11 != 0 )
      __sync_add_and_fetch((volatile int32_t *)(v11 + 4), 1u);
    *(uint32_t *)(v8 + 28) = *(uint32_t *)(a5 + 12);
    *(uint8_t *)(v8 + 32) = *(uint8_t *)(a5 + 16);
    *(uint8_t *)(v8 + 33) = *(uint8_t *)(a5 + 17);
  }
  v14 = v8;
  sub_1904970(v15, v8, a4, v9);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v14;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_659D90  (binary VA: 0x659d90)
// Original: sub_659D90
// ----------------------------------------------------------------------------
int sub_659D90(int *a1, int a2)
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
  v4 = *((float *)a1 + 29);
g4_m128_raw(v5) = (unsigned int)a1[30];
g4_m128_raw(v6) = LODWORD(v4);
  v7 = *((float *)a1 + 28);
g4_m128_lane<float>(v6, 0) = (float)((float)(v4 -g4_m128_lane<float>(v5, 0)) * *((float *)a1 + 2)) + v4;
  v8 = v6;
  v9 = _mm_cmple_ss(v6, v5);
g4_m128_lane<float>(v8, 0) = fmaxf(g4_m128_lane<float>(v8, 0), v4);
  v10 = _mm_or_ps(_mm_andnot_ps(v9, v5), _mm_and_ps(v8, v9));
  v11 = v10;
  v12 = (float)(*((float *)a1 + 26) - *((float *)a1 + 27)) * (float)((float)(g4_m128_lane<float>(v5, 0) - v4) / *((float *)a1 + 31));
  if ( fabs(v12) <= fabs(g4_m128_lane<float>(v10, 0) - v7) )
  {
g4_m128_lane<float>(v11, 0) =g4_m128_lane<float>(v10, 0) - v7;
    v10 = _mm_cmplt_ss(v11, *(__m128 *)&dword_1C7B5A8);
g4_m128_lane<float>(v10, 0) = (float)(COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v10, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v10, 0)
                                                                                               & 0xBF800000)
                            * v12)
                    + v7;
  }
  v13 = *a1;
  a1[28] =g4_m128_lane<int32_t>(v10, 0);
  (*(void (**)(float *, int))(*(uint32_t *)((char *)v2 + *(uint32_t *)(v13 - 12)) + 100))(
    &v16,
    (int)(uintptr_t)(v2) + *(uint32_t *)(v13 - 12));
  v14 = v16;
  *(uint32_t *)(v3 + 12) = 1;
  *(float *)(v3 + 4) = fsqrt((float)((float)(v17 * v17) + (float)(v14 * v14)) + (float)(v18 * v18)) * 0.036000002f;
  *(uint32_t *)v3 = v2[28];
  result = v2[26];
  v2[27] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_659ED0  (binary VA: 0x659ed0)
// Original: sub_659ED0
// ----------------------------------------------------------------------------
int sub_659ED0(uint32_t *a1, int a2)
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
// Function: sub_659F50  (binary VA: 0x659f50)
// Original: sub_659F50
// ----------------------------------------------------------------------------
int sub_659F50(uint32_t *a1, int a2)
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
// Function: sub_659FD0  (binary VA: 0x659fd0)
// Original: sub_659FD0
// ----------------------------------------------------------------------------
int sub_659FD0(int a1, float *a2)
{
  typedef float _g4_t_v3;
  typedef float _g4_t_v4;
  typedef float _g4_t_v5;
  typedef float _g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v3)) > _g4_s0 ? (0u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v4)) > _g4_s1 ? (16u + sizeof(_g4_t_v4)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v5)) > _g4_s2 ? (32u + sizeof(_g4_t_v5)) : _g4_s2,
    _g4_s4 = (52u + sizeof(_g4_t_v6)) > _g4_s3 ? (52u + sizeof(_g4_t_v6)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_v7)) > _g4_s4 ? (56u + sizeof(_g4_t_v7)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v8)) > _g4_s5 ? (60u + sizeof(_g4_t_v8)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 0u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 16u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 32u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 52u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 56u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 60u);

  if ( *(uint32_t *)(a1 + 32) == 0 )
  {
    sub_9D4450(*(uint32_t *)(a1 + 24), 209, 1065353216, 125, 0, 0);
    v4 = a2[1];
    v3 = a2[2];
    v5 = *a2;
    (*(void (**)(float *, int))(**(uint32_t **)(a1 + 40) + 52))(&v6, (int)(uintptr_t)(*(uint32_t **)(a1 + 40)));
    if ( fsqrt(
           (float)((float)((float)(v4 - v7) * (float)(v4 - v7)) + (float)((float)(v5 - v6) * (float)(v5 - v6)))
         + (float)((float)(v3 - v8) * (float)(v3 - v8))) <= 50.0 )
      *(uint8_t *)(a1 + 28) = 0;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_65A0D0  (binary VA: 0x65a0d0)
// Original: sub_65A0D0
// ----------------------------------------------------------------------------
int sub_65A0D0(int a1)
{
  int v1;
  uint8_t v3[24];

  v1 = *(uint32_t *)(a1 + 40);
  if ( v1 != 0 )
    (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)v1 + 52))(v3, (uint32_t)(uintptr_t)(v1));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_65A100  (binary VA: 0x65a100)
// Original: sub_65A100
// ----------------------------------------------------------------------------
int sub_65A100(uint32_t *a1)
{
  return sub_65A110((char *)a1 + *(uint32_t *)(*a1 - 36));
}

// ----------------------------------------------------------------------------
// Function: sub_65A110  (binary VA: 0x65a110)
// Original: sub_65A110
// ----------------------------------------------------------------------------
int sub_65A110(float *a1, int32_t a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_65a110)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_65A930  (binary VA: 0x65a930)
// Original: sub_65A930
// ----------------------------------------------------------------------------
int sub_65A930(int a1)
{
  uint8_t v2[24];

  if ( *(uint32_t *)(a1 + 32) == 0 )
    (*(void (**)(uint8_t *, int))(**(uint32_t **)(a1 + 40) + 52))(v2, (int)(uintptr_t)(*(uint32_t **)(a1 + 40)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_65A960  (binary VA: 0x65a960)
// Original: sub_65A960
// ----------------------------------------------------------------------------
int sub_65A960(uint32_t *a1)
{
  return sub_65A970((char *)a1 + *(uint32_t *)(*a1 - 36));
}

// ----------------------------------------------------------------------------
// Function: sub_65A970  (binary VA: 0x65a970)
// Original: sub_65A970
// ----------------------------------------------------------------------------
int sub_65A970(float *a1, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_65a970)((uint32_t)(uintptr_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_65AF80  (binary VA: 0x65af80)
// Original: sub_65AF80
// ----------------------------------------------------------------------------
uint32_t * sub_65AF80(uint32_t *result)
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
// Function: sub_65B010  (binary VA: 0x65b010)
// Original: sub_65B010
// ----------------------------------------------------------------------------
int sub_65B010(int a1)
{
  int v1;
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v1 = *(uint32_t *)(a1 + 56);
  result = 0;
  if ( v1 != 0 )
  {
    v3 = 0;
    v4 = **(uint32_t **)(v1 + 4);
    v5 = 16;
    if ( v4 != 0 )
      v5 = **(uint32_t **)(v1 + 4);
    if ( v5 <= 0 )
      return 0;
    while ( 1 )
    {
      v6 = *(uint32_t *)(v1 + 120 * v3 + 44);
      if ( v6 != 0 )
      {
        if ( (*(uint8_t (**)(uint32_t))(*(uint32_t *)v6 + 224))(*(uint32_t *)(v1 + 120 * v3 + 44)) != 0 )
          return 1;
        v4 = **(uint32_t **)(v1 + 4);
      }
      ++v3;
      v7 = 16;
      if ( v4 != 0 )
        v7 = v4;
      if ( v3 >= v7 )
        return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65B090  (binary VA: 0x65b090)
// Original: sub_65B090
// ----------------------------------------------------------------------------
int sub_65B090(int *a1, int a2)
{
  int v3;
  int *v4;
  int *v6;

  if ( a2 != 0 )
  {
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v6 = nullptr;
    if ( byte_20D49A8 == 0 )
      v6 = (int *)(&dword_20D49A0);
    sub_82B680(v6, 20772);
  }
  v3 = *a1;
  a1[4] = 0;
  a1[3] = -9999;
  a1[1] = 0;
  a1[2] = 0;
  (*(void (**)(int *))(v3 + 16))(a1);
  if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
  {
    sub_785A60(&dword_20D5D78);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
    __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D5D7C == 0 )
    v4 = (int *)(&dword_20D5D78);
  return sub_7B8F10(v4, 7, -1);
}

// ----------------------------------------------------------------------------
// Function: sub_65B200  (binary VA: 0x65b200)
// Original: sub_65B200
// ----------------------------------------------------------------------------
int sub_65B200(int a1, uint32_t *a2, int *a3)
{
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  char v8; // bp
  int v9;
  char v11; // bp
  uint32_t *v12;
  uint32_t *v13;
  int v14;
  typedef uint32_t *_g4_t_v16;
  typedef uint32_t *_g4_t_v17;
  typedef int _g4_t_v18[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v16)) > _g4_s0 ? (4u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v17)) > _g4_s1 ? (8u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v18)) > _g4_s2 ? (12u + sizeof(_g4_t_v18)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);

  v4 = (uint32_t *)a2[2];
  v5 = a2 + 1;
  v17 = v5;
  if ( v4 == nullptr )
  {
    v4 = v5;
    goto LABEL_12;
  }
  v6 = *a3;
  while ( 1 )
  {
    v9 = v4[4];
    if ( v9 <= v6 )
      break;
    v7 = (uint32_t *)v4[2];
    v8 = 1;
    if ( v7 == nullptr )
      goto LABEL_7;
LABEL_4:
    v4 = v7;
  }
  v7 = (uint32_t *)v4[3];
  v8 = 0;
  if ( v7 != nullptr )
    goto LABEL_4;
LABEL_7:
  v16 = v4;
  if ( v8 == 0 )
  {
    if ( v9 >= v6 )
      goto LABEL_9;
LABEL_14:
    v11 = 1;
    if ( v17 != v16 )
      v11 = (int32_t)v16[4] > v6;
    v12 = (uint32_t *)opNew(0x2Cu);
    v13 = v12;
    if ( v12 != (uint32_t *)-16 )
    {
      v12[4] = *a3;
      v12[5] = a3[1];
      v12[6] = a3[2];
      v12[7] = a3[3];
      v12[8] = a3[4];
      v12[9] = a3[5];
      v12[10] = a3[6];
    }
    sub_1904970(v11, v12, v16, v17);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v13);
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
LABEL_12:
  if ( (uint32_t *)a2[3] == v4 )
  {
    sub_6589E0(v18, (int)(uintptr_t)(a2), 0, (int)(uintptr_t)(v4), a3);
    v14 = v18[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v14;
  }
  else
  {
    v16 = v4;
    v4 = (uint32_t *)sub_19048F0(v4);
    v6 = *a3;
    if ( (int32_t)v4[4] < *a3 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_65B360  (binary VA: 0x65b360)
// Original: sub_65B360
// ----------------------------------------------------------------------------
int sub_65B360(int a1)
{
  int v1;
  int v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  int v8;

  v8 = 0;
  v1 = *(uint32_t *)(a1 + 56);
  if ( v1 != 0 )
  {
    v2 = 0;
    v3 = *(int **)(v1 + 4);
    while ( 1 )
    {
      v4 = *v3;
      v5 = 16;
      if ( *v3 != 0 )
        v5 = *v3;
      if ( v2 >= v5 )
        break;
      if ( v2 >= 0 || v4 == 0 || v2 < v4 )
      {
        v6 = *(uint32_t *)(v1 + 120 * v2 + 44);
        if ( v6 != 0 )
        {
          if ( (*(uint8_t (**)(uint32_t))(*(uint32_t *)v6 + 224))(*(uint32_t *)(v1 + 120 * v2 + 44)) != 0 )
            ++v8;
          v3 = *(int **)(v1 + 4);
        }
      }
      ++v2;
    }
  }
  return v8;
}

// ----------------------------------------------------------------------------
// Function: sub_65B3F0  (binary VA: 0x65b3f0)
// Original: sub_65B3F0
// ----------------------------------------------------------------------------
int sub_65B3F0(int a1, char *a2)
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
  int v11;
  typedef size_t _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef const void *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef uint32_t _g4_t_v18[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v13)) > _g4_s0 ? (0u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v14)) > _g4_s1 ? (4u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v15)) > _g4_s2 ? (8u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v16)) > _g4_s3 ? (12u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (31u + sizeof(_g4_t_v17)) > _g4_s4 ? (31u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v18)) > _g4_s5 ? (32u + sizeof(_g4_t_v18)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 31u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v18), a2, (int)(uintptr_t)(&v17));
  v2 = *(uint32_t *)(a1 + 156);
  v14 = a1 + 152;
  v15 = a1 + 152;
  if ( v2 != 0 )
  {
    v16 = (const void *)v18[0];
    v3 = *(uint32_t *)(v18[0] - 12);
    do
    {
      while ( 1 )
      {
        v4 = *(uint32_t *)(*(uint32_t *)(v2 + 16) - 12);
        v5 = v4;
        v13 = v3;
        if ( v3 <= v4 )
          v5 = v3;
        v6 = memcmp(*(const void **)(v2 + 16), v16, v5);
        v3 = v13;
        v7 = v4 - v13;
        if ( v6 == 0 )
          v6 = v7;
        if ( v6 < 0 )
          break;
        v15 = v2;
        v2 = *(uint32_t *)(v2 + 8);
        if ( v2 == 0 )
          goto LABEL_10;
      }
      v2 = *(uint32_t *)(v2 + 12);
    }
    while ( v2 != 0 );
LABEL_10:
    if ( v14 == v15 )
    {
      v15 = a1 + 152;
    }
    else
    {
      v8 = *(uint32_t *)(*(uint32_t *)(v15 + 16) - 12);
      v9 = v8;
      if ( v13 <= v8 )
        v9 = v13;
      v10 = memcmp(v16, *(const void **)(v15 + 16), v9);
      if ( v10 == 0 )
        v10 = v13 - v8;
      v11 = a1 + 152;
      if ( v10 >= 0 )
        v11 = v15;
      v15 = v11;
    }
  }
  g4_std::string::Destroy(v18);
  if ( v14 == v15 )
    return 0;
  else
    return *(uint32_t *)(v15 + 20);
}

// ----------------------------------------------------------------------------
// Function: sub_65B510  (binary VA: 0x65b510)
// Original: sub_65B510
// ----------------------------------------------------------------------------
void sub_65B510(int a1, char *a2)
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
  int v11;
  void *v12;
  char *v13;
  typedef size_t _g4_t_v14;
  typedef int _g4_t_v15;
  typedef const void *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef uint32_t _g4_t_v19[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v14)) > _g4_s0 ? (0u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v15)) > _g4_s1 ? (4u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v16)) > _g4_s2 ? (8u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v17)) > _g4_s3 ? (12u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (31u + sizeof(_g4_t_v18)) > _g4_s4 ? (31u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v19)) > _g4_s5 ? (32u + sizeof(_g4_t_v19)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 0u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 31u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v19), a2, (int)(uintptr_t)(&v18));
  v15 = a1 + 152;
  v2 = *(uint32_t *)(a1 + 156);
  v17 = a1 + 152;
  if ( v2 != 0 )
  {
    v16 = (const void *)v19[0];
    v3 = *(uint32_t *)(v19[0] - 12);
    do
    {
      while ( 1 )
      {
        v4 = *(uint32_t *)(*(uint32_t *)(v2 + 16) - 12);
        v5 = v4;
        v14 = v3;
        if ( v3 <= v4 )
          v5 = v3;
        v6 = memcmp(*(const void **)(v2 + 16), v16, v5);
        v3 = v14;
        v7 = v4 - v14;
        if ( v6 == 0 )
          v6 = v7;
        if ( v6 < 0 )
          break;
        v17 = v2;
        v2 = *(uint32_t *)(v2 + 8);
        if ( v2 == 0 )
          goto LABEL_10;
      }
      v2 = *(uint32_t *)(v2 + 12);
    }
    while ( v2 != 0 );
LABEL_10:
    if ( v17 != v15 )
    {
      v8 = *(uint32_t *)(*(uint32_t *)(v17 + 16) - 12);
      v9 = v8;
      if ( v14 <= v8 )
        v9 = v14;
      v10 = memcmp(v16, *(const void **)(v17 + 16), v9);
      v11 = a1 + 152;
      if ( v10 == 0 )
        v10 = v14 - v8;
      if ( v10 >= 0 )
        v11 = v17;
      v17 = v11;
    }
  }
  g4_std::string::Destroy(v19);
  if ( v15 != v17 )
  {
    v12 = *(void **)(v17 + 20);
    if ( v12 != nullptr )
    {
      sub_6C4E00(*(uint32_t *)(v17 + 20));
      opDelete(v12);
    }
    v13 = (char *)sub_1904AE0(v17, v15);
    g4_std::string::Destroy(v13 + 16);
    opDelete(v13);
    --*(uint32_t *)(a1 + 168);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_65B680  (binary VA: 0x65b680)
// Original: sub_65B680
// ----------------------------------------------------------------------------
int sub_65B680(uint32_t *i, char *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, uint32_t *a16, int a17, int a18, int a19)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_65b680)((uint32_t)(uintptr_t)i, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_65B960  (binary VA: 0x65b960)
// Original: sub_65B960
// ----------------------------------------------------------------------------
uint32_t * sub_65B960(int a1, void **a2, int a3, uint32_t *a4, uint32_t *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_65b960)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_65BB90  (binary VA: 0x65bb90)
// Original: sub_65BB90
// ----------------------------------------------------------------------------
int sub_65BB90(int a1, int *a2)
{
  int *v2;
  int *v4;
  int result;
  int v6;
  int v7;
  int *v8;
  char *v9;
  unsigned int v10;
  uint32_t *v11;
  char *v12;
  uint32_t *v13;
  char *v14;
  uint32_t *v15;
  int v16;
  const char *lpdso_handle;
  int v18;
  int v19;
  int v21;
  int v22;
  char *v23;
  unsigned int v24;
  int v25;

  v2 = a2;
  if ( byte_20D4A50 == 0 )
  {
    v16 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50);
    v2 = a2;
    if ( v16 != 0 )
    {
      sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
      v2 = a2;
    }
  }
  v4 = nullptr;
  if ( byte_20D4A64 == 0 )
    v4 = (int *)(&dword_20D4A60);
  result = v4[8];
  v6 = *(uint32_t *)(result + 88);
  if ( v6 != 0 )
  {
    v7 = a1;
    v8 = v2;
    do
    {
      while ( 1 )
      {
        v18 = v7;
        result = glf::Stricmp(*(glf::Self **)(v6 + 408), *(const char **)(v7 + 8), lpdso_handle);
        v7 = v18;
        if ( result == 0 )
          break;
LABEL_9:
        v6 = *(uint32_t *)(v6 + 444);
        if ( v6 == 0 )
          return result;
      }
      v9 = (char *)v8[1];
      if ( v9 != (char *)v8[2] )
      {
        if ( v9 != nullptr )
        {
          *(uint32_t *)v9 = v6;
          result = v8[1];
        }
        result += 4;
        v8[1] = result;
        goto LABEL_9;
      }
      v10 = (int)(uintptr_t)(&v9[-*v8]) >> 2;
      v21 = 4;
      if ( v10 != 0 )
      {
        if ( v10 > 2 * v10 || 2 * v10 > 0x3FFFFFFF )
          v21 = -4;
        else
          v21 = 8 * v10;
      }
      v19 = (int)(uintptr_t)(&v9[-*v8]) >> 2;
      v25 = sub_4EB830(v21);
      v24 = v25 + 4;
      v7 = v18;
      v11 = (uint32_t *)(v25 + 4 * v19);
      if ( v11 != nullptr )
        *v11 = v6;
      v12 = (char *)*v8;
      v22 = *v8;
      if ( v9 != (char *)*v8 )
      {
        v13 = (uint32_t *)v25;
        do
        {
          if ( v13 != nullptr )
            *v13 = *(uint32_t *)v12;
          v12 += 4;
          ++v13;
        }
        while ( v9 != v12 );
        v24 = v25 + 4 * ((unsigned int)(uintptr_t)(&v9[-v22 - 4]) >> 2) + 8;
      }
      v23 = (char *)v8[1];
      if ( v9 != v23 )
      {
        v14 = v9;
        v15 = (uint32_t *)v24;
        do
        {
          if ( v15 != nullptr )
            *v15 = *(uint32_t *)v14;
          v14 += 4;
          ++v15;
        }
        while ( v23 != v14 );
        v24 += 4 * ((unsigned int)(v23 - (v9 + 4)) >> 2) + 4;
      }
      if ( *v8 != 0 )
      {
        sub_4EB870(*v8);
        v7 = v18;
      }
      *v8 = v25;
      result = v21 + v25;
      v8[1] = v24;
      v8[2] = v21 + v25;
      v6 = *(uint32_t *)(v6 + 444);
    }
    while ( v6 != 0 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65BDF0  (binary VA: 0x65bdf0)
// Original: sub_65BDF0
// ----------------------------------------------------------------------------
uint32_t * sub_65BDF0(int a1, void **a2, int a3, uint32_t *a4, uint32_t *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_65bdf0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_65C070  (binary VA: 0x65c070)
// Original: sub_65C070
// ----------------------------------------------------------------------------
unsigned int sub_65C070(uint32_t *a1)
{
  int v1;
  unsigned int result;
  unsigned int v3;
  unsigned int v4;
  unsigned int i;
  int *v6;
  uint32_t *v7;
  uint32_t *v8;
  int *v9;

  v1 = a1[11];
  result = a1[10];
  if ( (v1 - result) >> 2 != 0 )
  {
    v3 = 0;
    v4 = 0;
    for ( i = a1[10]; ; result = i )
    {
      v7 = *(uint32_t **)(result + 4 * v3);
      if ( v7 != nullptr )
      {
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v6 = nullptr;
        if ( byte_20D4A64 == 0 )
          v6 = (int *)(&dword_20D4A60);
        sub_5D8870((int)(uintptr_t)(v6), v7, 0);
        i = a1[10];
        v1 = a1[11];
      }
      v3 = ++v4;
      result = (int)(v1 - i) >> 2;
      if ( v4 >= result )
        break;
    }
  }
  v8 = (uint32_t *)a1[13];
  if ( v8 != nullptr )
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v9 = nullptr;
    if ( byte_20D4A64 == 0 )
      v9 = (int *)(&dword_20D4A60);
    result = sub_5D8870((int)(uintptr_t)(v9), v8, 0);
  }
  a1[13] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65C1F0  (binary VA: 0x65c1f0)
// Original: sub_65C1F0
// ----------------------------------------------------------------------------
void sub_65C1F0(int a1)
{
  uint32_t *v1;
  int *v2;
  uint32_t *v3;
  int v4;
  int v5;

  v1 = *(uint32_t **)(a1 + 40);
  if ( v1 != nullptr )
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v2 = nullptr;
    if ( byte_20D4A64 == 0 )
      v2 = (int *)(&dword_20D4A60);
    sub_5D8870((int)(uintptr_t)(v2), v1, 0);
  }
  v3 = *(uint32_t **)(a1 + 24);
  *(uint32_t *)(a1 + 40) = 0;
  if ( v3 != nullptr )
  {
    if ( G4_VCALL<int>(v3, 456) != 0 )
    {
      v4 = v3[468];
      v5 = v3[469];
      if ( (v4 & 0x100) != 0 && v4 >= 0 && (v5 & 1) == 0 && (v5 & 4) == 0 && (int)v3[922] > 0 )
        (*(void (**)(uint32_t, int, uint32_t))(**(uint32_t **)(a1 + 24) + 668))(*(uint32_t *)(a1 + 24), 1, 0);
    }
    (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 24) + 40))(*(uint32_t *)(a1 + 24), 32, 1);
    (*(void (**)(uint32_t, int, uint32_t))(**(uint32_t **)(a1 + 24) + 120))(*(uint32_t *)(a1 + 24), 136, 0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_65C380  (binary VA: 0x65c380)
// Original: sub_65C380
// ----------------------------------------------------------------------------
int sub_65C380(int a1, float *a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  uint32_t *v7;
  int *v8;
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  typedef uint8_t _g4_t_v15;
  typedef float _g4_t_v16;
  typedef float _g4_t_v17;
  typedef float _g4_t_v18;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef float _g4_t_v21;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v15)) > _g4_s0 ? (0u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v16)) > _g4_s1 ? (4u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v17)) > _g4_s2 ? (20u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v18)) > _g4_s3 ? (36u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_v19)) > _g4_s4 ? (56u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v20)) > _g4_s5 ? (60u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v21)) > _g4_s6 ? (64u + sizeof(_g4_t_v21)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 20u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 36u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 56u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 60u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 64u);

  result = *(uint32_t *)(a1 + 32);
  switch ( result )
  {
    case 1:
      (*(void (**)(uint32_t, int, uint32_t))(**(uint32_t **)(a1 + 24) + 668))(*(uint32_t *)(a1 + 24), 1, 0);
      (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 24) + 40))(*(uint32_t *)(a1 + 24), 32, 1);
      *(uint32_t *)(a1 + 32) = 2;
      return 0;
    case 2:
      v9 = *(uint32_t **)(a1 + 24);
      if ( G4_VCALL<int>(v9, 456) == 0
        || (v10 = v9[468], v11 = v9[469], (v10 & 0x100) == 0)
        || v10 < 0
        || (v11 & 1) != 0
        || (v11 & 4) != 0
        || (int)v9[922] <= 0 )
      {
        (*(void (**)(uint32_t, int, uint32_t))(**(uint32_t **)(a1 + 24) + 120))(*(uint32_t *)(a1 + 24), 136, 0);
        v13 = sub_8F0680(v12);
        v14 = G4_VCALL<int>(v13, 456);
        sub_86D5E0(v14);
        *(uint32_t *)(a1 + 32) = 0;
        return 1;
      }
      break;
    case 0:
      v3 = *(uint32_t *)(a1 + 40);
      if ( v3 != 0 )
      {
        v15 = *(uint32_t *)(a1 + 32);
        v17 = a2[1];
        v16 = a2[2];
        v18 = *a2;
        (*(void (**)(float *, uint32_t))(*(uint32_t *)v3 + 52))(&v19, (uint32_t)(uintptr_t)(v3));
        result = v15;
        if ( fsqrt(
               (float)((float)((float)(v17 - v20) * (float)(v17 - v20))
                     + (float)((float)(v18 - v19) * (float)(v18 - v19)))
             + (float)((float)(v16 - v21) * (float)(v16 - v21))) <= 50.0 )
        {
          v5 = sub_8F0680(v4);
          v6 = G4_VCALL<int>(v5, 456);
          sub_86D610(v6);
          v7 = *(uint32_t **)(a1 + 40);
          if ( v7 != nullptr )
          {
            if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
            {
              sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
              __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
            }
            v8 = nullptr;
            if ( byte_20D4A64 == 0 )
              v8 = (int *)(&dword_20D4A60);
            sub_5D8870((int)(uintptr_t)(v8), v7, 0);
          }
          *(uint32_t *)(a1 + 40) = 0;
          *(uint32_t *)(a1 + 32) = 1;
          return 0;
        }
      }
      return result;
    default:
      break;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_65C620  (binary VA: 0x65c620)
// Original: sub_65C620
// ----------------------------------------------------------------------------
int sub_65C620(int a1, float *a2)
{
  int v2;
  int v3;
  uint32_t *v4;
  int *v5;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v7)) > _g4_s0 ? (4u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v8)) > _g4_s1 ? (20u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v9)) > _g4_s2 ? (36u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (72u + sizeof(_g4_t_v10)) > _g4_s3 ? (72u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (76u + sizeof(_g4_t_v11)) > _g4_s4 ? (76u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v12)) > _g4_s5 ? (80u + sizeof(_g4_t_v12)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 36u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 72u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 76u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 80u);

  v2 = 0;
  v3 = *(uint32_t *)(a1 + 52);
  if ( v3 != 0 )
  {
    v8 = a2[1];
    v7 = a2[2];
    v9 = *a2;
    (*(void (**)(float *, uint32_t))(*(uint32_t *)v3 + 52))(&v10, (uint32_t)(uintptr_t)(v3));
    if ( fsqrt(
           (float)((float)((float)(v8 - v11) * (float)(v8 - v11)) + (float)((float)(v9 - v10) * (float)(v9 - v10)))
         + (float)((float)(v7 - v12) * (float)(v7 - v12))) <= 50.0 )
    {
      v4 = *(uint32_t **)(a1 + 52);
      if ( v4 != nullptr )
      {
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v5 = nullptr;
        if ( byte_20D4A64 == 0 )
          v5 = (int *)(&dword_20D4A60);
        sub_5D8870((int)(uintptr_t)(v5), v4, 0);
      }
      *(uint32_t *)(a1 + 52) = 0;
      return 1;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_65C790  (binary VA: 0x65c790)
// Original: sub_65C790
// ----------------------------------------------------------------------------
int sub_65C790(int a1, int a2, int a3, float *a4)
{
  int v4;
  int result;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  int v11;
  int *v12;
  uint32_t *v13;
  int v14;
  int v15;
  int *v16;
  int v17;
  int *v18;
  int v19;
  float v20; // xmm2_4
  int v21;
  float v22; // xmm1_4
  int v23;
  float v24; // xmm2_4
  float v25; // xmm0_4
  float v26; // xmm1_4
  typedef void *_g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef int _g4_t_v34[4];
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef float _g4_t_v37;
  typedef float _g4_t_v38[2];
  typedef uint32_t _g4_t_v39[10];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (8u + sizeof(_g4_t_v27)) > _g4_s0 ? (8u + sizeof(_g4_t_v27)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v28)) > _g4_s1 ? (12u + sizeof(_g4_t_v28)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v29)) > _g4_s2 ? (16u + sizeof(_g4_t_v29)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v30)) > _g4_s3 ? (20u + sizeof(_g4_t_v30)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v31)) > _g4_s4 ? (28u + sizeof(_g4_t_v31)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v32)) > _g4_s5 ? (32u + sizeof(_g4_t_v32)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v33)) > _g4_s6 ? (36u + sizeof(_g4_t_v33)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v34)) > _g4_s7 ? (40u + sizeof(_g4_t_v34)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v35)) > _g4_s8 ? (56u + sizeof(_g4_t_v35)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v36)) > _g4_s9 ? (60u + sizeof(_g4_t_v36)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v37)) > _g4_s10 ? (64u + sizeof(_g4_t_v37)) : _g4_s10,
    _g4_s12 = (68u + sizeof(_g4_t_v38)) > _g4_s11 ? (68u + sizeof(_g4_t_v38)) : _g4_s11,
    _g4_s13 = (76u + sizeof(_g4_t_v39)) > _g4_s12 ? (76u + sizeof(_g4_t_v39)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 8u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 16u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 20u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 28u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 36u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 40u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 56u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 60u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 64u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 68u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 76u);

  v28 = *(float *)a2;
  v4 = *(uint32_t *)(a1 + 40);
  result = 0;
  v29 = *(float *)(a2 + 4);
  v30 = *(float *)(a2 + 8);
  if ( (unsigned int)(*(uint32_t *)(a1 + 44) - v4) >> 2 != 0 )
  {
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      (*(void (**)(float *, int))(**(uint32_t **)(v4 + 4 * v6) + 52))(&v31, (int)(uintptr_t)(*(uint32_t **)(v4 + 4 * v6)));
      if ( fsqrt(
             (float)((float)((float)(v29 - v32) * (float)(v29 - v32)) + (float)((float)(v28 - v31) * (float)(v28 - v31)))
           + (float)((float)(v30 - v33) * (float)(v30 - v33))) <= 50.0 )
        break;
      v4 = *(uint32_t *)(a1 + 40);
      v6 = ++v7;
      if ( v7 >= ((int32_t)(*(uint32_t *)(a1 + 44) - v4)) >> 2 )
        return 0;
    }
    v8 = 0;
    v9 = 0;
    v10 = *(uint32_t *)(a1 + 44);
    v11 = *(uint32_t *)(a1 + 40);
    if ( (unsigned int)(v10 - v11) >> 2 != 0 )
    {
      do
      {
        v13 = *(uint32_t **)(v11 + 4 * v8);
        if ( v13 != nullptr )
        {
          if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
          {
            sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
            __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
          }
          v12 = nullptr;
          if ( byte_20D4A64 == 0 )
            v12 = (int *)(&dword_20D4A60);
          sub_5D8870((int)(uintptr_t)(v12), v13, 0);
          v11 = *(uint32_t *)(a1 + 40);
          v10 = *(uint32_t *)(a1 + 44);
        }
        v8 = ++v9;
      }
      while ( v9 < (v10 - v11) >> 2 );
    }
    v14 = *(uint32_t *)(a2 + 4);
    v15 = *(uint32_t *)(a2 + 8);
    v27 = *(void **)a2;
    sub_AB7AC0((int)(uintptr_t)(v34), (glf::Self *)"CheckpointDrive");
    v39[0] = (uint32_t)(uintptr_t)(v27);
    v39[1] = v14;
    v39[2] = v15;
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v16 = nullptr;
    if ( byte_20D4A64 == 0 )
      v16 = (int *)(&dword_20D4A60);
    v17 = sub_5C8970((int)(uintptr_t)(v16), (int)(uintptr_t)(v34));
    G4_VCALL<void>(v17, 308, v39);
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v18 = nullptr;
    if ( byte_20D4A64 == 0 )
      v18 = (int *)(&dword_20D4A60);
    sub_5B4BF0((int)(uintptr_t)(v18), v17);
    *(uint32_t *)(a3 + 52) = v17;
    g4_std::string::Destroy(&v35);
    v19 = *(uint32_t *)(a3 + 8);
    (*(void (**)(float *, uint32_t))(**(uint32_t **)(a3 + 52) + 52))(&v36, *(uint32_t *)(a3 + 52));
    v20 = (float)v19 * 2.5;
    v21 = 45000;
    v22 = (float)((float)(100.0 - v20) * 0.000012799999f)
        * fsqrt(
            (float)((float)((float)(*(float *)(a3 + 4) - v36) * (float)(*(float *)(a3 + 4) - v36))
                  + (float)((float)(*(float *)a3 - v35) * (float)(*(float *)a3 - v35)))
          + (float)((float)(*(float *)(a3 + 8) - v37) * (float)(*(float *)(a3 + 8) - v37)));
    if ( (int)v22 >= 45 )
      v21 = 1000 * (int)v22;
    v23 = *(uint32_t *)(a2 + 8);
    (*(void (**)(float *, uint32_t))(**(uint32_t **)(a2 + 52) + 52))(v38, *(uint32_t *)(a2 + 52));
    v24 = *(float *)a3 - v37;
    v25 = *(float *)(a3 + 4) - v38[0];
    v26 = *(float *)(a3 + 8) - v38[1];
    *(uint32_t *)a3 = v21;
    result = 1;
    *a4 = (float)((float)((float)v23 * 0.00049999997f)
                * fsqrt((float)((float)(v25 * v25) + (float)(v24 * v24)) + (float)(v26 * v26)))
        + *a4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65CBE0  (binary VA: 0x65cbe0)
// Original: sub_65CBE0
// ----------------------------------------------------------------------------
void sub_65CBE0(void ***a1, int a2, char *a3, int a4)
{
  void **v4;
  void **v5;
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  char *v10;
  void ***v11;
  void **v12;
  int v13;
  unsigned int v14;
  __m128 v15;
  __m128 v16;
  int v17;
  __m128 v18;
  __m128 v19;
  char *v20;
  void **v21;
  void **v22;
  int v23;
  void **v24;
  int v25;
  unsigned int v26;
  int v27;
  void *v28;
  __m128 v29;
  unsigned int v30;
  unsigned int v31;
  int v32;
  void *v33;
  char *v34;
  size_t v35;
  void **v36;
  unsigned int v37;
  unsigned int v38;
  int v39;
  size_t v40;
  int v41;
  int v42;
  unsigned int v43;
  char *v44;
  int v45;
  int v46;
  void **v47;
  void **v48;
  int v49;
  int v50;
  int v51;
  unsigned int v52;
  void **v53;
  char *v54;
  int v55;
  int v56;
  int v57;
  unsigned int v58;
  void **v59;
  char *v60;
  typedef void **_g4_t_v61;
  typedef void **_g4_t_v62;
  typedef void **_g4_t_v63;
  typedef void **_g4_t_v64;
  typedef void **_g4_t_v65;
  typedef void **_g4_t_v66;
  typedef void **_g4_t_v67;
  typedef void **_g4_t_v68;
  typedef void **_g4_t_v69;
  typedef int _g4_t_v70;
  typedef void **_g4_t_v71;
  typedef void **_g4_t_v72;
  typedef void **_g4_t_v73;
  typedef void **_g4_t_v74;
  typedef void **_g4_t_v75;
  typedef char *_g4_t_v76;
  typedef char *_g4_t_v77;
  typedef char *_g4_t_v78;
  typedef char *_g4_t_v79;
  typedef char *_g4_t_v80;
  typedef void **_g4_t_v81;
  typedef void **_g4_t_v82;
  typedef uint32_t *_g4_t_v83;
  typedef uint8_t *_g4_t_v85;
  typedef char *_g4_t_v86;
  typedef int _g4_t_v87;
  typedef int _g4_t_v88;
  typedef void **_g4_t_v89;
  typedef uint8_t *_g4_t_v90;
  typedef void **_g4_t_v91;
  typedef size_t _g4_t_v92;
  typedef void **_g4_t_v93;
  typedef char *_g4_t_v94;
  typedef char *_g4_t_v95;
  typedef uint8_t *_g4_t_v96;
  typedef int _g4_t_v97;
  typedef uint8_t *_g4_t_v98;
  typedef char *_g4_t_v99;
  typedef int _g4_t_v100;
  typedef size_t _g4_t_v101;
  typedef int _g4_t_v102;
  typedef int _g4_t_v103;
  typedef char *_g4_t_v104;
  typedef int _g4_t_v105;
  typedef int _g4_t_v106;
  typedef int _g4_t_v107;
  typedef int _g4_t_v108;
  typedef void **_g4_t_v110;
  typedef void **_g4_t_v111;
  typedef char *_g4_t_v112;
  typedef int _g4_t_v113;
  typedef int _g4_t_v114;
  typedef unsigned int _g4_t_v115;
  typedef uint8_t *_g4_t_v116;
  typedef size_t _g4_t_v117;
  typedef int _g4_t_v118;
  typedef int _g4_t_v119;
  typedef const void *_g4_t_v120;
  typedef char *_g4_t_v121;
  typedef char *_g4_t_v122;
  typedef void **_g4_t_v123;
  typedef void **_g4_t_v124;
  typedef int _g4_t_v125;
  typedef int32_t _g4_t_v126;
  typedef int32_t _g4_t_v127;
  typedef int32_t _g4_t_v128;
  typedef int32_t _g4_t_v129;
  typedef int _g4_t_v130;
  typedef char *_g4_t_v131;
  typedef char *_g4_t_v132;
  typedef char *_g4_t_v133;
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (12u + sizeof(_g4_t_v61)) > _g4_s0 ? (12u + sizeof(_g4_t_v61)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v62)) > _g4_s1 ? (12u + sizeof(_g4_t_v62)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v63)) > _g4_s2 ? (12u + sizeof(_g4_t_v63)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v64)) > _g4_s3 ? (12u + sizeof(_g4_t_v64)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v65)) > _g4_s4 ? (12u + sizeof(_g4_t_v65)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v66)) > _g4_s5 ? (12u + sizeof(_g4_t_v66)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v67)) > _g4_s6 ? (12u + sizeof(_g4_t_v67)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v68)) > _g4_s7 ? (12u + sizeof(_g4_t_v68)) : _g4_s7,
    _g4_s9 = (12u + sizeof(_g4_t_v69)) > _g4_s8 ? (12u + sizeof(_g4_t_v69)) : _g4_s8,
    _g4_s10 = (12u + sizeof(_g4_t_v70)) > _g4_s9 ? (12u + sizeof(_g4_t_v70)) : _g4_s9,
    _g4_s11 = (12u + sizeof(_g4_t_v71)) > _g4_s10 ? (12u + sizeof(_g4_t_v71)) : _g4_s10,
    _g4_s12 = (12u + sizeof(_g4_t_v72)) > _g4_s11 ? (12u + sizeof(_g4_t_v72)) : _g4_s11,
    _g4_s13 = (12u + sizeof(_g4_t_v73)) > _g4_s12 ? (12u + sizeof(_g4_t_v73)) : _g4_s12,
    _g4_s14 = (12u + sizeof(_g4_t_v74)) > _g4_s13 ? (12u + sizeof(_g4_t_v74)) : _g4_s13,
    _g4_s15 = (12u + sizeof(_g4_t_v75)) > _g4_s14 ? (12u + sizeof(_g4_t_v75)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v76)) > _g4_s15 ? (64u + sizeof(_g4_t_v76)) : _g4_s15,
    _g4_s17 = (64u + sizeof(_g4_t_v77)) > _g4_s16 ? (64u + sizeof(_g4_t_v77)) : _g4_s16,
    _g4_s18 = (64u + sizeof(_g4_t_v78)) > _g4_s17 ? (64u + sizeof(_g4_t_v78)) : _g4_s17,
    _g4_s19 = (64u + sizeof(_g4_t_v79)) > _g4_s18 ? (64u + sizeof(_g4_t_v79)) : _g4_s18,
    _g4_s20 = (64u + sizeof(_g4_t_v80)) > _g4_s19 ? (64u + sizeof(_g4_t_v80)) : _g4_s19,
    _g4_s21 = (88u + sizeof(_g4_t_v81)) > _g4_s20 ? (88u + sizeof(_g4_t_v81)) : _g4_s20,
    _g4_s22 = (92u + sizeof(_g4_t_v82)) > _g4_s21 ? (92u + sizeof(_g4_t_v82)) : _g4_s21,
    _g4_s23 = (92u + sizeof(_g4_t_v83)) > _g4_s22 ? (92u + sizeof(_g4_t_v83)) : _g4_s22,
    _g4_s24 = (96u + sizeof(_g4_t_v85)) > _g4_s23 ? (96u + sizeof(_g4_t_v85)) : _g4_s23,
    _g4_s25 = (100u + sizeof(_g4_t_v86)) > _g4_s24 ? (100u + sizeof(_g4_t_v86)) : _g4_s24,
    _g4_s26 = (100u + sizeof(_g4_t_v87)) > _g4_s25 ? (100u + sizeof(_g4_t_v87)) : _g4_s25,
    _g4_s27 = (100u + sizeof(_g4_t_v88)) > _g4_s26 ? (100u + sizeof(_g4_t_v88)) : _g4_s26,
    _g4_s28 = (104u + sizeof(_g4_t_v89)) > _g4_s27 ? (104u + sizeof(_g4_t_v89)) : _g4_s27,
    _g4_s29 = (104u + sizeof(_g4_t_v90)) > _g4_s28 ? (104u + sizeof(_g4_t_v90)) : _g4_s28,
    _g4_s30 = (104u + sizeof(_g4_t_v91)) > _g4_s29 ? (104u + sizeof(_g4_t_v91)) : _g4_s29,
    _g4_s31 = (108u + sizeof(_g4_t_v92)) > _g4_s30 ? (108u + sizeof(_g4_t_v92)) : _g4_s30,
    _g4_s32 = (108u + sizeof(_g4_t_v93)) > _g4_s31 ? (108u + sizeof(_g4_t_v93)) : _g4_s31,
    _g4_s33 = (108u + sizeof(_g4_t_v94)) > _g4_s32 ? (108u + sizeof(_g4_t_v94)) : _g4_s32,
    _g4_s34 = (108u + sizeof(_g4_t_v95)) > _g4_s33 ? (108u + sizeof(_g4_t_v95)) : _g4_s33,
    _g4_s35 = (112u + sizeof(_g4_t_v96)) > _g4_s34 ? (112u + sizeof(_g4_t_v96)) : _g4_s34,
    _g4_s36 = (112u + sizeof(_g4_t_v97)) > _g4_s35 ? (112u + sizeof(_g4_t_v97)) : _g4_s35,
    _g4_s37 = (112u + sizeof(_g4_t_v98)) > _g4_s36 ? (112u + sizeof(_g4_t_v98)) : _g4_s36,
    _g4_s38 = (112u + sizeof(_g4_t_v99)) > _g4_s37 ? (112u + sizeof(_g4_t_v99)) : _g4_s37,
    _g4_s39 = (112u + sizeof(_g4_t_v100)) > _g4_s38 ? (112u + sizeof(_g4_t_v100)) : _g4_s38,
    _g4_s40 = (116u + sizeof(_g4_t_v101)) > _g4_s39 ? (116u + sizeof(_g4_t_v101)) : _g4_s39,
    _g4_s41 = (116u + sizeof(_g4_t_v102)) > _g4_s40 ? (116u + sizeof(_g4_t_v102)) : _g4_s40,
    _g4_s42 = (116u + sizeof(_g4_t_v103)) > _g4_s41 ? (116u + sizeof(_g4_t_v103)) : _g4_s41,
    _g4_s43 = (116u + sizeof(_g4_t_v104)) > _g4_s42 ? (116u + sizeof(_g4_t_v104)) : _g4_s42,
    _g4_s44 = (116u + sizeof(_g4_t_v105)) > _g4_s43 ? (116u + sizeof(_g4_t_v105)) : _g4_s43,
    _g4_s45 = (116u + sizeof(_g4_t_v106)) > _g4_s44 ? (116u + sizeof(_g4_t_v106)) : _g4_s44,
    _g4_s46 = (116u + sizeof(_g4_t_v107)) > _g4_s45 ? (116u + sizeof(_g4_t_v107)) : _g4_s45,
    _g4_s47 = (116u + sizeof(_g4_t_v108)) > _g4_s46 ? (116u + sizeof(_g4_t_v108)) : _g4_s46,
    _g4_s48 = (120u + sizeof(_g4_t_v110)) > _g4_s47 ? (120u + sizeof(_g4_t_v110)) : _g4_s47,
    _g4_s49 = (120u + sizeof(_g4_t_v111)) > _g4_s48 ? (120u + sizeof(_g4_t_v111)) : _g4_s48,
    _g4_s50 = (120u + sizeof(_g4_t_v112)) > _g4_s49 ? (120u + sizeof(_g4_t_v112)) : _g4_s49,
    _g4_s51 = (124u + sizeof(_g4_t_v113)) > _g4_s50 ? (124u + sizeof(_g4_t_v113)) : _g4_s50,
    _g4_s52 = (124u + sizeof(_g4_t_v114)) > _g4_s51 ? (124u + sizeof(_g4_t_v114)) : _g4_s51,
    _g4_s53 = (124u + sizeof(_g4_t_v115)) > _g4_s52 ? (124u + sizeof(_g4_t_v115)) : _g4_s52,
    _g4_s54 = (124u + sizeof(_g4_t_v116)) > _g4_s53 ? (124u + sizeof(_g4_t_v116)) : _g4_s53,
    _g4_s55 = (124u + sizeof(_g4_t_v117)) > _g4_s54 ? (124u + sizeof(_g4_t_v117)) : _g4_s54,
    _g4_s56 = (124u + sizeof(_g4_t_v118)) > _g4_s55 ? (124u + sizeof(_g4_t_v118)) : _g4_s55,
    _g4_s57 = (124u + sizeof(_g4_t_v119)) > _g4_s56 ? (124u + sizeof(_g4_t_v119)) : _g4_s56,
    _g4_s58 = (124u + sizeof(_g4_t_v120)) > _g4_s57 ? (124u + sizeof(_g4_t_v120)) : _g4_s57,
    _g4_s59 = (124u + sizeof(_g4_t_v121)) > _g4_s58 ? (124u + sizeof(_g4_t_v121)) : _g4_s58,
    _g4_s60 = (124u + sizeof(_g4_t_v122)) > _g4_s59 ? (124u + sizeof(_g4_t_v122)) : _g4_s59,
    _g4_s61 = (124u + sizeof(_g4_t_v123)) > _g4_s60 ? (124u + sizeof(_g4_t_v123)) : _g4_s60,
    _g4_s62 = (128u + sizeof(_g4_t_v124)) > _g4_s61 ? (128u + sizeof(_g4_t_v124)) : _g4_s61,
    _g4_s63 = (132u + sizeof(_g4_t_v125)) > _g4_s62 ? (132u + sizeof(_g4_t_v125)) : _g4_s62,
    _g4_s64 = (136u + sizeof(_g4_t_v126)) > _g4_s63 ? (136u + sizeof(_g4_t_v126)) : _g4_s63,
    _g4_s65 = (140u + sizeof(_g4_t_v127)) > _g4_s64 ? (140u + sizeof(_g4_t_v127)) : _g4_s64,
    _g4_s66 = (144u + sizeof(_g4_t_v128)) > _g4_s65 ? (144u + sizeof(_g4_t_v128)) : _g4_s65,
    _g4_s67 = (148u + sizeof(_g4_t_v129)) > _g4_s66 ? (148u + sizeof(_g4_t_v129)) : _g4_s66,
    _g4_s68 = (152u + sizeof(_g4_t_v130)) > _g4_s67 ? (152u + sizeof(_g4_t_v130)) : _g4_s67,
    _g4_s69 = (156u + sizeof(_g4_t_v131)) > _g4_s68 ? (156u + sizeof(_g4_t_v131)) : _g4_s68,
    _g4_s70 = (160u + sizeof(_g4_t_v132)) > _g4_s69 ? (160u + sizeof(_g4_t_v132)) : _g4_s69,
    _g4_s71 = (164u + sizeof(_g4_t_v133)) > _g4_s70 ? (164u + sizeof(_g4_t_v133)) : _g4_s70
  };
  alignas(16) uint8_t _g4_sf[_g4_s71];
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 12u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 12u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 12u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 12u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 12u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 12u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 12u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 12u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 12u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 12u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 12u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 12u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 12u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 12u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 12u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 64u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 64u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 64u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 64u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 64u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 88u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 92u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 92u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 96u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 100u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 100u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 100u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 104u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 104u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 104u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 108u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 108u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 108u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 108u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 112u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 112u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 112u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 112u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 112u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 116u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 116u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 116u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 116u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 116u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 116u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 116u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 116u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 120u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 120u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 120u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 124u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 124u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 124u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 124u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 124u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 124u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 124u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 124u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 124u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 124u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 124u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 128u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 132u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 136u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 140u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 144u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 148u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 152u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 156u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 160u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 164u);

  v4 = (void **)a2;
  v5 = a1[1];
  if ( v5 != a1[2] )
  {
    if ( v5 != nullptr )
    {
      v6 = (int)(uintptr_t)(*(v5 - 2));
      *v5 = *(v5 - 10);
      v5[1] = *(v5 - 9);
      v5[2] = *(v5 - 8);
      v5[3] = *(v5 - 7);
      v5[4] = *(v5 - 6);
      v5[5] = *(v5 - 5);
      v5[6] = *(v5 - 4);
      v96 = (uint8_t *)(*(v5 - 3));
      v7 = (v6 - (int)(uintptr_t)(v96)) >> 2;
      v5[7] = nullptr;
      v8 = v7;
      v5[8] = nullptr;
      v5[9] = nullptr;
      if ( v7 != 0 )
      {
        if ( v7 > 0x3FFFFFFF )
          goto LABEL_109;
        v61 = v5;
        v113 = 4 * v7;
        v9 = opNew(4 * v7);
        v5 = v61;
        v10 = (char *)v9;
        v96 = (uint8_t *)(*(v61 - 3));
        v8 = ((uint8_t *)*(v61 - 2) - v96) >> 2;
        v101 = 4 * v8;
      }
      else
      {
        v101 = 0;
        v113 = 0;
        v10 = nullptr;
      }
      v5[7] = v10;
      v5[8] = v10;
      v5[9] = &v10[v113];
      if ( v8 != 0 )
      {
        v69 = v5;
        memmove(v10, v96, v101);
        v5 = v69;
      }
      v5[8] = &v10[v101];
      v11 = a1;
      v12 = a1[1];
    }
    else
    {
      v12 = nullptr;
      v11 = a1;
    }
    v131 = nullptr;
    v11[1] = v12 + 10;
    v114 = *(uint32_t *)(a4 + 4);
    v125 = v114;
    v13 = *(uint32_t *)(a4 + 32);
    v97 = *(uint32_t *)(a4 + 24);
    v130 = v97;
    a3 = *(char **)(a4 + 28);
    v5 = *(void ***)a4;
    v124 = *(void ***)a4;
    v14 = (v13 - (int)(uintptr_t)(a3)) >> 2;
    v132 = nullptr;
g4_m128_raw(v15) = *(unsigned int *)(a4 + 8);
g4_m128_raw(v16) = *(unsigned int *)(a4 + 12);
    v17 = v14;
g4_m128_raw(v18) = *(unsigned int *)(a4 + 16);
    v133 = nullptr;
g4_m128_raw(v19) = *(unsigned int *)(a4 + 20);
    v126 =g4_m128_lane<int32_t>(v15, 0);
    v127 =g4_m128_lane<int32_t>(v16, 0);
    v128 =g4_m128_lane<int32_t>(v18, 0);
    v129 =g4_m128_lane<int32_t>(v19, 0);
    if ( v14 != 0 )
    {
      if ( v14 > 0x3FFFFFFF )
        goto LABEL_109;
      v62 = v5;
      v102 = 4 * v14;
      v20 = (char *)opNew(4 * v14);
      a3 = *(char **)(a4 + 28);
      v5 = v62;
      v17 = ((int32_t)(*(uint32_t *)(a4 + 32) - (int)(uintptr_t)(a3))) >> 2;
g4_m128_raw(v16) =g4_m128_lane<uint32_t>(v16, 0);
g4_m128_raw(v15) =g4_m128_lane<uint32_t>(v15, 0);
g4_m128_raw(v19) =g4_m128_lane<uint32_t>(v19, 0);
      v92 = 4 * v17;
g4_m128_raw(v18) =g4_m128_lane<uint32_t>(v18, 0);
    }
    else
    {
      v92 = 0;
      v102 = 0;
      v20 = nullptr;
    }
    v131 = v20;
    v132 = v20;
    v133 = &v20[v102];
    if ( v17 != 0 )
    {
      v63 = v5;
      memmove(v20, a3, v92);
g4_m128_raw(v18) =g4_m128_lane<uint32_t>(v18, 0);
      v5 = v63;
g4_m128_raw(v19) =g4_m128_lane<uint32_t>(v19, 0);
g4_m128_raw(v15) =g4_m128_lane<uint32_t>(v15, 0);
g4_m128_raw(v16) =g4_m128_lane<uint32_t>(v16, 0);
    }
    v132 = &v20[v92];
    v89 = a1[1];
    v81 = v89 - 20;
    v103 = -858993459 * (((int)(uintptr_t)(v89) - a2 - 80) >> 3);
    if ( v103 > 0 )
    {
      v21 = v89 - 10;
      v5 = v89 - 30;
      do
      {
        v24 = v21 - 20;
        v21 -= 10;
        v25 = (char *)v21 - (char *)v89;
        *(void **)((char *)v89 + v25) = *(void **)((char *)v5  + ((uintptr_t)((char *)v21) - (uintptr_t)(char *)(v89)) + 80);
        *(void **)((char *)v81 + v25 + 84) = *(void **)((char *)v5 + v25 + 84);
        *(void **)((char *)v81 + v25 + 88) = *(void **)((char *)v5 + v25 + 88);
        *(void **)((char *)v81 + v25 + 92) = *(void **)((char *)v5 + v25 + 92);
        *(void **)((char *)v81 + v25 + 96) = *(void **)((char *)v5 + v25 + 96);
        *(void **)((char *)v81 + v25 + 100) = *(void **)((char *)v5 + v25 + 100);
        *(void **)((char *)v81 + v25 + 104) = *(void **)((char *)v5  + ((uintptr_t)((char *)v21) - (uintptr_t)(char *)(v89)) + 104);
        if ( v21 != v24 )
        {
          v98 = (uint8_t *)(*(v21 - 3));
          v115 = ((uint8_t *)*(v21 - 2) - v98) >> 2;
          a3 = (char *)v21[7];
          if ( v115 > ((uint8_t *)v21[9] - (uint8_t *)(a3)) >> 2 )
          {
            if ( v115 != 0 )
            {
              if ( v115 > 0x3FFFFFFF )
                goto LABEL_109;
              v64 = v5;
              v87 = 4 * v115;
              v94 = (char *)opNew(4 * v115);
              memmove(v94, v98, 4 * v115);
              v5 = v64;
            }
            else
            {
              v87 = 0;
              v94 = nullptr;
            }
            v111 = v89 - 13;
            v28 = v21[7];
            if ( v28 != nullptr )
            {
              v65 = v5;
              opDelete(v28);
              v5 = v65;
            }
            v22 = v89 - 13;
            *(void **)((char *)v111 + v25 + 80) = v94;
            v23 = (int)(uintptr_t)(&v94[v87]);
            *(void **)((char *)v111 + v25 + 88) = &v94[v87];
          }
          else
          {
            v26 = ((uint8_t *)v21[8] - (uint8_t *)(a3)) >> 2;
            if ( v115 <= v26 )
            {
              if ( v115 != 0 )
              {
                v66 = v5;
                v117 = 4 * v115;
                memmove(v21[7], v98, v117);
                v5 = v66;
                v22 = v89 - 13;
                v23 = (int)(uintptr_t)(v21[7]) + v117;
              }
              else
              {
                v22 = v89 - 13;
                v23 = (int)(uintptr_t)(v21[7]);
              }
            }
            else
            {
              v110 = v89 - 13;
              v93 = v89 - 23;
              v86 = (char *)*(v21 - 3);
              v99 = &v86[4 * v26];
              if ( v26 != 0 )
              {
                v68 = v5;
                memmove(v21[7], v86, 4 * v26);
                v5 = v68;
                v99 = *(char **)((char *)v93 + v25 + 80) + (((uint8_t *)v21[8] - (uint8_t *)v21[7]) & 0xFFFFFFFC);
              }
              v27 = (*(uint8_t **)((char *)v93 + v25 + 84) - (uint8_t *)(v99)) >> 2;
              if ( v27 != 0 )
              {
                v67 = v5;
                memmove(*(void **)((char *)v110 + v25 + 84), v99, 4 * v27);
                v22 = v89 - 13;
                v5 = v67;
              }
              else
              {
                v22 = v89 - 13;
              }
              v23 = *(int *)((char *)v110 + v25 + 80) + 4 * v115;
            }
          }
          *(void **)((char *)v22 + v25 + 84) = (void *)v23;
        }
        --v103;
      }
      while ( v103 != 0 );
      v5 = v124;
      v114 = v125;
g4_m128_raw(v15) = (unsigned int)v126;
      v97 = v130;
g4_m128_raw(v16) = (unsigned int)v127;
      v20 = v131;
g4_m128_raw(v18) = (unsigned int)v128;
g4_m128_raw(v19) = (unsigned int)v129;
    }
g4_m128_lane<uint64_t>(v29, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v15, v16), 0);
    *(uint32_t *)a2 = (uint32_t)(uintptr_t)(v5);
g4_m128_lane<uint64_t>(v29, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v18, v19), 0);
    *(uint32_t *)(a2 + 4) = v114;
    _mm_storel_ps((double *)(a2 + 8), v29);
    *(uint32_t *)(a2 + 24) = v97;
    _mm_storeh_ps((double *)(a2 + 16), v29);
    if ( (void ***)a2 == &v124 )
      goto LABEL_41;
    v5 = (void **)a2;
    v104 = v132;
    v30 = (v132 - v20) >> 2;
    a3 = *(char **)(a2 + 28);
    if ( v30 <= ((int32_t)(*(uint32_t *)(a2 + 36) - (int)(uintptr_t)(a3))) >> 2 )
    {
      v116 = *(uint8_t **)(a2 + 32);
      v31 = (v116 - (uint8_t *)(a3)) >> 2;
      if ( v30 > v31 )
      {
        v112 = &v20[4 * v31];
        if ( v31 != 0 )
        {
          memmove(a3, v20, 4 * v31);
          v116 = *(uint8_t **)(a2 + 32);
          a3 = *(char **)(a2 + 28);
          v112 = &v20[(v116 - (uint8_t *)(a3)) & 0xFFFFFFFC];
        }
        if ( (v104 - v112) >> 2 == 0 )
        {
          *(uint32_t *)(a2 + 32) = (uint32_t)(uintptr_t)(&a3[4 * v30]);
LABEL_41:
          if ( v20 != nullptr )
            opDelete(v20);
          return;
        }
        memmove(v116, v112, 4 * ((v104 - v112) >> 2));
        a3 = (char *)(*(uint32_t *)(a2 + 28) + 4 * v30);
      }
      else if ( v30 != 0 )
      {
        v35 = 4 * v30;
        memmove(a3, v20, v35);
        a3 = (char *)(v35 + *(uint32_t *)(a2 + 28));
      }
      *(uint32_t *)(a2 + 32) = (uint32_t)(uintptr_t)(a3);
      goto LABEL_41;
    }
    if ( v30 == 0 )
    {
      v118 = 0;
      v60 = nullptr;
      goto LABEL_55;
    }
    if ( v30 <= 0x3FFFFFFF )
    {
      v118 = 4 * v30;
      v80 = (char *)opNew(4 * v30);
      memmove(v80, v20, 4 * v30);
      v60 = v80;
LABEL_55:
      v32 = a2;
      v33 = *(void **)(a2 + 28);
      if ( v33 != nullptr )
      {
        v76 = v60;
        opDelete(v33);
        v60 = v76;
        v32 = a2;
      }
      *(uint32_t *)(v32 + 28) = (uint32_t)(uintptr_t)(v60);
      v34 = &v60[v118];
      *(uint32_t *)(v32 + 36) = (uint32_t)(uintptr_t)(v34);
      *(uint32_t *)(a2 + 32) = (uint32_t)(uintptr_t)(v34);
      goto LABEL_41;
    }
LABEL_109:
    sub_18FFEE0(a3, v5);
  }
  v36 = *a1;
  v37 = -858993459 * (((char *)v5 - (char *)v36) >> 3);
  if ( v37 == 0 )
  {
    v38 = 1;
    v41 = -858993459 * ((a2 - (int)(uintptr_t)(v36)) >> 3);
    goto LABEL_105;
  }
  v38 = 2 * v37;
  if ( v37 > 2 * v37 || v38 > 0x6666666 )
  {
    v88 = 107374182;
    v39 = a2 - (uint32_t)(uintptr_t)(v36);
    v40 = 0xFFFFFFF0;
    v41 = -858993459 * (v39 >> 3);
LABEL_62:
    v70 = v41;
    v100 = opNew(v40);
    v41 = v70;
    a3 = (char *)v100;
    goto LABEL_63;
  }
  v41 = -858993459 * ((a2 - (int)(uintptr_t)(v36)) >> 3);
  if ( v38 != 0 )
  {
LABEL_105:
    v40 = 40 * v38;
    v88 = v38;
    goto LABEL_62;
  }
  v100 = 0;
  v88 = 0;
  a3 = nullptr;
LABEL_63:
  v5 = (void **)&a3[40 * v41];
  if ( v5 != nullptr )
  {
    *v5 = *(void **)a4;
    v5[1] = *(void **)(a4 + 4);
    v5[2] = *(void **)(a4 + 8);
    v5[3] = *(void **)(a4 + 12);
    v5[4] = *(void **)(a4 + 16);
    v5[5] = *(void **)(a4 + 20);
    v5[6] = *(void **)(a4 + 24);
    v42 = *(uint32_t *)(a4 + 32) - *(uint32_t *)(a4 + 28);
    v5[7] = nullptr;
    v43 = v42 >> 2;
    v5[8] = nullptr;
    v5[9] = nullptr;
    if ( v43 != 0 )
    {
      if ( v43 > 0x3FFFFFFF )
        goto LABEL_109;
      v71 = v5;
      v119 = 4 * v43;
      v44 = (char *)opNew(4 * v43);
      v5 = v71;
    }
    else
    {
      v119 = 0;
      v44 = nullptr;
    }
    v5[7] = v44;
    v5[8] = v44;
    v5[9] = &v44[v119];
    v120 = *(const void **)(a4 + 28);
    v45 = 0;
    v46 = ((int32_t)(*(uint32_t *)(a4 + 32) - (int)(uintptr_t)(v120))) >> 2;
    if ( v46 != 0 )
    {
      v45 = 4 * v46;
      v72 = v5;
      v77 = v44;
      memmove(v44, v120, 4 * v46);
      v44 = v77;
      v5 = v72;
    }
    v5[8] = &v44[v45];
  }
  v47 = (void **)v100;
  if ( (void **)a2 != *a1 )
  {
    v82 = v4;
    v48 = *a1;
    do
    {
      if ( v47 != nullptr )
      {
        *v47 = *v48;
        v47[1] = v48[1];
        v47[2] = v48[2];
        v47[3] = v48[3];
        v47[4] = v48[4];
        a3 = (char *)v47 - v100;
        v47[5] = v48[5];
        v47[6] = v48[6];
        v5 = (void **)(v100 + 28);
        v52 = ((uint8_t *)v48[8] - (uint8_t *)v48[7]) >> 2;
        v47[7] = nullptr;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) + 4) = nullptr;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) + 8) = nullptr;
        if ( v52 != 0 )
        {
          if ( v52 > 0x3FFFFFFF )
            goto LABEL_109;
          v105 = 4 * v52;
          v49 = opNew(4 * v52);
          v121 = (char *)v49;
          v5 = (void **)(v100 + 28);
          a3 = (char *)v47 - v100;
        }
        else
        {
          v121 = nullptr;
          v105 = 0;
          v49 = 0;
        }
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3)) = (void *)v49;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) + 4) = (void *)v49;
        v50 = v105 + v49;
        v106 = 0;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) + 8) = (void *)v50;
        v90 = (uint8_t *)(v48[7]);
        v51 = ((uint8_t *)v48[8] - v90) >> 2;
        if ( v51 != 0 )
        {
          v73 = v5;
          v106 = 4 * v51;
          v78 = a3;
          memmove(v121, v90, 4 * v51);
          a3 = v78;
          v5 = v73;
        }
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) + 4) = &v121[v106];
      }
      v48 += 10;
      v47 += 10;
    }
    while ( (void **)a2 != v48 );
    v4 = v82;
  }
  v53 = v47 + 10;
  v83 = (uint32_t *)(v47 + 10);
  v91 = a1[1];
  if ( (void **)a2 != v91 )
  {
    v95 = (char *)v47;
    v54 = (char *)(v47 + 10);
    do
    {
      if ( v54 != nullptr )
      {
        *(uint32_t *)v54 = (uint32_t)(uintptr_t)(*v4);
        *((uint32_t *)v54 + 1) = (uint32_t)(uintptr_t)(v4[1]);
        *((uint32_t *)v54 + 2) = (uint32_t)(uintptr_t)(v4[2]);
        *((uint32_t *)v54 + 3) = (uint32_t)(uintptr_t)(v4[3]);
        *((uint32_t *)v54 + 4) = (uint32_t)(uintptr_t)(v4[4]);
        a3 = (char *)(v54 - v95);
        *((uint32_t *)v54 + 5) = (uint32_t)(uintptr_t)(v4[5]);
        *((uint32_t *)v54 + 6) = (uint32_t)(uintptr_t)(v4[6]);
        v5 = (void **)(v83 + 7);
        v58 = ((uint8_t *)v4[8] - (uint8_t *)v4[7]) >> 2;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) - 40) = nullptr;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) - 36) = nullptr;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) - 32) = nullptr;
        if ( v58 != 0 )
        {
          if ( v58 > 0x3FFFFFFF )
            goto LABEL_109;
          v107 = 4 * v58;
          v55 = opNew(4 * v58);
          v122 = (char *)v55;
          v5 = (void **)(v83 + 7);
          a3 = (char *)(v54 - v95);
        }
        else
        {
          v122 = nullptr;
          v107 = 0;
          v55 = 0;
        }
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) - 40) = (void *)v55;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) - 36) = (void *)v55;
        v56 = v107 + v55;
        v108 = 0;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) - 32) = (void *)v56;
        v85 = (uint8_t *)(v4[7]);
        v57 = ((uint8_t *)v4[8] - v85) >> 2;
        if ( v57 != 0 )
        {
          v74 = v5;
          v108 = 4 * v57;
          v79 = a3;
          memmove(v122, v85, 4 * v57);
          a3 = v79;
          v5 = v74;
        }
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) - 36) = &v122[v108];
      }
      v4 += 10;
      v54 += 40;
    }
    while ( v91 != v4 );
    v53 = (void **)v54;
    v91 = a1[1];
  }
  v59 = *a1;
  if ( v91 != *a1 )
  {
    v123 = v53;
    do
    {
      if ( v59[7] != nullptr )
        opDelete(v59[7]);
      v59 += 10;
    }
    while ( v91 != v59 );
    v53 = v123;
    v59 = *a1;
  }
  if ( v59 != nullptr )
  {
    v75 = v53;
    opDelete(v59);
    v53 = v75;
  }
  a1[1] = v53;
  *a1 = (void **)v100;
  a1[2] = (void **)(v100 + 40 * v88);
}

// ----------------------------------------------------------------------------
// Function: sub_65D9F0  (binary VA: 0x65d9f0)
// Original: sub_65D9F0
// ----------------------------------------------------------------------------
uint32_t * sub_65D9F0(int a1)
{
  uint32_t *result;
  volatile int32_t *v2;
  glitch::video::CMaterial::Self *v3;
  bool v4;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204DEE8);
  if ( *(uint32_t *)(a1 + 28) != 0 )
    sub_5459C0(*(volatile int32_t **)(a1 + 28));
  result = *(uint32_t **)(a1 + 24);
  if ( result != nullptr )
    result = (uint32_t *)sub_5459C0((uint32_t *)((char *)result + *(uint32_t *)(*result - 16)));
  v2 = *(volatile int32_t **)(a1 + 16);
  if ( v2 != nullptr )
  {
    result = (uint32_t *)__sync_fetch_and_add(v2, 0xFFFFFFFF);
    if ( result == (uint32_t *)(uintptr_t)((int *)((char *)&dword_0 + 1)) )
    {
      glitch::video::CMaterialRenderer::Destroy((glitch::video::CMaterialRenderer::Self *)v2);
      result = (uint32_t *)gll_operator_delete_arr((int)(uintptr_t)(v2));
    }
  }
  v3 = *(glitch::video::CMaterial::Self **)(a1 + 12);
  if ( v3 != nullptr )
  {
    v4 = *(uint32_t *)v3 == 2;
    _mm_mfence();
    if ( v4 )
      glitch::video::CMaterial::removeFromRootSceneNode(v3);
    result = (uint32_t *)__sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF);
    if ( result == (uint32_t *)(uintptr_t)((int *)((char *)&dword_0 + 1)) )
    {
      glitch::video::CMaterial::Destroy(v3);
      return (uint32_t *)gll_operator_delete_arr((int)(uintptr_t)(v3));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65DAC0  (binary VA: 0x65dac0)
// Original: sub_65DAC0
// ----------------------------------------------------------------------------
uint32_t * sub_65DAC0(int a1)
{
  uint32_t *result;
  volatile int32_t *v2;
  glitch::video::CMaterial::Self *v3;
  bool v4;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204DED8);
  if ( *(uint32_t *)(a1 + 52) != 0 )
    sub_5459C0(*(volatile int32_t **)(a1 + 52));
  result = *(uint32_t **)(a1 + 48);
  if ( result != nullptr )
    result = (uint32_t *)sub_5459C0((uint32_t *)((char *)result + *(uint32_t *)(*result - 16)));
  v2 = *(volatile int32_t **)(a1 + 40);
  if ( v2 != nullptr )
  {
    result = (uint32_t *)__sync_fetch_and_add(v2, 0xFFFFFFFF);
    if ( result == (uint32_t *)(uintptr_t)((int *)((char *)&dword_0 + 1)) )
    {
      glitch::video::CMaterialRenderer::Destroy((glitch::video::CMaterialRenderer::Self *)v2);
      result = (uint32_t *)gll_operator_delete_arr((int)(uintptr_t)(v2));
    }
  }
  v3 = *(glitch::video::CMaterial::Self **)(a1 + 36);
  if ( v3 != nullptr )
  {
    v4 = *(uint32_t *)v3 == 2;
    _mm_mfence();
    if ( v4 )
      glitch::video::CMaterial::removeFromRootSceneNode(v3);
    result = (uint32_t *)__sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF);
    if ( result == (uint32_t *)(uintptr_t)((int *)((char *)&dword_0 + 1)) )
    {
      glitch::video::CMaterial::Destroy(v3);
      return (uint32_t *)gll_operator_delete_arr((int)(uintptr_t)(v3));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65DB90  (binary VA: 0x65db90)
// Original: sub_65DB90
// ----------------------------------------------------------------------------
void sub_65DB90(volatile int32_t **a1)
{
  volatile int32_t *v1;
  glitch::video::CMaterialRenderer::Self *v2;
  glitch::video::CMaterial::Self *v3;
  bool v4;

  *a1 = (volatile int32_t *)&off_204DEE8;
  if ( a1[7] != nullptr )
    sub_5459C0(a1[7]);
  v1 = a1[6];
  if ( v1 != nullptr )
    sub_5459C0((volatile int32_t *)((char *)v1 + *(uint32_t *)(*v1 - 16)));
  v2 = (glitch::video::CMaterialRenderer::Self *)a1[4];
  if ( v2 != nullptr && __sync_fetch_and_add((volatile int32_t *)v2, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialRenderer::Destroy(v2);
    gll_operator_delete_arr((int)(uintptr_t)(v2));
  }
  v3 = (glitch::video::CMaterial::Self *)a1[3];
  if ( v3 != nullptr )
  {
    v4 = *(uint32_t *)v3 == 2;
    _mm_mfence();
    if ( v4 )
      glitch::video::CMaterial::removeFromRootSceneNode(v3);
    if ( __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v3);
      gll_operator_delete_arr((int)(uintptr_t)(v3));
    }
  }
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_65DC70  (binary VA: 0x65dc70)
// Original: sub_65DC70
// ----------------------------------------------------------------------------
void sub_65DC70(volatile int32_t **a1)
{
  volatile int32_t *v1;
  glitch::video::CMaterialRenderer::Self *v2;
  glitch::video::CMaterial::Self *v3;
  bool v4;

  *a1 = (volatile int32_t *)&off_204DED8;
  if ( a1[13] != nullptr )
    sub_5459C0(a1[13]);
  v1 = a1[12];
  if ( v1 != nullptr )
    sub_5459C0((volatile int32_t *)((char *)v1 + *(uint32_t *)(*v1 - 16)));
  v2 = (glitch::video::CMaterialRenderer::Self *)a1[10];
  if ( v2 != nullptr && __sync_fetch_and_add((volatile int32_t *)v2, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialRenderer::Destroy(v2);
    gll_operator_delete_arr((int)(uintptr_t)(v2));
  }
  v3 = (glitch::video::CMaterial::Self *)a1[9];
  if ( v3 != nullptr )
  {
    v4 = *(uint32_t *)v3 == 2;
    _mm_mfence();
    if ( v4 )
      glitch::video::CMaterial::removeFromRootSceneNode(v3);
    if ( __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v3);
      gll_operator_delete_arr((int)(uintptr_t)(v3));
    }
  }
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_65DD50  (binary VA: 0x65dd50)
// Original: sub_65DD50
// ----------------------------------------------------------------------------
uint32_t * sub_65DD50(uint32_t *a1)
{
  uint32_t *result;
  unsigned int v2;
  unsigned int i;
  int v4;
  __m128i *v5;
  unsigned int v6;
  int v7;
  unsigned int v8;
  uint32_t *v9;
  unsigned int v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  uint32_t *v14;
  uint32_t *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  unsigned int v22;
  int v23;
  unsigned int v24;
  unsigned int v25;

  result = a1;
  *a1 = (uint32_t)(uintptr_t)(&off_204E010);
  v2 = -((uint8_t)(((uint8_t)(uintptr_t)(a1) + 8) & 0xF) >> 2) & 3;
  if ( v2 != 0 )
  {
    for ( i = 0; i < v2; v4 = 32 - i )
      a1[i++ + 2] = -1;
  }
  else
  {
    v4 = 32;
    i = 0;
  }
  v25 = 32 - v2;
  v24 = (32 - v2) >> 2;
  v23 = 4 * v24;
  if ( 4 * v24 == 0 )
    goto LABEL_8;
  v5 = (__m128i *)&a1[v2 + 2];
  v6 = 0;
  do
  {
    ++v6;
    *v5++ = g4_m128_from<__m128i>(-1LL);
  }
  while ( v24 > v6 );
  i += v23;
  v4 -= v23;
  if ( v25 != v23 )
  {
LABEL_8:
    v7 = 4 * v4;
    v8 = 0;
    v9 = &a1[i];
    do
    {
      v9[v8 / 4 + 2] = -1;
      v8 += 4;
    }
    while ( v8 != v7 );
  }
  v10 = a1[12] & 0xFFFFFBE9;
  v11 = a1[10];
  a1[4] &= 0xFFFFFBF9;
  a1[12] = v10;
  v12 = a1[11] & 0xFFFFBFEF;
  v13 = a1[16] & 0xFFFF6C3F;
  a1[10] = v11 & 0xFFFFBEFF;
  a1[11] = v12;
  a1[16] = v13;
  a1[1] = 0;
  v14 = a1 + 3;
  a1[3] &= 0xFFFFFBF9;
  a1[6] &= 0xFFFFF9FF;
  a1[9] &= 0xFFFFBF7F;
  a1[8] &= ~0x4000u;
  a1[14] &= ~0x4000u;
  a1[17] &= ~0x4000u;
  v15 = a1 + 3;
  v16 = 1;
  v17 = 0;
  while ( 1 )
  {
    if ( (v16 & 0xFFFFFFFE) != 0 )
      *(v15 - 1) &= ~0x10000u;
    if ( ++v17 == 32 )
      break;
    v16 = 1 << v17;
    if ( ((1 << v17) & 0x10000) != 0 )
      *v15 &= 1u;
    ++v15;
  }
  v18 = a1[18];
  a1[3] |= 0x10000u;
  a1[4] |= 0x10000u;
  a1[18] = v18 | 6;
  v19 = 1;
  v20 = 0;
  while ( 1 )
  {
    if ( (v19 & 0xFFFFFFFE) != 0 )
      *(v14 - 1) &= ~0x20000u;
    if ( ++v20 == 32 )
      break;
    v19 = 1 << v20;
    if ( ((1 << v20) & 0x20000) != 0 )
      *v14 &= 1u;
    ++v14;
  }
  v21 = a1[19];
  a1[3] |= 0x20000u;
  a1[4] |= 0x20000u;
  a1[19] = v21 | 0x406;
  v22 = a1[20] & 0xFFFFFC3F;
  a1[12] |= 0x20000u;
  a1[10] &= ~0x40000u;
  a1[9] &= ~0x40000u;
  a1[8] &= ~0x40000u;
  a1[20] = v22;
  a1[11] &= ~0x40000u;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65DF70  (binary VA: 0x65df70)
// Original: sub_65DF70
// ----------------------------------------------------------------------------
int64_t sub_65DF70(int a1, int64_t a2)
{
  int64_t result; // rax

  result = a2;
  if ( (unsigned int)a2 <= 0x1F && HIDWORD(a2) <= 0x1F )
  {
    *(uint32_t *)(a1 + 4 * a2 + 8) |= 1 << SBYTE4(a2);
    *(uint32_t *)(a1 + 4 * HIDWORD(a2) + 8) |= 1 << a2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65DFC0  (binary VA: 0x65dfc0)
// Original: sub_65DFC0
// ----------------------------------------------------------------------------
int sub_65DFC0(int a1, int a2, int a3)
{
  int result;

  result = a2;
  if ( (unsigned int)(a2 - 1) <= 0x1E && (unsigned int)(a3 - 1) <= 0x1E )
  {
    *(uint32_t *)(a1 + 4 * a2 + 8) &= ~(1 << a3);
    result = ~(1 << a2);
    *(uint32_t *)(a1 + 4 * a3 + 8) &= result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E020  (binary VA: 0x65e020)
// Original: sub_65E020
// ----------------------------------------------------------------------------
int sub_65E020(int a1, int64_t a2)
{
  int result;
  int i;

  result = a1;
  if ( a2 != 0 )
  {
    for ( i = 0; i != 32; ++i )
    {
      if ( ((unsigned int)a2 & (1 << i)) != 0 )
        *(uint32_t *)(a1 + 4 * i + 8) |= HIDWORD(a2);
      if ( (HIDWORD(a2) & (1 << i)) != 0 )
        *(uint32_t *)(a1 + 4 * i + 8) |= a2;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E060  (binary VA: 0x65e060)
// Original: sub_65E060
// ----------------------------------------------------------------------------
int sub_65E060(int a1, int64_t a2)
{
  int result;
  int i;

  result = a1;
  if ( a2 != 0 && (((uint8_t)a2 | BYTE4(a2)) & 1) == 0 )
  {
    for ( i = 0; i != 32; ++i )
    {
      if ( ((unsigned int)a2 & (1 << i)) != 0 )
        *(uint32_t *)(a1 + 4 * i + 8) &= ~HIDWORD(a2);
      if ( (HIDWORD(a2) & (1 << i)) != 0 )
        *(uint32_t *)(a1 + 4 * i + 8) &= ~(uint32_t)a2;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E0C0  (binary VA: 0x65e0c0)
// Original: sub_65E0C0
// ----------------------------------------------------------------------------
int sub_65E0C0(int *a1, int *a2)
{
  int v2;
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

  v2 = a2[1];
  *a1 = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[2];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[3];
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[1] = 0;
  a1[2] = 0;
  *((uint8_t *)a1 + 24) = 0;
  *((uint8_t *)a1 + 25) = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  *((uint8_t *)a1 + 40) = 1;
  *((uint8_t *)a1 + 41) = 0;
  *((uint8_t *)a1 + 42) = 0;
  *((uint8_t *)a1 + 26) = 0;
  a1[7] = 1055286886;
  a1[8] = 1056964608;
  a1[9] = 990057071;
  v4 = *a1;
  a1[14] = 0;
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  a1[19] = 0;
  a1[20] = 0;
  a1[21] = 0;
  a1[22] = 0;
  a1[23] = 0;
  v9 = *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 28);
  if ( G4_VCALL<int>(v9, 132, "HELICOPTER") == 0 )
  {
    v8 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v8);
    v10 = sub_4EBBF0(4u, 1);
    sub_6C4280(v10);
    sub_6C4E40(v8, v10);
    v11 = sub_4EBBF0(4u, 1);
    sub_6C4160(v11);
    sub_6C4E40(v8, v11);
    v12 = sub_4EBBF0(4u, 1);
    sub_6C4140(v12);
    sub_6C4E40(v8, v12);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 140))(
      *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
      "HELICOPTER",
      v8);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 132))(
             *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
             "HELICOPTER");
  v6 = result;
  if ( result != 0 )
  {
    v7 = sub_4EBBF0(0x14u, 1);
    result = (int)(uintptr_t)(sub_6C4330(v7, v6, 13));
    a1[14] = v7;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E2F0  (binary VA: 0x65e2f0)
// Original: sub_65E2F0
// ----------------------------------------------------------------------------
int sub_65E2F0(int a1, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  sub_69FA90(a1 + 96, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204C7CC);
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 96) = (uint32_t)(uintptr_t)(&off_204C960);
  v2 = *(uint32_t *)(a1 + 124);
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
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  if ( G4_VCALL<int>(v2, 132, "HELICOPTER") == 0 )
  {
    v6 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v6);
    v7 = sub_4EBBF0(4u, 1);
    sub_6C4280(v7);
    sub_6C4E40(v6, v7);
    v8 = sub_4EBBF0(4u, 1);
    sub_6C4160(v8);
    sub_6C4E40(v6, v8);
    v9 = sub_4EBBF0(4u, 1);
    sub_6C4140(v9);
    sub_6C4E40(v6, v9);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + 124) + 140))(
      *(uint32_t *)(a1 + 124),
      "HELICOPTER",
      v6);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + 124) + 132))(
             *(uint32_t *)(a1 + 124),
             "HELICOPTER");
  v4 = result;
  if ( result != 0 )
  {
    v5 = sub_4EBBF0(0x14u, 1);
    result = (int)(uintptr_t)(sub_6C4330(v5, v4, 13));
    *(uint32_t *)(a1 + 56) = v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E510  (binary VA: 0x65e510)
// Original: sub_65E510
// ----------------------------------------------------------------------------
int sub_65E510(int *a1, int *a2)
{
  int v2;
  int v3;
  void *v4;
  int v5;
  int result;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[3];
  v3 = a1[14];
  if ( v3 != 0 )
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[14]);
  v4 = (void *)a1[17];
  a1[14] = 0;
  if ( v4 != nullptr )
    opDelete(v4);
  a1[17] = 0;
  v5 = a2[1];
  *a1 = v5;
  result = *(uint32_t *)(v5 - 12);
  *(int *)((char *)a1 + result) = a2[2];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E590  (binary VA: 0x65e590)
// Original: sub_65E590
// ----------------------------------------------------------------------------
int sub_65E590(uint32_t *a1, int a2)
{
  int result;

  result = sub_6C4B60(a1[14]);
  if ( result == 11 )
  {
    result = a1[16];
    *(uint32_t *)(a2 + 132) = result;
  }
  else if ( result == 12 )
  {
    result = a1[15];
    *(uint32_t *)(a2 + 132) = result;
  }
  else
  {
    *(uint32_t *)(a2 + 132) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E610  (binary VA: 0x65e610)
// Original: sub_65E610
// ----------------------------------------------------------------------------
int sub_65E610(int *a1, int a2)
{
  int v2;
  int v3;
  int result;
  float *v5;
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  int v11[4];

  *(uint32_t *)(a2 + 4) = 13;
  if ( sub_6C4B60(a1[14]) == 13 && *(uint8_t *)(a2 + 165) == 0
    || (v2 = *a1, v11[0] = -1110651699, (uint8_t)sub_69FC70((char *)a1 + *(uint32_t *)(v2 - 12), v11) != 0) )
  {
    if ( a1[17] != 0 )
      opDelete((void *)a1[17]);
    a1[17] = 0;
    v3 = 1;
    goto LABEL_6;
  }
  if ( sub_6C4B60(a1[14]) != 12 )
  {
    v5 = (float *)a1[17];
    goto LABEL_13;
  }
  v5 = (float *)a1[17];
  if ( *(uint8_t *)(a2 + 165) != 0 )
  {
LABEL_13:
    v3 = 0;
    if ( v5 == nullptr )
      goto LABEL_6;
    goto LABEL_14;
  }
  if ( v5 == nullptr )
  {
    v5 = (float *)opNew(0x14u);
    v5[2] = 2.0;
    v5[1] = 2.0;
    *v5 = 2.0;
    v5[3] = 0.0;
    v5[4] = 0.0;
    a1[17] = (int)(uintptr_t)(v5);
    goto LABEL_13;
  }
LABEL_14:
  v6 = *v5;
  if ( *v5 <= 0.0 )
  {
    v3 = 1;
    opDelete(v5);
    a1[17] = 0;
  }
  else
  {
    v7 = *(float *)(a2 + 32);
    v5[1] = v6;
    v8 = v6 - v7;
    *v5 = v8;
    if ( v8 < 0.0 )
    {
      *v5 = 0.0;
      v8 = 0.0;
    }
    v9 = v5[3];
    v3 = 0;
    if ( v9 != 0.0 )
    {
      *v5 = v8 + v9;
      v10 = v5[4];
      if ( v10 >= 0.0 == v9 >= 0.0 )
      {
        v3 = 0;
        v5[4] = v10 - v9;
      }
      else
      {
        v5[3] = 0.0;
        v3 = 0;
        v5[4] = 0.0;
      }
    }
  }
LABEL_6:
  result = G4_VCALL<int>(a1, 32);
  if ( (uint8_t)result == 0 )
  {
    result = v3;
    if ( (uint8_t)v3 == 0 )
    {
      result = a1[15];
      if ( *(uint8_t *)(result + 32) != 0 || (uint8_t)(result = (*(int (**)(int *))(*a1 + 80))(a1)) == 0 )
        *(uint32_t *)(a2 + 4) = 12;
      else
        *(uint32_t *)(a2 + 4) = 11;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E830  (binary VA: 0x65e830)
// Original: sub_65E830
// ----------------------------------------------------------------------------
int sub_65E830(int *a1, int *a2)
{
  int v2;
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

  v2 = a2[1];
  *a1 = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[2];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[3];
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[1] = 0;
  a1[2] = 0;
  *((uint8_t *)a1 + 24) = 0;
  *((uint8_t *)a1 + 25) = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  *((uint8_t *)a1 + 40) = 1;
  *((uint8_t *)a1 + 41) = 0;
  *((uint8_t *)a1 + 42) = 0;
  *((uint8_t *)a1 + 26) = 0;
  a1[7] = 1055286886;
  a1[8] = 1056964608;
  a1[9] = 990057071;
  v4 = *a1;
  a1[14] = 0;
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  a1[19] = 0;
  a1[20] = 0;
  a1[21] = 0;
  a1[22] = 0;
  a1[23] = 0;
  a1[24] = 1055286886;
  v9 = *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 28);
  if ( G4_VCALL<int>(v9, 132, "JETPACK") == 0 )
  {
    v8 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v8);
    v10 = sub_4EBBF0(4u, 1);
    sub_6C47D0(v10);
    sub_6C4E40(v8, v10);
    v11 = sub_4EBBF0(0xCu, 1);
    sub_6C45D0(v11);
    sub_6C4E40(v8, v11);
    v12 = sub_4EBBF0(4u, 1);
    sub_6C45B0(v12);
    sub_6C4E40(v8, v12);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 140))(
      *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
      "JETPACK",
      v8);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 132))(
             *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
             "JETPACK");
  v6 = result;
  if ( result != 0 )
  {
    v7 = sub_4EBBF0(0x14u, 1);
    result = (int)(uintptr_t)(sub_6C4880(v7, v6, 16));
    a1[14] = v7;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65EA60  (binary VA: 0x65ea60)
// Original: sub_65EA60
// ----------------------------------------------------------------------------
int sub_65EA60(int a1, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  sub_69FA90(a1 + 100, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204CD4C);
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 100) = (uint32_t)(uintptr_t)(&off_204CEE0);
  v2 = *(uint32_t *)(a1 + 128);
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
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 1055286886;
  if ( G4_VCALL<int>(v2, 132, "JETPACK") == 0 )
  {
    v6 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v6);
    v7 = sub_4EBBF0(4u, 1);
    sub_6C47D0(v7);
    sub_6C4E40(v6, v7);
    v8 = sub_4EBBF0(0xCu, 1);
    sub_6C45D0(v8);
    sub_6C4E40(v6, v8);
    v9 = sub_4EBBF0(4u, 1);
    sub_6C45B0(v9);
    sub_6C4E40(v6, v9);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + 128) + 140))(
      *(uint32_t *)(a1 + 128),
      "JETPACK",
      v6);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + 128) + 132))(*(uint32_t *)(a1 + 128), "JETPACK");
  v4 = result;
  if ( result != 0 )
  {
    v5 = sub_4EBBF0(0x14u, 1);
    result = (int)(uintptr_t)(sub_6C4880(v5, v4, 16));
    *(uint32_t *)(a1 + 56) = v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65EC90  (binary VA: 0x65ec90)
// Original: sub_65EC90
// ----------------------------------------------------------------------------
int sub_65EC90(int *a1, int *a2)
{
  int v2;
  int v3;
  void *v4;
  int v5;
  int result;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[3];
  v3 = a1[14];
  if ( v3 != 0 )
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[14]);
  v4 = (void *)a1[17];
  a1[14] = 0;
  if ( v4 != nullptr )
    opDelete(v4);
  a1[17] = 0;
  v5 = a2[1];
  *a1 = v5;
  result = *(uint32_t *)(v5 - 12);
  *(int *)((char *)a1 + result) = a2[2];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65ED10  (binary VA: 0x65ed10)
// Original: sub_65ED10
// ----------------------------------------------------------------------------
int sub_65ED10(uint32_t *a1, int a2)
{
  int result;

  result = sub_6C4B60(a1[14]);
  if ( result == 14 )
  {
    result = a1[16];
    *(uint32_t *)(a2 + 132) = result;
  }
  else if ( result == 15 )
  {
    result = a1[15];
    *(uint32_t *)(a2 + 132) = result;
  }
  else
  {
    *(uint32_t *)(a2 + 132) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65EDB0  (binary VA: 0x65edb0)
// Original: sub_65EDB0
// ----------------------------------------------------------------------------
int sub_65EDB0(int a1, char *a2, int a3)
{
  int v3;
  char *v4;
  char *v5;
  char *v6;
  unsigned int v7;
  int v8;
  int v9;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef uint32_t _g4_t_v14[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (31u + sizeof(_g4_t_v13)) > _g4_s2 ? (31u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v14)) > _g4_s3 ? (32u + sizeof(_g4_t_v14)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 31u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);

  v3 = 0;
  if ( *(uint32_t *)(a1 + 24) != 0 && *a2 != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v14), a2, (int)(uintptr_t)(&v13));
    v4 = (char *)v14[0];
    if ( *(int *)(v14[0] - 4) < 0 || (sub_19397C0(v14), v4 = (char *)v14[0], *(int *)(v14[0] - 4) < 0) )
    {
      v5 = v4;
      v12 = (int)(uintptr_t)(&v4[*((uint32_t *)v4 - 3)]);
    }
    else
    {
      sub_19397C0(v14);
      v5 = (char *)v14[0];
      v12 = v14[0] + *(uint32_t *)(v14[0] - 12);
      if ( *(int *)(v14[0] - 4) >= 0 )
      {
        sub_19397C0(v14);
        v5 = (char *)v14[0];
      }
    }
    if ( (char *)v12 != v5 )
    {
      v6 = v4;
      do
      {
        v7 = *v5;
        if ( v7 <= 0xFF )
          LOWORD(v7) = *(uint16_t *)(tolower_tab_ + 2 * v7 + 2);
        *v6 = v7;
        ++v5;
        ++v6;
      }
      while ( v5 != (char *)v12 );
    }
    v8 = 0;
    v9 = *(uint32_t *)(a1 + 16);
    if ( v9 == a1 + 8 )
    {
LABEL_17:
      v11 = v8;
      g4_std::string::Destroy(v14);
      v3 = v11;
    }
    else
    {
      do
      {
        if ( g4_std_compat::string_find(v14, *(uint32_t *)(v9 + 16), 0, *(uint32_t *)(*(uint32_t *)(v9 + 16) - 12)) != -1 )
        {
          v8 = *(uint8_t *)(v9 + 20);
          goto LABEL_17;
        }
        v9 = sub_19048E0(v9);
      }
      while ( a1 + 8 != v9 );
      g4_std::string::Destroy(v14);
      v3 = 0;
    }
  }
  return v3 | (a3 << 8);
}

// ----------------------------------------------------------------------------
// Function: sub_65EF20  (binary VA: 0x65ef20)
// Original: sub_65EF20
// ----------------------------------------------------------------------------
long double sub_65EF20(int a1, int a2, float a3)
{
  float v3; // xmm0_4
  int v4;
  __m128 v5;
  __m128 v6;
  v3 = a3;
  v4 = *(uint32_t *)(a1 + 28);
  if ( a2 >= 0 && v4 != 0 && a2 < (int32_t)*(uint32_t *)(a1 + 32) )
  {
g4_m128_lane<int32_t>(v5, 0) = *(uint32_t *)(v4 + 4 * a2);
    v6 = _mm_cmplt_ss(g4_m128_from<__m128>(0LL), v5);
    LODWORD(v3) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v6, g4_m128_from<__m128>(LODWORD(a3))), 0) |g4_m128_lane<int32_t>(v5, 0) &g4_m128_lane<int32_t>(v6, 0);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_65EF90  (binary VA: 0x65ef90)
// Original: sub_65EF90
// ----------------------------------------------------------------------------
int sub_65EF90(int a1, int a2, int a3)
{
  int v3;
  int v5[3];

  if ( a3 < 0 || a3 >= (int32_t)*(uint32_t *)(a2 + 32) || (v3 = *(uint32_t *)(a2 + 16)) == a2 + 8 )
  {
LABEL_8:
    g4_std::string::construct_from_cstr(a1, "undefined", (int)(uintptr_t)(v5));
  }
  else
  {
    while ( a3 != *(uint32_t *)(v3 + 20) )
    {
      v3 = sub_19048E0(v3);
      if ( a2 + 8 == v3 )
        goto LABEL_8;
    }
    g4_std::string::construct_copy(a1, v3 + 16);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_65F030  (binary VA: 0x65f030)
// Original: sub_65F030
// ----------------------------------------------------------------------------
int sub_65F030(int *a1, int *a2)
{
  int v2;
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

  v2 = a2[1];
  *a1 = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[2];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[3];
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[1] = 0;
  a1[2] = 0;
  *((uint8_t *)a1 + 24) = 0;
  *((uint8_t *)a1 + 25) = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  *((uint8_t *)a1 + 40) = 1;
  *((uint8_t *)a1 + 41) = 0;
  *((uint8_t *)a1 + 42) = 0;
  *((uint8_t *)a1 + 26) = 0;
  a1[7] = 1055286886;
  a1[8] = 1056964608;
  a1[9] = 990057071;
  v4 = *a1;
  a1[14] = 0;
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  a1[19] = 0;
  a1[20] = 0;
  a1[21] = 0;
  a1[22] = 0;
  a1[23] = 1065353216;
  a1[24] = 1065353216;
  a1[25] = 0;
  a1[26] = 1065353216;
  *((uint8_t *)a1 + 108) = 0;
  a1[28] = 25;
  a1[29] = 0;
  a1[33] = 0;
  a1[34] = 0;
  a1[35] = 0;
  v9 = *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 28);
  if ( G4_VCALL<int>(v9, 132, "BIKE") == 0 )
  {
    v8 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v8);
    v10 = sub_4EBBF0(4u, 1);
    sub_6EEE10(v10);
    sub_6C4E40(v8, v10);
    v11 = sub_4EBBF0(4u, 1);
    sub_6EED70(v11);
    sub_6C4E40(v8, v11);
    v12 = sub_4EBBF0(4u, 1);
    sub_6EED90(v12);
    sub_6C4E40(v8, v12);
    v13 = sub_4EBBF0(4u, 1);
    sub_6EEEC0(v13);
    sub_6C4E40(v8, v13);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 140))(
      *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
      "BIKE",
      v8);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 132))(
             *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
             "BIKE");
  v6 = result;
  if ( result != 0 )
  {
    v7 = sub_4EBBF0(0x14u, 1);
    result = sub_6EEEE0(v7, v6, 18);
    a1[14] = v7;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65F2D0  (binary VA: 0x65f2d0)
// Original: sub_65F2D0
// ----------------------------------------------------------------------------
int sub_65F2D0(int a1, int a2)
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

  sub_69FA90(a1 + 144, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204D2EC);
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 144) = (uint32_t)(uintptr_t)(&off_204D470);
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
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 1065353216;
  *(uint32_t *)(a1 + 96) = 1065353216;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 1065353216;
  *(uint8_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 25;
  v2 = *(uint32_t *)(a1 + 172);
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  if ( G4_VCALL<int>(v2, 132, "BIKE") == 0 )
  {
    v6 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v6);
    v7 = sub_4EBBF0(4u, 1);
    sub_6EEE10(v7);
    sub_6C4E40(v6, v7);
    v8 = sub_4EBBF0(4u, 1);
    sub_6EED70(v8);
    sub_6C4E40(v6, v8);
    v9 = sub_4EBBF0(4u, 1);
    sub_6EED90(v9);
    sub_6C4E40(v6, v9);
    v10 = sub_4EBBF0(4u, 1);
    sub_6EEEC0(v10);
    sub_6C4E40(v6, v10);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + 172) + 140))(*(uint32_t *)(a1 + 172), "BIKE", v6);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + 172) + 132))(*(uint32_t *)(a1 + 172), "BIKE");
  v4 = result;
  if ( result != 0 )
  {
    v5 = sub_4EBBF0(0x14u, 1);
    result = sub_6EEEE0(v5, v4, 18);
    *(uint32_t *)(a1 + 56) = v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65F570  (binary VA: 0x65f570)
// Original: sub_65F570
// ----------------------------------------------------------------------------
int sub_65F570(int *a1, int *a2)
{
  int v2;
  int v3;
  void *v4;
  void *v5;
  int v6;
  int result;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[3];
  v3 = a1[14];
  if ( v3 != 0 )
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[14]);
  v4 = (void *)a1[20];
  a1[14] = 0;
  if ( v4 != nullptr )
    opDelete(v4);
  v5 = (void *)a1[21];
  a1[20] = 0;
  if ( v5 != nullptr )
    opDelete(v5);
  a1[21] = 0;
  v6 = a2[1];
  *a1 = v6;
  result = *(uint32_t *)(v6 - 12);
  *(int *)((char *)a1 + result) = a2[2];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65F610  (binary VA: 0x65f610)
// Original: sub_65F610
// ----------------------------------------------------------------------------
int sub_65F610(uint32_t *a1, int a2)
{
  int result;

  result = sub_6C4B60(a1[14]);
  if ( result == 17 )
  {
    result = a1[15];
    *(uint32_t *)(a2 + 132) = result;
  }
  else if ( result == 19 )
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
// Function: sub_65F690  (binary VA: 0x65f690)
// Original: sub_65F690
// ----------------------------------------------------------------------------
float * sub_65F690(uint32_t *a1, int a2)
{
  int v2;
  int v3;
  float *result;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  float *v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v15)) > _g4_s0 ? (8u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v16)) > _g4_s1 ? (12u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v17)) > _g4_s2 ? (28u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v18)) > _g4_s3 ? (32u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v19)) > _g4_s4 ? (36u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v20)) > _g4_s5 ? (40u + sizeof(_g4_t_v20)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 36u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 40u);

  v2 = a2;
  v3 = a1[28];
  if ( v3 == 25 )
  {
    v5 = 0;
    v6 = (*(int (**)(int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 40))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
    v7 = *(uint32_t *)(v6 + 16);
    v16 = *(uint32_t *)(v6 + 20);
    if ( v7 != v16 )
    {
      v8 = v7 + 116;
      do
      {
        while ( 1 )
        {
          v15 = v8;
          if ( *(uint32_t *)(v8 - 112) == 1 )
          {
            v9 = *(uint32_t *)(v8 - 68);
            v10 = *(uint32_t *)(v8 - 64);
            if ( v9 != v10 )
              break;
          }
          v8 += 116;
          if ( v15 == v16 )
            goto LABEL_32;
        }
        do
        {
          v11 = *(uint32_t *)(*(uint32_t *)v9 + 60);
          if ( v11 != 0
            && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v11 + 224))(*(uint32_t *)(*(uint32_t *)v9 + 60)) != 0 )
          {
            v2 = a2;
            v5 = 1;
            goto LABEL_17;
          }
          v9 += 4;
        }
        while ( v10 != v9 );
        v8 += 116;
      }
      while ( v15 != v16 );
LABEL_32:
      v2 = a2;
      v5 = 0;
    }
LABEL_17:
    v12 = *(uint32_t *)(v2 + 136);
    *(uint32_t *)(v2 + 4) = 18;
    if ( *(uint8_t *)(v12 + 36) != 0 )
      *(uint32_t *)(v2 + 4) = *(uint8_t *)(v2 + 168) == 0 ? 19 : 17;
    if ( sub_6C4B60(a1[14]) == 20 || G4_VCALL<uint8_t>(a1, 32) != 0 )
    {
      v13 = 1;
      goto LABEL_22;
    }
    v13 = 0;
    if ( *(uint8_t *)(*(uint32_t *)(v2 + 136) + 36) == 0 || *(uint8_t *)(v2 + 168) != 0 )
    {
LABEL_22:
      if ( a1[20] != 0 )
      {
        opDelete((void *)a1[20]);
        a1[20] = 0;
      }
      result = (float *)v13;
      if ( (uint8_t)v13 != 0 )
        goto LABEL_29;
      goto LABEL_25;
    }
    result = (float *)a1[20];
    if ( result == nullptr )
    {
      result = (float *)v5;
      if ( (uint8_t)v5 == 0 )
        goto LABEL_25;
      result = (float *)sub_4EBBF0(0x14u, 1);
      result[2] = 0.2f;
      result[1] = 0.2f;
      *result = 0.2f;
      result[3] = 0.0;
      result[4] = 0.0;
      a1[20] = (uint32_t)(uintptr_t)(result);
    }
    if ( *result > 0.0 )
    {
      result = (float *)sub_67DDF0(result, *(uint32_t *)(v2 + 32));
LABEL_25:
      if ( *(uint32_t *)(v2 + 4) != 18 )
        return result;
      v18 = 1064514355;
      v14 = (float *)sub_69FC70((char *)a1 + *(uint32_t *)(*a1 - 12), &v18);
      (*(void (**)(float *, int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 100))(&v19, (int)(uintptr_t)((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12))));
      result = v14;
      if ( (uint8_t)(uintptr_t)(v14) == 0
        && ((float)((float)((float)(v20 * 0.01f) * (float)(v20 * 0.01f))
                  + (float)((float)(0.01f * v19) * (float)(0.01f * v19))) <= 2.0
         || *(uint8_t *)(v2 + 168) == 0) )
      {
        return result;
      }
    }
LABEL_29:
    *(uint32_t *)(v2 + 4) = 20;
    return result;
  }
  *(uint32_t *)(a2 + 4) = v3;
  result = (float *)G4_VCALL<int>(a1, 32);
  if ( (uint8_t)(uintptr_t)(result) != 0
    || *(uint32_t *)(a2 + 4) != 17
    || *((uint8_t *)(result = *(float **)(a2 + 136)) + 36) != 0
    || (v17 = 1065336439, (uint8_t)(uintptr_t)(result = (float *)sub_69FC70((char *)a1 + *(uint32_t *)(*a1 - 12), &v17)) == 0) )
  {
    a1[28] = 25;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65F980  (binary VA: 0x65f980)
// Original: sub_65F980
// ----------------------------------------------------------------------------
int sub_65F980(int a1, int a2)
{
  int result;
  int v3;
  int v4;
  float v5; // xmm2_4
  __m128 v6;
  float v7; // xmm0_4
  float *v8;
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm3_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  float v15; // xmm1_4
  float v16; // xmm3_4
  float v17; // xmm1_4

  result = *(uint32_t *)(a1 + 84);
  if ( result != 0 )
  {
    if ( *(uint32_t *)(a2 + 4) == 19 && *(uint8_t *)(a2 + 128) != 0 )
    {
      v4 = *(uint32_t *)(a2 + 136);
g4_m128_raw(v6) = *(unsigned int *)(v4 + 12);
      v5 = *(float *)(result + 40) - *(float *)(result + 32);
g4_m128_lane<float>(v6, 0) =g4_m128_lane<float>(v6, 0) * *(float *)(a1 + 88);
      *(uint32_t *)(result + 40) =g4_m128_lane<int32_t>(v6, 0);
      *(uint32_t *)(result + 36) =g4_m128_lane<int32_t>(v6, 0);
      if (g4_m128_lane<float>(v6, 0) >= v5 )
      {
        v7 = 0.0;
        *(uint32_t *)(result + 44) = 0;
        *(uint32_t *)(result + 48) = 0;
g4_m128_lane<float>(v6, 0) =g4_m128_lane<float>(v6, 0) - fmaxf(v5, 0.0);
        *(uint32_t *)(result + 32) =g4_m128_lane<int32_t>(v6, 0) &g4_m128_lane<uint32_t>(_mm_cmpge_ss(v6, g4_m128_from<__m128>(0LL)), 0);
      }
      else
      {
        *(uint32_t *)(result + 44) = 0;
        *(uint32_t *)(result + 48) = 0;
        *(uint32_t *)(result + 32) = 0;
        v7 = 0.0;
      }
      v8 = *(float **)(a1 + 84);
      v9 = *(float *)(a2 + 32);
      v10 = v8[8];
      v11 = v8[10];
      if ( v10 < v9 )
      {
        v8[9] = v10;
        v8[8] = 0.0;
        v12 = 0.0;
      }
      else
      {
        v8[9] = v10;
        v12 = v10 - fmaxf(v10 - v11, v9);
        v8[8] = v12;
        if ( v12 < 0.0 )
        {
          v8[8] = 0.0;
          v12 = 0.0;
        }
      }
      v13 = v8[11];
      if ( v13 != 0.0 )
      {
        v8[8] = v12 + v13;
        v14 = v8[12];
        if ( v14 >= 0.0 == v13 >= 0.0 )
        {
          v8[12] = v14 - v13;
        }
        else
        {
          v8[11] = 0.0;
          v8[12] = 0.0;
        }
      }
      result = *(uint32_t *)(a1 + 84);
      v15 = *(float *)(result + 40);
      if ( v15 == 0.0 )
      {
        v17 = 0.0;
      }
      else
      {
        v16 = 1.0 - (float)(*(float *)(result + 32) / v15);
        v17 = v16;
        if ( v16 <= -0.000001f || v16 >= 1.000001f )
          goto LABEL_16;
      }
      v7 = (float)((float)((float)((float)((float)(*(float *)(result + 20) * (float)(1.0 - v17))
                                         + (float)((float)(*(float *)(result + 4) * 3.0) * v17))
                                 * (float)(1.0 - v17))
                         + (float)((float)(3.0 * *(float *)(result + 12)) * (float)(v17 * v17)))
                 * (float)(1.0 - v17))
         + (float)((float)(v17 * *(float *)(result + 28)) * (float)(v17 * v17));
LABEL_16:
      *(float *)(a2 + 144) = (float)(fminf(v7, *(float *)(v4 + 12)) * (float)(1.0 - *(float *)(a1 + 96)))
                           + *(float *)(a1 + 96);
      return result;
    }
    v3 = *(uint32_t *)(result + 40);
    *(uint32_t *)(result + 44) = 0;
    *(uint32_t *)(result + 36) = v3;
    *(uint32_t *)(result + 32) = v3;
    *(uint32_t *)(result + 48) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65FBE0  (binary VA: 0x65fbe0)
// Original: sub_65FBE0
// ----------------------------------------------------------------------------
int sub_65FBE0(uint32_t *a1)
{
  return ((sub_65FBF0((char *)a1 + *(uint32_t *)(*a1 - 36))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_65FBF0  (binary VA: 0x65fbf0)
// Original: sub_65FBF0
// ----------------------------------------------------------------------------
void sub_65FBF0(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_65fbf0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_660400  (binary VA: 0x660400)
// Original: sub_660400
// ----------------------------------------------------------------------------
void sub_660400(int a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  int v6; // xmm0_4
  int v7;
  int v8;
  int v9;

  if ( a2 >= 0 && a2 < (unsigned int)dword_20D7D20 )
  {
    if ( *(uint32_t *)(a1 + 84) != 0 )
      opDelete(*(void **)(a1 + 84));
    *(uint32_t *)(a1 + 84) = 0;
    v2 = (uint32_t *)(dword_20D7D10 + 104 * a2);
    *(uint32_t *)(a1 + 96) = v2[24];
    *(uint32_t *)(a1 + 92) = v2[23];
    *(uint32_t *)(a1 + 88) = v2[22];
    v3 = (uint32_t *)sub_4EBBF0(0x34u, 1);
    v4 = *(uint32_t *)(a1 + 88);
    v5 = (uint32_t *)(dword_20D7D10 + 104 * a2);
    v8 = v5[21];
    v9 = v5[20];
    v6 = v5[19];
    v7 = v5[18];
    v3[1] = v6;
    v3[4] = 0;
    v3[5] = 0;
    v3[2] = v9;
    v3[6] = 1065353216;
    v3[7] = 1065353216;
    *v3 = v7;
    v3[10] = v4;
    v3[3] = v8;
    v3[9] = v4;
    v3[8] = v4;
    v3[11] = 0;
    v3[12] = 0;
    *(uint32_t *)(a1 + 84) = (uint32_t)(uintptr_t)(v3);
    *(uint32_t *)(a1 + 100) = *(uint32_t *)(dword_20D7D10 + 104 * a2 + 100);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_660530  (binary VA: 0x660530)
// Original: sub_660530
// ----------------------------------------------------------------------------
int sub_660530(float *a1)
{
  int result;
  float v2; // xmm0_4

  a1[497] = 0.2777778f * a1[269];
  sub_6D4580(a1 + 496);
  result = (int)(uintptr_t)(sub_6D4490(a1 + 516));
  a1[526] = a1[526] * 100.0;
  v2 = 100.0 * a1[528];
  a1[527] = a1[527] * 100.0;
  a1[528] = v2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6605D0  (binary VA: 0x6605d0)
// Original: sub_6605D0
// ----------------------------------------------------------------------------
float * sub_6605D0(uint32_t **a1)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6605d0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6608A0  (binary VA: 0x6608a0)
// Original: sub_6608A0
// ----------------------------------------------------------------------------
int sub_6608A0(int a1, int a2)
{
  *(uint32_t *)(a1 + 8) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6608B0  (binary VA: 0x6608b0)
// Original: sub_6608B0
// ----------------------------------------------------------------------------
int sub_6608B0(int a1)
{
  int v1;
  int *v2;
  int v3;
  char v4;
  int result;

  v1 = 0;
  v2 = *(int **)(a1 + 4);
  while ( 1 )
  {
    result = *v2;
    if ( *v2 == 0 )
      result = 16;
    if ( v1 >= result )
      break;
    v3 = *(uint32_t *)(a1 + 8);
    v4 = 0;
    if ( v3 != 0 )
      v4 = *(uint8_t *)(v3 + 20);
    *(uint8_t *)(a1 + v1++ + 2008) = v4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6608F0  (binary VA: 0x6608f0)
// Original: sub_6608F0
// ----------------------------------------------------------------------------
float * sub_6608F0(int a1, int a2, int a3, int a4)
{
  float *result;
  int v6;
  int v7;
  float *v8;
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm2_4
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  float v20;

  v12 = *(uint32_t *)(**(uint32_t **)a1 - 12) + *(uint32_t *)a1;
  v20 = ((long double (*)(int, int, int, int, int, int, int, int))*(uint32_t *)(*(uint32_t *)v12 + 180))(
          v12,
          v13,
          v14,
          v15,
          v16,
          v17,
          v18,
          v19);
  result = **(float ***)(a1 + 4);
  if ( (int)(uintptr_t)(result) > 0 )
  {
    result = (float *)(a3 + 16);
    v6 = a3;
    v7 = 0;
    do
    {
      while ( fabs(
                (float)((float)((float)(*result * *result) + (float)(result[1] * result[1])) + -1.0)
              + (float)(result[2] * result[2])) >= 0.000001f
           || *(uint32_t *)v6 == 0 )
      {
        result += 11;
        v6 += 44;
        *(uint32_t *)(a4 + 4 * v7++) = 0;
        if ( (int32_t)(**(uint32_t **)(a1 + 4)) <= v7 )
          return result;
      }
      v8 = (float *)(*(uint32_t *)(a1 + 12) + 40 * v7);
      v9 = (float)(*(float *)(v6 + 40) * v8[7]) * (float)(v8[6] - *(float *)(v6 + 32));
      v10 = *(float *)(v6 + 36);
      if ( v10 < 0.0 )
        v11 = v8[8];
      else
        v11 = v8[9];
      result += 11;
      v6 += 44;
      *(float *)(a4 + 4 * v7++) = fmaxf(v9 - (float)(v10 * v11), 0.0) * v20;
    }
    while ( (int32_t)(**(uint32_t **)(a1 + 4)) > v7 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_660A20  (binary VA: 0x660a20)
// Original: sub_660A20
// ----------------------------------------------------------------------------
uint32_t ** sub_660A20(uint32_t **a1, float *a2, int a3, float *a4)
{
  return (uint32_t **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_660a20)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_660F30  (binary VA: 0x660f30)
// Original: sub_660F30
// ----------------------------------------------------------------------------
float * sub_660F30(uint32_t **a1, float *a2, int a3, float *a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_660f30)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6616D0  (binary VA: 0x6616d0)
// Original: sub_6616D0
// ----------------------------------------------------------------------------
int sub_6616D0(uint32_t **a1, float *a2)
{
  int v2;
  int *v3;
  int v4;
  float v5; // xmm2_4
  float v6; // xmm0_4
  uint32_t *v7;
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  int result;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15[3];
  typedef float _g4_t_v16[10];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v12)) > _g4_s0 ? (0u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v13)) > _g4_s1 ? (4u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v14)) > _g4_s2 ? (8u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v15)) > _g4_s3 ? (12u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v16)) > _g4_s4 ? (24u + sizeof(_g4_t_v16)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 0u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);

  v2 = 0;
  sub_69FE40(&v12, (int)(uintptr_t)((int)*((uint32_t *)(uintptr_t)a1) + *(uint32_t *)(*(uint32_t *)(uintptr_t)(*((uint32_t *)(uintptr_t)a1)) - 12)));
  (*(void (**)(float *, int))(*(uint32_t *)((char *)*a1 + *(uint32_t *)(**a1 - 12)) + 100))(v15, (int)(uintptr_t)((uint32_t *)((char *)*a1 + *(uint32_t *)(**a1 - 12))));
  v3 = (int *)(a1[1]);
  v4 = *v3;
  v5 = (float)((float)(v13 * v15[1]) + (float)(v12 * v15[0])) + (float)(v14 * v15[2]);
  while ( 1 )
  {
    result = 16;
    if ( v4 != 0 )
      result = v4;
    if ( v2 >= result )
      break;
    if ( *((uint8_t *)a1 + v2 + 2008) == 0 )
    {
      v6 = v5;
      v7 = a1[30 * v2 + 11];
      if ( v7 != nullptr )
      {
        (*(void (**)(float *, int))(*v7 + 100))(v16, (int)(uintptr_t)(v7));
        v3 = (int *)(a1[1]);
        v6 = v5 - (float)((float)((float)(v12 * v16[0]) + (float)(v13 * v16[1])) + (float)(v14 * v16[2]));
      }
      v8 = v6 / *(float *)&v3[2 * v2 + 17];
      v9 = v6 + *(float *)&a1[30 * v2 + 32];
      *(float *)&a1[30 * v2 + 30] = v8;
      v10 = v9 / *(float *)&a1[1][2 * v2 + 17];
      *(float *)&a1[30 * v2 + 29] = v10;
      *(float *)&a1[30 * v2 + 31] = (float)(v10 * *a2) + *(float *)&a1[30 * v2 + 31];
      v3 = (int *)(a1[1]);
      v4 = *v3;
    }
    ++v2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_661830  (binary VA: 0x661830)
// Original: sub_661830
// ----------------------------------------------------------------------------
int sub_661830(uint32_t **a1, float *a2, int a3, float *a4)
{
  sub_660A20(a1, a2, a3, a4);
  sub_660F30(a1, a2, a3, a4);
  return sub_6616D0(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6618A0  (binary VA: 0x6618a0)
// Original: sub_6618A0
// ----------------------------------------------------------------------------
int sub_6618A0(int a1)
{
  int v1;
  int result;
  int v3;
  int v4;

  v1 = **(uint32_t **)(a1 + 4);
  for ( result = 0; ; ++result )
  {
    v4 = 16;
    if ( v1 != 0 )
      v4 = v1;
    if ( result >= v4 )
      break;
    v3 = *(uint32_t *)(a1 + 12);
    if ( v3 != 0 )
    {
      *(uint32_t *)(a1 + 120 * result + 72) = *(uint32_t *)(v3 + 40 * result + 24);
      v1 = **(uint32_t **)(a1 + 4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6618F0  (binary VA: 0x6618f0)
// Original: sub_6618F0
// ----------------------------------------------------------------------------
int sub_6618F0(int a1)
{
  int v1;
  float *v2;
  int i;
  float v4; // xmm0_4

  v1 = 16;
  v2 = (float *)(a1 + 72);
  if ( **(uint32_t **)(a1 + 4) != 0 )
    v1 = **(uint32_t **)(a1 + 4);
  for ( i = 0; ; ++i )
  {
    if ( i >= v1 )
      return 1;
    v4 = *v2;
    v2 += 30;
    if ( v4 < *(float *)(*(uint32_t *)(a1 + 12) + 40 * i + 24) )
      break;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_661940  (binary VA: 0x661940)
// Original: sub_661940
// ----------------------------------------------------------------------------
int sub_661940(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  v1 = 0;
  v2 = **(uint32_t **)(a1 + 4);
  v3 = 16;
  if ( v2 != 0 )
    v3 = **(uint32_t **)(a1 + 4);
  if ( v3 <= 0 )
    return 0;
  while ( 1 )
  {
    v4 = *(uint32_t *)(a1 + 120 * v1 + 44);
    if ( v4 != 0 )
      break;
LABEL_7:
    ++v1;
    v5 = 16;
    if ( v2 != 0 )
      v5 = v2;
    if ( v1 >= v5 )
      return 0;
  }
  if ( (*(uint8_t (**)(uint32_t))(*(uint32_t *)v4 + 224))(*(uint32_t *)(a1 + 120 * v1 + 44)) == 0 )
  {
    v2 = **(uint32_t **)(a1 + 4);
    goto LABEL_7;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6619B0  (binary VA: 0x6619b0)
// Original: sub_6619B0
// ----------------------------------------------------------------------------
float * sub_6619B0(float *a1, int a2, int a3)
{
  float *result;
  int v4;
  float *v5;
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm2_4

  result = a1;
  if ( a3 < 0 )
    goto LABEL_7;
  v4 = **(uint32_t **)(a2 + 4);
  if ( v4 == 0 )
    v4 = 16;
  if ( a3 >= v4 )
  {
LABEL_7:
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  else
  {
    v5 = (float *)(*(uint32_t *)(a2 + 12) + 40 * a3);
    v6 = fmaxf(*(float *)(a2 + 120 * a3 + 72), 0.0);
    v7 = (float)(*(float *)(a2 + 120 * a3 + 80) * v6) + v5[1];
    v8 = (float)(*(float *)(a2 + 120 * a3 + 84) * v6) + v5[2];
    v9 = (float)(v6 * *(float *)(a2 + 120 * a3 + 76)) + *v5;
    a1[1] = v7;
    a1[2] = v8;
    *a1 = v9;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_661A70  (binary VA: 0x661a70)
// Original: sub_661A70
// ----------------------------------------------------------------------------
double * sub_661A70(double *a1, int a2, int a3)
{
  int v3;

  if ( a3 < 0 )
    goto LABEL_7;
  v3 = **(uint32_t **)(a2 + 4);
  if ( v3 == 0 )
    v3 = 16;
  if ( a3 >= v3 )
  {
LABEL_7:
    _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
    _mm_storeh_ps(a1 + 1, G4_BITCAST<__m128>(xmmword_1C7C230));
  }
  else
  {
    sub_659080((float *)a1, a2, a3);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_661AF0  (binary VA: 0x661af0)
// Original: sub_661AF0
// ----------------------------------------------------------------------------
int sub_661AF0(int a1, int a2)
{
  int v3;

  if ( a2 < 0 && (v3 = **(uint32_t **)(a1 + 4)) != 0 && a2 >= v3 )
    return 0;
  else
    return *(uint32_t *)(a1 + 120 * a2 + 44);
}

// ----------------------------------------------------------------------------
// Function: sub_661B20  (binary VA: 0x661b20)
// Original: sub_661B20
// ----------------------------------------------------------------------------
int sub_661B20(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v6;

  v1 = 0;
  v6 = 0;
  v2 = **(uint32_t **)(a1 + 4);
  while ( 1 )
  {
    v4 = 16;
    if ( v2 != 0 )
      v4 = v2;
    if ( v1 >= v4 )
      break;
    if ( v1 >= 0 || v2 == 0 || v1 < v2 )
    {
      v3 = *(uint32_t *)(a1 + 120 * v1 + 44);
      if ( v3 != 0 )
      {
        if ( (*(uint8_t (**)(uint32_t))(*(uint32_t *)v3 + 224))(*(uint32_t *)(a1 + 120 * v1 + 44)) != 0 )
          ++v6;
        v2 = **(uint32_t **)(a1 + 4);
      }
    }
    ++v1;
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: sub_661BA0  (binary VA: 0x661ba0)
// Original: sub_661BA0
// ----------------------------------------------------------------------------
int sub_661BA0(int a1)
{
  unsigned int v1;
  uint16_t *v2;
  uint16_t *v3;
  int v4;
  uint16_t *v5;
  unsigned int v6;
  uint16_t *v7;
  int result;

  v1 = 64;
  *(uint32_t *)a1 = 0;
  v2 = (uint16_t *)(a1 + 4);
  if ( ((a1 + 4) & 1) != 0 )
  {
    v2 = (uint16_t *)(a1 + 5);
    *(uint8_t *)(a1 + 4) = 0;
    LOWORD(v1) = 63;
    if ( ((a1 + 5) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (((uint8_t)a1 + 4) & 2) == 0 )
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
  *(uint32_t *)(a1 + 4) = 1065353216;
  *(uint32_t *)(a1 + 24) = 1065353216;
  *(uint32_t *)(a1 + 44) = 1065353216;
  *(uint32_t *)(a1 + 64) = 1065353216;
  v4 = a1 + 68;
  do
  {
    *(uint32_t *)v4 = 1065353216;
    *(uint8_t *)(v4 + 4) = 0;
    v4 += 8;
  }
  while ( v4 != a1 + 196 );
  *(uint32_t *)a1 = 0;
  v5 = (uint16_t *)(a1 + 4);
  v6 = 64;
  if ( (((uint8_t)a1 + 4) & 1) != 0 )
  {
    v5 = (uint16_t *)(a1 + 5);
    *(uint8_t *)(a1 + 4) = 0;
    LOWORD(v6) = 63;
    if ( ((a1 + 5) & 2) == 0 )
      goto LABEL_11;
  }
  else if ( (((uint8_t)a1 + 4) & 2) == 0 )
  {
    goto LABEL_11;
  }
  *v5 = 0;
  v6 -= 2;
  ++v5;
LABEL_11:
  memset(v5, 0, 4 * (v6 >> 2));
  v7 = &v5[2 * (v6 >> 2)];
  if ( (v6 & 2) != 0 )
    *v7++ = 0;
  if ( (v6 & 1) != 0 )
    *(uint8_t *)v7 = 0;
  *(uint32_t *)(a1 + 4) = 1065353216;
  *(uint32_t *)(a1 + 24) = 1065353216;
  *(uint32_t *)(a1 + 44) = 1065353216;
  *(uint32_t *)(a1 + 64) = 1065353216;
  for ( result = 0; result != 16; ++result )
  {
    *(uint32_t *)(a1 + 8 * result + 68) = 1065353216;
    *(uint8_t *)(a1 + 8 * result + 72) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_661D00  (binary VA: 0x661d00)
// Original: sub_661D00
// ----------------------------------------------------------------------------
int sub_661D00(int a1, int *a2)
{
  int *v2;
  int result;

  v2 = *(int **)(a1 + 4);
  if ( v2 == nullptr )
  {
    v2 = (int *)sub_4EBBF0(0xC4u, 1);
    sub_661BA0((int)(uintptr_t)(v2));
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v2);
  }
  *v2 = *a2;
  result = *(uint32_t *)(a1 + 4);
  *(uint32_t *)(result + 4) = a2[1];
  *(uint32_t *)(result + 8) = a2[2];
  *(uint32_t *)(result + 12) = a2[3];
  *(uint32_t *)(result + 16) = a2[4];
  *(uint32_t *)(result + 20) = a2[5];
  *(uint32_t *)(result + 24) = a2[6];
  *(uint32_t *)(result + 28) = a2[7];
  *(uint32_t *)(result + 32) = a2[8];
  *(uint32_t *)(result + 36) = a2[9];
  *(uint32_t *)(result + 40) = a2[10];
  *(uint32_t *)(result + 44) = a2[11];
  *(uint32_t *)(result + 48) = a2[12];
  *(uint32_t *)(result + 52) = a2[13];
  *(uint32_t *)(result + 56) = a2[14];
  *(uint32_t *)(result + 60) = a2[15];
  *(uint32_t *)(result + 64) = a2[16];
  if ( *a2 > 0 )
  {
    result = 0;
    do
    {
      *(float *)(*(uint32_t *)(a1 + 4) + 8 * result + 68) = *(float *)&a2[2 * result + 17] * 100.0;
      ++result;
    }
    while ( *a2 > result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_661DF0  (binary VA: 0x661df0)
// Original: sub_661DF0
// ----------------------------------------------------------------------------
int sub_661DF0(int a1)
{
  unsigned int v1;
  uint16_t *v2;
  uint16_t *v3;
  int result;

  v1 = 64;
  v2 = (uint16_t *)(a1 + 4);
  *(uint32_t *)a1 = 0;
  if ( ((a1 + 4) & 1) != 0 )
  {
    v2 = (uint16_t *)(a1 + 5);
    *(uint8_t *)(a1 + 4) = 0;
    LOWORD(v1) = 63;
    if ( ((a1 + 5) & 2) == 0 )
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
  *(uint32_t *)(a1 + 4) = 1065353216;
  *(uint32_t *)(a1 + 24) = 1065353216;
  *(uint32_t *)(a1 + 44) = 1065353216;
  *(uint32_t *)(a1 + 64) = 1065353216;
  for ( result = 0; result != 16; ++result )
  {
    *(uint32_t *)(a1 + 8 * result + 68) = 1065353216;
    *(uint8_t *)(a1 + 8 * result + 72) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_661F00  (binary VA: 0x661f00)
// Original: sub_661F00
// ----------------------------------------------------------------------------
double * sub_661F00(double *a1)
{
  int v1;
  int v2;
  double *result;

  v1 = 0;
  _mm_storel_ps(a1 + 3, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 4, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 5, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 6, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 1, g4_m128_from<__m128>(0LL));
  _mm_storeh_ps(a1 + 7, G4_BITCAST<__m128>(xmmword_1C7C270));
  _mm_storel_ps(a1 + 2, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 8, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 9, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 10, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 11, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 12, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 13, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 14, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 15, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 16, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 17, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 18, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 19, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 20, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 21, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 22, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 23, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 24, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 25, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 26, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 27, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 28, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 29, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 30, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 31, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 32, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 33, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 34, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 35, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 36, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 37, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 38, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 39, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 40, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 41, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 42, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 43, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 44, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 45, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 46, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 47, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 48, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 49, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 50, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 51, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 52, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 53, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 54, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 55, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 56, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 57, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 58, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 59, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 60, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 61, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 62, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 63, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 64, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 65, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 66, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 67, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 68, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 69, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 70, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 71, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 72, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 73, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 74, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 75, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 76, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 77, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 78, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 79, g4_m128_from<__m128>(0LL));
  do
  {
    v2 = 5 * v1++;
    result = &a1[v2];
    *(uint32_t *)result = 0;
    *((uint32_t *)result + 1) = 0;
    *((uint32_t *)result + 2) = 0;
    *((uint32_t *)result + 3) = 0;
    *((uint32_t *)result + 4) = 0;
    *((uint32_t *)result + 5) = -1082130432;
    *((uint32_t *)result + 6) = 0;
    *((uint32_t *)result + 7) = 0;
    *((uint32_t *)result + 8) = 0;
    *((uint32_t *)result + 9) = 0;
  }
  while ( v1 != 16 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_662190  (binary VA: 0x662190)
// Original: sub_662190
// ----------------------------------------------------------------------------
int sub_662190(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  float v6; // xmm2_4
  float v7; // xmm3_4
  int result;
  double *v9;

  if ( *(uint32_t *)(a1 + 12) == 0 )
  {
    v9 = (double *)opNew(0x280u);
    sub_661F00(v9);
    *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v9);
  }
  v2 = 0;
  while ( 1 )
  {
    result = **(uint32_t **)(a1 + 4);
    if ( result == 0 )
      result = 16;
    if ( v2 >= result )
      break;
    v3 = 5 * v2++;
    v3 *= 8;
    v4 = *(uint32_t *)(a1 + 12) + v3;
    v5 = a2 + v3;
    *(uint32_t *)(v4 + 32) = *(uint32_t *)(v5 + 32);
    *(uint32_t *)(v4 + 36) = *(uint32_t *)(v5 + 36);
    *(uint32_t *)(v4 + 12) = *(uint32_t *)(v5 + 12);
    *(uint32_t *)(v4 + 16) = *(uint32_t *)(v5 + 16);
    *(uint32_t *)(v4 + 20) = *(uint32_t *)(v5 + 20);
    v6 = *(float *)(v5 + 4) * 100.0;
    v7 = *(float *)v5 * 100.0;
    *(float *)(v4 + 8) = *(float *)(v5 + 8) * 100.0;
    *(float *)(v4 + 4) = v6;
    *(float *)v4 = v7;
    *(float *)(v4 + 24) = *(float *)(v5 + 24) * 100.0;
    *(uint32_t *)(v4 + 28) = *(uint32_t *)(v5 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_662270  (binary VA: 0x662270)
// Original: sub_662270
// ----------------------------------------------------------------------------
uint32_t * sub_662270(double *a1, int a2)
{
  int v2;
  int v3;
  uint32_t *result;
  uint32_t *v5;

  v2 = 0;
  _mm_storel_ps(a1 + 3, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 4, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 5, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 6, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 1, g4_m128_from<__m128>(0LL));
  _mm_storeh_ps(a1 + 7, G4_BITCAST<__m128>(xmmword_1C7C270));
  _mm_storel_ps(a1 + 2, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 8, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 9, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 10, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 11, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 12, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 13, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 14, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 15, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 16, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 17, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 18, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 19, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 20, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 21, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 22, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 23, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 24, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 25, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 26, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 27, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 28, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 29, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 30, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 31, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 32, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 33, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 34, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 35, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 36, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 37, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 38, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 39, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 40, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 41, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 42, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 43, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 44, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 45, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 46, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 47, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 48, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 49, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 50, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 51, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 52, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 53, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 54, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 55, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 56, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 57, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 58, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 59, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 60, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 61, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 62, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 63, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 64, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 65, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 66, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 67, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 68, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 69, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 70, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 71, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 72, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 73, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 74, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 75, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 76, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 77, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 78, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 79, g4_m128_from<__m128>(0LL));
  do
  {
    v3 = 5 * v2++;
    v3 *= 8;
    result = (uint32_t *)((char *)a1 + v3);
    v5 = (uint32_t *)(a2 + v3);
    result[8] = v5[8];
    result[9] = v5[9];
    result[3] = v5[3];
    result[4] = v5[4];
    result[5] = v5[5];
    *result = *v5;
    result[1] = v5[1];
    result[2] = v5[2];
    result[6] = v5[6];
    result[7] = v5[7];
  }
  while ( v2 != 16 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_662500  (binary VA: 0x662500)
// Original: sub_662500
// ----------------------------------------------------------------------------
uint32_t * sub_662500(int a1)
{
  int v1;
  int v2;
  uint32_t *result;

  v1 = 0;
  do
  {
    v2 = 5 * v1++;
    result = (uint32_t *)(a1 + 8 * v2);
    *result = 0;
    result[1] = 0;
    result[2] = 0;
    result[3] = 0;
    result[4] = 0;
    result[5] = -1082130432;
    result[6] = 0;
    result[7] = 0;
    result[8] = 0;
    result[9] = 0;
  }
  while ( v1 != 16 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_662560  (binary VA: 0x662560)
// Original: sub_662560
// ----------------------------------------------------------------------------
int sub_662560(int a1)
{
  int i;
  float *v2;

  for ( i = 0; i != 16; ++i )
  {
    v2 = (float *)(a1 + 40 * i);
    if ( fabs((float)((float)((float)(v2[3] * v2[3]) + (float)(v2[4] * v2[4])) + -1.0) + (float)(v2[5] * v2[5])) >= 0.000001f )
      return 0;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_662610  (binary VA: 0x662610)
// Original: sub_662610
// ----------------------------------------------------------------------------
bool sub_662610(float *a1)
{
  return fabs((float)((float)((float)(a1[3] * a1[3]) + (float)(a1[4] * a1[4])) + -1.0) + (float)(a1[5] * a1[5])) < 0.000001f;
}

// ----------------------------------------------------------------------------
// Function: sub_6626C0  (binary VA: 0x6626c0)
// Original: sub_6626C0
// ----------------------------------------------------------------------------
bool sub_6626C0(float *a1)
{
  return fabs((float)((float)((float)(a1[3] * a1[3]) + (float)(a1[4] * a1[4])) + -1.0) + (float)(a1[5] * a1[5])) < 0.000001f;
}

// ----------------------------------------------------------------------------
// Function: sub_662720  (binary VA: 0x662720)
// Original: sub_662720
// ----------------------------------------------------------------------------
bool sub_662720(float *a1)
{
  bool result;

  result = false;
  if ( fabs((float)((float)((float)(a1[3] * a1[3]) + (float)(a1[4] * a1[4])) + -1.0) + (float)(a1[5] * a1[5])) < 0.000001f )
    return fabs((float)((float)((float)(a1[15] * a1[15]) + (float)(a1[16] * a1[16])) + -1.0) + (float)(a1[17] * a1[17])) < 0.000001f;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6627B0  (binary VA: 0x6627b0)
// Original: sub_6627B0
// ----------------------------------------------------------------------------
uint32_t * sub_6627B0(uint32_t *a1)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_662810  (binary VA: 0x662810)
// Original: sub_662810
// ----------------------------------------------------------------------------
bool sub_662810(float *a1)
{
  return fabs((float)((float)((float)(a1[4] * a1[4]) + (float)(a1[5] * a1[5])) + -1.0) + (float)(a1[6] * a1[6])) < 0.000001f;
}

// ----------------------------------------------------------------------------
// Function: sub_662870  (binary VA: 0x662870)
// Original: sub_662870
// ----------------------------------------------------------------------------
int sub_662870(float *a1, float a2)
{
  int result;
  float v3; // xmm0_4

  result = 0;
  v3 = *a1;
  while ( a2 > v3 )
  {
    v3 = v3 + 6.2831855f;
    ++result;
    *a1 = v3;
    if ( result == 100 )
      return result;
  }
  if ( v3 >= (float)(a2 + 6.2831855f) )
  {
    do
    {
      ++result;
      v3 = v3 - 6.2831855f;
    }
    while ( result != 100 && v3 >= (float)(a2 + 6.2831855f) );
    *a1 = v3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6628E0  (binary VA: 0x6628e0)
// Original: sub_6628E0
// ----------------------------------------------------------------------------
int sub_6628E0(float *a1, float a2)
{
  float v2; // xmm3_4
  float v3; // xmm0_4
  int v4;
  int v5;
  float v6; // xmm0_4
  int result;
  float v8; // xmm0_4

  v2 = a2 + 6.2831855f;
  v3 = *a1;
  v4 = 0;
  while ( a2 > v3 )
  {
    v3 = v3 + 6.2831855f;
    ++v4;
    *a1 = v3;
    if ( v4 == 100 )
      goto LABEL_4;
  }
  if ( v3 >= v2 )
  {
    do
    {
      ++v4;
      v3 = v3 - 6.2831855f;
    }
    while ( v4 != 100 && v3 >= v2 );
    *a1 = v3;
  }
LABEL_4:
  v5 = 0;
  v6 = a1[1];
  while ( a2 > v6 )
  {
    v6 = v6 + 6.2831855f;
    ++v5;
    a1[1] = v6;
    if ( v5 == 100 )
      goto LABEL_7;
  }
  if ( v6 >= v2 )
  {
    do
    {
      ++v5;
      v6 = v6 - 6.2831855f;
    }
    while ( v5 != 100 && v6 >= v2 );
    a1[1] = v6;
  }
LABEL_7:
  result = 0;
  v8 = a1[2];
  while ( a2 > v8 )
  {
    v8 = v8 + 6.2831855f;
    ++result;
    a1[2] = v8;
    if ( result == 100 )
      return result;
  }
  if ( v8 >= v2 )
  {
    do
    {
      ++result;
      v8 = v8 - 6.2831855f;
    }
    while ( result != 100 && v8 >= v2 );
    a1[2] = v8;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6629D0  (binary VA: 0x6629d0)
// Original: sub_6629D0
// ----------------------------------------------------------------------------
float * sub_6629D0(float *a1, unsigned int *a2, float *a3, float *a4, char a5)
{
  __m128 v5;
  __m128 v6;
  float v7; // xmm6_4
  __m128 v8;
  float v9; // xmm4_4
  __m128 v10;
  __m128 v11;
  __m128 v12;
  __m128 v13;
  __m128 v14;
  __m128 v15;
  __m128 v16;
  __m128 v17;
  float v18; // xmm5_4
  __m128 v19;
  __m128 v20;
  float v21; // xmm4_4
  __m128 v22;
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v26; // xmm1_4
  float v27; // xmm3_4
  uint32_t v28;
  int32_t v29;
  float v30;

g4_m128_lane<int32_t>(v5, 0) = 0;
g4_m128_raw(v6) = *a2;
  v7 = fabs(g4_m128_lane<float>(v6, 0));
  v8 = _mm_cmplt_ss(v6, v5);
  v10 = _mm_or_ps(_mm_andnot_ps(v8, g4_m128_u32(0x3F800000u)), _mm_and_ps(g4_m128_from<__m128>(0xBF800000), v8));
  v9 = a3[1];
g4_m128_lane<float>(v10, 0) =g4_m128_lane<float>(v10, 0) * v9;
  v30 = v7;
  if ( v7 < 0.000001f )
  {
g4_m128_raw(v13) = *(unsigned int *)a3;
LABEL_3:
g4_m128_lane<int32_t>(v15, 0) = 0;
    v16 = _mm_cmplt_ss(v10, v15);
g4_m128_raw(v17) = 0x3F800000u;
    v18 = (float)(*a1 * a3[3])
        * COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v16, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v16, 0) & 0xBF800000);
    goto LABEL_4;
  }
g4_m128_lane<int32_t>(v11, 0) = 0;
  v12 = _mm_cmplt_ss(v10, v11);
  v29 =g4_m128_lane<int32_t>(v12, 0);
  v28 =g4_m128_lane<uint32_t>(_mm_andnot_ps(v12, g4_m128_u32(0x3F800000u)), 0);
g4_m128_raw(v13) = *(unsigned int *)a3;
  v14 = _mm_cmplt_ss(v13, g4_m128_from<__m128>(0LL));
  if ( COERCE_FLOAT(v28 |g4_m128_lane<int32_t>(v12, 0) & 0xBF800000) != COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v14, g4_m128_u32(0x3F800000u)), 0)
                                                           |g4_m128_lane<int32_t>(v14, 0) & 0xBF800000)
    || (float)(fabs(g4_m128_lane<float>(v10, 0)) - fabs(g4_m128_lane<float>(v13, 0))) < 0.000001f )
  {
    goto LABEL_3;
  }
g4_m128_raw(v17) = 0x3F800000u;
  v18 = (float)(*a1 * a3[2]) * COERCE_FLOAT(v28 | v29 & 0xBF800000);
LABEL_4:
g4_m128_lane<int32_t>(v19, 0) = 0;
  v20 = _mm_cmplt_ss(v10, v19);
  v21 = fabs(v9);
g4_m128_lane<int32_t>(v20, 0) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v20, v17), 0) |g4_m128_lane<int32_t>(v20, 0) & 0xBF800000;
  v22 = _mm_cmplt_ss(v13, v19);
  if (g4_m128_lane<float>(v20, 0) == COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v22, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v22, 0)
                                                                                           & 0xBF800000)
    || v30 < 0.000001f )
  {
    v23 = sqrt((float)((float)(a3[3] + a3[3]) * v30));
    if ( (float)(v21 - v23) >= 0.000001f )
    {
      v21 = v23;
      if ( a5 == 0 )
      {
        v26 = fabs(g4_m128_lane<float>(v13, 0));
        v27 = fabs(v18);
        if ( (float)(v27 + v26) < v23 )
          v21 = v27 + v26;
        else
          v21 = fmaxf(v23, v26 - v27);
      }
    }
  }
  v24 =g4_m128_lane<float>(v13, 0) + v18;
  if ( v21 >= v24 )
    v21 = fmaxf(-v21, v24);
  *a4 = v21;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_662C30  (binary VA: 0x662c30)
// Original: sub_662C30
// ----------------------------------------------------------------------------
float * sub_662C30(float *a1, unsigned int *a2, float *a3, float *a4)
{
  __m128 v4;
  __m128 v5;
  __m128 v6;
  __m128 v7;
  __m128 v8;
  bool v9;
  __m128 v10;
  uint32_t v11; // xmm4_4
  float v12; // xmm0_4
  float v13; // xmm1_4

g4_m128_lane<int32_t>(v4, 0) = 0;
g4_m128_raw(v7) = *a2;
  v5 = _mm_cmplt_ss(v7, v4);
g4_m128_raw(v6) = *(unsigned int *)a3;
g4_m128_lane<float>(v7, 0) =g4_m128_lane<float>(v7, 0) -g4_m128_lane<float>(v6, 0);
  v8 = _mm_cmplt_ss(v6, v4);
  v9 = COERCE_FLOAT(COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v5, g4_m128_u32(0x3F800000u)), 0)) |g4_m128_lane<int32_t>(v5, 0)
                                                                                            & 0xBF800000) == COERCE_FLOAT(COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v8, g4_m128_u32(0x3F800000u)), 0)) |g4_m128_lane<int32_t>(v8, 0) & 0xBF800000);
  v10 = _mm_cmplt_ss(v7, v4);
  v11 =g4_m128_lane<int32_t>(v10, 0) & 0xBF800000;
  if ( v9 &&g4_m128_lane<float>(v7, 0) >= 0.000001f )
    v12 = (float)(*a1 * a3[2]) * COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v10, g4_m128_u32(0x3F800000u)), 0) | v11);
  else
    v12 = (float)(*a1 * a3[3]) * COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v10, g4_m128_u32(0x3F800000u)), 0) | v11);
  v13 = fabs(g4_m128_lane<float>(v7, 0));
  if ( v13 >= v12 )
    v13 = fmaxf(-v13, v12);
  *a4 = v13 +g4_m128_lane<float>(v6, 0);
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_662D20  (binary VA: 0x662d20)
// Original: sub_662D20
// ----------------------------------------------------------------------------
int sub_662D20(int a1, float *a2, float *a3, float *a4, float *a5)
{
  float v5; // xmm3_4
  float v6; // xmm0_4
  float v7; // xmm1_4
  float v8; // xmm4_4
  float v9; // xmm5_4
  float v10; // xmm6_4
  float v11; // xmm0_4
  float v12; // xmm4_4
  float v13; // xmm6_4
  float v14; // xmm4_4
  float v15; // xmm5_4
  float v16; // xmm0_4
  float v17; // xmm3_4
  float v18; // xmm1_4
  float v19; // xmm5_4
  float v20; // xmm2_4
  float v21; // xmm0_4
  int v22;
  float v23; // xmm0_4
  float v24; // xmm1_4
  int v25;
  float v26; // xmm0_4
  int result;
  float v28; // xmm0_4
  float v29; // xmm3_4
  float v30; // xmm0_4
  float v31; // xmm2_4
  float v32; // xmm3_4
  float v33; // xmm0_4
  float v34; // xmm2_4
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;

  v5 = a3[4];
  v6 = *(float *)(a1 + 4);
  v7 = a3[8];
  v8 = *(float *)(a1 + 8);
  v35 = (float)((float)(v5 * v6) + (float)(*a3 * *(float *)a1)) + (float)(v7 * v8);
  v9 = *(float *)(a1 + 16);
  v10 = (float)((float)(a3[5] * v6) + (float)(a3[1] * *(float *)a1)) + (float)(a3[9] * v8);
  v11 = (float)((float)(v6 * a3[6]) + (float)(*(float *)a1 * a3[2])) + (float)(v8 * a3[10]);
  v12 = *(float *)(a1 + 24);
  v36 = v10;
  v37 = v11;
  v13 = *(float *)(a1 + 20);
  v38 = (float)((float)(v5 * v13) + (float)(*a3 * v9)) + (float)(v7 * v12);
  v39 = (float)((float)(a3[5] * v13) + (float)(a3[1] * v9)) + (float)(a3[9] * v12);
  v40 = (float)((float)(v13 * a3[6]) + (float)(v9 * a3[2])) + (float)(v12 * a3[10]);
  v14 = *(float *)(a1 + 32);
  v15 = *(float *)(a1 + 36);
  v16 = *(float *)(a1 + 40);
  v17 = (float)((float)(v5 * v15) + (float)(*a3 * v14)) + (float)(v7 * v16);
  v18 = (float)(a3[5] * v15) + (float)(a3[1] * v14);
  v19 = (float)(v15 * a3[6]) + (float)(v14 * a3[2]);
  v20 = a3[9] * v16;
  v21 = v16 * a3[10];
  *(float *)(a1 + 64) = v35;
  *(uint32_t *)(a1 + 76) = 0;
  *(float *)(a1 + 68) = v36;
  *(float *)(a1 + 72) = v37;
  *(float *)(a1 + 80) = v38;
  *(float *)(a1 + 84) = v39;
  *(float *)(a1 + 88) = v40;
  *(uint32_t *)(a1 + 92) = 0;
  *(float *)(a1 + 96) = v17;
  *(uint32_t *)(a1 + 108) = 0;
  *(float *)(a1 + 100) = v18 + v20;
  *(float *)(a1 + 104) = v19 + v21;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 1065353216;
  sub_5EB270(a2, (float *)(a1 + 128));
  v22 = 0;
  v23 = *(float *)(a1 + 128) * 0.017453292f;
  v24 = 0.017453292f * *(float *)(a1 + 136);
  *(float *)(a1 + 132) = *(float *)(a1 + 132) * 0.017453292f;
  *(float *)(a1 + 128) = v23;
  *(float *)(a1 + 136) = v24;
  while ( v23 < -3.1415927f )
  {
    v23 = v23 + 6.2831855f;
    ++v22;
    *(float *)(a1 + 128) = v23;
    if ( v22 == 100 )
      goto LABEL_4;
  }
  if ( v23 >= 3.1415927f )
  {
    do
    {
      ++v22;
      v23 = v23 - 6.2831855f;
    }
    while ( v22 != 100 && v23 >= 3.1415927f );
    *(float *)(a1 + 128) = v23;
  }
LABEL_4:
  v25 = 0;
  v26 = *(float *)(a1 + 132);
  while ( v26 < -3.1415927f )
  {
    v26 = v26 + 6.2831855f;
    ++v25;
    *(float *)(a1 + 132) = v26;
    if ( v25 == 100 )
      goto LABEL_7;
  }
  if ( v26 >= 3.1415927f )
  {
    do
    {
      ++v25;
      v26 = v26 - 6.2831855f;
    }
    while ( v25 != 100 && v26 >= 3.1415927f );
    *(float *)(a1 + 132) = v26;
  }
LABEL_7:
  result = 0;
  v28 = *(float *)(a1 + 136);
  while ( v28 < -3.1415927f )
  {
    v28 = v28 + 6.2831855f;
    ++result;
    *(float *)(a1 + 136) = v28;
    if ( result == 100 )
      goto LABEL_10;
  }
  if ( v28 >= 3.1415927f )
  {
    do
    {
      ++result;
      v28 = v28 - 6.2831855f;
    }
    while ( result != 100 && v28 >= 3.1415927f );
    *(float *)(a1 + 136) = v28;
  }
LABEL_10:
  v29 = *a5;
  *(float *)(a1 + 152) = *a5;
  v30 = a5[1];
  *(float *)(a1 + 156) = v30;
  v31 = a5[2];
  *(float *)(a1 + 160) = v31;
  *(float *)(a1 + 152) = (float)((float)(a3[1] * v30) + (float)(*a3 * v29)) + (float)(a3[2] * v31);
  *(float *)(a1 + 156) = (float)((float)(a3[5] * v30) + (float)(a3[4] * v29)) + (float)(a3[6] * v31);
  *(float *)(a1 + 160) = (float)((float)(v30 * a3[9]) + (float)(v29 * a3[8])) + (float)(v31 * a3[10]);
  v32 = *a4;
  *(float *)(a1 + 176) = *a4;
  v33 = a4[1];
  *(float *)(a1 + 180) = v33;
  v34 = a4[2];
  *(float *)(a1 + 184) = v34;
  *(float *)(a1 + 176) = (float)((float)(a3[1] * v33) + (float)(*a3 * v32)) + (float)(a3[2] * v34);
  *(float *)(a1 + 180) = (float)((float)(a3[5] * v33) + (float)(a3[4] * v32)) + (float)(a3[6] * v34);
  *(float *)(a1 + 184) = (float)((float)(v33 * a3[9]) + (float)(v32 * a3[8])) + (float)(v34 * a3[10]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_663260  (binary VA: 0x663260)
// Original: sub_663260
// ----------------------------------------------------------------------------
int sub_663260(int a1, float *a2, float *a3, float *a4, float *a5, uint32_t *a6)
{
  unsigned int v6;
  uint16_t *v7;
  uint16_t *v8;
  uint16_t *v9;
  unsigned int v10;
  uint16_t *v11;

  v6 = 64;
  v7 = (uint16_t *)a1;
  if ( (a1 & 1) != 0 )
  {
    v7 = (uint16_t *)(a1 + 1);
    *(uint8_t *)a1 = 0;
    LOWORD(v6) = 63;
    if ( ((a1 + 1) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (a1 & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v7 = 0;
  v6 -= 2;
  ++v7;
LABEL_3:
  memset(v7, 0, 4 * (v6 >> 2));
  v8 = &v7[2 * (v6 >> 2)];
  if ( (v6 & 2) != 0 )
    *v8++ = 0;
  if ( (v6 & 1) != 0 )
    *(uint8_t *)v8 = 0;
  v9 = (uint16_t *)(a1 + 64);
  *(uint32_t *)a1 = 1065353216;
  *(uint32_t *)(a1 + 20) = 1065353216;
  *(uint32_t *)(a1 + 40) = 1065353216;
  *(uint32_t *)(a1 + 60) = 1065353216;
  v10 = 64;
  if ( ((a1 + 64) & 1) != 0 )
  {
    v9 = (uint16_t *)(a1 + 65);
    *(uint8_t *)(a1 + 64) = 0;
    LOWORD(v10) = 63;
    if ( ((a1 + 65) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( ((uint8_t)(uintptr_t)(v9) & 2) == 0 )
  {
    goto LABEL_9;
  }
  *v9 = 0;
  v10 -= 2;
  ++v9;
LABEL_9:
  memset(v9, 0, 4 * (v10 >> 2));
  v11 = &v9[2 * (v10 >> 2)];
  if ( (v10 & 2) != 0 )
    *v11++ = 0;
  if ( (v10 & 1) != 0 )
    *(uint8_t *)v11 = 0;
  *(uint32_t *)(a1 + 64) = 1065353216;
  *(uint32_t *)(a1 + 84) = 1065353216;
  *(uint32_t *)(a1 + 104) = 1065353216;
  *(uint32_t *)(a1 + 124) = 1065353216;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 180) = 0;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)(a1 + 140) = a1 + 128;
  *(uint32_t *)(a1 + 188) = a1 + 180;
  *(uint32_t *)(a1 + 144) = a1 + 132;
  *(uint32_t *)(a1 + 148) = a1 + 136;
  *(uint32_t *)(a1 + 164) = a1 + 152;
  *(uint32_t *)(a1 + 168) = a1 + 156;
  *(uint32_t *)(a1 + 172) = a1 + 160;
  *(uint32_t *)(a1 + 192) = a1 + 176;
  *(uint32_t *)(a1 + 196) = a1 + 184;
  *(uint32_t *)a1 = *a6;
  *(uint32_t *)(a1 + 4) = a6[1];
  *(uint32_t *)(a1 + 8) = a6[2];
  *(uint32_t *)(a1 + 12) = a6[3];
  *(uint32_t *)(a1 + 16) = a6[4];
  *(uint32_t *)(a1 + 20) = a6[5];
  *(uint32_t *)(a1 + 24) = a6[6];
  *(uint32_t *)(a1 + 28) = a6[7];
  *(uint32_t *)(a1 + 32) = a6[8];
  *(uint32_t *)(a1 + 36) = a6[9];
  *(uint32_t *)(a1 + 40) = a6[10];
  *(uint32_t *)(a1 + 44) = a6[11];
  *(uint32_t *)(a1 + 48) = a6[12];
  *(uint32_t *)(a1 + 52) = a6[13];
  *(uint32_t *)(a1 + 56) = a6[14];
  *(uint32_t *)(a1 + 60) = a6[15];
  return sub_662D20(a1, a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: sub_6634F0  (binary VA: 0x6634f0)
// Original: sub_6634F0
// ----------------------------------------------------------------------------
int sub_6634F0(int a1, float *a2, float *a3, float *a4, float *a5)
{
  unsigned int v5;
  uint16_t *v6;
  uint16_t *v7;
  uint16_t *v8;
  unsigned int v9;
  uint16_t *v10;
  uint16_t *v11;
  unsigned int v12;
  uint16_t *v13;

  v5 = 64;
  v6 = (uint16_t *)a1;
  if ( (a1 & 1) != 0 )
  {
    v6 = (uint16_t *)(a1 + 1);
    *(uint8_t *)a1 = 0;
    LOWORD(v5) = 63;
    if ( ((a1 + 1) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (a1 & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v6 = 0;
  v5 -= 2;
  ++v6;
LABEL_3:
  memset(v6, 0, 4 * (v5 >> 2));
  v7 = &v6[2 * (v5 >> 2)];
  if ( (v5 & 2) != 0 )
    *v7++ = 0;
  if ( (v5 & 1) != 0 )
    *(uint8_t *)v7 = 0;
  v8 = (uint16_t *)(a1 + 64);
  *(uint32_t *)a1 = 1065353216;
  *(uint32_t *)(a1 + 20) = 1065353216;
  *(uint32_t *)(a1 + 40) = 1065353216;
  *(uint32_t *)(a1 + 60) = 1065353216;
  v9 = 64;
  if ( ((a1 + 64) & 1) != 0 )
  {
    v8 = (uint16_t *)(a1 + 65);
    *(uint8_t *)(a1 + 64) = 0;
    LOWORD(v9) = 63;
    if ( ((a1 + 65) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( ((uint8_t)(uintptr_t)(v8) & 2) == 0 )
  {
    goto LABEL_9;
  }
  *v8 = 0;
  v9 -= 2;
  ++v8;
LABEL_9:
  memset(v8, 0, 4 * (v9 >> 2));
  v10 = &v8[2 * (v9 >> 2)];
  if ( (v9 & 2) != 0 )
    *v10++ = 0;
  if ( (v9 & 1) != 0 )
    *(uint8_t *)v10 = 0;
  *(uint32_t *)(a1 + 140) = a1 + 128;
  *(uint32_t *)(a1 + 64) = 1065353216;
  *(uint32_t *)(a1 + 84) = 1065353216;
  *(uint32_t *)(a1 + 144) = a1 + 132;
  *(uint32_t *)(a1 + 104) = 1065353216;
  *(uint32_t *)(a1 + 124) = 1065353216;
  *(uint32_t *)(a1 + 148) = a1 + 136;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 164) = a1 + 152;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 168) = a1 + 156;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 172) = a1 + 160;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 180) = 0;
  *(uint32_t *)(a1 + 192) = a1 + 176;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)(a1 + 188) = a1 + 180;
  *(uint32_t *)(a1 + 196) = a1 + 184;
  v11 = (uint16_t *)a1;
  v12 = 64;
  if ( (a1 & 1) != 0 )
  {
    v11 = (uint16_t *)(a1 + 1);
    *(uint8_t *)a1 = 0;
    LOWORD(v12) = 63;
    if ( ((a1 + 1) & 2) == 0 )
      goto LABEL_15;
  }
  else if ( (a1 & 2) == 0 )
  {
    goto LABEL_15;
  }
  *v11 = 0;
  v12 -= 2;
  ++v11;
LABEL_15:
  memset(v11, 0, 4 * (v12 >> 2));
  v13 = &v11[2 * (v12 >> 2)];
  if ( (v12 & 2) != 0 )
    *v13++ = 0;
  if ( (v12 & 1) != 0 )
    *(uint8_t *)v13 = 0;
  *(uint32_t *)(a1 + 60) = 1065353216;
  *(uint32_t *)a1 = 0;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 1065353216;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = -1082130432;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 32) = -1082130432;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  return sub_662D20(a1, a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: sub_6637C0  (binary VA: 0x6637c0)
// Original: sub_6637C0
// ----------------------------------------------------------------------------
double * sub_6637C0(double *a1)
{
  _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
  _mm_storeh_ps(a1 + 1, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 2, G4_BITCAST<__m128>(xmmword_1C7C280));
  _mm_storeh_ps(a1 + 3, G4_BITCAST<__m128>(xmmword_1C7C280));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6637F0  (binary VA: 0x6637f0)
// Original: sub_6637F0
// ----------------------------------------------------------------------------
uint32_t * sub_6637F0(uint32_t *a1, uint32_t *a2, int *a3, uint32_t *a4, int *a5)
{
  int v6;
  int v7;

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 1065353216;
  a1[7] = 1065353216;
  v6 = *a3;
  *a1 = *a2;
  a1[1] = v6;
  v7 = *a5;
  a1[2] = *a4;
  a1[3] = v7;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_663840  (binary VA: 0x663840)
// Original: sub_663840
// ----------------------------------------------------------------------------
int sub_663840(int a1)
{
  _mm_storel_ps((double *)(a1 + 16), G4_BITCAST<__m128>(xmmword_1C7C280));
  _mm_storeh_ps((double *)(a1 + 24), G4_BITCAST<__m128>(xmmword_1C7C280));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_663870  (binary VA: 0x663870)
// Original: sub_663870
// ----------------------------------------------------------------------------
int sub_663870(int64_t a1, float *a2, char a3)
{
  int result;
  float v4; // xmm1_4
  float v5; // xmm2_4
  float v6; // xmm5_4
  float v7; // xmm1_4
  float v8; // xmm4_4
  float v9; // xmm2_4
  __m128 v10;
  float v11; // xmm1_4

  result = a1;
  v4 = *a2;
  if ( *a2 > -0.000001f && v4 < 1.000001f )
  {
g4_m128_raw(v10) = *(unsigned int *)a2;
    v5 = 1.0 - v4;
    v6 = (float)(v4 * v4) * v4;
g4_m128_lane<float>(v10, 0) = (float)((float)(v4 * v4) * (float)(1.0 - v4)) * 3.0;
    v7 = (float)((float)(v4 * 3.0) * v5) * v5;
    v8 = (float)(v5 * v5) * v5;
    v9 = (float)((float)((float)(*(float *)(HIDWORD(a1) + 8) *g4_m128_lane<float>(v10, 0)) + (float)(*(float *)HIDWORD(a1) * v7))
               + (float)(*(float *)(HIDWORD(a1) + 24) * v6))
       + (float)(*(float *)(HIDWORD(a1) + 16) * v8);
g4_m128_lane<float>(v10, 0) = (float)((float)((float)(g4_m128_lane<float>(v10, 0) * *(float *)(HIDWORD(a1) + 12))
                                    + (float)(v7 * *(float *)(HIDWORD(a1) + 4)))
                            + (float)(v6 * *(float *)(HIDWORD(a1) + 28)))
                    + (float)(v8 * *(float *)(HIDWORD(a1) + 20));
    if ( a3 != 0 )
    {
      v11 = fmaxf(0.0,g4_m128_lane<float>(v10, 0));
      v10 = _mm_cmple_ss(v10, g4_m128_u32(0x3F800000u));
      v9 = fminf(fmaxf(v9, 0.0), 1.0);
g4_m128_lane<int32_t>(v10, 0) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v10, g4_m128_u32(0x3F800000u)), 0) | LODWORD(v11) &g4_m128_lane<int32_t>(v10, 0);
    }
    *(float *)a1 = v9;
    *(uint32_t *)(a1 + 4) =g4_m128_lane<int32_t>(v10, 0);
  }
  else
  {
    *(uint32_t *)a1 = 0;
    *(uint32_t *)(a1 + 4) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_663990  (binary VA: 0x663990)
// Original: sub_663990
// ----------------------------------------------------------------------------
bool sub_663990(int a1, float *a2)
{
  bool result;

  result = false;
  if ( *a2 > -0.000001f )
    return *a2 < 1.000001f;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6639C0  (binary VA: 0x6639c0)
// Original: sub_6639C0
// ----------------------------------------------------------------------------
int * sub_6639C0(int *a1, int *a2)
{
  int v3;

  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[1];
  return a1;
}



// ============================================================================
// Address:   0x6639e0 (size: 75 bytes)
// Symbol:    sub_6639E0
// Demangled: sub_6639E0
// ============================================================================
int (**sub_6639E0(uint32_t *a1, int a2))(int)
{
  sub_69FA90(a1 + 1, a2);
  *a1 = (uint32_t)(uintptr_t)(&off_204D5EC);
  a1[1] = (uint32_t)(uintptr_t)(&off_204D760);
  return (int (**)(int))(uintptr_t)(&off_204D760);
}
// ----------------------------------------------------------------------------
// Function: sub_663A30  (binary VA: 0x663a30)
// Original: sub_663A30
// ----------------------------------------------------------------------------
int * sub_663A30(int *a1, int *a2)
{
  int v3;

  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[1];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_663A50  (binary VA: 0x663a50)
// Original: sub_663A50
// ----------------------------------------------------------------------------
bool sub_663A50(float *a1)
{
  return (float)(a1[1] - *a1) > -0.000001f;
}

// ----------------------------------------------------------------------------
// Function: sub_663A80  (binary VA: 0x663a80)
// Original: sub_663A80
// ----------------------------------------------------------------------------
int sub_663A80()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_663A90  (binary VA: 0x663a90)
// Original: sub_663A90
// ----------------------------------------------------------------------------
int sub_663A90(int *a1, int *a2)
{
  int v2;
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
  int v14;
  int v15;

  v2 = a2[1];
  *a1 = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[2];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[3];
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[1] = 0;
  a1[2] = 0;
  *((uint8_t *)a1 + 24) = 0;
  *((uint8_t *)a1 + 25) = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  *((uint8_t *)a1 + 40) = 1;
  *((uint8_t *)a1 + 41) = 0;
  *((uint8_t *)a1 + 42) = 0;
  *((uint8_t *)a1 + 26) = 0;
  a1[7] = 1055286886;
  a1[8] = 1056964608;
  a1[9] = 990057071;
  v4 = *a1;
  a1[14] = 0;
  a1[15] = 0;
  a1[17] = 0;
  a1[18] = 0;
  a1[19] = 0;
  a1[20] = 0;
  a1[21] = 0;
  *((uint8_t *)a1 + 88) = 0;
  *((uint8_t *)a1 + 89) = 0;
  a1[23] = 0;
  a1[24] = 0;
  a1[25] = 0;
  a1[26] = 0;
  a1[27] = 0;
  a1[28] = 0;
  a1[29] = 0;
  a1[30] = 0;
  a1[31] = 0;
  a1[32] = 0;
  a1[33] = 0;
  a1[34] = 0;
  a1[35] = 0;
  v9 = *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 28);
  if ( G4_VCALL<int>(v9, 132, "VTOL") == 0 )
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
    v13 = sub_4EBBF0(4u, 1);
    sub_6C4280(v13);
    sub_6C4E40(v8, v13);
    v14 = sub_4EBBF0(4u, 1);
    sub_6C4160(v14);
    sub_6C4E40(v8, v14);
    v15 = sub_4EBBF0(4u, 1);
    sub_6C4140(v15);
    sub_6C4E40(v8, v15);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 140))(
      *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
      "VTOL",
      v8);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 132))(
             *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
             "VTOL");
  v6 = result;
  if ( result != 0 )
  {
    v7 = sub_4EBBF0(0x14u, 1);
    result = (int)(uintptr_t)(sub_6C4EA0(v7, v6, 13));
    a1[15] = v7;
  }
  a1[16] = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_663DB0  (binary VA: 0x663db0)
// Original: sub_663DB0
// ----------------------------------------------------------------------------
int sub_663DB0(int a1, int a2)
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
  int v11;
  int v12;

  sub_69FA90(a1 + 144, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204DB4C);
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 144) = (uint32_t)(uintptr_t)(&off_204DCDC);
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
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint8_t *)(a1 + 88) = 0;
  *(uint8_t *)(a1 + 89) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  v2 = *(uint32_t *)(a1 + 172);
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  if ( G4_VCALL<int>(v2, 132, "VTOL") == 0 )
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
    v10 = sub_4EBBF0(4u, 1);
    sub_6C4280(v10);
    sub_6C4E40(v6, v10);
    v11 = sub_4EBBF0(4u, 1);
    sub_6C4160(v11);
    sub_6C4E40(v6, v11);
    v12 = sub_4EBBF0(4u, 1);
    sub_6C4140(v12);
    sub_6C4E40(v6, v12);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + 172) + 140))(*(uint32_t *)(a1 + 172), "VTOL", v6);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + 172) + 132))(*(uint32_t *)(a1 + 172), "VTOL");
  v4 = result;
  if ( result != 0 )
  {
    v5 = sub_4EBBF0(0x14u, 1);
    result = (int)(uintptr_t)(sub_6C4EA0(v5, v4, 13));
    *(uint32_t *)(a1 + 60) = v5;
  }
  *(uint32_t *)(a1 + 64) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6640D0  (binary VA: 0x6640d0)
// Original: sub_6640D0
// ----------------------------------------------------------------------------
int sub_6640D0(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int result;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[3];
  v3 = a1[15];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[15]);
    a1[15] = 0;
  }
  v4 = a2[1];
  *a1 = v4;
  result = *(uint32_t *)(v4 - 12);
  *(int *)((char *)a1 + result) = a2[2];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_664130  (binary VA: 0x664130)
// Original: sub_664130
// ----------------------------------------------------------------------------
char sub_664130(int a1, float a2)
{
  int v2;
  char result;
  float v4; // xmm0_4
  int v5;
  int v6;

  v2 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 60) + 16))(*(uint32_t *)(a1 + 60));
  result = 25;
  if ( v2 != 0 )
  {
    if ( v2 == 1 && *(uint32_t *)(a1 + 64) == 0 )
    {
      v5 = G4_VCALL<int>(a1, 36);
      result = 10;
      if ( v5 != 13 )
      {
        result = 9;
        if ( v5 != 12 )
        {
          result = 25;
          if ( v5 == 11 )
            result = 8;
        }
      }
      v4 = 3.0;
      v2 = 0;
      goto LABEL_4;
    }
  }
  else if ( *(uint32_t *)(a1 + 64) == 1 )
  {
    v6 = G4_VCALL<int>(a1, 36);
    v2 = 1;
    result = 13;
    if ( v6 != 10 )
    {
      result = 12;
      if ( v6 != 9 )
      {
        result = 25;
        if ( v6 == 8 )
          result = 11;
      }
    }
  }
  v4 = *(float *)(a1 + 84);
  if ( v4 > 0.0 )
  {
LABEL_4:
    *(uint8_t *)(a1 + 89) = 0;
    *(float *)(a1 + 84) = v4 - a2;
  }
  *(uint32_t *)(a1 + 64) = v2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_664200  (binary VA: 0x664200)
// Original: sub_664200
// ----------------------------------------------------------------------------
int sub_664200(uint32_t *a1, int a2)
{
  int result;

  result = sub_6C4B60(a1[15]);
  if ( result == 9 )
  {
    result = a1[17];
    *(uint32_t *)(a2 + 132) = result;
    return result;
  }
  if ( result > 9 )
  {
    if ( result == 11 )
    {
      result = a1[20];
      *(uint32_t *)(a2 + 132) = result;
      return result;
    }
    if ( result == 12 )
    {
      result = a1[19];
      *(uint32_t *)(a2 + 132) = result;
      return result;
    }
  }
  else if ( result == 8 )
  {
    result = a1[18];
    *(uint32_t *)(a2 + 132) = result;
    return result;
  }
  *(uint32_t *)(a2 + 132) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6642A0  (binary VA: 0x6642a0)
// Original: sub_6642A0
// ----------------------------------------------------------------------------
int sub_6642A0(uint32_t *a1, int a2)
{
  int result;
  int v3;
  typedef int _g4_t_v4;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);

  if ( a1[16] != 0 )
  {
    *(uint32_t *)(a2 + 4) = 13;
    sub_6C4B60(a1[15]);
    result = *(uint32_t *)(a2 + 136);
    if ( *(uint8_t *)(result + 36) != 0 )
    {
      v3 = *a1;
      v4 = -1110651699;
      result = sub_69FC70((char *)a1 + *(uint32_t *)(v3 - 12), &v4);
      if ( (uint8_t)result == 0 )
      {
        result = G4_VCALL<int>(a1, 32);
        if ( (uint8_t)result == 0 )
        {
          result = a1[19];
          if ( *(uint8_t *)(result + 32) != 0 || (uint8_t)(result = (*(int (**)(uint32_t *))(*a1 + 80))(a1)) == 0 )
            *(uint32_t *)(a2 + 4) = 12;
          else
            *(uint32_t *)(a2 + 4) = 11;
        }
      }
    }
  }
  else if ( *(uint8_t *)(a1[19] + 32) != 0 || (*(uint8_t (**)(uint32_t *))(*a1 + 80))(a1) == 0 )
  {
    if ( sub_6C4B60(a1[15]) == 10 && *(uint8_t *)((result = *(uint32_t *)(a2 + 136)) + 36) == 0
      || (uint8_t)(result = G4_VCALL<int>(a1, 32)) != 0 )
    {
      *(uint32_t *)(a2 + 4) = 10;
      a1[16] = 1;
    }
    else
    {
      *(uint32_t *)(a2 + 4) = 9;
    }
  }
  else
  {
    result = *(uint8_t *)(*(uint32_t *)(a2 + 136) + 36) == 0 ? 10 : 8;
    *(uint32_t *)(a2 + 4) = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6643F0  (binary VA: 0x6643f0)
// Original: sub_6643F0
// ----------------------------------------------------------------------------
int sub_6643F0(int a1)
{
  return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 60) + 16))(*(uint32_t *)(a1 + 60));
}

// ----------------------------------------------------------------------------
// Function: sub_664410  (binary VA: 0x664410)
// Original: sub_664410
// ----------------------------------------------------------------------------
uint32_t * sub_664410(uint32_t *a1, char *a2)
{
  unsigned int v2;
  typedef int _g4_t_v4;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v4)) > _g4_s0 ? (8u + sizeof(_g4_t_v4)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 8u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(a1), a2, (int)(uintptr_t)(&v4));
  if ( g4_std_compat::string_find(a1, "splitted_district_", 0, 18) != -1 )
  {
    v2 = *(uint32_t *)(*a1 - 12);
    if ( v2 <= 0x11 )
      sub_1900210("basic_string::substr");
    sub_193A6F0((char *)&v4 + 1, a1, 18, v2 - 18);
    g4_std::string::assign_str(a1, (char *)&v4 + 1);
    g4_std::string::Destroy((char *)&v4 + 1);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6644D0  (binary VA: 0x6644d0)
// Original: sub_6644D0
// ----------------------------------------------------------------------------
int sub_6644D0(char *a1)
{
  unsigned int v1;
  const char *v2;
  char v3;
  int v4;
  typedef int _g4_t_v6;
  typedef uint32_t _g4_t_v7[3];
  typedef uint8_t _g4_t_v8[16];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (15u + sizeof(_g4_t_v6)) > _g4_s0 ? (15u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v8)) > _g4_s2 ? (28u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 15u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v7), a1, (int)(uintptr_t)(&v6));
  if ( g4_std_compat::string_find(v7, "splitted_district_", 0, 18) != -1 )
  {
    v1 = *(uint32_t *)(v7[0] - 12);
    if ( v1 <= 0x11 )
      sub_1900210("basic_string::substr");
    sub_193A6F0(v8, v7, 18, v1 - 18);
    g4_std::string::assign_str(v7, v8);
    g4_std::string::Destroy(v8);
  }
  v2 = (const char *)v7[0];
  if ( *(int *)(v7[0] - 4) >= 0 )
  {
    sub_19397C0(v7);
    v2 = (const char *)v7[0];
  }
  v3 = *v2;
  if ( *v2 <= 47 )
    goto LABEL_7;
  if ( *((int *)v2 - 1) >= 0 )
  {
    sub_19397C0(v7);
    v2 = (const char *)v7[0];
    v3 = *(uint8_t *)v7[0];
  }
  if ( v3 > 57 )
LABEL_7:
    v4 = -1;
  else
    v4 = atoi(v2);
  g4_std::string::Destroy(v7);
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_6645E0  (binary VA: 0x6645e0)
// Original: sub_6645E0
// ----------------------------------------------------------------------------
int sub_6645E0()
{
  sub_69B9D0();
  return dword_20D5EB4;
}

// ----------------------------------------------------------------------------
// Function: sub_664610  (binary VA: 0x664610)
// Original: sub_664610
// ----------------------------------------------------------------------------
int sub_664610()
{
  return sub_69BA20();
}

// ----------------------------------------------------------------------------
// Function: sub_664630  (binary VA: 0x664630)
// Original: sub_664630
// ----------------------------------------------------------------------------
int sub_664630(int a1, int a2)
{
  char *v2;
  char *dest;
  int v4;
  int result;
  char *v6;
  char *v7;

  v2 = *(char **)(a1 + 128);
  dest = *(char **)(a1 + 124);
  v4 = (v2 - dest) >> 4;
  result = (v2 - dest) >> 2;
  if ( v4 > 0 )
  {
    if ( *(uint32_t *)dest != a2 )
    {
      if ( *((uint32_t *)dest + 1) == a2 )
      {
        dest += 4;
      }
      else if ( *((uint32_t *)dest + 2) == a2 )
      {
        dest += 8;
      }
      else if ( *((uint32_t *)dest + 3) == a2 )
      {
        dest += 12;
      }
      else
      {
        do
        {
          --v4;
          result = (int)(uintptr_t)(dest + 16);
          dest += 16;
          if ( v4 == 0 )
          {
            result = (v2 - dest) >> 2;
            goto LABEL_13;
          }
          if ( *(uint32_t *)result == a2 )
            goto LABEL_17;
          v6 = dest + 4;
          if ( *(uint32_t *)(result + 4) == a2 )
            break;
          v6 = dest + 8;
          if ( *(uint32_t *)(result + 8) == a2 )
            break;
          v6 = dest + 12;
        }
        while ( *(uint32_t *)(result + 12) != a2 );
        dest = v6;
      }
    }
    goto LABEL_17;
  }
LABEL_13:
  if ( result == 2 )
  {
LABEL_26:
    if ( *(uint32_t *)dest != a2 )
    {
      dest += 4;
      goto LABEL_28;
    }
    goto LABEL_17;
  }
  if ( result != 3 )
  {
    if ( result != 1 )
      return result;
LABEL_28:
    if ( *(uint32_t *)dest != a2 )
      return result;
    goto LABEL_17;
  }
  if ( *(uint32_t *)dest != a2 )
  {
    dest += 4;
    goto LABEL_26;
  }
LABEL_17:
  if ( v2 != dest )
  {
    v7 = dest + 4;
    if ( v2 != dest + 4 && (v2 - v7) >> 2 != 0 )
    {
      memmove(dest, dest + 4, 4 * ((v2 - v7) >> 2));
      v2 = *(char **)(a1 + 128);
    }
    result = a1;
    *(uint32_t *)(a1 + 128) = (uint32_t)(uintptr_t)(v2 - 4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_664750  (binary VA: 0x664750)
// Original: sub_664750
// ----------------------------------------------------------------------------
void sub_664750(unsigned int a1, int *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  const void **v7;
  char *v8;
  uint32_t *v9;
  int v10;
  int v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  int v15;
  char *v16;
  int v17;
  size_t v18;
  uint32_t *v19;
  int v20;
  int v21;
  char *v22;
  int v23;
  void *v24;
  int v25;
  int v26;
  unsigned int v27;
  int v28;
  int v29;
  unsigned int v30;
  char *v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  char *v37;
  int v38;
  size_t v39;
  uint32_t *v40;
  int v41;
  int v42;
  char *v43;
  int v44;
  int v45;
  int v46;
  unsigned int v47;
  int v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef const void **_g4_t_v52;
  typedef const void **_g4_t_v53;
  typedef int _g4_t_v54;
  typedef int _g4_t_v55;
  typedef const void **_g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef char *_g4_t_v61;
  typedef char *_g4_t_v62;
  typedef size_t _g4_t_v63;
  typedef unsigned int _g4_t_v64;
  typedef uint32_t *_g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72;
  typedef void *_g4_t_v73;
  typedef char *_g4_t_v74;
  typedef char *_g4_t_v75;
  typedef int _g4_t_v76;
  typedef int _g4_t_v77;
  typedef int _g4_t_v78;
  typedef int _g4_t_v79;
  typedef int _g4_t_v80;
  typedef int _g4_t_v81;
  typedef int _g4_t_v82;
  typedef void *_g4_t_v83;
  typedef char *_g4_t_v84;
  typedef unsigned int _g4_t_v85;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_v49)) > _g4_s0 ? (0u + sizeof(_g4_t_v49)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v50)) > _g4_s1 ? (4u + sizeof(_g4_t_v50)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v51)) > _g4_s2 ? (4u + sizeof(_g4_t_v51)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v52)) > _g4_s3 ? (4u + sizeof(_g4_t_v52)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v53)) > _g4_s4 ? (4u + sizeof(_g4_t_v53)) : _g4_s4,
    _g4_s6 = (4u + sizeof(_g4_t_v54)) > _g4_s5 ? (4u + sizeof(_g4_t_v54)) : _g4_s5,
    _g4_s7 = (4u + sizeof(_g4_t_v55)) > _g4_s6 ? (4u + sizeof(_g4_t_v55)) : _g4_s6,
    _g4_s8 = (4u + sizeof(_g4_t_v56)) > _g4_s7 ? (4u + sizeof(_g4_t_v56)) : _g4_s7,
    _g4_s9 = (8u + sizeof(_g4_t_v57)) > _g4_s8 ? (8u + sizeof(_g4_t_v57)) : _g4_s8,
    _g4_s10 = (8u + sizeof(_g4_t_v58)) > _g4_s9 ? (8u + sizeof(_g4_t_v58)) : _g4_s9,
    _g4_s11 = (8u + sizeof(_g4_t_v59)) > _g4_s10 ? (8u + sizeof(_g4_t_v59)) : _g4_s10,
    _g4_s12 = (12u + sizeof(_g4_t_v60)) > _g4_s11 ? (12u + sizeof(_g4_t_v60)) : _g4_s11,
    _g4_s13 = (12u + sizeof(_g4_t_v61)) > _g4_s12 ? (12u + sizeof(_g4_t_v61)) : _g4_s12,
    _g4_s14 = (16u + sizeof(_g4_t_v62)) > _g4_s13 ? (16u + sizeof(_g4_t_v62)) : _g4_s13,
    _g4_s15 = (20u + sizeof(_g4_t_v63)) > _g4_s14 ? (20u + sizeof(_g4_t_v63)) : _g4_s14,
    _g4_s16 = (24u + sizeof(_g4_t_v64)) > _g4_s15 ? (24u + sizeof(_g4_t_v64)) : _g4_s15,
    _g4_s17 = (28u + sizeof(_g4_t_v65)) > _g4_s16 ? (28u + sizeof(_g4_t_v65)) : _g4_s16,
    _g4_s18 = (32u + sizeof(_g4_t_v66)) > _g4_s17 ? (32u + sizeof(_g4_t_v66)) : _g4_s17,
    _g4_s19 = (36u + sizeof(_g4_t_v67)) > _g4_s18 ? (36u + sizeof(_g4_t_v67)) : _g4_s18,
    _g4_s20 = (40u + sizeof(_g4_t_v68)) > _g4_s19 ? (40u + sizeof(_g4_t_v68)) : _g4_s19,
    _g4_s21 = (44u + sizeof(_g4_t_v69)) > _g4_s20 ? (44u + sizeof(_g4_t_v69)) : _g4_s20,
    _g4_s22 = (48u + sizeof(_g4_t_v70)) > _g4_s21 ? (48u + sizeof(_g4_t_v70)) : _g4_s21,
    _g4_s23 = (52u + sizeof(_g4_t_v71)) > _g4_s22 ? (52u + sizeof(_g4_t_v71)) : _g4_s22,
    _g4_s24 = (56u + sizeof(_g4_t_v72)) > _g4_s23 ? (56u + sizeof(_g4_t_v72)) : _g4_s23,
    _g4_s25 = (60u + sizeof(_g4_t_v73)) > _g4_s24 ? (60u + sizeof(_g4_t_v73)) : _g4_s24,
    _g4_s26 = (64u + sizeof(_g4_t_v74)) > _g4_s25 ? (64u + sizeof(_g4_t_v74)) : _g4_s25,
    _g4_s27 = (68u + sizeof(_g4_t_v75)) > _g4_s26 ? (68u + sizeof(_g4_t_v75)) : _g4_s26,
    _g4_s28 = (80u + sizeof(_g4_t_v76)) > _g4_s27 ? (80u + sizeof(_g4_t_v76)) : _g4_s27,
    _g4_s29 = (84u + sizeof(_g4_t_v77)) > _g4_s28 ? (84u + sizeof(_g4_t_v77)) : _g4_s28,
    _g4_s30 = (88u + sizeof(_g4_t_v78)) > _g4_s29 ? (88u + sizeof(_g4_t_v78)) : _g4_s29,
    _g4_s31 = (92u + sizeof(_g4_t_v79)) > _g4_s30 ? (92u + sizeof(_g4_t_v79)) : _g4_s30,
    _g4_s32 = (96u + sizeof(_g4_t_v80)) > _g4_s31 ? (96u + sizeof(_g4_t_v80)) : _g4_s31,
    _g4_s33 = (100u + sizeof(_g4_t_v81)) > _g4_s32 ? (100u + sizeof(_g4_t_v81)) : _g4_s32,
    _g4_s34 = (104u + sizeof(_g4_t_v82)) > _g4_s33 ? (104u + sizeof(_g4_t_v82)) : _g4_s33,
    _g4_s35 = (108u + sizeof(_g4_t_v83)) > _g4_s34 ? (108u + sizeof(_g4_t_v83)) : _g4_s34,
    _g4_s36 = (112u + sizeof(_g4_t_v84)) > _g4_s35 ? (112u + sizeof(_g4_t_v84)) : _g4_s35,
    _g4_s37 = (116u + sizeof(_g4_t_v85)) > _g4_s36 ? (116u + sizeof(_g4_t_v85)) : _g4_s36
  };
  alignas(16) uint8_t _g4_sf[_g4_s37];
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 0u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 4u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 4u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 4u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 4u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 4u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 4u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 4u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 8u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 8u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 8u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 12u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 12u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 16u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 20u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 24u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 28u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 32u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 36u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 40u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 44u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 48u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 52u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 56u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 60u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 64u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 68u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 80u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 84u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 88u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 92u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 96u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 100u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 104u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 108u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 112u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 116u);

  v2 = *(uint32_t **)(a1 + 140);
  v3 = *(uint32_t **)(a1 + 136);
  if ( v2 == v3 )
  {
    v12 = a2[7];
    v76 = *a2;
    v77 = a2[1];
    v78 = a2[2];
    v35 = a2[8] - v12;
    v79 = a2[3];
    v14 = v35 >> 2;
    v80 = a2[4];
    v81 = a2[5];
    v82 = a2[6];
    v83 = nullptr;
    v36 = v14;
    v84 = nullptr;
    v85 = 0;
    if ( v14 != 0 )
    {
      if ( v14 > 0x3FFFFFFF )
        goto LABEL_68;
      v54 = 4 * v14;
      v37 = (char *)opNew(4 * v14);
      v12 = a2[7];
      v38 = v54;
      v36 = (int)(a2[8] - v12) >> 2;
      v39 = 4 * v36;
    }
    else
    {
      v39 = 0;
      v38 = 0;
      v37 = nullptr;
    }
    v14 = (unsigned int)(uintptr_t)(&v37[v38]);
    v83 = v37;
    v84 = v37;
    v85 = v14;
    if ( v36 != 0 )
      memmove(v37, (const void *)v12, v39);
    v84 = &v37[v39];
    v40 = *(uint32_t **)(a1 + 140);
    if ( v40 == *(uint32_t **)(a1 + 144) )
    {
      sub_65CBE0((void ***)(a1 + 136), (int)(uintptr_t)(v40), (char *)v14, (int)(uintptr_t)(&v76));
      v24 = v83;
    }
    else
    {
      if ( v40 != nullptr )
      {
        v41 = v76;
        v40[9] = 0;
        *v40 = v41;
        v40[1] = v77;
        v40[2] = v78;
        v40[3] = v79;
        v40[4] = v80;
        v40[5] = v81;
        v40[6] = v82;
        v42 = v84 - (char *)((uint8_t *)v83);
        v40[8] = 0;
        v12 = v42 >> 2;
        v40[7] = 0;
        if ( v12 != 0 )
        {
          if ( v12 > 0x3FFFFFFF )
            goto LABEL_68;
          v58 = 4 * v12;
          v43 = (char *)opNew(4 * v12);
          v44 = v58;
        }
        else
        {
          v44 = 0;
          v43 = nullptr;
        }
        v40[7] = (uint32_t)(uintptr_t)(v43);
        v40[8] = (uint32_t)(uintptr_t)(v43);
        v40[9] = (uint32_t)(uintptr_t)(&v43[v44]);
        v24 = v83;
        v45 = 0;
        v46 = (v84 - (char *)((uint8_t *)v83)) >> 2;
        if ( v46 != 0 )
        {
          v55 = 4 * v46;
          memmove(v43, v83, 4 * v46);
          v24 = v83;
          v45 = v55;
        }
        v40[8] = (uint32_t)(uintptr_t)(&v43[v45]);
        v47 = a1;
        v48 = *(uint32_t *)(a1 + 140);
      }
      else
      {
        v24 = v83;
        v48 = 0;
        v47 = a1;
      }
      *(uint32_t *)(v47 + 140) = v48 + 40;
    }
  }
  else
  {
    v4 = a2[1];
    v5 = *a2;
    do
    {
      if ( v5 == *v3 && v4 == v3[1] )
      {
        v6 = a2[7];
        v7 = (const void **)(v3 + 7);
        if ( (a2[8] - v6) >> 2 > 0 )
        {
          v8 = (char *)v3[8];
          v65 = v3;
          v49 = (a2[8] - v6) >> 2;
          v9 = (uint32_t *)a2[7];
          do
          {
            if ( v7[2] == v8 )
            {
              v29 = (v8 - (char *)((uint8_t *)*v7)) >> 2;
              v63 = 4;
              v64 = v29;
              if ( v29 != 0 )
              {
                v30 = 2 * v29;
                if ( v64 > v30 || v30 > 0x3FFFFFFF )
                  v63 = 0xFFFFFFFC;
                else
                  v63 = 8 * v64;
              }
              v52 = v7;
              v62 = (char *)opNew(v63);
              v7 = v52;
              v31 = &v62[4 * v64];
              if ( v31 != nullptr )
                *(uint32_t *)v31 = *v9;
              v60 = 0;
              v32 = (v8 - (char *)((uint8_t *)*v52)) >> 2;
              if ( v32 != 0 )
              {
                v60 = 4 * v32;
                memmove(v62, *v52, 4 * v32);
                v7 = v52;
              }
              v61 = &v62[v60 + 4];
              v33 = 0;
              v34 = ((uint8_t *)v7[1] - (uint8_t *)(v8)) >> 2;
              if ( v34 != 0 )
              {
                v56 = v7;
                v59 = 4 * v34;
                memmove(v61, v8, 4 * v34);
                v7 = v56;
                v33 = v59;
              }
              v8 = &v61[v33];
              if ( *v7 != nullptr )
              {
                v53 = v7;
                opDelete((void *)*v7);
                v7 = v53;
              }
              v7[1] = v8;
              *v7 = v62;
              v7[2] = &v62[v63];
            }
            else
            {
              v10 = 0;
              if ( v8 != nullptr )
              {
                *(uint32_t *)v8 = *v9;
                v10 = v65[8];
              }
              v8 = (char *)(v10 + 4);
              v7[1] = (const void *)(v10 + 4);
            }
            ++v9;
            --v49;
          }
          while ( v49 != 0 );
        }
        return;
      }
      v3 += 10;
    }
    while ( v2 != v3 );
    if ( byte_20D5EC0 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5EC0) != 0 )
      {
        dword_20D5EE0 = -1;
        dword_20D5EE4 = -1;
        dword_20D5EE8 = 0;
        dword_20D5EEC = 0;
        dword_20D5EF0 = 0;
        dword_20D5EF4 = 1092616192;
        dword_20D5EF8 = 0;
        dword_20D5EFC = 0;
        dword_20D5F00 = 0;
        dword_20D5F04 = 0;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5EC0);
        __cxa_atexit((void (*)(void *))sub_67DA10, &dword_20D5EE0, &unk_20D1280);
      }
      v5 = *a2;
      v4 = a2[1];
    }
    v11 = a2[2];
    v66 = v5;
    v67 = v4;
    v68 = v11;
    v12 = a2[7];
    v13 = a2[8];
    v69 = a2[3];
    v14 = (int)(v13 - v12) >> 2;
    v70 = a2[4];
    v71 = a2[5];
    v72 = a2[6];
    v73 = nullptr;
    v15 = v14;
    v74 = nullptr;
    v75 = nullptr;
    if ( v14 != 0 )
    {
      if ( v14 <= 0x3FFFFFFF )
      {
        v50 = 4 * v14;
        v16 = (char *)opNew(4 * v14);
        v12 = a2[7];
        v17 = v50;
        v15 = (int)(a2[8] - v12) >> 2;
        v18 = 4 * v15;
        goto LABEL_18;
      }
LABEL_68:
      sub_18FFEE0(v14, v12);
    }
    v18 = 0;
    v17 = 0;
    v16 = nullptr;
LABEL_18:
    v73 = v16;
    v74 = v16;
    v75 = &v16[v17];
    if ( v15 != 0 )
      memmove(v16, (const void *)v12, v18);
    v14 = a1;
    v74 = &v16[v18];
    v19 = *(uint32_t **)(a1 + 140);
    if ( v19 == *(uint32_t **)(a1 + 144) )
    {
      sub_65CBE0((void ***)(a1 + 136), (int)(uintptr_t)(v19), (char *)a1, (int)(uintptr_t)(&v66));
      v24 = v73;
    }
    else
    {
      if ( v19 != nullptr )
      {
        v20 = v66;
        v19[9] = 0;
        *v19 = v20;
        v19[1] = v67;
        v19[2] = v68;
        v19[3] = v69;
        v19[4] = v70;
        v19[5] = v71;
        v19[6] = v72;
        v21 = v74 - (char *)((uint8_t *)v73);
        v19[8] = 0;
        v12 = v21 >> 2;
        v19[7] = 0;
        if ( v12 != 0 )
        {
          if ( v12 > 0x3FFFFFFF )
            goto LABEL_68;
          v57 = 4 * v12;
          v22 = (char *)opNew(4 * v12);
          v23 = v57;
        }
        else
        {
          v23 = 0;
          v22 = nullptr;
        }
        v19[7] = (uint32_t)(uintptr_t)(v22);
        v19[8] = (uint32_t)(uintptr_t)(v22);
        v19[9] = (uint32_t)(uintptr_t)(&v22[v23]);
        v24 = v73;
        v25 = 0;
        v26 = (v74 - (char *)((uint8_t *)v73)) >> 2;
        if ( v26 != 0 )
        {
          v51 = 4 * v26;
          memmove(v22, v73, 4 * v26);
          v24 = v73;
          v25 = v51;
        }
        v19[8] = (uint32_t)(uintptr_t)(&v22[v25]);
        v27 = a1;
        v28 = *(uint32_t *)(a1 + 140);
      }
      else
      {
        v24 = v73;
        v28 = 0;
        v27 = a1;
      }
      *(uint32_t *)(v27 + 140) = v28 + 40;
    }
  }
  if ( v24 != nullptr )
    opDelete(v24);
}

// ----------------------------------------------------------------------------
// Function: sub_664E00  (binary VA: 0x664e00)
// Original: sub_664E00
// ----------------------------------------------------------------------------
char * sub_664E00(int a1, int a2, int a3)
{
  char *v3;
  char *result;
  char *v5;
  uint32_t *v6;
  bool v7;
  char *src;
  char *dest;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  void *v13;
  char *v14;
  void *v15;
  size_t n;
  char *v17;
  int v18;
  uint32_t *v19;
  char *v20;
  char *v21;
  int v22;
  char *v23;
  uint8_t *v24;
  size_t v25;
  char *v26;
  int v27;
  char *v28;

  v3 = *(char **)(a1 + 136);
  result = *(char **)(a1 + 140);
  while ( v3 != result )
  {
    if ( *(uint32_t *)v3 == a2 && *((uint32_t *)v3 + 1) == a3 )
    {
      v28 = v3 + 40;
      if ( v3 + 40 != result )
      {
        v22 = -858993459 * ((result - v28) >> 3);
        if ( v22 > 0 )
        {
          v5 = v3;
          v23 = v3;
          do
          {
            src = *((char **)v5 + 17);
            *(uint32_t *)v5 = *((uint32_t *)v5 + 10);
            *((uint32_t *)v5 + 1) = *((uint32_t *)v5 + 11);
            *((uint32_t *)v5 + 2) = *((uint32_t *)v5 + 12);
            *((uint32_t *)v5 + 3) = *((uint32_t *)v5 + 13);
            *((uint32_t *)v5 + 4) = *((uint32_t *)v5 + 14);
            *((uint32_t *)v5 + 5) = *((uint32_t *)v5 + 15);
            *((uint32_t *)v5 + 6) = *((uint32_t *)v5 + 16);
            v18 = *((uint32_t *)v5 + 18);
            dest = *((char **)v5 + 7);
            v10 = (v18 - (int)(uintptr_t)(src)) >> 2;
            v11 = ((int32_t)(*((uint32_t *)v5 + 9) - (int)(uintptr_t)(dest))) >> 2;
            if ( v10 > v11 )
            {
              if ( v10 != 0 )
              {
                if ( v10 > 0x3FFFFFFF )
                  sub_18FFEE0(v5 + 40, v11);
                v25 = 4 * v10;
                v21 = (char *)opNew(4 * v10);
                memmove(v21, src, 4 * v10);
                v17 = v21;
              }
              else
              {
                v25 = 0;
                v17 = nullptr;
              }
              v13 = *((void **)v5 + 7);
              v6 = (uint32_t *)(v23 + 28);
              v14 = (char *)(v5 - v23);
              if ( v13 != nullptr )
              {
                v20 = v17;
                opDelete(v13);
                v17 = v20;
                v6 = (uint32_t *)(v23 + 28);
              }
              *(uint32_t *)((char *)v6 + (uint32_t)(uintptr_t)(v14)) = (uint32_t)(uintptr_t)(v17);
              dest = &v17[v25];
              *(uint32_t *)((char *)v6 + (uint32_t)(uintptr_t)(v14) + 8) = (uint32_t)(uintptr_t)(&v17[v25]);
            }
            else
            {
              v24 = *((uint8_t **)v5 + 8);
              v12 = (v24 - (uint8_t *)(dest)) >> 2;
              if ( v10 <= v12 )
              {
                if ( v10 != 0 )
                {
                  n = 4 * v10;
                  memmove(dest, src, n);
                  v6 = (uint32_t *)(v23 + 28);
                  dest = (char *)(n + *((uint32_t *)v5 + 7));
                }
                else
                {
                  v6 = (uint32_t *)(v23 + 28);
                }
              }
              else
              {
                v26 = &src[4 * v12];
                v27 = (v24 - (uint8_t *)(dest)) >> 2;
                v6 = (uint32_t *)(v23 + 28);
                if ( v27 != 0 )
                {
                  memmove(dest, src, 4 * v27);
                  v6 = (uint32_t *)(v23 + 28);
                  dest = *((char **)v5 + 7);
                  v24 = *((uint8_t **)v5 + 8);
                  v26 = (char *)(*(uint32_t *)&v28[v5 - v23 + 28] + ((v24 - (uint8_t *)(dest)) & 0xFFFFFFFC));
                  v18 = *(uint32_t *)&v28[v5 - v23 + 32];
                }
                if ( (v18 - (int)(uintptr_t)(v26)) >> 2 != 0 )
                {
                  v19 = v6;
                  memmove(v24, v26, 4 * ((v18 - (int)(uintptr_t)(v26)) >> 2));
                  v6 = v19;
                  dest = (char *)(*(uint32_t *)((char *)v19  + ((uintptr_t)(v5) - (uintptr_t)(v23))) + 4 * v10);
                }
                else
                {
                  dest += 4 * v10;
                }
              }
            }
            v7 = v22-- == 1;
            *(uint32_t *)((char *)v6  + ((uintptr_t)(v5) - (uintptr_t)(v23 ))+ 4) = (uint32_t)(uintptr_t)(dest);
            v5 += 40;
          }
          while ( !v7 );
          v3 = v23;
          result = *(char **)(a1 + 140);
        }
      }
      *(uint32_t *)(a1 + 140) = (uint32_t)(uintptr_t)(result - 40);
      v15 = *((void **)result - 3);
      result -= 40;
      if ( v15 != nullptr )
      {
        opDelete(v15);
        result = *(char **)(a1 + 140);
      }
    }
    else
    {
      v3 += 40;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_665100  (binary VA: 0x665100)
// Original: sub_665100
// ----------------------------------------------------------------------------
char * sub_665100(int a1, int *a2)
{
  return sub_664E00(a1, *a2, a2[1]);
}

// ----------------------------------------------------------------------------
// Function: sub_665130  (binary VA: 0x665130)
// Original: sub_665130
// ----------------------------------------------------------------------------
int * sub_665130(int a1, int a2, int a3, uint8_t *a4)
{
  int *v4;
  int *v5;
  int *v6;

  v4 = *(int **)(a1 + 136);
  v5 = *(int **)(a1 + 140);
  if ( v4 != v5 )
  {
    while ( 1 )
    {
      v6 = v4;
      if ( *v4 == a2 && v4[1] == a3 )
        break;
      v4 += 10;
      if ( v5 == v4 )
        goto LABEL_8;
    }
    *a4 = 1;
    return v6;
  }
LABEL_8:
  *a4 = 0;
  v6 = (int *)(&dword_20D5EE0);
  if ( byte_20D5EC0 != 0 || _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5EC0) == 0 )
    return v6;
  dword_20D5EE0 = -1;
  dword_20D5EE4 = -1;
  dword_20D5EE8 = 0;
  dword_20D5EEC = 0;
  dword_20D5EF0 = 0;
  dword_20D5EF4 = 1092616192;
  dword_20D5EF8 = 0;
  dword_20D5EFC = 0;
  dword_20D5F00 = 0;
  dword_20D5F04 = 0;
  _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5EC0);
  __cxa_atexit((void (*)(void *))sub_67DA10, &dword_20D5EE0, &unk_20D1280);
  return (int *)(&dword_20D5EE0);
}

// ----------------------------------------------------------------------------
// Function: sub_665250  (binary VA: 0x665250)
// Original: sub_665250
// ----------------------------------------------------------------------------
int sub_665250(int a1, int a2, int a3)
{
  int result;
  int v4;

  for ( result = *(uint32_t *)(a1 + 64); a1 + 56 != result; result = sub_19048E0(v4) )
  {
    v4 = result;
    (***(void (****)(uint32_t, int, int))(result + 16))(*(uint32_t *)(result + 16), a2, a3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6652B0  (binary VA: 0x6652b0)
// Original: sub_6652B0
// ----------------------------------------------------------------------------
int sub_6652B0(int a1, int a2, char a3)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204DEC8);
  *(uint32_t *)(a1 + 4) = a2;
  *(uint32_t *)(a1 + 32) = a1 + 32;
  *(uint32_t *)(a1 + 36) = a1 + 32;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 108) = a1 + 100;
  *(uint32_t *)(a1 + 112) = a1 + 100;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 144) = a1 + 136;
  *(uint32_t *)(a1 + 148) = a1 + 136;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint8_t *)(a1 + 156) = a3;
  *(uint32_t *)(a1 + 64) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6653C0  (binary VA: 0x6653c0)
// Original: sub_6653C0
// ----------------------------------------------------------------------------
int sub_6653C0(int a1, void **a2)
{
  int v2;
  int v3;
  int v4;
  size_t n;
  int v6;
  const void *s1;
  int v8;
  int v10;
  void *s2;

  v2 = -1;
  v3 = *(uint32_t *)(a1 + 8);
  v4 = ((int32_t)(*(uint32_t *)(a1 + 12) - v3)) >> 2;
  if ( v4 != 0 )
  {
    v2 = 0;
    s2 = *a2;
    n = *((uint32_t *)*a2 - 3);
    v6 = 0;
    while ( 1 )
    {
      s1 = *(const void **)(v3 + 4 * v6);
      if ( n == *((uint32_t *)s1 - 3) )
      {
        v10 = v4;
        v8 = memcmp(s1, s2, n);
        v4 = v10;
        if ( v8 == 0 )
          break;
      }
      v6 = ++v2;
      if ( v2 == v4 )
        return -1;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_665450  (binary VA: 0x665450)
// Original: sub_665450
// ----------------------------------------------------------------------------
int sub_665450(int a1, float *a2, uint32_t *a3)
{
  int v4;
  float v5; // xmm6_4
  int v6;
  int v7;
  float v8; // xmm5_4
  float v9; // xmm4_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  int v13;
  int v14;
  int v15;
  int v16;
  float v17; // xmm0_4
  float v18; // xmm0_4
  int v19;
  float v20; // xmm0_4
  int result;
  int v22;
  uint32_t *v23;
  int v24;
  char v25;
  int v26;
  int v27;
  bool v28;
  int v29;
  char v30;
  int v31;
  int v32;
  int v33;
  int v34;
  uint32_t *v35;
  char v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;

  v41 = 2;
  v35 = a3 + 1;
  do
  {
    v4 = *(uint32_t *)(a1 + 88);
    v5 = *(float *)(a1 + 52);
    v6 = *(uint32_t *)(a1 + 92);
    v7 = *(uint32_t *)(a1 + 84);
    v8 = *(float *)(a1 + 40);
    v9 = *(float *)(a1 + 56);
    v10 = *(float *)(a1 + 44);
    v11 = *(float *)(a1 + 60);
    v12 = *(float *)(a1 + 48);
    v13 = (int)(float)((float)(*a2 - v5) / v8);
    if ( v13 > v7 )
      v13 = *(uint32_t *)(a1 + 84);
    v14 = 0;
    if ( v13 < 0 )
      v13 = 0;
    v37 = v13;
    v15 = (int)(float)((float)(a2[1] - v9) / v10);
    if ( v15 > v4 )
      v15 = *(uint32_t *)(a1 + 88);
    if ( v15 < 0 )
      v15 = 0;
    v39 = v15;
    v16 = (int)(float)((float)(a2[2] - v11) / v12);
    if ( v16 > v6 )
      v16 = *(uint32_t *)(a1 + 92);
    if ( v16 < 0 )
      v16 = 0;
    v34 = v16;
    v17 = (float)(a2[3] - v5) / v8;
    if ( (int)v17 <= v7 )
      v7 = (int)v17;
    if ( v7 < 0 )
      v7 = 0;
    v33 = v7;
    v18 = (float)(a2[4] - v9) / v10;
    if ( (int)v18 <= v4 )
      v4 = (int)v18;
    v19 = v4;
    if ( v4 < 0 )
      v19 = 0;
    v38 = v19;
    v20 = (float)(a2[5] - v11) / v12;
    result = (int)v20;
    if ( (int)v20 <= v6 )
      v6 = (int)v20;
    if ( v6 >= 0 )
      v14 = v6;
    v40 = v14;
    if ( v34 <= v14 )
    {
      v31 = a1;
      while ( 1 )
      {
        if ( v38 < v39 )
          goto LABEL_42;
        v32 = v39;
        do
        {
          if ( v33 < v37 )
            goto LABEL_41;
          v22 = v37;
          do
          {
            v23 = (uint32_t *)a3[2];
            v24 = v22 + *(uint32_t *)(v31 + 76) * v34 * *(uint32_t *)(v31 + 72) + *(uint32_t *)(v31 + 72) * v32;
            if ( v23 == nullptr )
            {
              v23 = a3 + 1;
LABEL_46:
              if ( (uint32_t *)a3[3] == v23 )
              {
                v28 = true;
                if ( v35 != v23 )
                  v28 = v24 < (int32_t)v23[4];
                v30 = v28;
                v29 = opNew(0x14u);
                if ( v29 != -16 )
                  *(uint32_t *)(v29 + 16) = v24;
                result = sub_1904970(v30, v29, v23, v35);
                ++a3[5];
              }
              else
              {
                result = sub_19048F0(v23);
                if ( v24 > (int32_t)*(uint32_t *)(result + 16) )
                  goto LABEL_48;
              }
              goto LABEL_40;
            }
            while ( 1 )
            {
              v26 = v23[4];
              if ( v24 >= v26 )
                break;
              result = v23[2];
              v25 = 1;
              if ( result == 0 )
                goto LABEL_38;
LABEL_35:
              v23 = (uint32_t *)result;
            }
            result = v23[3];
            v25 = 0;
            if ( result != 0 )
              goto LABEL_35;
LABEL_38:
            if ( v25 != 0 )
              goto LABEL_46;
            if ( v24 > v26 )
            {
LABEL_48:
              v36 = 1;
              if ( v35 != v23 )
                v36 = v24 < (int32_t)v23[4];
              v27 = opNew(0x14u);
              if ( v27 != -16 )
                *(uint32_t *)(v27 + 16) = v24;
              result = sub_1904970(v36, v27, v23, v35);
              ++a3[5];
            }
LABEL_40:
            ++v22;
          }
          while ( v22 <= v33 );
LABEL_41:
          ++v32;
        }
        while ( v32 <= v38 );
LABEL_42:
        if ( ++v34 > v40 )
        {
          a1 = v31;
          break;
        }
      }
    }
    --v41;
  }
  while ( v41 != 0 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_665700  (binary VA: 0x665700)
// Original: sub_665700
// ----------------------------------------------------------------------------
int sub_665700(int a1, float *a2, int *a3, int *a4, int *a5)
{
  float v5; // xmm1_4
  float v6; // xmm0_4
  int v7;
  int v8;
  int v9;
  float v10; // xmm1_4
  int v11;
  float v12; // xmm0_4

  v5 = a2[1] - *(float *)(a1 + 56);
  v6 = a2[2] - *(float *)(a1 + 60);
  v7 = (int)(float)((float)(*a2 - *(float *)(a1 + 52)) / *(float *)(a1 + 40));
  if ( v7 > (int32_t)*(uint32_t *)(a1 + 84) )
    v7 = *(uint32_t *)(a1 + 84);
  v8 = 0;
  if ( v7 < 0 )
    v7 = 0;
  *a3 = v7;
  v9 = *(uint32_t *)(a1 + 88);
  v10 = v5 / *(float *)(a1 + 44);
  if ( (int)v10 <= v9 )
    v9 = (int)v10;
  if ( v9 < 0 )
    v9 = 0;
  *a4 = v9;
  v11 = *(uint32_t *)(a1 + 92);
  v12 = v6 / *(float *)(a1 + 48);
  if ( (int)v12 <= v11 )
    v11 = (int)v12;
  if ( v11 >= 0 )
    v8 = v11;
  *a5 = v8;
  return *a3 + *(uint32_t *)(a1 + 76) * v8 * *(uint32_t *)(a1 + 72) + *(uint32_t *)(a1 + 72) * *a4;
}

// ----------------------------------------------------------------------------
// Function: sub_6657A0  (binary VA: 0x6657a0)
// Original: sub_6657A0
// ----------------------------------------------------------------------------
int sub_6657A0(int a1, float *a2)
{
  int v2;
  int v3;
  float v4; // xmm0_4
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  v2 = *(uint32_t *)(a1 + 72);
  v3 = (int)(float)((float)(*a2 - *(float *)(a1 + 52)) / *(float *)(a1 + 40));
  if ( v3 > (int32_t)*(uint32_t *)(a1 + 84) )
    v3 = *(uint32_t *)(a1 + 84);
  v5 = *(uint32_t *)(a1 + 88);
  v4 = a2[1] - *(float *)(a1 + 56);
  if ( (int)(float)(v4 / *(float *)(a1 + 44)) <= v5 )
    v5 = (int)(float)(v4 / *(float *)(a1 + 44));
  v6 = (int)(float)((float)(a2[2] - *(float *)(a1 + 60)) / *(float *)(a1 + 48));
  if ( v6 > (int32_t)*(uint32_t *)(a1 + 92) )
    v6 = *(uint32_t *)(a1 + 92);
  v7 = 0;
  if ( v6 < 0 )
    v6 = 0;
  v8 = *(uint32_t *)(a1 + 76) * v2 * v6;
  if ( v5 < 0 )
    v5 = 0;
  v9 = v8 + v2 * v5;
  if ( v3 >= 0 )
    v7 = v3;
  return v7 + v9;
}

// ----------------------------------------------------------------------------
// Function: sub_665840  (binary VA: 0x665840)
// Original: sub_665840
// ----------------------------------------------------------------------------
bool sub_665840()
{
  bool result;

  result = true;
  if ( dword_20D5EB0 != 0 )
    return *(uint32_t *)(dword_20D5EB0 + 20) == 4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_665890  (binary VA: 0x665890)
// Original: sub_665890
// ----------------------------------------------------------------------------
int sub_665890(int a1, uint8_t a2, int a3)
{
  int result;
  int v4;
  int v5;
  int v6;
  int v7;

  result = a2;
  v4 = *(uint32_t *)(a1 + 108);
  v5 = a1 + 100;
  if ( v4 != a1 + 100 )
  {
    if ( a2 != 0 )
    {
      do
      {
        v7 = *(uint32_t *)(v4 + 16);
        if ( v7 != 0 )
          G4_VCALL<void>(v7, 8, a3);
        result = sub_19048E0(v4);
        v4 = result;
      }
      while ( v5 != result );
    }
    else
    {
      do
      {
        v6 = *(uint32_t *)(v4 + 16);
        if ( v6 != 0 )
          G4_VCALL<void>(v6, 12, a3);
        result = sub_19048E0(v4);
        v4 = result;
      }
      while ( v5 != result );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_665920  (binary VA: 0x665920)
// Original: sub_665920
// ----------------------------------------------------------------------------
uint32_t * sub_665920(uint32_t *a1, int a2, float *a3, float a4)
{
  float v4; // xmm2_4
  float v5; // xmm1_4
  uint32_t *result;
  float v7; // xmm0_4
  float v8; // xmm4_4
  float v9; // xmm5_4
  float v10; // xmm6_4
  float v11; // xmm3_4
  float v12; // xmm2_4
  float v13; // xmm1_4
  int v14;
  bool v15; // cc
  int v16;
  uint32_t *v17;
  int v18;
  uint32_t *v19;
  int v20;
  uint32_t *v21;
  typedef size_t _g4_t_v22;
  typedef int _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26;
  typedef float _g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef uint32_t *_g4_t_v30;
  typedef int _g4_t_v31;
  typedef uint32_t *_g4_t_v32;
  typedef uint32_t _g4_t_v33[3];
  typedef uint32_t _g4_t_v34[2];
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (0u + sizeof(_g4_t_v22)) > _g4_s0 ? (0u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v23)) > _g4_s1 ? (4u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v24)) > _g4_s2 ? (16u + sizeof(_g4_t_v24)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v25)) > _g4_s3 ? (32u + sizeof(_g4_t_v25)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v26)) > _g4_s4 ? (48u + sizeof(_g4_t_v26)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v27)) > _g4_s5 ? (64u + sizeof(_g4_t_v27)) : _g4_s5,
    _g4_s7 = (80u + sizeof(_g4_t_v28)) > _g4_s6 ? (80u + sizeof(_g4_t_v28)) : _g4_s6,
    _g4_s8 = (96u + sizeof(_g4_t_v29)) > _g4_s7 ? (96u + sizeof(_g4_t_v29)) : _g4_s7,
    _g4_s9 = (116u + sizeof(_g4_t_v30)) > _g4_s8 ? (116u + sizeof(_g4_t_v30)) : _g4_s8,
    _g4_s10 = (120u + sizeof(_g4_t_v31)) > _g4_s9 ? (120u + sizeof(_g4_t_v31)) : _g4_s9,
    _g4_s11 = (124u + sizeof(_g4_t_v32)) > _g4_s10 ? (124u + sizeof(_g4_t_v32)) : _g4_s10,
    _g4_s12 = (128u + sizeof(_g4_t_v33)) > _g4_s11 ? (128u + sizeof(_g4_t_v33)) : _g4_s11,
    _g4_s13 = (140u + sizeof(_g4_t_v34)) > _g4_s12 ? (140u + sizeof(_g4_t_v34)) : _g4_s12,
    _g4_s14 = (148u + sizeof(_g4_t_v35)) > _g4_s13 ? (148u + sizeof(_g4_t_v35)) : _g4_s13,
    _g4_s15 = (152u + sizeof(_g4_t_v36)) > _g4_s14 ? (152u + sizeof(_g4_t_v36)) : _g4_s14,
    _g4_s16 = (156u + sizeof(_g4_t_v37)) > _g4_s15 ? (156u + sizeof(_g4_t_v37)) : _g4_s15,
    _g4_s17 = (160u + sizeof(_g4_t_v38)) > _g4_s16 ? (160u + sizeof(_g4_t_v38)) : _g4_s16,
    _g4_s18 = (164u + sizeof(_g4_t_v39)) > _g4_s17 ? (164u + sizeof(_g4_t_v39)) : _g4_s17,
    _g4_s19 = (168u + sizeof(_g4_t_v40)) > _g4_s18 ? (168u + sizeof(_g4_t_v40)) : _g4_s18,
    _g4_s20 = (172u + sizeof(_g4_t_v41)) > _g4_s19 ? (172u + sizeof(_g4_t_v41)) : _g4_s19
  };
  alignas(16) uint8_t _g4_sf[_g4_s20];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 0u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 4u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 32u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 48u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 64u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 80u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 96u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 116u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 120u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 124u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 128u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 140u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 148u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 152u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 156u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 160u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 164u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 168u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 172u);

  v4 = a3[1];
  v5 = a3[2];
  result = (uint32_t *)a1[35];
  v7 = fminf(fmaxf(a4, 0.0), 300.0);
  v8 = v7 + *a3;
  v9 = v7 + v4;
  v10 = v7 + v5;
  v11 = *a3 - v7;
  v12 = v4 - v7;
  v13 = v5 - v7;
  if ( result != nullptr )
  {
    v14 = (int)(uintptr_t)(a1 + 34);
    do
    {
      while ( (int32_t)result[4] >= a2 )
      {
        v14 = (int)(uintptr_t)(result);
        result = (uint32_t *)result[2];
        if ( result == nullptr )
          goto LABEL_6;
      }
      result = (uint32_t *)result[3];
    }
    while ( result != nullptr );
LABEL_6:
    if ( a1 + 34 != (uint32_t *)v14 )
    {
      if ( (int32_t)*(uint32_t *)(v14 + 16) > a2 )
      {
        v37 = 2139095039;
        v38 = 2139095039;
        v39 = -8388609;
        v40 = -8388609;
        v41 = -8388609;
        v15 = a2 < (int32_t)*(uint32_t *)(v14 + 16);
        v35 = a2;
        v36 = 2139095039;
        v32 = a1 + 33;
        if ( v15 )
        {
          if ( v14 != a1[36] )
          {
            v24 = v13;
            v25 = v12;
            v26 = v11;
            v29 = v8;
            v28 = v9;
            v27 = v10;
            v16 = sub_1904940(v14);
            v17 = a1 + 34;
            v18 = v14;
            if ( a2 > (int32_t)*(uint32_t *)(v16 + 16) )
            {
              if ( *(uint32_t *)(v16 + 12) != 0 )
              {
LABEL_12:
                v30 = v17;
                v31 = v18;
                v19 = (uint32_t *)opNew(0x2Cu);
                v14 = (int)(uintptr_t)(v19);
                if ( v19 != (uint32_t *)-16 )
                {
                  v19[4] = v35;
                  v19[5] = v36;
                  v19[6] = v37;
                  v19[7] = v38;
                  v19[8] = v39;
                  v19[9] = v40;
                  v19[10] = v41;
                }
                v24 = v13;
                v25 = v12;
                v26 = v11;
                v29 = v8;
                v28 = v9;
                v27 = v10;
                result = (uint32_t *)sub_1904970(1, v19, v31, v30);
                ++a1[38];
                goto LABEL_15;
              }
              result = sub_6589E0(v34, (int)(uintptr_t)(v32), 0, v16, &v35);
              goto LABEL_21;
            }
            v21 = a1 + 33;
LABEL_26:
            v24 = v13;
            v25 = v12;
            v26 = v11;
            v29 = v8;
            v28 = v9;
            v27 = v10;
            result = (uint32_t *)sub_65B200((int)(uintptr_t)(v33), v21, &v35);
            v14 = v33[0];
            goto LABEL_15;
          }
          v23 = v14;
          v22 = v14;
          v21 = a1 + 33;
        }
        else
        {
          if ( v14 != a1[37] )
          {
            v24 = v13;
            v25 = v12;
            v26 = v11;
            v29 = v8;
            v28 = v9;
            v27 = v10;
            v18 = sub_19048E0(v14);
            v17 = a1 + 34;
            if ( a2 >= (int32_t)*(uint32_t *)(v18 + 16) )
            {
              result = (uint32_t *)sub_65B200((int)(uintptr_t)(v33), v32, &v35);
              v14 = v33[0];
              goto LABEL_16;
            }
            if ( *(uint32_t *)(v14 + 12) != 0 )
              goto LABEL_12;
            result = sub_6589E0(v34, (int)(uintptr_t)(v32), 0, v14, &v35);
LABEL_21:
            v14 = v34[0];
LABEL_15:
            v13 = v24;
            v12 = v25;
            v11 = v26;
            v8 = v29;
            v9 = v28;
            v10 = v27;
            goto LABEL_16;
          }
          v23 = v14;
          v22 = 0;
          v21 = a1 + 33;
        }
LABEL_25:
        v24 = v13;
        v25 = v12;
        v26 = v11;
        v29 = v8;
        v28 = v9;
        v27 = v10;
        result = sub_6589E0(v34, (int)(uintptr_t)(v21), v22, v23, &v35);
        v14 = v34[0];
        goto LABEL_15;
      }
LABEL_16:
      *(float *)(v14 + 20) = v11;
      *(float *)(v14 + 24) = v12;
      *(float *)(v14 + 28) = v13;
      *(float *)(v14 + 32) = v8;
      *(float *)(v14 + 36) = v9;
      *(float *)(v14 + 40) = v10;
      return result;
    }
  }
  v20 = a1[38];
  v35 = a2;
  v36 = 2139095039;
  v37 = 2139095039;
  v38 = 2139095039;
  v39 = -8388609;
  v40 = -8388609;
  v41 = -8388609;
  v21 = a1 + 33;
  if ( v20 == 0 || a2 <= (int32_t)*(uint32_t *)(a1[37] + 16) )
    goto LABEL_26;
  v23 = a1[37];
  v22 = 0;
  goto LABEL_25;
}

// ----------------------------------------------------------------------------
// Function: sub_665E70  (binary VA: 0x665e70)
// Original: sub_665E70
// ----------------------------------------------------------------------------
void sub_665E70(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  void *v4;

  v2 = (uint32_t *)a1[35];
  if ( v2 != nullptr )
  {
    v3 = a1 + 34;
    do
    {
      while ( (int32_t)v2[4] >= a2 )
      {
        v3 = v2;
        v2 = (uint32_t *)v2[2];
        if ( v2 == nullptr )
          goto LABEL_6;
      }
      v2 = (uint32_t *)v2[3];
    }
    while ( v2 != nullptr );
LABEL_6:
    if ( a1 + 34 != v3 && (int32_t)v3[4] <= a2 )
    {
      v4 = (void *)sub_1904AE0(v3, a1 + 34);
      opDelete(v4);
      --a1[38];
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_665EF0  (binary VA: 0x665ef0)
// Original: sub_665EF0
// ----------------------------------------------------------------------------
int sub_665EF0(int a1, float *a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  float v7; // xmm0_4
  int v8;
  int v9;
  char **v10;
  char *v11;
  char *v12;
  int v13;
  uint32_t *v14;

  result = 0;
  v3 = *(uint32_t *)(a1 + 64);
  if ( v3 != 0 )
  {
    v4 = (int)(float)((float)(*a2 - *(float *)(a1 + 52)) / *(float *)(a1 + 40));
    if ( v4 > (int32_t)*(uint32_t *)(a1 + 84) )
      v4 = *(uint32_t *)(a1 + 84);
    v5 = (int)(float)((float)(a2[1] - *(float *)(a1 + 56)) / *(float *)(a1 + 44));
    if ( v5 > (int32_t)*(uint32_t *)(a1 + 88) )
      v5 = *(uint32_t *)(a1 + 88);
    v6 = *(uint32_t *)(a1 + 92);
    v7 = (float)(a2[2] - *(float *)(a1 + 60)) / *(float *)(a1 + 48);
    if ( (int)v7 <= v6 )
      v6 = (int)v7;
    v8 = 0;
    if ( v4 < 0 )
      v4 = 0;
    if ( v6 < 0 )
      v6 = 0;
    v9 = *(uint32_t *)(a1 + 76) * *(uint32_t *)(a1 + 72) * v6;
    if ( v5 >= 0 )
      v8 = v5;
    v10 = (char **)(v3 + 12 * (*(uint32_t *)(a1 + 72) * v8 + v9 + v4));
    v11 = v10[1];
    v12 = *v10;
    result = 1;
    if ( (unsigned int)(v11 - v12) >> 2 != 0 && v12 != v11 )
    {
      v13 = *(uint32_t *)(a1 + 32);
      if ( a1 + 32 != v13 )
      {
LABEL_20:
        while ( 1 )
        {
          v14 = *(uint32_t **)(a1 + 32);
          if ( *(uint32_t *)(v13 + 8) != *(uint32_t *)v12 )
            break;
          v12 += 4;
          if ( v11 == v12 )
            return 1;
        }
        while ( 1 )
        {
          v14 = (uint32_t *)*v14;
          if ( (uint32_t *)(a1 + 32) == v14 )
            break;
          if ( v14[2] == *(uint32_t *)v12 )
          {
            v12 += 4;
            if ( v11 != v12 )
              goto LABEL_20;
            return 1;
          }
        }
      }
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_665FF0  (binary VA: 0x665ff0)
// Original: sub_665FF0
// ----------------------------------------------------------------------------
uint32_t * sub_665FF0(uint32_t *a1, int a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204DED8);
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = a2;
  a1[12] = 0;
  a1[13] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_666030  (binary VA: 0x666030)
// Original: sub_666030
// ----------------------------------------------------------------------------
void sub_666030(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_666030)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_666800  (binary VA: 0x666800)
// Original: sub_666800
// ----------------------------------------------------------------------------
int sub_666800(uint32_t *a1)
{
  char v1; // bp
  int v2;
  char v3;
  int *v4;
  int v5;
  int v6;
  int v7;
  int *v8;
  int v9;
  int v10;
  int result;
  int v12;
  char v13;
  int v14;

  v1 = byte_20D5F40;
  v2 = a1[18] == 0;
  v3 = byte_20D5F40;
  a1[18] = v2;
  v14 = v2;
  if ( v3 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5F40) != 0 )
    {
      sub_6596A0();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5F40);
      __cxa_atexit((void (*)(void *))sub_67FF30, &dword_20D5F60, &unk_20D1280);
    }
    v14 = a1[18];
    v1 = byte_20D5F40;
  }
  v13 = byte_20D5F64;
  v4 = nullptr;
  if ( byte_20D5F64 == 0 )
    v4 = (int *)(&dword_20D5F60);
  v5 = v4[5];
  v6 = v4[6];
  v7 = 0;
  if ( v5 != v6 )
  {
    v7 = v5;
    if ( *(uint32_t *)(v5 + 16) != v2 )
    {
      while ( 1 )
      {
        v7 += 36;
        if ( v7 == v6 )
          break;
        if ( *(uint32_t *)(v7 + 16) == v2 )
          goto LABEL_10;
      }
      v7 = 0;
    }
  }
LABEL_10:
  a1[14] = v7;
  if ( v1 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5F40) != 0 )
    {
      sub_6596A0();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5F40);
      __cxa_atexit((void (*)(void *))sub_67FF30, &dword_20D5F60, &unk_20D1280);
    }
    v13 = byte_20D5F64;
  }
  v8 = nullptr;
  if ( v13 == 0 )
    v8 = (int *)(&dword_20D5F60);
  v9 = v8[5];
  v10 = v8[6];
  result = 0;
  if ( v10 != v9 )
  {
    result = v9;
    v12 = v14 == 0;
    if ( v12 != *(uint32_t *)(v9 + 16) )
    {
      while ( 1 )
      {
        result += 36;
        if ( v10 == result )
          break;
        if ( v12 == *(uint32_t *)(result + 16) )
          goto LABEL_19;
      }
      result = 0;
    }
  }
LABEL_19:
  a1[15] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_666980  (binary VA: 0x666980)
// Original: sub_666980
// ----------------------------------------------------------------------------
int sub_666980(int a1)
{
  int result;

  result = dword_20BAD70;
  if ( dword_20BAD70 != -1 )
  {
    result = dword_20D90F0 + 540 * dword_20BAD70;
    if ( *(uint8_t *)(result + 290) != 0 && *(uint32_t *)(a1 + 56) != 0 )
    {
      sub_666800((uint32_t *)a1);
      if ( *(uint32_t *)(a1 + 56) == 0 )
        return result;
      (*(void (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 8) + 112))(*(uint32_t *)(a1 + 8), *(uint32_t *)(a1 + 56));
      return ((glitch::video::IVideoDriver::clearBuffers(*(glitch::video::IVideoDriver::Self **)(a1 + 8), -1)), (int)0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_666A10  (binary VA: 0x666a10)
// Original: sub_666A10
// ----------------------------------------------------------------------------
glitch::video::CVertexStreams::Self * sub_666A10(int a1, int a2, int a3, int a4, int a5)
{
  return (glitch::video::CVertexStreams::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_666a10)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_666BE0  (binary VA: 0x666be0)
// Original: sub_666BE0
// ----------------------------------------------------------------------------
int sub_666BE0(int a1)
{
  int result;
  int v2;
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
  int v13;
  int v14;
  int v15;
  typedef volatile int32_t *_g4_t_v16;
  typedef int _g4_t_v17[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v16)) > _g4_s0 ? (12u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v17)) > _g4_s1 ? (16u + sizeof(_g4_t_v17)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);

  result = dword_20BAD70;
  if ( dword_20BAD70 != -1 )
  {
    result = dword_20D90F0 + 540 * dword_20BAD70;
    if ( *(uint8_t *)(result + 290) != 0 && *(uint32_t *)(a1 + 56) != 0 )
    {
      (*(void (**)(volatile int32_t **, int))(**(uint32_t **)(a1 + 8) + 116))(&v16, (int)(uintptr_t)(*(uint32_t **)(a1 + 8)));
      if ( v16 != nullptr )
        sub_5459C0(v16);
      glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_float_id_7a7507(
        *(glitch::video::CGlobalMaterialParameterManager::Self **)(a1 + 4),
        *(uint16_t *)(a1 + 68),
        0u,
        (uint32_t *)(v17));
      if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 317) != 0 )
      {
        v2 = *(uint32_t *)(a1 + 12);
        v3 = *(uint32_t *)(v2 + 20);
        v4 = *(uint32_t *)(v2 + 24);
        v5 = 0;
        if ( v3 != v4 )
        {
          v5 = v3;
          if ( *(uint32_t *)(v3 + 16) != 2 )
          {
            while ( 1 )
            {
              v5 += 36;
              if ( v5 == v4 )
                break;
              if ( *(uint32_t *)(v5 + 16) == 2 )
                goto LABEL_13;
            }
            v5 = 0;
          }
        }
LABEL_13:
        sub_666A10(a1, **(uint32_t **)(*(uint32_t *)(a1 + 56) + 4), 0, v5, 2);
        v6 = *(uint32_t *)(a1 + 12);
        v7 = 0;
        v8 = *(uint32_t *)(v6 + 20);
        v9 = *(uint32_t *)(v6 + 24);
        v10 = 0;
        if ( v8 != v9 )
        {
          v11 = *(uint32_t *)(v8 + 16);
          v7 = v8;
          if ( v11 == 3 )
            goto LABEL_20;
          while ( 1 )
          {
            v7 += 36;
            if ( v7 == v9 )
              break;
            if ( *(uint32_t *)(v7 + 16) == 3 )
              goto LABEL_19;
          }
          v7 = 0;
LABEL_19:
          v10 = v8;
          if ( v11 != 2 )
          {
LABEL_20:
            v10 = v8;
            while ( 1 )
            {
              v10 += 36;
              if ( v10 == v9 )
                break;
              if ( *(uint32_t *)(v10 + 16) == 2 )
                goto LABEL_24;
            }
            v10 = 0;
          }
        }
LABEL_24:
        sub_666A10(a1, **(uint32_t **)(v10 + 4), 0, v7, 3);
        v12 = *(uint32_t *)(a1 + 12);
        v13 = *(uint32_t *)(v12 + 20);
        v14 = *(uint32_t *)(v12 + 24);
        v15 = 0;
        if ( v14 != v13 )
        {
          v15 = v13;
          if ( *(uint32_t *)(v13 + 16) != 3 )
          {
            while ( 1 )
            {
              v15 += 36;
              if ( v14 == v15 )
                break;
              if ( *(uint32_t *)(v15 + 16) == 3 )
                goto LABEL_30;
            }
            v15 = 0;
          }
        }
LABEL_30:
        sub_666A10(a1, **(uint32_t **)(*(uint32_t *)(a1 + 56) + 4), **(uint32_t **)(v15 + 4), 0, 5);
      }
      else
      {
        sub_666A10(a1, **(uint32_t **)(*(uint32_t *)(a1 + 56) + 4), 0, 0, 1);
      }
      glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_intrusive_ptr_video_ITex_4a91ce(
        *(glitch::video::CGlobalMaterialParameterManager::Self **)(a1 + 4),
        *(uint16_t *)(a1 + 24),
        0,
        **(uint32_t **)(*(uint32_t *)(a1 + 56) + 4));
      return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_intrusive_ptr_video_ITex_4a91ce(
               *(glitch::video::CGlobalMaterialParameterManager::Self **)(a1 + 4),
               *(uint16_t *)(a1 + 28),
               0,
               *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 56) + 4) + 4));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_666E30  (binary VA: 0x666e30)
// Original: sub_666E30
// ----------------------------------------------------------------------------
glitch::video::CVertexStreams::Self * sub_666E30(int a1)
{
  glitch::video::CVertexStreams::Self *result;

  result = (glitch::video::CVertexStreams::Self *)dword_20BAD70;
  if ( dword_20BAD70 != -1 )
  {
    result = (glitch::video::CVertexStreams::Self *)(dword_20D90F0 + 540 * dword_20BAD70);
    if ( *((uint8_t *)result + 290) != 0 && *(uint32_t *)(a1 + 56) != 0 )
      return sub_666A10(a1, **(uint32_t **)(*(uint32_t *)(a1 + 56) + 4), 0, *(uint32_t *)(a1 + 64), 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_666EB0  (binary VA: 0x666eb0)
// Original: sub_666EB0
// ----------------------------------------------------------------------------
float * sub_666EB0(float *a1, float *a2)
{
  float v3; // xmm2_4
  float v4; // xmm3_4
  float v5; // xmm0_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm5_4
  float v9; // xmm3_4

  v3 = a2[1];
  v4 = a2[2];
  v5 = (float)((float)(*(float *)&dword_20BAE34 * v3) + (float)(*(float *)&dword_20BAE28 * *a2))
     + (float)(*(float *)&dword_20BAE40 * v4);
  v6 = (float)(*(float *)&dword_20BAE30 * v3) + (float)(*(float *)&dword_20BAE24 * *a2);
  v7 = (float)(v3 * *(float *)&dword_20BAE2C) + (float)(*a2 * *(float *)&dword_20BAE20);
  v8 = *(float *)&dword_20BAE3C * v4;
  v9 = v4 * *(float *)&dword_20BAE38;
  a1[2] = v5;
  a1[1] = v6 + v8;
  *a1 = v7 + v9;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_666F60  (binary VA: 0x666f60)
// Original: sub_666F60
// ----------------------------------------------------------------------------
uint32_t * sub_666F60(uint32_t *a1, int *a2)
{
  int v3;
  int v4;

  v3 = a2[2];
  v4 = *a2;
  a1[1] = a2[1];
  *a1 = v4;
  a1[2] = v3;
  a1[3] = 1065353216;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_666FA0  (binary VA: 0x666fa0)
// Original: sub_666FA0
// ----------------------------------------------------------------------------
uint32_t * sub_666FA0(uint32_t *a1, int a2)
{
  *a1 = -1;
  a1[1] = -1;
  a1[2] = *(uint32_t *)(a2 + 464);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_666FC0  (binary VA: 0x666fc0)
// Original: sub_666FC0
// ----------------------------------------------------------------------------
float * sub_666FC0(float *a1, int a2, uint32_t *a3, float a4, float a5, char a6, int a7, float a8)
{
  float v8; // xmm2_4
  float v9; // xmm1_4
  int v10;
  float v11; // xmm3_4
  float v12; // xmm0_4
  float v14; // xmm1_4
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  float v21;
  float v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  float v29;
  int v30;
  int v31;
  int v32;

  if ( a6 != 0 )
  {
    v22 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*a3 + 316))(*a3);
    v29 = v22;
    v21 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*a3 + 320))(*a3);
    v8 = -(float)((float)(a4 * (float)(v21 - v29)) + v29);
    v9 = -(float)((float)(a5 * (float)(v21 - v29)) + v29);
  }
  else
  {
    v8 = -a4;
    v9 = -a5;
  }
  v10 = G4_VCALL<int>(*a3, 288, v15, v16, v17, v18, v19, v20, COERCE_FLOAT(LODWORD(v21)), COERCE_FLOAT(LODWORD(v9)), v23, v24, v25, COERCE_FLOAT(LODWORD(v8)), v26, v27, v28, COERCE_FLOAT(LODWORD(v29)), v30, v31, v32);
  v11 = *(float *)(v10 + 40);
  v12 = *(float *)(v10 + 56);
  v14 = (float)(a4 * v11) + v12;
  *a1 = v14;
  a1[1] = 1.0 / fmaxf((float)(v14 - v12) - (float)(a8 * v11), 0.01f);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_667110  (binary VA: 0x667110)
// Original: sub_667110
// ----------------------------------------------------------------------------
void sub_667110()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_667120  (binary VA: 0x667120)
// Original: sub_667120
// ----------------------------------------------------------------------------
int sub_667120(int a1)
{
  _mm_storel_ps((double *)a1, g4_m128_from<__m128>(0LL));
  _mm_storeh_ps((double *)(a1 + 8), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 16), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 24), g4_m128_from<__m128>(0LL));
  *(uint32_t *)(a1 + 84) = 0;
  _mm_storel_ps((double *)(a1 + 32), g4_m128_from<__m128>(0LL));
  *(uint8_t *)(a1 + 88) = 0;
  _mm_storel_ps((double *)(a1 + 40), g4_m128_from<__m128>(0LL));
  *(uint8_t *)(a1 + 89) = 1;
  _mm_storel_ps((double *)(a1 + 48), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 56), g4_m128_from<__m128>(0LL));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_667160  (binary VA: 0x667160)
// Original: sub_667160
// ----------------------------------------------------------------------------
int sub_667160(int a1)
{
  int v1;
  int result;

  v1 = dword_20D90F0 + 540 * dword_20BAD70;
  *(float *)(a1 + 80) = (float)*(int *)(v1 + 56);
  if ( *(uint8_t *)(v1 + 52) == 0 )
    *(uint32_t *)(a1 + 80) = 0;
  *(float *)a1 = (float)*(int *)(v1 + 60);
  result = dword_20D90F0 + 540 * dword_20BAD70;
  *(uint32_t *)(a1 + 72) = *(uint32_t *)(result + 76);
  *(float *)(a1 + 76) = (float)*(int *)(result + 80);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6671E0  (binary VA: 0x6671e0)
// Original: sub_6671E0
// ----------------------------------------------------------------------------
void sub_6671E0(float *a1)
{
  double v1; // xmm2_8
  double v2; // xmm7_8
  double v3; // xmm4_8
  double v4; // xmm3_8
  double v5; // xmm1_8
  int v6;
  double v7; // xmm0_8
  double v8; // xmm2_8
  double i; // xmm0_8
  double v10; // xmm2_8
  double v11; // xmm0_8
  float v12; // xmm2_4
  float v13; // xmm1_4
  double v14;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  double v20;
  double v21;

  v1 = a1[1];
  v2 = *a1;
  v3 = a1[3];
  v4 = a1[2];
  v16 = (v3 - v4) * (v1 * v2);
  v15 = v3 * v4 * (v1 - v2);
  v5 = 1.0 / (v16 / v15 + 1.0);
  if ( fabs(v1 - v4) <= 0.000001 )
  {
    v12 = 0.0;
  }
  else
  {
    v6 = 31;
    v18 = (v4 + v1) * 0.5;
    v14 = (v1 + v2) / (v1 - v2);
    v7 = (v1 * v2 + v1 * v2) / ((v2 - v1) * v18);
    v8 = (v3 * v4 + v3 * v4) / ((v4 - v3) * v18) + (v3 + v4) / (v3 - v4);
    v21 = -2.0 * v8;
    v20 = v8 + -1.0;
    v19 = 1.0 / -(v7 + v14 + v8);
    v17 = v16 / v15;
    for ( i = v17; ; i = v17 )
    {
      --v6;
      v10 = v5 + -1.0 + i * v5;
      v11 = ((1.0 - v10) * v20 + v21) * v19;
      if ( v6 == 0 || fabs(v5 - v11) <= 0.0000001 )
        break;
      v5 = 0.2 * v11 + 0.8 * v5;
    }
    v12 = v10;
    v5 = 0.2 * v11 + 0.8 * v5;
  }
  v13 = v5;
  a1[17] = v12;
  a1[16] = v13;
}

// ----------------------------------------------------------------------------
// Function: sub_667410  (binary VA: 0x667410)
// Original: sub_667410
// ----------------------------------------------------------------------------
uint32_t * sub_667410(uint32_t *a1, int a2, int a3)
{
  int v4;

  v4 = a2 + 8 * a3 + 16;
  *a1 = *(uint32_t *)(v4 + 8);
  a1[1] = *(uint32_t *)(v4 + 12);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_667440  (binary VA: 0x667440)
// Original: sub_667440
// ----------------------------------------------------------------------------
long double sub_667440(int a1, int a2, int a3)
{
  return *(float *)(a1 + 4 * (a2 != 0) + 8 * a3);
}

// ----------------------------------------------------------------------------
// Function: sub_667470  (binary VA: 0x667470)
// Original: sub_667470
// ----------------------------------------------------------------------------
uint32_t * sub_667470(uint32_t *a1, uint32_t *a2)
{
  int v3;

  *a1 = a2[12];
  a1[1] = a2[13];
  v3 = a2[15];
  a1[2] = a2[14];
  a1[3] = v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6674A0  (binary VA: 0x6674a0)
// Original: sub_6674A0
// ----------------------------------------------------------------------------
char * sub_6674A0(int a1)
{
  char *result;
  int v2;
  uint8_t *v3;
  int *v4;
  float v5; // xmm1_4
  float v6; // xmm0_4
  int v7;
  float v8; // xmm1_4
  float v9; // xmm1_4
  float v10; // xmm3_4
  float v11; // xmm0_4
  float v12; // xmm2_4
  uint32_t *v13;
  int v14;
  int v15;
  int v16;
  float v17; // xmm2_4
  int v18;
  float v19; // xmm2_4
  int v20;
  int v21;
  bool v22;
  uint32_t *v23;
  int v24;
  double v25; // xmm1_8
  float v26; // xmm0_4
  float v27; // xmm0_4
  int v28;
  typedef char _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef uint8_t _g4_t_v33[8];
  typedef float _g4_t_v34;
  typedef int *_g4_t_v35;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v29)) > _g4_s0 ? (12u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v30)) > _g4_s1 ? (16u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v31)) > _g4_s2 ? (20u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v32)) > _g4_s3 ? (24u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v33)) > _g4_s4 ? (36u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v34)) > _g4_s5 ? (44u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v35)) > _g4_s6 ? (56u + sizeof(_g4_t_v35)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 20u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 24u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 36u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 44u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 56u);

  v35 = &a1;
  result = (char *)(&byte_20DDAC4);
  v2 = a1;
  if ( byte_20DDAC4 == 0 )
    return result;
  if ( byte_20D5F24 != 0 )
  {
    if ( byte_20D4D70 != 0 )
      goto LABEL_4;
    goto LABEL_27;
  }
  byte_20D5F24 = 1;
  v20 = dword_20D90F0 + 540 * dword_20BAD70;
  *(float *)(a1 + 80) = (float)*(int *)(v20 + 56);
  if ( *(uint8_t *)(v20 + 52) == 0 )
    *(uint32_t *)(v2 + 80) = 0;
  *(float *)v2 = (float)*(int *)(v20 + 60);
  v21 = dword_20D90F0 + 540 * dword_20BAD70;
  v22 = byte_20D4D70 == 0;
  *(uint32_t *)(v2 + 72) = *(uint32_t *)(v21 + 76);
  *(float *)(v2 + 76) = (float)*(int *)(v21 + 80);
  if ( v22 )
  {
LABEL_27:
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
    {
      sub_5BEF40((int)(uintptr_t)(&unk_20D4D80));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
      __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
    }
  }
LABEL_4:
  v3 = nullptr;
  if ( byte_20D4D84 == 0 )
    v3 = (uint8_t *)(&unk_20D4D80);
  sub_5B9C90(v3);
  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_976230(&dword_20D5240);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D5248 == 0 )
    v4 = (int *)(&dword_20D5240);
  v29 = sub_9767E0(v4);
  if ( v3[184] == 0 )
  {
    *(uint32_t *)(v2 + 4) = 1189765120;
    *(uint32_t *)(v2 + 12) = 1191753728;
    v5 = 35000.0;
    v6 = 30000.0;
    goto LABEL_11;
  }
  v13 = (uint32_t *)(dword_20D90F0 + 540 * dword_20BAD70);
  v32 = v13[18];
  v31 = v13[17];
  v30 = v13[16];
  v14 = sub_8F0680(v31);
  if ( v29 == 0 )
  {
    if ( v14 != 0 )
    {
      G4_VCALL<void>(v14, 456);
      v16 = sub_8F0680(v15);
      (*(void (**)(uint8_t *, int))(*(uint32_t *)v16 + 52))(v33, v16);
      v17 = fminf(v34, 20000.0);
      goto LABEL_20;
    }
LABEL_37:
    v28 = dword_20D90F0 + 540 * dword_20BAD70;
    v6 = (float)*(int *)(v28 + 64);
    *(float *)(v2 + 4) = v6;
    v5 = (float)*(int *)(v28 + 68);
    *(float *)(v2 + 12) = v5;
    goto LABEL_38;
  }
  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v23 = nullptr;
  if ( byte_20D4E64 == 0 )
    v23 = (uint32_t *)(&unk_20D4E60);
  v24 = v23[5];
  if ( v24 == 0 )
    goto LABEL_37;
  v17 = fminf(*(float *)((*(int (**)(int))(*(uint32_t *)v24 + 12))(v24) + 8), 20000.0);
LABEL_20:
  v18 = dword_20D90F0 + 540 * dword_20BAD70;
  v6 = (float)*(int *)(v18 + 64);
  *(float *)(v2 + 4) = v6;
  v5 = (float)*(int *)(v18 + 68);
  *(float *)(v2 + 12) = v5;
  if ( v17 < 5000.0 )
  {
LABEL_38:
    if ( *(uint8_t *)(v2 + 88) == 0 )
      *(uint8_t *)(v2 + 89) = 1;
    *(uint8_t *)(v2 + 88) = 1;
    goto LABEL_11;
  }
  v19 = (float)(v17 + -5000.0) * 0.00006666667f;
  *(uint8_t *)(v2 + 88) = 0;
  v6 = (float)((float)(v6 - (float)((float)v30 * 0.4f)) * (float)(1.0 - (float)(v19 * v19)))
     + (float)((float)v30 * 0.4f);
  *(float *)(v2 + 4) = v6;
  v5 = v5 + (float)(fsqrt(v19) * (float)((float)(fmaxf((float)v31, (float)v32) * 1.8f) - v5));
  *(float *)(v2 + 12) = v5;
LABEL_11:
  v7 = *(uint32_t *)(v2 + 84);
  *(float *)(v2 + 8) = v6 - *(float *)(v2 + 80);
  if ( (v3[184] ^ 1) != (v7 != 0) || *(uint8_t *)(v2 + 88) == 0 || *(uint8_t *)(v2 + 89) != 0 )
  {
    *(uint8_t *)(v2 + 89) = 0;
    *(uint32_t *)(v2 + 84) = v3[184] ^ 1;
    sub_6671E0((float *)v2);
    v8 = *(float *)(v2 + 4);
    *(uint32_t *)(v2 + 24) = 0;
    v9 = v8 - *(float *)(v2 + 8);
    v10 = *(float *)(v2 + 64);
    *(uint32_t *)(v2 + 36) = 1065353216;
    v11 = *(float *)(v2 + 68);
    v12 = v10 - v11;
    *(float *)(v2 + 28) = v10;
    *(uint32_t *)(v2 + 40) = 0;
    *(uint32_t *)(v2 + 44) = 1065353216;
    *(float *)(v2 + 32) = v10 - v11;
    if ( fabs(v9) > 0.000001 )
    {
      v25 = (double)*(float *)(v2 + 72) / v11;
      *(float *)(v2 + 56) = v12;
      v26 = ((float)(v11 - v10) + -1.0) * 0.5 + 1.0;
      *(float *)(v2 + 48) = v26;
      *(float *)&v25 = v25;
      v27 = (v12 + 1.0) * 0.5;
      *(uint32_t *)(v2 + 60) = LODWORD(v25);
      *(float *)(v2 + 52) = v27;
    }
    v5 = *(float *)(v2 + 12);
  }
  result = *(char **)v2;
  *(uint32_t *)(v2 + 16) = *(uint32_t *)v2;
  *(float *)(v2 + 20) = v5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_667A40  (binary VA: 0x667a40)
// Original: sub_667A40
// ----------------------------------------------------------------------------
uint32_t * sub_667A40(uint32_t *a1, int a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204DEE8);
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = a2;
  a1[6] = 0;
  a1[7] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_667A80  (binary VA: 0x667a80)
// Original: sub_667A80
// ----------------------------------------------------------------------------
void sub_667A80(uint32_t *a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_667a80)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_668020  (binary VA: 0x668020)
// Original: sub_668020
// ----------------------------------------------------------------------------
int32_t sub_668020(int a1, int a2, int a3, volatile int32_t *a4, int a5, int a6, volatile int32_t *a7)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int32_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_668020)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_668120  (binary VA: 0x668120)
// Original: sub_668120
// ----------------------------------------------------------------------------
void sub_668120(int a1, char a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_668120)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6689A0  (binary VA: 0x6689a0)
// Original: sub_6689A0
// ----------------------------------------------------------------------------
int sub_6689A0(int a1)
{
  return *(uint32_t *)(a1 + 52);
}

// ----------------------------------------------------------------------------
// Function: sub_6689B0  (binary VA: 0x6689b0)
// Original: sub_6689B0
// ----------------------------------------------------------------------------
int sub_6689B0(int a1)
{
  int v1;
  int result;
  glitch::video::IVideoDriver::Self *v3;
  int v4;
  glitch::video::CMaterialVertexAttributeMap::Self *v5;
  typedef glitch::video::CMaterialVertexAttributeMap::Self *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  result = dword_20D90F0 + 540 * dword_20BAD70;
  if ( *(uint8_t *)(result + 316) != 0 )
  {
    v3 = (glitch::video::IVideoDriver::Self *)sub_B97E20(v1);
    v4 = *(uint32_t *)(a1 + 8);
    v6 = nullptr;
    *(uint8_t *)(v4 + 8) = 1;
    result = glitch::video::IVideoDriver::setMaterial(v3, a1 + 8, (int)(uintptr_t)(&v6));
    v5 = v6;
    if ( v6 != nullptr )
    {
      result = __sync_fetch_and_add((volatile int32_t *)v6, 0xFFFFFFFF);
      if ( result == 1 )
      {
        glitch::video::CMaterialVertexAttributeMap::Destroy(v5);
        return gll_operator_delete_arr((int)(uintptr_t)(v5));
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_668A60  (binary VA: 0x668a60)
// Original: sub_668A60
// ----------------------------------------------------------------------------
int sub_668A60(int a1)
{
  uint16_t *v1;
  unsigned int v2;
  int result;
  uint16_t *v4;

  v1 = (uint16_t *)(a1 + 4);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204DF08);
  *(uint32_t *)(a1 + 36) = -1;
  *(uint32_t *)(a1 + 128) = a1 + 120;
  *(uint32_t *)(a1 + 132) = a1 + 120;
  *(uint32_t *)(a1 + 40) = -1;
  *(uint32_t *)(a1 + 44) = -1;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 1;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint8_t *)(a1 + 88) = 0;
  *(uint8_t *)(a1 + 89) = 0;
  *(uint8_t *)(a1 + 90) = 0;
  *(uint8_t *)(a1 + 91) = 0;
  *(uint8_t *)(a1 + 92) = 1;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint8_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = -1;
  v2 = 32;
  if ( ((a1 + 4) & 1) != 0 )
  {
    v1 = (uint16_t *)(a1 + 5);
    *(uint8_t *)(a1 + 4) = 0;
    LOBYTE(v2) = 31;
    if ( ((a1 + 5) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)(v1) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v1 = 0;
  v2 -= 2;
  ++v1;
LABEL_3:
  result = 0;
  memset(v1, 0, 4 * (v2 >> 2));
  v4 = &v1[2 * (v2 >> 2)];
  if ( (v2 & 2) != 0 )
    *v4++ = 0;
  if ( (v2 & 1) != 0 )
    *(uint8_t *)v4 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_668BA0  (binary VA: 0x668ba0)
// Original: sub_668BA0
// ----------------------------------------------------------------------------
int sub_668BA0(int a1)
{
  *(uint32_t *)(a1 + 76) = dword_20D9980;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_668BE0  (binary VA: 0x668be0)
// Original: sub_668BE0
// ----------------------------------------------------------------------------
int sub_668BE0(int a1, int a2, char a3, char a4)
{
  int result;

  result = 1 << (a4 + 5 * a3 - 5 - 1);
  *(uint32_t *)(a1 + 4 * a2) |= result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_668C10  (binary VA: 0x668c10)
// Original: sub_668C10
// ----------------------------------------------------------------------------
int sub_668C10(int a1, int a2)
{
  int result;

  result = 0;
  if ( a2 >= 0 && a2 < (int32_t)*(uint32_t *)(a1 + 76) )
  {
    *(uint32_t *)(a1 + 72) = 4;
    *(uint8_t *)(a1 + 92) = 1;
    *(uint32_t *)(a1 + 68) = 0;
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_668C40  (binary VA: 0x668c40)
// Original: sub_668C40
// ----------------------------------------------------------------------------
int sub_668C40(int a1, int a2, int a3, char a4)
{
  int result;

  result = 0;
  if ( a2 == 0 && a3 >= 0 && a3 < (unsigned int)dword_20D9A00 && a4 != 0 )
    return *(uint32_t *)(dword_20D99F0 + 28 * a3 + 8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_668CA0  (binary VA: 0x668ca0)
// Original: sub_668CA0
// ----------------------------------------------------------------------------
int sub_668CA0(int a1, int a2, int a3, char a4, int a5)
{
  int result;

  if ( a2 != 0 )
  {
    if ( a2 == 1 )
    {
      result = 0;
      if ( a3 >= 0 && a3 < (unsigned int)dword_20D99E0 )
        return *(uint32_t *)(dword_20D99D0 + 24 * a3 + 12) + *(uint32_t *)(dword_20D99D0 + 24 * a3 + 8) * a5;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    result = 0;
    if ( a3 >= 0 && a3 < (unsigned int)dword_20D9A00 && a4 == 0 )
      return *(uint32_t *)(dword_20D99F0 + 28 * a3 + 20);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_668D50  (binary VA: 0x668d50)
// Original: sub_668D50
// ----------------------------------------------------------------------------
unsigned int sub_668D50(int a1, int a2, int a3, char a4, int a5)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_668d50)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_668E90  (binary VA: 0x668e90)
// Original: sub_668E90
// ----------------------------------------------------------------------------
int sub_668E90(int a1, int a2)
{
  int v2;
  int *v3;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v10;

  v2 = -1;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9980 )
  {
    if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
    {
      sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
      __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D3C44 == 0 )
      v3 = (int *)(&dword_20D3C40);
    v4 = sub_6339F0((int)(uintptr_t)(v3), a2);
    v2 = -1;
    if ( v4 >= 0 && a2 < (unsigned int)dword_20D9980 )
    {
      v5 = (uint32_t *)(dword_20D9970 + 164 * a2);
      v2 = 0;
      v6 = v5[21];
      v7 = v5[23];
      if ( v6 >= v7 )
      {
        if ( v4 <= v6 )
        {
          LOBYTE(v2) = 1;
          if ( v4 <= (int32_t)v5[22] )
          {
            LOBYTE(v2) = 2;
            if ( v4 <= v7 )
            {
              v10 = v5[24];
              LOBYTE(v2) = 3;
              if ( v10 >= 0 )
                return (v4 <= v10) + 3;
            }
          }
        }
      }
      else if ( v4 >= v6 )
      {
        LOBYTE(v2) = 1;
        if ( v4 >= (int32_t)v5[22] )
        {
          LOBYTE(v2) = 2;
          if ( v4 >= v7 )
          {
            v8 = v5[24];
            LOBYTE(v2) = 3;
            if ( v8 >= 0 )
              return (v4 >= v8) + 3;
          }
        }
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_668FE0  (binary VA: 0x668fe0)
// Original: sub_668FE0
// ----------------------------------------------------------------------------
char sub_668FE0(int a1, int a2, int a3)
{
  char result;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;

  result = -1;
  if ( a3 >= 0 && a2 >= 0 && a2 < (unsigned int)dword_20D9980 )
  {
    v4 = (uint32_t *)(dword_20D9970 + 164 * a2);
    result = 0;
    v5 = v4[21];
    v6 = v4[23];
    if ( v5 >= v6 )
    {
      if ( a3 <= v5 )
      {
        result = 1;
        if ( a3 <= (int32_t)v4[22] )
        {
          result = 2;
          if ( a3 <= v6 )
          {
            v8 = v4[24];
            result = 3;
            if ( v8 >= 0 )
              return (a3 <= v8) + 3;
          }
        }
      }
    }
    else if ( a3 >= v5 )
    {
      result = 1;
      if ( a3 >= (int32_t)v4[22] )
      {
        result = 2;
        if ( a3 >= v6 )
        {
          v7 = v4[24];
          result = 3;
          if ( v7 >= 0 )
            return (a3 >= v7) + 3;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_669090  (binary VA: 0x669090)
// Original: sub_669090
// ----------------------------------------------------------------------------
bool sub_669090(int a1, int a2)
{
  bool result;

  result = false;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9980 )
    return (int32_t)*(uint32_t *)(dword_20D9970 + 164 * a2 + 84) < (int32_t)*(uint32_t *)(dword_20D9970 + 164 * a2 + 92);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6690D0  (binary VA: 0x6690d0)
// Original: sub_6690D0
// ----------------------------------------------------------------------------
int sub_6690D0(int a1)
{
  int v1;
  int result;
  int v3;

  result = a1;
  if ( *(int *)(a1 + 36) >= 0 && *(uint32_t *)(a1 + 72) == 5 )
  {
    ++*(uint32_t *)(a1 + 84);
    *(uint32_t *)(a1 + 72) = 8;
    *(uint8_t *)(a1 + 92) = 1;
    *(uint32_t *)(a1 + 44) = 0;
    *(uint32_t *)(a1 + 48) = 0;
    v3 = sub_8F0680(v1);
    return sub_8F3390(v3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_669130  (binary VA: 0x669130)
// Original: sub_669130
// ----------------------------------------------------------------------------
int sub_669130(int a1, int a2)
{
  int result;

  result = a1;
  if ( *(uint32_t *)(a1 + 72) == 0 )
  {
    *(uint8_t *)(a1 + 92) = 1;
    *(uint32_t *)(a1 + 36) = a2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_669150  (binary VA: 0x669150)
// Original: sub_669150
// ----------------------------------------------------------------------------
void sub_669150(int a1)
{
  int v1;
  int v2;
  int v3;

  if ( *(uint8_t *)(a1 + 90) == 0 )
    return;
  v1 = *(uint32_t *)(a1 + 72);
  if ( v1 != 1 )
  {
    if ( v1 != 3 )
      return;
    v2 = *(uint32_t *)(a1 + 48);
    v3 = 0;
    if ( v2 <= 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
  v2 = *(uint32_t *)(a1 + 48);
  v3 = 255;
  if ( v2 > 0 )
LABEL_6:
    v3 = (int32_t)(255 * (int32_t)*(uint32_t *)(a1 + 44)) / v2;
LABEL_7:
  if ( *(uint32_t *)(a1 + 52) == 1 )
    v3 = 255 - v3;
  sub_638290(v3);
}

// ----------------------------------------------------------------------------
// Function: sub_6691F0  (binary VA: 0x6691f0)
// Original: sub_6691F0
// ----------------------------------------------------------------------------
void sub_6691F0(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;
  gameswf::ASValue::Self *v7;
  uint32_t *v8;

  v2 = (uint32_t *)a1[31];
  if ( v2 != nullptr )
  {
    v3 = a1 + 30;
    do
    {
      while ( (int32_t)v2[4] >= a2 )
      {
        v3 = v2;
        v2 = (uint32_t *)v2[2];
        if ( v2 == nullptr )
          goto LABEL_6;
      }
      v2 = (uint32_t *)v2[3];
    }
    while ( v2 != nullptr );
LABEL_6:
    if ( a1 + 30 != v3 && (int32_t)v3[4] <= a2 )
    {
      v4 = (uint32_t *)sub_1904AE0(v3, a1 + 30);
      v5 = v4[18];
      v6 = v4[17];
      v8 = v4;
      if ( v5 != v6 )
      {
        do
        {
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v6 + 4));
          v7 = (gameswf::ASValue::Self *)v6;
          v6 += 16;
          g4_std::string::Destroy(v7);
        }
        while ( v5 != v6 );
        v6 = v8[17];
      }
      if ( v6 != 0 )
        sub_4EB870(v6);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v8 + 14));
      g4_std::string::Destroy(v8 + 13);
      g4_std::string::Destroy(v8 + 12);
      g4_std::string::Destroy(v8 + 11);
      g4_std::string::Destroy(v8 + 10);
      opDelete(v8);
      --a1[34];
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_669300  (binary VA: 0x669300)
// Original: sub_669300
// ----------------------------------------------------------------------------
void sub_669300(int a1)
{
  int *v1;
  int *i;
  const char *format;
  size_t v4;
  int *v5;
  int *v6;
  int v7;
  char s[283];

  v1 = *(int **)(a1 + 128);
  for ( i = (int *)(a1 + 120); i != v1; v1 = (int *)sub_1904890(v1) )
  {
    while ( 1 )
    {
      if ( v1[5] >= 0 )
      {
        format = sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), v1[5]);
        if ( format != nullptr && *format != 0 )
          break;
      }
      v1 = (int *)sub_1904890(v1);
      if ( i == v1 )
        return;
    }
    sprintf(s, format, v1[6], v1[7], v1[8], v1[9]);
    v4 = strlen(s);
    g4_std_compat::string_assign((int)(uintptr_t)(v1 + 11), s, v4);
    v5 = v1 + 10;
    if ( byte_20D5D70 == 0 )
    {
      v7 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70);
      v5 = v1 + 10;
      if ( v7 != 0 )
      {
        sub_785A60(&dword_20D5D78);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
        __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
        v5 = v1 + 10;
      }
    }
    v6 = nullptr;
    if ( byte_20D5D7C == 0 )
      v6 = (int *)(&dword_20D5D78);
    sub_7E2430(v6, v5);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_669480  (binary VA: 0x669480)
// Original: sub_669480
// ----------------------------------------------------------------------------
int sub_669480(int a1, int a2)
{
  *(uint32_t *)(a1 + 72) = a2;
  *(uint8_t *)(a1 + 92) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_669490  (binary VA: 0x669490)
// Original: sub_669490
// ----------------------------------------------------------------------------
int sub_669490(int a1)
{
  return *(uint32_t *)(a1 + 72);
}

// ----------------------------------------------------------------------------
// Function: sub_6694A0  (binary VA: 0x6694a0)
// Original: sub_6694A0
// ----------------------------------------------------------------------------
int sub_6694A0(int a1)
{
  return *(uint32_t *)(a1 + 84);
}

// ----------------------------------------------------------------------------
// Function: sub_6694B0  (binary VA: 0x6694b0)
// Original: sub_6694B0
// ----------------------------------------------------------------------------
int sub_6694B0(int a1)
{
  *(uint8_t *)(a1 + 89) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6694C0  (binary VA: 0x6694c0)
// Original: sub_6694C0
// ----------------------------------------------------------------------------
int sub_6694C0(int a1)
{
  *(uint8_t *)(a1 + 89) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6694E0  (binary VA: 0x6694e0)
// Original: sub_6694E0
// ----------------------------------------------------------------------------
int sub_6694E0(int a1)
{
  return a1 + 4;
}

// ----------------------------------------------------------------------------
// Function: sub_6694F0  (binary VA: 0x6694f0)
// Original: sub_6694F0
// ----------------------------------------------------------------------------
int sub_6694F0(uint32_t *a1, int a2)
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
  int v11;

  result = a2;
  if ( a2 >= 0 && a2 < (int32_t)a1[19] )
  {
    v4 = a1[25];
    v5 = sub_8F0680(v2);
    sub_91F230(v5, v4);
    v6 = a1[26];
    v8 = sub_8F0680(v7);
    sub_91EF20(v8, v6);
    v9 = a1[27];
    v11 = sub_8F0680(v10);
    return ((sub_9061D0(v11, v9)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_669570  (binary VA: 0x669570)
// Original: sub_669570
// ----------------------------------------------------------------------------
int sub_669570(int a1, int a2, int a3, char a4, uint8_t a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_669570)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_6697C0  (binary VA: 0x6697c0)
// Original: sub_6697C0
// ----------------------------------------------------------------------------
int sub_6697C0(g4_cxa_guard_t *a1, char a2, g4_cxa_guard_t *a3, char a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6697c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_66C460  (binary VA: 0x66c460)
// Original: sub_66C460
// ----------------------------------------------------------------------------
int sub_66C460(int a1, float *a2)
{
  int v2;
  int result;
  int v4;
  float v5; // xmm0_4
  typedef float _g4_t_v6;
  typedef float _g4_t_v7;
  typedef int _g4_t_v8;
  typedef float _g4_t_v9[3];
  typedef uint32_t _g4_t_v10[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v7)) > _g4_s1 ? (12u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v8)) > _g4_s2 ? (16u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v9)) > _g4_s3 ? (20u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v10)) > _g4_s4 ? (32u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 20u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 32u);

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
  {
    v6 = 0.0;
    v7 = 0.0;
    v8 = 0;
    v4 = sub_8F0680(v2);
    result = sub_97F170(v4, &v6);
    if ( (uint8_t)result != 0 )
    {
      v5 = v6 - *a2;
      v8 = 0;
      memset(v10, 0, 12);
      v10[3] = 1065353216;
      v9[0] = 0.0;
      v9[1] = 1.0;
      v9[2] = 0.0;
      v6 = v5;
      v7 = v7 - a2[1];
      sub_5EB5D0((int)(uintptr_t)(v10), v9, &v6);
      return (*(int (**)(uint32_t, uint32_t *))(**(uint32_t **)(a1 + 4) + 316))(*(uint32_t *)(a1 + 4), v10);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66C570  (binary VA: 0x66c570)
// Original: sub_66C570
// ----------------------------------------------------------------------------
int sub_66C570(int a1, int a2, int a3)
{
  *(uint32_t *)(a1 + 40) = a2;
  *(uint32_t *)(a1 + 44) = a3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_66C590  (binary VA: 0x66c590)
// Original: sub_66C590
// ----------------------------------------------------------------------------
float * sub_66C590(float *a1, int a2, int a3)
{
  float *v3;
  float v4; // xmm3_4
  float *v5;
  float v6; // xmm5_4
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v10;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float *v16;

  sub_8EFDD0(*(uint32_t *)(a2 + 44), a3);
  sub_8EFDD0(*(uint32_t *)(a2 + 40), a3);
  v16 = (float *)sub_8EFDD0(*(uint32_t *)(a2 + 40), a3);
  v3 = (float *)sub_8EFDD0(*(uint32_t *)(a2 + 44), a3);
  v14 = *v3 - *v16;
  v12 = v3[1] - v16[1];
  v10 = v3[2] - v16[2];
  v4 = (float)lrand48() * 4.656613e-10f;
  v15 = v14 * v4;
  v13 = v12 * v4;
  v11 = v10 * v4;
  v5 = (float *)sub_8EFDD0(*(uint32_t *)(a2 + 40), a3);
  v6 = *v5;
  *a1 = *v5;
  v7 = v5[1];
  a1[1] = v7;
  v8 = v5[2];
  *a1 = v15 + v6;
  a1[1] = v13 + v7;
  a1[2] = v8 + v11;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_66C6E0  (binary VA: 0x66c6e0)
// Original: sub_66C6E0
// ----------------------------------------------------------------------------
bool sub_66C6E0(int a1)
{
  return *(uint32_t *)(a1 + 12) == 1;
}

// ----------------------------------------------------------------------------
// Function: sub_66C6F0  (binary VA: 0x66c6f0)
// Original: sub_66C6F0
// ----------------------------------------------------------------------------
int sub_66C6F0(int a1)
{
  return *(uint32_t *)(a1 + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_66C720  (binary VA: 0x66c720)
// Original: sub_66C720
// ----------------------------------------------------------------------------
bool sub_66C720(int a1)
{
  return *(uint32_t *)(a1 + 24) == 3;
}

// ----------------------------------------------------------------------------
// Function: sub_66C730  (binary VA: 0x66c730)
// Original: sub_66C730
// ----------------------------------------------------------------------------
int sub_66C730(int a1)
{
  return *(uint32_t *)(a1 + 12);
}

// ----------------------------------------------------------------------------
// Function: sub_66C740  (binary VA: 0x66c740)
// Original: sub_66C740
// ----------------------------------------------------------------------------
int sub_66C740(int a1)
{
  if ( (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 168))(*(uint32_t *)(a1 + 4)) != 0
    && (*(uint32_t *)((*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 168))(*(uint32_t *)(a1 + 4)) + 244) & 0x18) == 0x18 )
  {
    return *(uint32_t *)(a1 + 4);
  }
  else
  {
    return *(uint32_t *)(a1 + 8);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_66C790  (binary VA: 0x66c790)
// Original: sub_66C790
// ----------------------------------------------------------------------------
int sub_66C790(int a1, int a2, int a3)
{
  glitch::scene::ISceneNode::Self *v3;

  G4_VCALL<void>(a2, 308, a3);
  if ( *(uint8_t *)(a1 + 48) != 0 )
  {
    *(uint8_t *)(a2 + 308) = 0;
    *(uint32_t *)(a2 + 304) = 3;
  }
  v3 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a2, 168);
  return (int)(uintptr_t)(glitch::scene::ISceneNode::updateAbsolutePosition(v3, true));
}

// ----------------------------------------------------------------------------
// Function: sub_66C810  (binary VA: 0x66c810)
// Original: sub_66C810
// ----------------------------------------------------------------------------
bool sub_66C810(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v7;

  v3 = *(uint32_t *)(a2 + 1904);
  if ( *(int *)(a1 + 20) <= 1 )
  {
    v7 = sub_8F0680(v2);
    return v3 == -858993459
               * (((int32_t)(*(uint32_t *)(*(uint32_t *)(v7 + 4280) + 532) - *(uint32_t *)(*(uint32_t *)(v7 + 4280) + 528))) >> 2);
  }
  else
  {
    v4 = *(uint32_t *)(a2 + 4336);
    v5 = sub_8F0680(v2);
    return v3 == -858993459
               * (((int32_t)(*(uint32_t *)(*(uint32_t *)(v5 + 4280) + 532) - *(uint32_t *)(*(uint32_t *)(v5 + 4280) + 528))) >> 2)
               * (v4 + 1)
               + 1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_66C8C0  (binary VA: 0x66c8c0)
// Original: sub_66C8C0
// ----------------------------------------------------------------------------
bool sub_66C8C0(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v6;
  int v7;

  if ( *(int *)(a1 + 20) <= 1 )
  {
    v6 = *(uint32_t *)(a2 + 1904);
    v7 = sub_8F0680(v2);
    return v6 >= -858993459
               * (((int32_t)(*(uint32_t *)(*(uint32_t *)(v7 + 4280) + 532) - *(uint32_t *)(*(uint32_t *)(v7 + 4280) + 528))) >> 2);
  }
  else
  {
    v3 = *(uint32_t *)(a2 + 1904);
    v4 = sub_8F0680(v2);
    return v3 > (int32_t)(*(uint32_t *)(a1 + 20)
              * -858993459
              * ((int32_t)(*(uint32_t *)(*(uint32_t *)(v4 + 4280) + 532) - *(uint32_t *)(*(uint32_t *)(v4 + 4280) + 528)) >> 2));
  }
}

// ----------------------------------------------------------------------------
// Function: sub_66C970  (binary VA: 0x66c970)
// Original: sub_66C970
// ----------------------------------------------------------------------------
uint32_t * sub_66C970(uint32_t *a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_66c970)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_66CB10  (binary VA: 0x66cb10)
// Original: sub_66CB10
// ----------------------------------------------------------------------------
int sub_66CB10(int a1, int a2, int a3, int a4)
{
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int result;

  v5 = sub_8F0680(v4);
  sub_9B9E50(v5, a2, 0, 0, 0, 1, 0, 0);
  v7 = sub_8F0680(v6);
  sub_986CC0(v7, a3);
  result = sub_8F0680(v8);
  *(uint32_t *)(result + 4288) = a4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66CB90  (binary VA: 0x66cb90)
// Original: sub_66CB90
// ----------------------------------------------------------------------------
int sub_66CB90(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_66cb90)((uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_66CCE0  (binary VA: 0x66cce0)
// Original: sub_66CCE0
// ----------------------------------------------------------------------------
void sub_66CCE0(uint32_t **a1)
{
  uint32_t *v1;
  int *v2;

  v1 = *a1;
  if ( *a1 != nullptr )
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v2 = nullptr;
    if ( byte_20D4A64 == 0 )
      v2 = (int *)(&dword_20D4A60);
    sub_5D8870((int)(uintptr_t)(v2), v1, 0);
  }
  *a1 = nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_66CDB0  (binary VA: 0x66cdb0)
// Original: sub_66CDB0
// ----------------------------------------------------------------------------
int sub_66CDB0(int a1, int *a2)
{
  int *v2;
  int result;
  int i;
  char *v5;
  unsigned int v6;
  uint32_t *v7;
  char *v8;
  uint32_t *v9;
  char *v10;
  uint32_t *v11;
  const char *lpdso_handle;
  int v13;
  int v14;
  int v15;
  char *v16;
  unsigned int v17;
  int v18;

  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D4A64 == 0 )
    v2 = (int *)(&dword_20D4A60);
  result = v2[8];
  for ( i = *(uint32_t *)(result + 88); i != 0; i = *(uint32_t *)(i + 444) )
  {
    while ( 1 )
    {
      result = glf::Stricmp(*(glf::Self **)(i + 408), *(const char **)(a1 + 8), lpdso_handle);
      if ( result == 0 )
        break;
LABEL_9:
      i = *(uint32_t *)(i + 444);
      if ( i == 0 )
        return result;
    }
    v5 = (char *)a2[1];
    if ( v5 != (char *)a2[2] )
    {
      if ( v5 != nullptr )
      {
        *(uint32_t *)v5 = i;
        result = a2[1];
      }
      result += 4;
      a2[1] = result;
      goto LABEL_9;
    }
    v6 = (int)(uintptr_t)(&v5[-*a2]) >> 2;
    v14 = 4;
    if ( v6 != 0 )
    {
      if ( v6 > 2 * v6 || 2 * v6 > 0x3FFFFFFF )
        v14 = -4;
      else
        v14 = 8 * v6;
    }
    v13 = (int)(uintptr_t)(&v5[-*a2]) >> 2;
    v18 = sub_4EB830(v14);
    v17 = v18 + 4;
    v7 = (uint32_t *)(v18 + 4 * v13);
    if ( v7 != nullptr )
      *v7 = i;
    v15 = *a2;
    if ( v5 != (char *)*a2 )
    {
      v8 = (char *)*a2;
      v9 = (uint32_t *)v18;
      do
      {
        if ( v9 != nullptr )
          *v9 = *(uint32_t *)v8;
        v8 += 4;
        ++v9;
      }
      while ( v5 != v8 );
      v17 = v18 + 4 * ((unsigned int)(uintptr_t)(&v5[-v15 - 4]) >> 2) + 8;
    }
    v16 = (char *)a2[1];
    if ( v5 != v16 )
    {
      v10 = v5;
      v11 = (uint32_t *)v17;
      do
      {
        if ( v11 != nullptr )
          *v11 = *(uint32_t *)v10;
        v10 += 4;
        ++v11;
      }
      while ( v16 != v10 );
      v17 += 4 * ((unsigned int)(v16 - (v5 + 4)) >> 2) + 4;
    }
    if ( *a2 != 0 )
      sub_4EB870(*a2);
    *a2 = v18;
    result = v14 + v18;
    a2[1] = v17;
    a2[2] = v14 + v18;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66CFD0  (binary VA: 0x66cfd0)
// Original: sub_66CFD0
// ----------------------------------------------------------------------------
int sub_66CFD0(int **a1)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  int v5;
  int v6;
  int *v7;

  v1 = a1[1];
  v2 = *a1;
  if ( v1 != *a1 )
  {
    v3 = v2 + 1;
    if ( v1 != v2 + 1 )
    {
      do
      {
        v4 = &v2[lrand48() % (v3 - v2 + 1)];
        v5 = *v3;
        *v3++ = *v4;
        *v4 = v5;
      }
      while ( v1 != v3 );
      v2 = *a1;
    }
  }
  v6 = *v2;
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v7 = nullptr;
  if ( byte_20D4A64 == 0 )
    v7 = (int *)(&dword_20D4A60);
  sub_5B4BF0((int)(uintptr_t)(v7), v6);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: sub_66D0B0  (binary VA: 0x66d0b0)
// Original: sub_66D0B0
// ----------------------------------------------------------------------------
int sub_66D0B0(int **a1, float *a2)
{
  int v2;
  int *v3;
  int *v4;
  int v5;
  float v6; // xmm1_4
  int v7;
  unsigned int v8;
  int *v9;
  int v10;
  int v11;
  typedef int _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16;
  typedef int _g4_t_v17;
  typedef float _g4_t_v18;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef unsigned int _g4_t_v21;
  typedef g4_cxa_guard_t *_g4_t_v22;
  typedef uint32_t _g4_t_v23[3];
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v13)) > _g4_s0 ? (4u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v14)) > _g4_s1 ? (12u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v15)) > _g4_s2 ? (12u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v16)) > _g4_s3 ? (16u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v17)) > _g4_s4 ? (16u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v18)) > _g4_s5 ? (20u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v19)) > _g4_s6 ? (24u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v20)) > _g4_s7 ? (28u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v21)) > _g4_s8 ? (28u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v22)) > _g4_s9 ? (32u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v23)) > _g4_s10 ? (48u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v24)) > _g4_s11 ? (60u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v25)) > _g4_s12 ? (64u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (68u + sizeof(_g4_t_v26)) > _g4_s13 ? (68u + sizeof(_g4_t_v26)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 20u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 32u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 48u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 60u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 64u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 68u);

  (*(void (**)(uint32_t *, int))(*(uint32_t *)**a1 + 52))(v23, (int)(uintptr_t)((uint32_t *)**a1));
  v16 = *a2;
  v2 = **a1;
  v14 = a2[1];
  v18 = a2[2];
  v19 = *(float *)v23;
  v20 = *(float *)&v23[1];
  v22 = (g4_cxa_guard_t *)v23[2];
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D4A64 == 0 )
    v3 = (int *)(&dword_20D4A60);
  sub_5B4BF0((int)(uintptr_t)(v3), v2);
  v4 = *a1;
  v5 = 0;
  if ( (unsigned int)((char *)a1[1] - (char *)*a1) >> 2 != 0 )
  {
    v6 = v14 - v20;
    v7 = 0;
    v21 = 0;
    v8 = 0;
    v15 = (float)((float)((float)(v16 - v19) * (float)(v16 - v19)) + (float)(v6 * v6))
        + (float)((float)(v18 - *(float *)&v22) * (float)(v18 - *(float *)&v22));
    do
    {
      v17 = v7;
      v10 = v4[v7];
      if ( *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1AA54)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0 )
      {
        v13 = v10;
        v11 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50);
        v10 = v13;
        if ( v11 != 0 )
        {
          sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
          v10 = v13;
        }
      }
      v9 = nullptr;
      if ( *(&reinterpret_cast<G4Elf32Sym *>(stru_1AA64)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0 )
        v9 = (int *)(&dword_20D4A60);
      sub_5B4BF0((int)(uintptr_t)(v9), v10);
      (*(void (**)(float *, int))(*(uint32_t *)(*a1)[v17] + 52))(&v24, (int)(uintptr_t)((uint32_t *)(*a1)[v17]));
      if ( v15 > (float)((float)((float)((float)(a2[1] - v25) * (float)(a2[1] - v25))
                               + (float)((float)(*a2 - v24) * (float)(*a2 - v24)))
                       + (float)((float)(a2[2] - v26) * (float)(a2[2] - v26))) )
      {
        v15 = (float)((float)((float)(a2[1] - v25) * (float)(a2[1] - v25))
                    + (float)((float)(*a2 - v24) * (float)(*a2 - v24)))
            + (float)((float)(a2[2] - v26) * (float)(a2[2] - v26));
        v21 = v8;
      }
      v4 = *a1;
      v7 = ++v8;
    }
    while ( v8 < a1[1] - *a1 );
    v5 = v21;
  }
  return v4[v5];
}

// ----------------------------------------------------------------------------
// Function: sub_66D380  (binary VA: 0x66d380)
// Original: sub_66D380
// ----------------------------------------------------------------------------
uint32_t * sub_66D380(int a1, float *a2, int a3, uint32_t *a4, uint32_t *a5)
{
  float v5;
  float v7[6];

  *(uint32_t *)(a1 + 8) = a3;
  v7[0] = *a2;
  v5 = a2[1];
  v7[2] = a2[2];
  v7[1] = v5;
  sub_66D0B0((int **)(a1 + 40), v7);
  *a4 = -9999;
  *a5 = 0;
  return a5;
}

// ----------------------------------------------------------------------------
// Function: sub_66D3E0  (binary VA: 0x66d3e0)
// Original: sub_66D3E0
// ----------------------------------------------------------------------------
unsigned int sub_66D3E0(unsigned int *a1)
{
  unsigned int v1;
  unsigned int result;
  unsigned int v3;
  unsigned int v4;
  unsigned int i;
  int *v6;
  uint32_t *v7;

  v1 = a1[1];
  result = *a1;
  if ( (v1 - *a1) >> 2 != 0 )
  {
    v3 = 0;
    v4 = 0;
    for ( i = *a1; ; result = i )
    {
      v7 = *(uint32_t **)(result + 4 * v3);
      if ( v7 != nullptr )
      {
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v6 = nullptr;
        if ( byte_20D4A64 == 0 )
          v6 = (int *)(&dword_20D4A60);
        sub_5D8870((int)(uintptr_t)(v6), v7, 0);
        i = *a1;
        v1 = a1[1];
      }
      v3 = ++v4;
      result = (int)(v1 - i) >> 2;
      if ( v4 >= result )
        break;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66D4D0  (binary VA: 0x66d4d0)
// Original: sub_66D4D0
// ----------------------------------------------------------------------------
bool sub_66D4D0(float *a1, int a2)
{
  typedef float _g4_t_v3;
  typedef float _g4_t_v4;
  typedef float _g4_t_v5;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (4u + sizeof(_g4_t_v3)) > _g4_s0 ? (4u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v4)) > _g4_s1 ? (8u + sizeof(_g4_t_v4)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v5)) > _g4_s2 ? (12u + sizeof(_g4_t_v5)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 4u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 8u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  (*(void (**)(float *, uint32_t))(*(uint32_t *)a2 + 52))(&v3, (uint32_t)(uintptr_t)(a2));
  return fsqrt(
           (float)((float)((float)(a1[1] - v4) * (float)(a1[1] - v4)) + (float)((float)(*a1 - v3) * (float)(*a1 - v3)))
         + (float)((float)(a1[2] - v5) * (float)(a1[2] - v5))) <= 50.0;
}

// ----------------------------------------------------------------------------
// Function: sub_66D550  (binary VA: 0x66d550)
// Original: sub_66D550
// ----------------------------------------------------------------------------
int sub_66D550(float *a1, int *a2)
{
  int result;
  int v3;
  unsigned int v4;
  unsigned int v5;
  typedef float _g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v8)) > _g4_s2 ? (32u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (52u + sizeof(_g4_t_v9)) > _g4_s3 ? (52u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_v10)) > _g4_s4 ? (56u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v11)) > _g4_s5 ? (60u + sizeof(_g4_t_v11)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 32u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 52u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 56u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 60u);

  result = 0;
  v3 = *a2;
  if ( (unsigned int)(a2[1] - *a2) >> 2 != 0 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v7 = a1[1];
      v6 = a1[2];
      v8 = *a1;
      (*(void (**)(float *, int))(**(uint32_t **)(v3 + 4 * v4) + 52))(&v9, (int)(uintptr_t)(*(uint32_t **)(v3 + 4 * v4)));
      if ( fsqrt(
             (float)((float)((float)(v7 - v10) * (float)(v7 - v10)) + (float)((float)(v8 - v9) * (float)(v8 - v9)))
           + (float)((float)(v6 - v11) * (float)(v6 - v11))) <= 50.0 )
        return 1;
      v3 = *a2;
      v4 = ++v5;
    }
    while ( v5 < (a2[1] - *a2) >> 2 );
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66D650  (binary VA: 0x66d650)
// Original: sub_66D650
// ----------------------------------------------------------------------------
float * sub_66D650(float *a1, float *a2, int a3, int a4, int a5, int a6, int a7)
{
  *a1 = (float)(100 * (a4 + a3 * ((a6 - a4) / 10)));
  *a2 = (float)(100 * (a5 + a3 * ((a7 - a5) / 10)));
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_66D6D0  (binary VA: 0x66d6d0)
// Original: sub_66D6D0
// ----------------------------------------------------------------------------
int sub_66D6D0(float *a1, float *a2, int a3, int a4)
{
  int result;
  float v5; // xmm1_4

  result = 45000;
  v5 = (float)((float)((float)a3 * 0.00000016f) * (float)(100.0 - (float)((float)a4 * 2.5)))
     * fsqrt(
         (float)((float)((float)(a1[1] - a2[1]) * (float)(a1[1] - a2[1]))
               + (float)((float)(*a1 - *a2) * (float)(*a1 - *a2)))
       + (float)((float)(a1[2] - a2[2]) * (float)(a1[2] - a2[2])));
  if ( (int)v5 >= 45 )
    return 1000 * (int)v5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66D760  (binary VA: 0x66d760)
// Original: sub_66D760
// ----------------------------------------------------------------------------
long double sub_66D760(float *a1, float *a2, int a3, int a4)
{
  float v4; // xmm1_4

  v4 = a1[2] - a2[2];
  return (float)((float)((float)((float)a3 * 0.00001f) * (float)a4)
               * fsqrt(
                   (float)((float)((float)(a1[1] - a2[1]) * (float)(a1[1] - a2[1]))
                         + (float)((float)(*a1 - *a2) * (float)(*a1 - *a2)))
                 + (float)(v4 * v4)));
}

// ----------------------------------------------------------------------------
// Function: sub_66D7E0  (binary VA: 0x66d7e0)
// Original: sub_66D7E0
// ----------------------------------------------------------------------------
int sub_66D7E0(int a1)
{
  (*(void (**)(uint32_t, int, uint32_t))(**(uint32_t **)(a1 + 24) + 40))(*(uint32_t *)(a1 + 24), 32, 0);
  (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 24) + 120))(*(uint32_t *)(a1 + 24), 136, 1);
  return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 24) + 356))(*(uint32_t *)(a1 + 24));
}

// ----------------------------------------------------------------------------
// Function: sub_66D860  (binary VA: 0x66d860)
// Original: sub_66D860
// ----------------------------------------------------------------------------
int sub_66D860(int *a1, uint8_t a2)
{
  int result;
  int v3;
  int *v4;
  int *v5;

  result = a2;
  if ( a1[1] != 0 )
  {
    if ( a2 != 0 )
    {
      if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
      {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
      }
      v5 = nullptr;
      if ( byte_20D49A8 == 0 )
        v5 = (int *)(&dword_20D49A0);
      sub_82B680(v5, 20772);
    }
    v3 = *a1;
    a1[4] = 0;
    a1[3] = -9999;
    a1[1] = 0;
    a1[2] = 0;
    (*(void (**)(int *))(v3 + 16))(a1);
    if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
    {
      sub_785A60(&dword_20D5D78);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
      __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D5D7C == 0 )
      v4 = (int *)(&dword_20D5D78);
    return sub_7B8F10(v4, 7, -1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66D9D0  (binary VA: 0x66d9d0)
// Original: sub_66D9D0
// ----------------------------------------------------------------------------
char * sub_66D9D0(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  char *result;
  int v6; // kr00_4
  int v7;
  bool v8;
  int v9;
  bool v10;
  int *v11;
  int v12;
  int *v13;
  int *v14;
  int *v15;
  int v16;
  int v17;
  int (*v18)(int, uint32_t *, int);
  int v19;
  int *v20;
  int (*v21)(int, uint32_t *, int, int, int);
  int v22;
  int v23;
  const char *v24;
  int v25;
  int *v26;
  int v27;
  int (*v28)(int, uint32_t *, int, int, int);
  char *v29;
  int *v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_v34;
  typedef float _g4_t_v35[2];
  typedef float _g4_t_v36;
  typedef uint8_t _g4_t_v37[12];
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef uint32_t _g4_t_v41[3];
  typedef uint32_t _g4_t_v42[3];
  typedef uint32_t _g4_t_v43[3];
  typedef char _g4_t_s[44];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (8u + sizeof(_g4_t_v31)) > _g4_s0 ? (8u + sizeof(_g4_t_v31)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v32)) > _g4_s1 ? (24u + sizeof(_g4_t_v32)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v33)) > _g4_s2 ? (28u + sizeof(_g4_t_v33)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v34)) > _g4_s3 ? (32u + sizeof(_g4_t_v34)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v35)) > _g4_s4 ? (36u + sizeof(_g4_t_v35)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v36)) > _g4_s5 ? (44u + sizeof(_g4_t_v36)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v37)) > _g4_s6 ? (48u + sizeof(_g4_t_v37)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v38)) > _g4_s7 ? (60u + sizeof(_g4_t_v38)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v39)) > _g4_s8 ? (64u + sizeof(_g4_t_v39)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v40)) > _g4_s9 ? (68u + sizeof(_g4_t_v40)) : _g4_s9,
    _g4_s11 = (72u + sizeof(_g4_t_v41)) > _g4_s10 ? (72u + sizeof(_g4_t_v41)) : _g4_s10,
    _g4_s12 = (84u + sizeof(_g4_t_v42)) > _g4_s11 ? (84u + sizeof(_g4_t_v42)) : _g4_s11,
    _g4_s13 = (96u + sizeof(_g4_t_v43)) > _g4_s12 ? (96u + sizeof(_g4_t_v43)) : _g4_s12,
    _g4_s14 = (108u + sizeof(_g4_t_s)) > _g4_s13 ? (108u + sizeof(_g4_t_s)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 8u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 24u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 28u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 32u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 36u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 44u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 48u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 60u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 64u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 68u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 72u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 84u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 96u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 108u);

  v3 = sub_8F0680(v2);
  v4 = G4_VCALL<int>(v3, 456);
  result = *(char **)(a1 + 24);
  if ( result != nullptr && *(uint8_t *)(a1 + 28) != 0 )
  {
    (*(void (**)(float *, uint32_t))(*(uint32_t *)result + 52))(v35, (uint32_t)(uintptr_t)(result));
    result = (char *)(*(int (**)(float *, int))(*(uint32_t *)v3 + 52))(&v32, (int)(uintptr_t)((uint32_t *)v3));
    if ( fsqrt(
           (float)((float)((float)(v33 - v35[1]) * (float)(v33 - v35[1]))
                 + (float)((float)(v32 - v35[0]) * (float)(v32 - v35[0])))
         + (float)((float)(v34 - v36) * (float)(v34 - v36))) < 5000.0 )
    {
      (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)v3 + 52))(v37, (uint32_t)(uintptr_t)(v3));
      result = (char *)sub_980500(*(uint32_t *)(a1 + 24), v37);
    }
  }
  if ( v4 != 0 )
  {
    v6 = (*(int (**)(int *, int))(*(uint32_t *)v4 + 52))(&v38, (int)(uintptr_t)((uint32_t *)v4));
    result = (char *)&dword_20B9FF4 + (uint32_t)jpt_66DB24[*(uint32_t *)(a1 + 4)];
    switch ( *(uint32_t *)(a1 + 4) )
    {
      case 0:
        return result;
      case 1:
        v22 = *(uint32_t *)(a1 + 8);
        v23 = G4_VCALL<int>(a1, 24);
        v24 = sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), v23);
        sprintf(s, "%s %i/%i", v24, v22, 10);
        g4_std_compat::string_assign(a1 + 36, s, strlen(s));
        v25 = G4_VCALL<int>(a1, 36);
        if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
        {
          sub_82DAB0(&dword_20D49A0);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
          __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
        }
        v26 = nullptr;
        if ( byte_20D49A8 == 0 )
          v26 = (int *)(&dword_20D49A0);
        sub_82B210(v26, v25);
        if ( *(float *)(a1 + 16) <= 0.0 )
          *(uint32_t *)(a1 + 12) = 0;
        else
          *(uint32_t *)(a1 + 16) = 0;
        v27 = *(uint32_t *)(a1 + 8);
        v28 = **(int (***)(int, uint32_t *, int, int, int))a1;
        v41[0] = v38;
        v41[1] = v39;
        v41[2] = v40;
        result = (char *)v28(a1, v41, v27, a1 + 12, a1 + 16);
        *(uint32_t *)(a1 + 4) = 2;
        break;
      case 2:
        v21 = *(int (**)(int, uint32_t *, int, int, int))(*(uint32_t *)a1 + 4);
        v42[0] = v38;
        v42[1] = v39;
        v42[2] = v40;
        result = (char *)v21(a1, v42, a1 + 12, a1 + 16, a2);
        if ( (uint8_t)(uintptr_t)(result) != 0 )
          *(uint32_t *)(a1 + 4) = 3;
        break;
      case 3:
        v19 = G4_VCALL<int>(a1, 40);
        if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
        {
          sub_82DAB0(&dword_20D49A0);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
          __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
        }
        v20 = nullptr;
        if ( byte_20D49A8 == 0 )
          v20 = (int *)(&dword_20D49A0);
        result = (char *)sub_82B210(v20, v19);
        *(uint32_t *)(a1 + 4) = 4;
        break;
      case 4:
        v16 = *(uint32_t *)(a1 + 12);
        if ( v16 != -9999 )
        {
          v17 = v16 - a2;
          *(uint32_t *)(a1 + 12) = v17;
          if ( v17 <= 0 )
          {
            *(uint32_t *)(a1 + 20) = 2;
            sub_65B090((int *)a1, 1);
          }
        }
        v18 = *(int (**)(int, uint32_t *, int))(*(uint32_t *)a1 + 8);
        v43[0] = v38;
        v43[1] = v39;
        v43[2] = v40;
        result = (char *)v18(a1, v43, a2);
        if ( (uint8_t)(uintptr_t)(result) != 0 )
          *(uint32_t *)(a1 + 4) = 5;
        break;
      case 5:
        *(uint32_t *)(a1 + 4) = 6;
        break;
      case 6:
        v7 = *(uint32_t *)(a1 + 8) + 1;
        v8 = (int32_t)(*(uint32_t *)(a1 + 8) - 9) < 0;
        *(uint32_t *)(a1 + 8) = v7;
        if ( v8 ^ __OFSUB__(v7, 10) | (v7 == 10) )
        {
          v29 = *(char **)(a1 + 36);
          if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
          {
            sub_82DAB0(&dword_20D49A0);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
            __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
          }
          v30 = nullptr;
          if ( byte_20D49A8 == 0 )
            v30 = (int *)(&dword_20D49A0);
          sub_82B4B0(v30, v29);
        }
        else
        {
          v31 = *(float *)(a1 + 16);
          v9 = G4_VCALL<int>(a1, 20);
          v10 = byte_20D4980 == 0;
          *(float *)(a1 + 16) = (float)v9 + v31;
          if ( v10 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
          {
            sub_82DAB0(&dword_20D49A0);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
            __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
          }
          v11 = nullptr;
          if ( byte_20D49A8 == 0 )
            v11 = (int *)(&dword_20D49A0);
          sub_82B360(v11, 20767);
          v12 = G4_VCALL<int>(a1, 32);
          if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
          {
            sub_82DAB0(&dword_20D49A0);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
            __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
          }
          v13 = nullptr;
          if ( byte_20D49A8 == 0 )
            v13 = (int *)(&dword_20D49A0);
          sub_82B680(v13, v12);
          v10 = byte_20D5D70 == 0;
          *(uint32_t *)(a1 + 20) = 1;
          if ( v10 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
          {
            sub_785A60(&dword_20D5D78);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
            __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
          }
          v14 = nullptr;
          if ( byte_20D5D7C == 0 )
            v14 = (int *)(&dword_20D5D78);
          sub_7B8F10(v14, 7, -1);
        }
        v10 = byte_20D2CF0 == 0;
        *(uint32_t *)(a1 + 4) = 0;
        *(uint32_t *)(a1 + 12) = -9999;
        if ( v10 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2CF0) != 0 )
        {
          sub_6E55D0(&dword_20D2D00);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2CF0);
          __cxa_atexit((void (*)(void *))sub_6D4BF0, &dword_20D2D00, &unk_20D1280);
        }
        v15 = nullptr;
        if ( byte_20D2D0C == 0 )
          v15 = (int *)(&dword_20D2D00);
        result = (char *)sub_6E5770(v15, 0);
        break;
      default:
        result = (char *)v6;
        break;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66E1F0  (binary VA: 0x66e1f0)
// Original: sub_66E1F0
// ----------------------------------------------------------------------------
int sub_66E1F0()
{
  int result;
  int *v1;
  int v2;
  int v3;
  int *v4;
  uint32_t *v5;

  result = dword_20D5E60;
  if ( dword_20D5E60 == 0 || *(uint32_t *)(dword_20D5E60 + 4) == 0 )
  {
    if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
    {
      sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
      __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
    }
    v1 = nullptr;
    if ( byte_20D3C44 == 0 )
      v1 = (int *)(&dword_20D3C40);
    result = v1[13];
    if ( *(uint32_t *)(result + 72) != 5 && (int32_t)dword_20D5E40 <= 0 && dword_20D5E50 == 2 )
    {
      v2 = sub_8F0680(dword_20D5E40);
      v3 = G4_VCALL<int>(v2, 456);
      if ( v3 != 0 )
        G4_VCALL<void>(v3, 396);
      if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
      {
        sub_51DC30((int)(uintptr_t)(&unk_20D5500));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
        __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
      }
      v4 = nullptr;
      if ( byte_20D5514 == 0 )
        v4 = (int *)&unk_20D5500;
      v5 = (uint32_t *)sub_4EBBF0(0xCu, 1);
      sub_630B60(v5);
      return sub_51DCA0(v4, (int)(uintptr_t)(v5));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66E380  (binary VA: 0x66e380)
// Original: sub_66E380
// ----------------------------------------------------------------------------
int sub_66E380(uint8_t a1)
{
  int result;
  int *v2;

  result = dword_20D5E60;
  if ( dword_20D5E60 != 0 && *(uint32_t *)(dword_20D5E60 + 4) != 0 )
  {
    sub_65B090((int *)dword_20D5E60, a1);
    dword_20D5E60 = 0;
    if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
    {
      sub_785A60(&dword_20D5D78);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
      __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
    }
    v2 = nullptr;
    if ( byte_20D5D7C == 0 )
      v2 = (int *)(&dword_20D5D78);
    result = sub_7B8F10(v2, 7, -1);
    dword_20D5E50 = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66E470  (binary VA: 0x66e470)
// Original: sub_66E470
// ----------------------------------------------------------------------------
int sub_66E470(int a1)
{
  int v1;
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  typedef const char *_g4_t_v7;
  typedef const char *_g4_t_v8;
  typedef const char *_g4_t_v9;
  typedef int _g4_t_v10;
  typedef char *_g4_t_v11;
  typedef int _g4_t_v12;
  typedef char *_g4_t_v13;
  typedef int _g4_t_v14;
  typedef char *_g4_t_v15;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v8)) > _g4_s1 ? (8u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v9)) > _g4_s2 ? (8u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v10)) > _g4_s3 ? (28u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v11)) > _g4_s4 ? (36u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v12)) > _g4_s5 ? (40u + sizeof(_g4_t_v12)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v13)) > _g4_s6 ? (48u + sizeof(_g4_t_v13)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v14)) > _g4_s7 ? (52u + sizeof(_g4_t_v14)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v15)) > _g4_s8 ? (60u + sizeof(_g4_t_v15)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 36u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 40u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 48u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 52u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 60u);

  v1 = sub_8F0680(a1);
  result = G4_VCALL<int>(v1, 456);
  v3 = result;
  if ( result != 0 )
  {
    sub_AB7AC0((int)(uintptr_t)(&v10), (glf::Self *)"Ambulance");
    v4 = glf::Stricmp(*(glf::Self **)(v3 + 408), v11, v7);
    g4_std::string::Destroy(&v11);
    if ( v4 != 0 )
    {
      sub_AB7AC0((int)(uintptr_t)(&v12), (glf::Self *)"Scooter");
      v5 = glf::Stricmp(*(glf::Self **)(v3 + 408), v13, v8);
      g4_std::string::Destroy(&v13);
      if ( v5 != 0 )
      {
        sub_AB7AC0((int)(uintptr_t)(&v14), (glf::Self *)"Taxi");
        v6 = glf::Stricmp(*(glf::Self **)(v3 + 408), v15, v9);
        g4_std::string::Destroy(&v15);
        if ( v6 == 0 )
        {
          dword_20D5E60 = dword_20D5E70;
          return dword_20D5E70;
        }
      }
      else
      {
        dword_20D5E60 = dword_20D5E80;
        return dword_20D5E80;
      }
    }
    else
    {
      result = dword_20D5E90;
      dword_20D5E60 = dword_20D5E90;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66E5B0  (binary VA: 0x66e5b0)
// Original: sub_66E5B0
// ----------------------------------------------------------------------------
void sub_66E5B0()
{
  dword_20D5E50 = 4;
}

// ----------------------------------------------------------------------------
// Function: sub_66E5D0  (binary VA: 0x66e5d0)
// Original: sub_66E5D0
// ----------------------------------------------------------------------------
bool sub_66E5D0()
{
  bool result;
  int *v1;
  int v2;

  if ( dword_20D5E60 == 0 || (result = false, *(uint32_t *)(dword_20D5E60 + 4) == 0) )
  {
    if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
    {
      sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
      __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
    }
    v1 = nullptr;
    if ( byte_20D3C44 == 0 )
      v1 = (int *)(&dword_20D3C40);
    v2 = v1[13];
    result = false;
    if ( *(uint32_t *)(v2 + 72) != 5 )
      return (int32_t)dword_20D5E40 <= 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66E690  (binary VA: 0x66e690)
// Original: sub_66E690
// ----------------------------------------------------------------------------
bool sub_66E690()
{
  bool result;

  result = false;
  if ( dword_20D5E60 != 0 )
    return *(uint32_t *)(dword_20D5E60 + 4) != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66E6B0  (binary VA: 0x66e6b0)
// Original: sub_66E6B0
// ----------------------------------------------------------------------------
int sub_66E6B0()
{
  int v0; // kr00_4

  v0 = lrand48();
  dword_20D5E40 = v0 % 1000 + 2000;
  return v0 >> 31;
}

// ----------------------------------------------------------------------------
// Function: nullsub_116  (binary VA: 0x66e708)
// Original: nullsub_116
// ----------------------------------------------------------------------------
void nullsub_116()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_66E710  (binary VA: 0x66e710)
// Original: sub_66E710
// ----------------------------------------------------------------------------
int sub_66E710(uint32_t *a1)
{
  int v1;
  glitch::video::CMaterial::Self *v2;
  bool v3;
  glitch::video::CMaterial::Self *v4;
  typedef int _g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  *a1 = (uint32_t)(uintptr_t)(&off_204DEF8);
  v1 = a1[1];
  a1[1] = 0;
  v6 = v1;
  sub_5ED480(&v6);
  v2 = (glitch::video::CMaterial::Self *)a1[2];
  a1[2] = 0;
  if ( v2 != nullptr )
  {
    v3 = *(uint32_t *)v2 == 2;
    _mm_mfence();
    if ( v3 )
      glitch::video::CMaterial::removeFromRootSceneNode(v2);
    if ( __sync_fetch_and_add((volatile int32_t *)v2, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v2);
      gll_operator_delete_arr((int)(uintptr_t)(v2));
    }
    v4 = (glitch::video::CMaterial::Self *)a1[2];
    if ( v4 != nullptr )
    {
      v3 = *(uint32_t *)v4 == 2;
      _mm_mfence();
      if ( v3 )
        glitch::video::CMaterial::removeFromRootSceneNode(v4);
      if ( __sync_fetch_and_add((volatile int32_t *)v4, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterial::Destroy(v4);
        gll_operator_delete_arr((int)(uintptr_t)(v4));
      }
    }
  }
  return sub_5ED480(a1 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_66E810  (binary VA: 0x66e810)
// Original: sub_66E810
// ----------------------------------------------------------------------------
int sub_66E810(int a1, glitch::video::IVideoDriver::Self *a2, int a3)
{
  glitch::video::IVideoDriver::Self *v3;
  uint32_t *v4;
  bool v5;
  int *v6;
  int v7;
  int result;
  volatile int32_t *v9;
  int v10;
  volatile int32_t *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  typedef glitch::video::IVideoDriver::Self *_g4_t_v16;
  typedef volatile int32_t *_g4_t_v17;
  typedef volatile int32_t *_g4_t_v18;
  typedef glitch::video::IVideoDriver::Self *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef volatile int32_t *_g4_t_v22;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v16)) > _g4_s0 ? (8u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v17)) > _g4_s1 ? (28u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v18)) > _g4_s2 ? (28u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v19)) > _g4_s3 ? (28u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v20)) > _g4_s4 ? (32u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v21)) > _g4_s5 ? (48u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v22)) > _g4_s6 ? (60u + sizeof(_g4_t_v22)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 28u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 28u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 32u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 48u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 60u);

  v3 = a2;
  *(uint32_t *)a1 = 2139095039;
  *(uint32_t *)(a1 + 4) = 2139095039;
  *(uint32_t *)(a1 + 8) = 2139095039;
  *(uint32_t *)(a1 + 12) = -8388609;
  *(uint32_t *)(a1 + 16) = -8388609;
  *(uint32_t *)(a1 + 20) = -8388609;
  *(uint32_t *)(a1 + 24) = 2139095039;
  *(uint32_t *)(a1 + 28) = 2139095039;
  *(uint32_t *)(a1 + 32) = 2139095039;
  *(uint32_t *)(a1 + 36) = -8388609;
  *(uint32_t *)(a1 + 40) = -8388609;
  *(uint32_t *)(a1 + 44) = -8388609;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 2139095039;
  *(uint32_t *)(a1 + 80) = 2139095039;
  *(uint32_t *)(a1 + 84) = 2139095039;
  *(uint32_t *)(a1 + 88) = -8388609;
  *(uint32_t *)(a1 + 92) = -8388609;
  *(uint32_t *)(a1 + 96) = -8388609;
  if ( a2 != nullptr )
  {
    __sync_add_and_fetch((volatile int32_t *)((char *)a2 + *(uint32_t *)(*(uint32_t *)a2 - 12) + 4), 1u);
    v4 = *(uint32_t **)(a1 + 48);
    *(uint32_t *)(a1 + 48) = (uint32_t)(uintptr_t)(a2);
    if ( v4 != nullptr )
    {
      sub_5459C0((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 12)));
      v3 = a2;
    }
  }
  else
  {
    *(uint32_t *)(a1 + 48) = 0;
  }
  v5 = byte_20D5F40 == 0;
  *(uint32_t *)(a1 + 56) = a3;
  if ( v5 )
  {
    v19 = v3;
    v15 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5F40);
    v3 = v19;
    if ( v15 != 0 )
    {
      sub_6596A0();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5F40);
      __cxa_atexit((void (*)(void *))sub_67FF30, &dword_20D5F60, &unk_20D1280);
      v3 = v19;
    }
  }
  v6 = nullptr;
  if ( byte_20D5F64 == 0 )
    v6 = (int *)(&dword_20D5F60);
  v7 = v6[5];
  result = v6[6];
  if ( v7 == result )
    goto LABEL_25;
  while ( *(uint32_t *)(v7 + 16) != 4 )
  {
    v7 += 36;
    if ( v7 == result )
      goto LABEL_25;
  }
  if ( v7 == 0 )
  {
LABEL_25:
    *(uint8_t *)(a1 + 60) = 0;
  }
  else
  {
    v16 = v3;
    v17 = (volatile int32_t *)opNew(0x1A8u);
    glitch::scene::CLiSPShadowReceiverTarget::Construct(
      (glitch::scene::CLiSPShadowReceiverTarget::Self *)v17,
      *(glitch::scene::CSceneManager::Self **)(a1 + 56),
      v16);
    *(uint32_t *)(a1 + 52) = (uint32_t)(uintptr_t)(v17);
    v22 = v17;
    if ( v17 != nullptr )
      __sync_add_and_fetch(v17 + 1, 1u);
    glitch::scene::CSceneManager::addShadowReceiverTarget(*(uint32_t *)(a1 + 56), &v22);
    if ( v22 != nullptr )
      sub_5459C0(v22);
    *(uint8_t *)(a1 + 60) = 1;
    v9 = *(volatile int32_t **)v7;
    if ( *(uint32_t *)v7 != 0 )
    {
      __sync_add_and_fetch(v9 + 1, 1u);
      v10 = *(uint32_t *)(a1 + 52);
      __sync_add_and_fetch(v9 + 1, 1u);
    }
    else
    {
      v10 = *(uint32_t *)(a1 + 52);
    }
    v11 = *(volatile int32_t **)(v10 + 16);
    *(uint32_t *)(v10 + 16) = (uint32_t)(uintptr_t)(v9);
    if ( v11 != nullptr )
    {
      v18 = v9;
      sub_5459C0(v11);
      v9 = v18;
    }
    if ( v9 != nullptr )
      sub_5459C0(v9);
    v20 = ***(uint32_t ***)(v7 + 4);
    if ( v20 != 0 )
    {
      __sync_add_and_fetch((volatile int32_t *)(v20 + 4), 1u);
      v12 = *(uint32_t *)(a1 + 52);
      v21 = v20;
      __sync_add_and_fetch((volatile int32_t *)(v20 + 4), 1u);
      v13 = v20;
    }
    else
    {
      v12 = *(uint32_t *)(a1 + 52);
      v13 = 0;
    }
    v14 = *(uint32_t *)(v12 + 12);
    *(uint32_t *)(v12 + 12) = v13;
    v21 = v14;
    sub_5ED480(&v21);
    sub_5ED480(&v20);
    glitch::video::ITexture::setCompareRToTexture(***(glitch::video::ITexture::Self ****)(v7 + 4), true);
    glitch::video::ITexture::setCompareMode(***(uint32_t ***)(v7 + 4), 3);
    glitch::video::ITexture::setMagFilter(***(uint32_t ***)(v7 + 4), 1);
    return glitch::video::ITexture::setMinFilter(***(uint32_t ***)(v7 + 4), 1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66EE10  (binary VA: 0x66ee10)
// Original: sub_66EE10
// ----------------------------------------------------------------------------
void sub_66EE10(int *a1)
{
  int v1;
  glitch::video::CMaterial::Self *v2;
  bool v3;
  glitch::video::CMaterial::Self *v4;
  typedef int _g4_t_v5;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  *a1 = (int)(uintptr_t)(&off_204DEF8);
  v1 = a1[1];
  a1[1] = 0;
  v5 = v1;
  sub_5ED480(&v5);
  v2 = (glitch::video::CMaterial::Self *)a1[2];
  a1[2] = 0;
  if ( v2 != nullptr )
  {
    v3 = *(uint32_t *)v2 == 2;
    _mm_mfence();
    if ( v3 )
      glitch::video::CMaterial::removeFromRootSceneNode(v2);
    if ( __sync_fetch_and_add((volatile int32_t *)v2, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v2);
      gll_operator_delete_arr((int)(uintptr_t)(v2));
    }
    v4 = (glitch::video::CMaterial::Self *)a1[2];
    if ( v4 != nullptr )
    {
      v3 = *(uint32_t *)v4 == 2;
      _mm_mfence();
      if ( v3 )
        glitch::video::CMaterial::removeFromRootSceneNode(v4);
      if ( __sync_fetch_and_add((volatile int32_t *)v4, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterial::Destroy(v4);
        gll_operator_delete_arr((int)(uintptr_t)(v4));
      }
    }
  }
  sub_5ED480(a1 + 1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_66EF10  (binary VA: 0x66ef10)
// Original: sub_66EF10
// ----------------------------------------------------------------------------
void sub_66EF10()
{
  int *v0;
  int v1;
  int *v2;
  int *v3;
  typedef int _g4_t_v4;
  typedef int _g4_t_v5;
  typedef int _g4_t_v6;
  typedef int _g4_t_v7;
  typedef char _g4_t_s[9];
  typedef uint8_t _g4_t_v9[4];
  typedef uint64_t _g4_t_v10 __attribute__((aligned(1)));
  typedef int _g4_t_v11[6];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (13u + sizeof(_g4_t_v4)) > _g4_s0 ? (13u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v5)) > _g4_s1 ? (16u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v6)) > _g4_s2 ? (20u + sizeof(_g4_t_v6)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v7)) > _g4_s3 ? (24u + sizeof(_g4_t_v7)) : _g4_s3,
    _g4_s5 = (31u + sizeof(_g4_t_s)) > _g4_s4 ? (31u + sizeof(_g4_t_s)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v9)) > _g4_s5 ? (40u + sizeof(_g4_t_v9)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v10)) > _g4_s6 ? (44u + sizeof(_g4_t_v10)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v11)) > _g4_s7 ? (52u + sizeof(_g4_t_v11)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 13u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 16u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 20u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 24u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 31u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 40u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 44u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 52u);

  if ( dword_20D5E60 != 0 )
  {
    if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
    {
      sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
      __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
    }
    v0 = nullptr;
    if ( byte_20D3C44 == 0 )
      v0 = (int *)(&dword_20D3C40);
    if ( *(uint32_t *)(v0[13] + 72) != 5 && dword_20D5E60 != 0 && *(uint32_t *)(dword_20D5E60 + 4) != 0 )
    {
      v1 = *(uint32_t *)(dword_20D5E60 + 12);
      if ( v1 < 0 || byte_20D186E != 0 )
      {
        if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
        {
          sub_785A60(&dword_20D5D78);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
          __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
        }
        v2 = nullptr;
        if ( byte_20D5D7C == 0 )
          v2 = (int *)(&dword_20D5D78);
        sub_7B8F10(v2, 7, -1);
      }
      else
      {
        sprintf(s, "%02d:%02d.%02d", (int32_t)*(uint32_t *)(dword_20D5E60 + 12) / 60000, v1 / 1000 % 60, v1 % 1000 / 10);
        v10 = 0xBFF0000000000000LL;
        memset(v11, 0, 12);
        v9[0] = 2;
        v9[1] = 0;
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7), (char *)&unk_1B15112, (int)(uintptr_t)(&v4) + 2);
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v6), (char *)&unk_1B15112, (int)(uintptr_t)(&v4) + 1);
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5), s, (int)(uintptr_t)(&v4));
        if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
        {
          sub_785A60(&dword_20D5D78);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
          __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
        }
        v3 = nullptr;
        if ( byte_20D5D7C == 0 )
          v3 = (int *)(&dword_20D5D78);
        sub_7E2D40((int)(uintptr_t)(v3), (int)(uintptr_t)("TimerDialog"), (int)(uintptr_t)(&v5), (int)(uintptr_t)(&v6), (int)(uintptr_t)(&v7), 0, (gameswf::ASValue::Self *)v9, (int)(uintptr_t)(v11), 0);
        g4_std::string::Destroy(&v5);
        g4_std::string::Destroy(&v6);
        g4_std::string::Destroy(&v7);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
        g4_std::vector_pair_string_gameswf_ASVa_e7213d::Destroy((std::vector<std::pair<std::string, gameswf::ASValue::Self>, GameAllocator<std::pair<std::string, gameswf::ASValue::Self>>> *)v11);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_66F290  (binary VA: 0x66f290)
// Original: sub_66F290
// ----------------------------------------------------------------------------
int sub_66F290(int a1, int a2, int a3, char a4, char a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_66f290)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_670090  (binary VA: 0x670090)
// Original: sub_670090
// ----------------------------------------------------------------------------
int sub_670090(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_670090)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_670AE0  (binary VA: 0x670ae0)
// Original: sub_670AE0
// ----------------------------------------------------------------------------
int sub_670AE0(int a1, int a2, int a3)
{
  int *v3;
  int v4;
  int v5;
  uint16_t *v6;
  unsigned int v7;
  uint16_t *v8;
  int v10;
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm4_4
  float v15; // xmm4_4
  float v16; // xmm4_4
  float v17; // xmm4_4
  float v18; // xmm6_4
  float v19; // xmm4_4
  float v20; // xmm2_4
  unsigned int v21; // xmm4_4
  unsigned int v22; // xmm1_4
  float v23; // xmm0_4
  float *v24;
  typedef double _g4_t_v25;
  typedef double _g4_t_v26;
  typedef double _g4_t_v27;
  typedef double _g4_t_v28;
  typedef double _g4_t_v29;
  typedef double _g4_t_v30;
  typedef double _g4_t_v31;
  typedef double _g4_t_v32;
  typedef double _g4_t_v33;
  typedef float _g4_t_v34;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef uint64_t _g4_t_v37[10];
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (8u + sizeof(_g4_t_v25)) > _g4_s0 ? (8u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v26)) > _g4_s1 ? (16u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v27)) > _g4_s2 ? (32u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v28)) > _g4_s3 ? (48u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v29)) > _g4_s4 ? (64u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v30)) > _g4_s5 ? (64u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v31)) > _g4_s6 ? (64u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (80u + sizeof(_g4_t_v32)) > _g4_s7 ? (80u + sizeof(_g4_t_v32)) : _g4_s7,
    _g4_s9 = (104u + sizeof(_g4_t_v33)) > _g4_s8 ? (104u + sizeof(_g4_t_v33)) : _g4_s8,
    _g4_s10 = (116u + sizeof(_g4_t_v34)) > _g4_s9 ? (116u + sizeof(_g4_t_v34)) : _g4_s9,
    _g4_s11 = (120u + sizeof(_g4_t_v35)) > _g4_s10 ? (120u + sizeof(_g4_t_v35)) : _g4_s10,
    _g4_s12 = (124u + sizeof(_g4_t_v36)) > _g4_s11 ? (124u + sizeof(_g4_t_v36)) : _g4_s11,
    _g4_s13 = (128u + sizeof(_g4_t_v37)) > _g4_s12 ? (128u + sizeof(_g4_t_v37)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 16u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 48u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 64u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 64u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 64u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 80u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 104u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 116u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 120u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 124u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 128u);

  if ( a3 >= 0 )
  {
    v3 = *(int **)(a2 + 4);
    v4 = 16;
    v5 = *v3;
    if ( *v3 != 0 )
      v4 = *v3;
    if ( a3 < v4 )
    {
      if ( v5 == 0 )
        v5 = 16;
      if ( a3 < v5 )
      {
        sub_659080((float *)v37, a2, a3);
        v3 = *(int **)(a2 + 4);
      }
      else
      {
        *(g4_int128_t *)v37 = xmmword_1C7C230;
      }
      v10 = *v3;
      if ( *v3 == 0 )
        v10 = 16;
      if ( a3 < v10 )
      {
        v23 = fmaxf(*(float *)(a2 + 120 * a3 + 72), 0.0);
        v24 = (float *)(*(uint32_t *)(a2 + 12) + 40 * a3);
        v13 = (float)(*(float *)(a2 + 120 * a3 + 76) * v23) + *v24;
        v12 = (float)(*(float *)(a2 + 120 * a3 + 80) * v23) + v24[1];
        v11 = (float)(v23 * *(float *)(a2 + 120 * a3 + 84)) + v24[2];
      }
      else
      {
        v11 = 0.0;
        v12 = 0.0;
        v13 = 0.0;
      }
      memset(&v37[2], 0, 0x40u);
      v37[8] = __PAIR64__(LODWORD(v12), LODWORD(v13));
      v34 = 0.0;
      v37[9] = LODWORD(v11) | 0x3F80000000000000LL;
      v35 = 0.0;
      v36 = 0.0;
      sub_5EB270((float *)v37, &v34);
      v29 = (float)(v34 * 0.017453292f);
      v33 = cos(v29);
      v27 = sin(v29);
      v30 = (float)(v35 * 0.017453292f);
      v28 = cos(v30);
      v32 = sin(v30);
      v31 = (float)(0.017453292f * v36);
      v26 = cos(v31);
      v25 = sin(v31);
      v14 = v26 * v28;
      *(float *)&v37[2] = v14;
      v15 = v25 * v28;
      *((float *)&v37[2] + 1) = v15;
      v16 = v32;
      *(float *)&v37[3] = -v16;
      *(uint64_t *)a1 = v37[2];
      *(uint64_t *)(a1 + 8) = v37[3];
      v17 = v32 * v27 * v26 - v33 * v25;
      *(float *)&v37[4] = v17;
      *(float *)(a1 + 16) = v17;
      v18 = v32 * v27 * v25 + v33 * v26;
      v19 = v28 * v27;
      *((float *)&v37[4] + 1) = v18;
      *(float *)&v37[5] = v19;
      *(float *)(a1 + 20) = v18;
      *(uint64_t *)(a1 + 24) = v37[5];
      v20 = v28 * v33;
      *(float *)&v37[7] = v20;
      *(float *)&v21 = v32 * v33 * v26 + v25 * v27;
      *(float *)&v22 = v25 * (v32 * v33) - v26 * v27;
      v37[6] = __PAIR64__(v22, v21);
      *(uint32_t *)(a1 + 32) = v21;
      *(uint32_t *)(a1 + 36) = HIDWORD(v37[6]);
      *(uint64_t *)(a1 + 40) = v37[7];
      *(uint64_t *)(a1 + 48) = v37[8];
      *(uint64_t *)(a1 + 56) = v37[9];
      return a1;
    }
  }
  v6 = (uint16_t *)a1;
  v7 = 64;
  if ( (a1 & 1) != 0 )
  {
    *(uint8_t *)a1 = 0;
    v6 = (uint16_t *)(a1 + 1);
    LOBYTE(v7) = 63;
  }
  if ( ((uint8_t)(uintptr_t)(v6) & 2) != 0 )
  {
    *v6 = 0;
    v7 -= 2;
    ++v6;
  }
  memset(v6, 0, 4 * (v7 >> 2));
  v8 = &v6[2 * (v7 >> 2)];
  if ( (v7 & 2) != 0 )
  {
    *v8++ = 0;
    if ( (v7 & 1) == 0 )
      goto LABEL_11;
  }
  else if ( (v7 & 1) == 0 )
  {
LABEL_11:
    *(uint32_t *)a1 = 1065353216;
    *(uint32_t *)(a1 + 20) = 1065353216;
    *(uint32_t *)(a1 + 40) = 1065353216;
    *(uint32_t *)(a1 + 60) = 1065353216;
    return a1;
  }
  *(uint8_t *)v8 = 0;
  goto LABEL_11;
}

// ----------------------------------------------------------------------------
// Function: sub_670FA0  (binary VA: 0x670fa0)
// Original: sub_670FA0
// ----------------------------------------------------------------------------
int sub_670FA0(int a1, int a2, int a3)
{
  uint16_t *v4;
  unsigned int v5;
  uint16_t *v6;

  if ( *(uint32_t *)(a2 + 56) != 0 )
  {
    sub_670AE0(a1, *(uint32_t *)(a2 + 56), a3);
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
// Function: sub_671070  (binary VA: 0x671070)
// Original: sub_671070
// ----------------------------------------------------------------------------
int sub_671070(uint32_t *a1, uint32_t *a2)
{
  uint32_t *v2;
  int result;
  int v4;
  char *v5;
  char *v6;

  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  a1[8] = a2[8];
  a1[9] = a2[9];
  a1[10] = a2[10];
  a1[11] = a2[11];
  a1[12] = a2[12];
  a1[13] = a2[13];
  a1[14] = a2[14];
  a1[15] = a2[15];
  a1[16] = a2[16];
  v2 = a1 + 17;
  do
  {
    *v2 = 1065353216;
    *((uint8_t *)v2 + 4) = 0;
    v2 += 2;
  }
  while ( v2 != a1 + 49 );
  result = 0;
  do
  {
    v4 = 8 * result++ + 64;
    v5 = (char *)a1 + v4;
    v6 = (char *)a2 + v4;
    *((uint32_t *)v5 + 1) = *((uint32_t *)v6 + 1);
    v5[8] = v6[8];
  }
  while ( result != 16 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_671130  (binary VA: 0x671130)
// Original: sub_671130
// ----------------------------------------------------------------------------
int sub_671130(int *a1)
{
  int result;

  result = *a1;
  if ( result != 0 )
    result = sub_5459F0((int)(uintptr_t)(a1), result + 16);
  *a1 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_671160  (binary VA: 0x671160)
// Original: sub_671160
// ----------------------------------------------------------------------------
int sub_671160(int a1)
{
  uint32_t *v1;
  int *v2;

  v1 = *(uint32_t **)(a1 + 24);
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D4A64 == 0 )
    v2 = (int *)(&dword_20D4A60);
  sub_5D8870((int)(uintptr_t)(v2), v1, 1);
  return sub_671130((int *)(a1 + 24));
}

// ----------------------------------------------------------------------------
// Function: sub_671230  (binary VA: 0x671230)
// Original: sub_671230
// ----------------------------------------------------------------------------
int sub_671230(int a1)
{
  int result;

  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 1;
  *(uint32_t *)(a1 + 12) = -9999;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  result = sub_671130((int *)(a1 + 24));
  *(uint8_t *)(a1 + 28) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_671280  (binary VA: 0x671280)
// Original: sub_671280
// ----------------------------------------------------------------------------
int sub_671280(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204DF48);
  if ( a1[11] != 0 )
    sub_4EB870(a1[11]);
  *a1 = ((uint32_t)(uintptr_t)&off_204E0C8);
  g4_std::string::Destroy(a1 + 9);
  return sub_671130(a1 + 6);
}

// ----------------------------------------------------------------------------
// Function: sub_6712E0  (binary VA: 0x6712e0)
// Original: sub_6712E0
// ----------------------------------------------------------------------------
int sub_6712E0(uint32_t *a1)
{
  int v1;

  *a1 = (uint32_t)(uintptr_t)(&off_204DF88);
  v1 = a1[10];
  a1[11] = v1;
  if ( v1 != 0 )
    sub_4EB870(v1);
  *a1 = ((uint32_t)(uintptr_t)&off_204E0C8);
  g4_std::string::Destroy(a1 + 9);
  return sub_671130(a1 + 6);
}

// ----------------------------------------------------------------------------
// Function: sub_671340  (binary VA: 0x671340)
// Original: sub_671340
// ----------------------------------------------------------------------------
int sub_671340(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_204E0C8);
  g4_std::string::Destroy(a1 + 9);
  return sub_671130(a1 + 6);
}

// ----------------------------------------------------------------------------
// Function: sub_671390  (binary VA: 0x671390)
// Original: sub_671390
// ----------------------------------------------------------------------------
int sub_671390(int *a1)
{
  typedef int _g4_t_v2[2];
  typedef uint8_t _g4_t_v3[4];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (4u + sizeof(_g4_t_v2)) > _g4_s0 ? (4u + sizeof(_g4_t_v2)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v3)) > _g4_s1 ? (12u + sizeof(_g4_t_v3)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 4u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 12u);

  memset(a1, 0, 0x28u);
  *a1 = (int)((uint32_t)(uintptr_t)&off_204E0C8);
  sub_671130(a1 + 6);
  a1[11] = 0;
  a1[12] = 0;
  a1[9] = (int)(uintptr_t)(&dword_213B814);
  a1[13] = 0;
  a1[1] = 0;
  *a1 = (int)(uintptr_t)(&off_204DF48);
  a1[2] = 1;
  a1[3] = -9999;
  a1[4] = 0;
  a1[5] = 0;
  sub_671130(a1 + 6);
  *((uint8_t *)a1 + 28) = 0;
  a1[10] = 0;
  sub_AB7AC0((int)(uintptr_t)(v2), (glf::Self *)"CheckpointHosto");
  sub_65BB90((int)(uintptr_t)(v2), a1 + 11);
  return ((g4_std::string::Destroy(v3)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_671470  (binary VA: 0x671470)
// Original: sub_671470
// ----------------------------------------------------------------------------
int sub_671470(int *a1)
{
  int result;

  memset(a1, 0, 0x28u);
  *a1 = (int)((uint32_t)(uintptr_t)&off_204E0C8);
  sub_671130(a1 + 6);
  a1[1] = 0;
  a1[2] = 1;
  a1[9] = (int)(uintptr_t)(&dword_213B814);
  a1[3] = -9999;
  a1[4] = 0;
  *a1 = (int)(uintptr_t)(&off_204DFC8);
  a1[5] = 0;
  result = sub_671130(a1 + 6);
  *((uint8_t *)a1 + 28) = 0;
  a1[10] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_671510  (binary VA: 0x671510)
// Original: sub_671510
// ----------------------------------------------------------------------------
int sub_671510(int *a1)
{
  int result;
  typedef int _g4_t_v2[2];
  typedef uint8_t _g4_t_v3[4];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (4u + sizeof(_g4_t_v2)) > _g4_s0 ? (4u + sizeof(_g4_t_v2)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v3)) > _g4_s1 ? (12u + sizeof(_g4_t_v3)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 4u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 12u);

  memset(a1, 0, 0x28u);
  *a1 = (int)((uint32_t)(uintptr_t)&off_204E0C8);
  sub_671130(a1 + 6);
  a1[10] = 0;
  a1[11] = 0;
  a1[9] = (int)(uintptr_t)(&dword_213B814);
  a1[12] = 0;
  a1[1] = 0;
  *a1 = (int)(uintptr_t)(&off_204DF88);
  a1[2] = 1;
  a1[3] = -9999;
  a1[4] = 0;
  a1[5] = 0;
  sub_671130(a1 + 6);
  *((uint8_t *)a1 + 28) = 0;
  sub_AB7AC0((int)(uintptr_t)(v2), (glf::Self *)"CheckpointBurger");
  sub_65BB90((int)(uintptr_t)(v2), a1 + 10);
  g4_std::string::Destroy(v3);
  a1[13] = 0;
  *((uint8_t *)a1 + 28) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6715F0  (binary VA: 0x6715f0)
// Original: sub_6715F0
// ----------------------------------------------------------------------------
void sub_6715F0(int a1)
{
  uint32_t *v1;
  int *v2;
  uint32_t *v3;
  int *v4;

  v1 = *(uint32_t **)(a1 + 40);
  if ( v1 != nullptr )
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v2 = nullptr;
    if ( byte_20D4A64 == 0 )
      v2 = (int *)(&dword_20D4A60);
    sub_5D8870((int)(uintptr_t)(v2), v1, 0);
  }
  v3 = *(uint32_t **)(a1 + 24);
  *(uint32_t *)(a1 + 40) = 0;
  if ( v3 != nullptr )
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D4A64 == 0 )
      v4 = (int *)(&dword_20D4A60);
    sub_5D8870((int)(uintptr_t)(v4), v3, 1);
    sub_671130((int *)(a1 + 24));
  }
}

// ----------------------------------------------------------------------------
// Function: sub_671780  (binary VA: 0x671780)
// Original: sub_671780
// ----------------------------------------------------------------------------
void sub_671780()
{
  int *v0;
  int *v1;
  int v2;
  int *v3;

  v0 = (int *)dword_20D5E90;
  if ( dword_20D5E90 != 0 )
  {
    *(uint32_t *)dword_20D5E90 = (uint32_t)(uintptr_t)(&off_204DF48);
    if ( v0[11] != 0 )
      sub_4EB870(v0[11]);
    *v0 = (int)((uint32_t)(uintptr_t)&off_204E0C8);
    g4_std::string::Destroy(v0 + 9);
    sub_671130(v0 + 6);
    opDelete(v0);
  }
  v1 = (int *)dword_20D5E80;
  dword_20D5E90 = 0;
  if ( dword_20D5E80 != 0 )
  {
    *(uint32_t *)dword_20D5E80 = (uint32_t)(uintptr_t)(&off_204DF88);
    v2 = v1[10];
    v1[11] = v2;
    if ( v2 != 0 )
      sub_4EB870(v2);
    *v1 = (int)((uint32_t)(uintptr_t)&off_204E0C8);
    g4_std::string::Destroy(v1 + 9);
    sub_671130(v1 + 6);
    opDelete(v1);
  }
  v3 = (int *)dword_20D5E70;
  dword_20D5E80 = 0;
  if ( dword_20D5E70 != 0 )
  {
    *(uint32_t *)dword_20D5E70 = ((uint32_t)(uintptr_t)&off_204E0C8);
    g4_std::string::Destroy(v3 + 9);
    sub_671130(v3 + 6);
    opDelete(v3);
  }
  dword_20D5E70 = 0;
  dword_20D5E60 = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_671880  (binary VA: 0x671880)
// Original: sub_671880
// ----------------------------------------------------------------------------
void sub_671880(int a1)
{
  int v1;
  int v2;
  int *v3;
  int *v4;
  int *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint8_t v13[32];

  switch ( dword_20D5E50 )
  {
    case 0:
      sub_66E470(v1);
      if ( dword_20D5E60 != 0 )
      {
        v12 = lrand48();
        dword_20D5E50 = 1;
        dword_20D5E40 = v12 % 1000 + 2000;
      }
      break;
    case 1:
      dword_20D5E40 -= a1;
      if ( dword_20D5E60 == 0 || *(uint32_t *)(dword_20D5E60 + 4) == 0 )
      {
        if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
        {
          sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
          __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
        }
        v4 = nullptr;
        if ( byte_20D3C44 == 0 )
          v4 = (int *)(&dword_20D3C40);
        if ( *(uint32_t *)(v4[13] + 72) != 5 && (int32_t)dword_20D5E40 <= 0 )
        {
          if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
          {
            sub_ADB4E0(&dword_20D4AC0);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
            __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
          }
          v5 = nullptr;
          if ( byte_20D4AC4 == 0 )
            v5 = (int *)(&dword_20D4AC0);
          sub_AC4FE0((vox::EmitterHandle::Self *)v13, (int)(uintptr_t)(v5), (glf::Self *)"car_cb", 1028443341);
          vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v13);
          v6 = dword_20D5E60;
          *(uint32_t *)(dword_20D5E60 + 4) = 0;
          *(uint32_t *)(v6 + 8) = 1;
          *(uint32_t *)(v6 + 12) = -9999;
          *(uint32_t *)(v6 + 16) = 0;
          *(uint32_t *)(v6 + 20) = 0;
          sub_671130((int *)(v6 + 24));
          *(uint8_t *)(v6 + 28) = 0;
          dword_20D5E50 = 2;
        }
      }
    case 2:
      sub_66E470(v1);
      v7 = dword_20D5E60;
      if ( dword_20D5E60 != 0 )
      {
        *(uint32_t *)(dword_20D5E60 + 4) = 0;
        *(uint32_t *)(v7 + 8) = 1;
        *(uint32_t *)(v7 + 12) = -9999;
        *(uint32_t *)(v7 + 16) = 0;
        *(uint32_t *)(v7 + 20) = 0;
        sub_671130((int *)(v7 + 24));
        *(uint8_t *)(v7 + 28) = 0;
      }
      break;
    case 3:
      dword_20D5E50 = 4;
      break;
    case 4:
      v8 = dword_20D5E60;
      dword_20D5E50 = 5;
      *(uint32_t *)(dword_20D5E60 + 20) = 0;
      *(uint32_t *)(v8 + 4) = 1;
      break;
    case 5:
      sub_66D9D0(dword_20D5E60, a1);
      if ( dword_20D5E60 == 0 || *(uint32_t *)(dword_20D5E60 + 4) == 0 )
        dword_20D5E50 = 6;
      break;
    case 6:
      v9 = (int)*(float *)(dword_20D5E60 + 16);
      v10 = sub_8F0680(v1);
      sub_91F230(v10, v9);
      if ( (unsigned int)(*(uint32_t *)(dword_20D5E60 + 20) - 1) <= 1 )
      {
        v2 = *(uint32_t *)(dword_20D5E60 + 4);
        dword_20D5E50 = 0;
        if ( v2 != 0 )
        {
          sub_65B090((int *)dword_20D5E60, 0);
          dword_20D5E60 = 0;
          if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
          {
            sub_785A60(&dword_20D5D78);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
            __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
          }
          v3 = nullptr;
          if ( byte_20D5D7C == 0 )
            v3 = (int *)(&dword_20D5D78);
          sub_7B8F10(v3, 7, -1);
          dword_20D5E50 = 0;
        }
      }
      else
      {
        v11 = lrand48();
        dword_20D5E50 = 3;
        dword_20D5E40 = v11 % 1000 + 2000;
      }
      break;
    default:
      break;
  }
  sub_66EF10();
}

// ----------------------------------------------------------------------------
// Function: sub_671C90  (binary VA: 0x671c90)
// Original: sub_671C90
// ----------------------------------------------------------------------------
int sub_671C90()
{
  int *v0;
  int *v1;
  int *v2;
  int result;
  typedef int _g4_t_v4[2];
  typedef uint8_t _g4_t_v5[4];
  typedef int _g4_t_v6[2];
  typedef uint8_t _g4_t_v7[32];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v4)) > _g4_s0 ? (8u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v5)) > _g4_s1 ? (16u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v6)) > _g4_s2 ? (20u + sizeof(_g4_t_v6)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v7)) > _g4_s3 ? (28u + sizeof(_g4_t_v7)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 8u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 16u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 20u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);

  v0 = (int *)sub_4EBBF0(0x38u, 1);
  memset(v0, 0, 0x28u);
  *v0 = (int)((uint32_t)(uintptr_t)&off_204E0C8);
  sub_671130(v0 + 6);
  v0[11] = 0;
  v0[12] = 0;
  v0[9] = (int)(uintptr_t)(&dword_213B814);
  v0[13] = 0;
  v0[1] = 0;
  *v0 = (int)(uintptr_t)(&off_204DF48);
  v0[2] = 1;
  v0[3] = -9999;
  v0[4] = 0;
  v0[5] = 0;
  sub_671130(v0 + 6);
  *((uint8_t *)v0 + 28) = 0;
  v0[10] = 0;
  sub_AB7AC0((int)(uintptr_t)(v4), (glf::Self *)"CheckpointHosto");
  sub_65BB90((int)(uintptr_t)(v4), v0 + 11);
  g4_std::string::Destroy(v5);
  dword_20D5E90 = (int)(uintptr_t)(v0);
  v1 = (int *)sub_4EBBF0(0x38u, 1);
  memset(v1, 0, 0x28u);
  *v1 = (int)((uint32_t)(uintptr_t)&off_204E0C8);
  sub_671130(v1 + 6);
  v1[10] = 0;
  v1[9] = (int)(uintptr_t)(&dword_213B814);
  v1[11] = 0;
  v1[12] = 0;
  *v1 = (int)(uintptr_t)(&off_204DF88);
  v1[1] = 0;
  v1[2] = 1;
  v1[3] = -9999;
  v1[4] = 0;
  v1[5] = 0;
  sub_671130(v1 + 6);
  *((uint8_t *)v1 + 28) = 0;
  sub_AB7AC0((int)(uintptr_t)(v6), (glf::Self *)"CheckpointBurger");
  sub_65BB90((int)(uintptr_t)(v6), v1 + 10);
  g4_std::string::Destroy(v7);
  v1[13] = 0;
  *((uint8_t *)v1 + 28) = 0;
  dword_20D5E80 = (int)(uintptr_t)(v1);
  v2 = (int *)sub_4EBBF0(0x2Cu, 1);
  memset(v2, 0, 0x28u);
  *v2 = (int)((uint32_t)(uintptr_t)&off_204E0C8);
  sub_671130(v2 + 6);
  v2[1] = 0;
  v2[9] = (int)(uintptr_t)(&dword_213B814);
  v2[2] = 1;
  v2[3] = -9999;
  *v2 = (int)(uintptr_t)(&off_204DFC8);
  v2[4] = 0;
  v2[5] = 0;
  result = sub_671130(v2 + 6);
  *((uint8_t *)v2 + 28) = 0;
  v2[10] = 0;
  dword_20D5E70 = (int)(uintptr_t)(v2);
  dword_20D5E60 = 0;
  dword_20D5E50 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_671EC0  (binary VA: 0x671ec0)
// Original: sub_671EC0
// ----------------------------------------------------------------------------
int sub_671EC0(int a1)
{
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204DF20);
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint8_t *)(a1 + 48) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_671F30  (binary VA: 0x671f30)
// Original: sub_671F30
// ----------------------------------------------------------------------------
uint32_t * sub_671F30(int a1, int a2, int a3)
{
  int v3;
  uint32_t *v4;
  uint32_t *result;
  int v6;
  long double v7; // fst7
  float v8; // xmm0_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  uint32_t *v11;
  int v12; // xmm0_4
  int v13;
  int v14;
  int v15;
  float v16;
  uint32_t *v17;
  float v18;
  float *v19;
  uint32_t *v20;
  float *v21;
  int v22;

  v22 = 0;
  v3 = **(uint32_t **)(a1 + 4);
  v21 = (float *)(a3 + 16);
  v20 = (uint32_t *)(a3 + 8);
  v4 = (uint32_t *)(a3 + 32);
  for ( result = (uint32_t *)(a3 + 16); ; result += 11 )
  {
    v15 = 16;
    if ( v3 != 0 )
      v15 = v3;
    if ( v22 >= v15 )
      break;
    if ( fabs((float)((float)((float)(*v21 * *v21) + (float)(v21[1] * v21[1])) + -1.0) + (float)(v21[2] * v21[2])) < 0.000001f )
    {
      v6 = a1 + 120 * v22 + 16;
      *(uint32_t *)(v6 + 56) = *v4;
      *(uint32_t *)v6 = *(v20 - 1);
      *(uint32_t *)(v6 + 4) = *v20;
      *(uint32_t *)(v6 + 8) = v20[1];
      *(uint32_t *)(v6 + 12) = *result;
      *(uint32_t *)(v6 + 16) = result[1];
      *(uint32_t *)(v6 + 20) = result[2];
      v17 = result;
      sub_67E990(a1 + 120 * v22 + 44, *(v4 - 8));
      *(uint32_t *)(v6 + 24) = *(v4 - 1);
      v19 = (float *)(*(uint32_t *)(a1 + 12) + 40 * v22 + 12);
      v18 = 0.5 * *(float *)(a1 + 4 * v22 + 1944);
      v16 = sinf(v18);
      v7 = cosf(v18);
      v8 = v16 * v19[2];
      v9 = v19[1] * v16;
      v10 = v16 * *v19;
      *(float *)(v6 + 96) = v7;
      *(float *)(v6 + 92) = v8;
      *(float *)(v6 + 88) = v9;
      *(float *)(v6 + 84) = v10;
      v11 = *(uint32_t **)(a1 + 4);
      v12 = v11[11];
      v13 = v11[10];
      v14 = v11[9];
      *(uint32_t *)(v6 + 76) = v13;
      *(uint32_t *)(v6 + 72) = v14;
      *(uint32_t *)(v6 + 80) = v12;
      result = v17;
      v3 = **(uint32_t **)(a1 + 4);
    }
    ++v22;
    v21 += 11;
    v4 += 11;
    v20 += 11;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_672110  (binary VA: 0x672110)
// Original: sub_672110
// ----------------------------------------------------------------------------
float * sub_672110(int a1, int a2, int a3, int a4)
{
  int *v4;
  int i;
  int v6;
  char v7;
  int v8;

  sub_671F30(a1, a2, a3);
  v4 = *(int **)(a1 + 4);
  for ( i = 0; ; ++i )
  {
    v8 = *v4;
    if ( *v4 == 0 )
      v8 = 16;
    if ( i >= v8 )
      break;
    v6 = *(uint32_t *)(a1 + 8);
    v7 = 0;
    if ( v6 != 0 )
      v7 = *(uint8_t *)(v6 + 20);
    *(uint8_t *)(a1 + i + 2008) = v7;
  }
  return sub_6608F0(a1, a2, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6721B0  (binary VA: 0x6721b0)
// Original: sub_6721B0
// ----------------------------------------------------------------------------
int sub_6721B0(uint32_t *a1)
{
  int result;

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[6] = 0;
  a1[5] = 1065353216;
  sub_67E990(a1 + 7, 0);
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[14] = 0;
  a1[18] = 0;
  a1[19] = 0;
  a1[20] = 0;
  a1[21] = 0;
  a1[22] = 0;
  a1[23] = 0;
  a1[24] = 0;
  a1[25] = 0;
  a1[26] = 0;
  a1[27] = 0;
  a1[28] = 0;
  a1[29] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_672250  (binary VA: 0x672250)
// Original: sub_672250
// ----------------------------------------------------------------------------
int sub_672250(uint32_t *a1, int a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  int result;
  uint32_t *v6;

  *a1 = (uint32_t)(uintptr_t)(&off_204D5A8);
  v2 = a1 + 1;
  do
  {
    *v2 = 0;
    v6 = v2++;
    sub_67E990(v6, 0);
  }
  while ( v2 != a1 + 16 );
  a1[19] = 0;
  a1[16] = a2;
  v3 = 0;
  a1[17] = (uint32_t)(uintptr_t)(&dword_213B814);
  a1[18] = (uint32_t)(uintptr_t)(&dword_213B814);
  do
  {
    v4 = (int)(uintptr_t)(&a1[++v3]);
    sub_67E990(v4, 0);
  }
  while ( v3 != 15 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6722E0  (binary VA: 0x6722e0)
// Original: sub_6722E0
// ----------------------------------------------------------------------------
uint32_t * sub_6722E0(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *i;

  for ( i = a1; i != a2; a3 += 5 )
  {
    if ( a3 != nullptr )
    {
      *a3 = 0;
      sub_67E990(a3, *i);
      a3[1] = i[1];
      a3[2] = i[2];
      a3[3] = i[3];
      a3[4] = i[4];
    }
    i += 5;
  }
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_672340  (binary VA: 0x672340)
// Original: sub_672340
// ----------------------------------------------------------------------------
int sub_672340(uint32_t *a1, uint32_t *a2)
{
  int result;

  *a1 = 0;
  sub_67E990(a1, *a2);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  a1[8] = a2[8];
  a1[9] = a2[9];
  result = a2[10];
  a1[10] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6723B0  (binary VA: 0x6723b0)
// Original: sub_6723B0
// ----------------------------------------------------------------------------
int sub_6723B0(uint32_t *a1, uint32_t *a2)
{
  int result;

  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = 0;
  sub_67E990(a1 + 7, a2[7]);
  a1[8] = a2[8];
  a1[9] = a2[9];
  a1[10] = a2[10];
  a1[11] = a2[11];
  a1[12] = a2[12];
  a1[13] = a2[13];
  a1[14] = a2[14];
  a1[15] = a2[15];
  a1[16] = a2[16];
  a1[17] = a2[17];
  a1[18] = a2[18];
  a1[19] = a2[19];
  a1[20] = a2[20];
  a1[21] = a2[21];
  a1[22] = a2[22];
  a1[23] = a2[23];
  a1[24] = a2[24];
  a1[25] = a2[25];
  a1[26] = a2[26];
  a1[27] = a2[27];
  a1[28] = a2[28];
  result = a2[29];
  a1[29] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_672490  (binary VA: 0x672490)
// Original: sub_672490
// ----------------------------------------------------------------------------
int sub_672490(uint32_t *a1)
{
  *a1 = 0;
  sub_67E990(a1, 0);
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6724F0  (binary VA: 0x6724f0)
// Original: sub_6724F0
// ----------------------------------------------------------------------------
int sub_6724F0(int a1)
{
  void *v1;
  int result;
  int v3;

  if ( *(uint32_t *)(a1 + 4) != 0 )
    opDelete(*(void **)(a1 + 4));
  v1 = *(void **)(a1 + 12);
  *(uint32_t *)(a1 + 4) = 0;
  if ( v1 != nullptr )
    opDelete(v1);
  *(uint32_t *)(a1 + 12) = 0;
  result = a1 + 1936;
  do
  {
    v3 = result - 120;
    sub_67E990(result - 92, 0);
    result = v3;
  }
  while ( a1 + 16 != v3 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_672570  (binary VA: 0x672570)
// Original: sub_672570
// ----------------------------------------------------------------------------
int sub_672570(uint32_t *a1)
{
  uint32_t *v1;
  int result;

  *a1 = (uint32_t)(uintptr_t)(&off_204D5A8);
  g4_std::string::Destroy(a1 + 18);
  v1 = a1 + 16;
  g4_std::string::Destroy(a1 + 17);
  do
    sub_67E990(--v1, 0);
  while ( a1 + 1 != v1 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6725D0  (binary VA: 0x6725d0)
// Original: sub_6725D0
// ----------------------------------------------------------------------------
int sub_6725D0(int a1, int a2, int a3)
{
  uint32_t *v3;
  float v4; // xmm0_4
  uint32_t *v5;
  int v6;
  float *v7;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  int v12; // xmm0_4
  int v13;
  __m128 v14;
  __m128 v15;
  float v16; // xmm0_4
  float v17; // xmm1_4
  float v18; // xmm2_4
  typedef int _g4_t_v20;
  typedef uint32_t *_g4_t_v21;
  typedef uint32_t *_g4_t_v22;
  typedef uint32_t *_g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef float _g4_t_v27[3];
  typedef float _g4_t_v28[3];
  typedef uint32_t _g4_t_v29[3];
  typedef char _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef uint32_t _g4_t_v39[10];
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef float _g4_t_v42;
  typedef float _g4_t_v43;
  typedef float _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef float _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int *_g4_t_v50;
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (0u + sizeof(_g4_t_v20)) > _g4_s0 ? (0u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v21)) > _g4_s1 ? (4u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v22)) > _g4_s2 ? (4u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v23)) > _g4_s3 ? (4u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v24)) > _g4_s4 ? (12u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v25)) > _g4_s5 ? (16u + sizeof(_g4_t_v25)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v26)) > _g4_s6 ? (20u + sizeof(_g4_t_v26)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v27)) > _g4_s7 ? (32u + sizeof(_g4_t_v27)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v28)) > _g4_s8 ? (44u + sizeof(_g4_t_v28)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v29)) > _g4_s9 ? (56u + sizeof(_g4_t_v29)) : _g4_s9,
    _g4_s11 = (68u + sizeof(_g4_t_v30)) > _g4_s10 ? (68u + sizeof(_g4_t_v30)) : _g4_s10,
    _g4_s12 = (72u + sizeof(_g4_t_v31)) > _g4_s11 ? (72u + sizeof(_g4_t_v31)) : _g4_s11,
    _g4_s13 = (76u + sizeof(_g4_t_v32)) > _g4_s12 ? (76u + sizeof(_g4_t_v32)) : _g4_s12,
    _g4_s14 = (80u + sizeof(_g4_t_v33)) > _g4_s13 ? (80u + sizeof(_g4_t_v33)) : _g4_s13,
    _g4_s15 = (84u + sizeof(_g4_t_v34)) > _g4_s14 ? (84u + sizeof(_g4_t_v34)) : _g4_s14,
    _g4_s16 = (88u + sizeof(_g4_t_v35)) > _g4_s15 ? (88u + sizeof(_g4_t_v35)) : _g4_s15,
    _g4_s17 = (92u + sizeof(_g4_t_v36)) > _g4_s16 ? (92u + sizeof(_g4_t_v36)) : _g4_s16,
    _g4_s18 = (96u + sizeof(_g4_t_v37)) > _g4_s17 ? (96u + sizeof(_g4_t_v37)) : _g4_s17,
    _g4_s19 = (100u + sizeof(_g4_t_v38)) > _g4_s18 ? (100u + sizeof(_g4_t_v38)) : _g4_s18,
    _g4_s20 = (104u + sizeof(_g4_t_v39)) > _g4_s19 ? (104u + sizeof(_g4_t_v39)) : _g4_s19,
    _g4_s21 = (144u + sizeof(_g4_t_v40)) > _g4_s20 ? (144u + sizeof(_g4_t_v40)) : _g4_s20,
    _g4_s22 = (148u + sizeof(_g4_t_v41)) > _g4_s21 ? (148u + sizeof(_g4_t_v41)) : _g4_s21,
    _g4_s23 = (152u + sizeof(_g4_t_v42)) > _g4_s22 ? (152u + sizeof(_g4_t_v42)) : _g4_s22,
    _g4_s24 = (156u + sizeof(_g4_t_v43)) > _g4_s23 ? (156u + sizeof(_g4_t_v43)) : _g4_s23,
    _g4_s25 = (160u + sizeof(_g4_t_v44)) > _g4_s24 ? (160u + sizeof(_g4_t_v44)) : _g4_s24,
    _g4_s26 = (164u + sizeof(_g4_t_v45)) > _g4_s25 ? (164u + sizeof(_g4_t_v45)) : _g4_s25,
    _g4_s27 = (168u + sizeof(_g4_t_v46)) > _g4_s26 ? (168u + sizeof(_g4_t_v46)) : _g4_s26,
    _g4_s28 = (172u + sizeof(_g4_t_v47)) > _g4_s27 ? (172u + sizeof(_g4_t_v47)) : _g4_s27,
    _g4_s29 = (176u + sizeof(_g4_t_v48)) > _g4_s28 ? (176u + sizeof(_g4_t_v48)) : _g4_s28,
    _g4_s30 = (180u + sizeof(_g4_t_v49)) > _g4_s29 ? (180u + sizeof(_g4_t_v49)) : _g4_s29,
    _g4_s31 = (192u + sizeof(_g4_t_v50)) > _g4_s30 ? (192u + sizeof(_g4_t_v50)) : _g4_s30
  };
  alignas(16) uint8_t _g4_sf[_g4_s31];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 0u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 4u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 4u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 4u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 12u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 16u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 20u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 44u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 56u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 68u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 72u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 76u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 80u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 84u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 88u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 92u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 96u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 100u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 104u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 144u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 148u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 152u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 156u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 160u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 164u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 168u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 172u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 176u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 180u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 192u);

  v50 = &a1;
  v3 = (uint32_t *)a1;
  v24 = a3;
  if ( **(int **)(a1 + 4) > 0 )
  {
    v26 = 0;
    while ( 1 )
    {
      v29[1] = 0;
      v6 = v24 + 44 * v26;
      v30 = 1;
      v31 = 0;
      v39[0] = 0;
      v7 = (float *)&v3[30 * v26 + 4];
      v8 = v3[484];
      v9 = v3[30 * v26 + 12];
      v33 = v3[30 * v26 + 13];
      v29[2] = v8;
      v34 = v3[30 * v26 + 14];
      v29[0] = (uint32_t)(uintptr_t)(&off_204B138);
      v35 = v3[30 * v26 + 15];
      v32 = v9;
      v36 = v3[30 * v26 + 16];
      v37 = v3[30 * v26 + 17];
      v22 = v3;
      sub_67E990(v39, 0);
      memset(&v39[1], 0, 36);
      v42 = 0.0;
      v43 = 0.0;
      v44 = 0.0;
      v45 = 0;
      v46 = 0;
      v47 = 0;
      sub_67E990(v39, 0);
      v40 = -1;
      v41 = -1;
      v48 = 0.0;
      v49 = 0;
      v38 = -1;
      (*(void (**)(uint32_t, uint32_t *, int *))(**(uint32_t **)(*v22 + *(uint32_t *)(*(uint32_t *)*v22 - 12) + 28) + 48))(
        *(uint32_t *)(*v22 + *(uint32_t *)(*(uint32_t *)*v22 - 12) + 28),
        v29,
        &v38);
      v10 = v39[0];
      v11 = v22;
      if ( v39[0] == 0 )
        break;
      *(uint32_t *)(v6 + 4) = v45;
      *(uint32_t *)(v6 + 8) = v46;
      *(uint32_t *)(v6 + 12) = v47;
      *(float *)(v6 + 16) = v42;
      *(float *)(v6 + 20) = v43;
      *(float *)(v6 + 24) = v44;
      sub_67E990(v6, v10);
      v25 = v40;
      sub_69B9D0();
      v11 = v22;
      v12 = 1061997773;
      v13 = *(uint32_t *)(dword_20D5EB4 + 36);
      v20 = *(uint32_t *)(v13 + 28);
      if ( v25 >= 0 && v20 != 0 && v25 < (int32_t)*(uint32_t *)(v13 + 32) )
      {
g4_m128_lane<int32_t>(v14, 0) = *(uint32_t *)(v20 + 4 * v25);
        v15 = _mm_cmplt_ss(g4_m128_from<__m128>(0LL), v14);
        v12 =g4_m128_lane<uint32_t>(_mm_andnot_ps(v15, g4_m128_u32(0x3F4CCCCDu)), 0) |g4_m128_lane<int32_t>(v14, 0) &g4_m128_lane<int32_t>(v15, 0);
      }
      *(uint32_t *)(v6 + 28) = v12;
      *(float *)(v6 + 32) = v48 - *(float *)(v22[1] + 8 * v26 + 68);
      if ( (float)((float)((float)(v7[16] * v43) + (float)(v7[15] * v42)) + (float)(v7[17] * v44)) >= -0.1f )
      {
        *(uint32_t *)(v6 + 36) = 0;
        *(uint32_t *)(v6 + 40) = 1065353216;
        v16 = -v7[17];
        v17 = -v7[16];
        v18 = -v7[15];
LABEL_12:
        *(float *)(v6 + 16) = v18;
        *(float *)(v6 + 20) = v17;
        *(float *)(v6 + 24) = v16;
        v23 = v11;
        sub_67E990(v6, 0);
        v5 = v23;
        *(uint32_t *)(v6 + 32) = *(uint32_t *)(v23[3] + 40 * v26 + 24);
        goto LABEL_4;
      }
      (*(void (**)(float *, int, int))(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)*v22 - 12) + *v22) + 112))(v27, (int)(uintptr_t)(*(uint32_t *)(*(uint32_t *)*v22 - 12) + *v22), (int)(uintptr_t)(&v45));
      (*(void (**)(float *, int, int))(*(uint32_t *)v39[0] + 112))(v28, (int)(uintptr_t)(v39[0]), (int)(uintptr_t)(&v45));
      v4 = v27[1];
      *(uint32_t *)(v6 + 40) = 1065353216;
      *(float *)(v6 + 36) = (float)((float)((float)(v4 - v28[1]) * v43) + (float)((float)(v27[0] - v28[0]) * v42))
                          + (float)((float)(v27[2] - v28[2]) * v44);
      v5 = v22;
LABEL_4:
      v21 = v5;
      sub_67E990(v39, 0);
      v3 = v21;
      if ( (int32_t)(*(uint32_t *)v21[1]) <= ++v26 )
        return 0;
    }
    *(uint32_t *)(v6 + 36) = 0;
    *(uint32_t *)(v6 + 40) = 1065353216;
    v16 = -v7[17];
    v17 = -v7[16];
    v18 = -v7[15];
    goto LABEL_12;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_672A40  (binary VA: 0x672a40)
// Original: sub_672A40
// ----------------------------------------------------------------------------
char * sub_672A40(int a1, int a2)
{
  char *v2;
  int v3;
  int v4;
  char *result;
  char *v6;
  char *v7;
  int v8;
  char *v9;

  v9 = *(char **)(a1 + 80);
  v2 = *(char **)(a1 + 76);
  v3 = (v9 - v2) >> 4;
  v4 = (v9 - v2) >> 2;
  if ( v3 > 0 )
  {
    if ( *(uint32_t *)v2 == a2 )
    {
      result = *(char **)(a1 + 76);
    }
    else if ( *((uint32_t *)v2 + 1) == a2 )
    {
      result = v2 + 4;
    }
    else if ( *((uint32_t *)v2 + 2) == a2 )
    {
      result = v2 + 8;
    }
    else if ( *((uint32_t *)v2 + 3) == a2 )
    {
      result = v2 + 12;
    }
    else
    {
      result = *(char **)(a1 + 76);
      do
      {
        result += 16;
        if ( --v3 == 0 )
        {
          v4 = (v9 - result) >> 2;
          goto LABEL_13;
        }
        if ( *(uint32_t *)result == a2 )
          goto LABEL_18;
        v6 = result + 4;
        if ( *((uint32_t *)result + 1) == a2 )
          break;
        v6 = result + 8;
        if ( *((uint32_t *)result + 2) == a2 )
          break;
        v6 = result + 12;
      }
      while ( *((uint32_t *)result + 3) != a2 );
      result = v6;
    }
    goto LABEL_18;
  }
  result = *(char **)(a1 + 76);
LABEL_13:
  if ( v4 == 2 )
  {
LABEL_29:
    if ( *(uint32_t *)result != a2 )
    {
      result += 4;
      goto LABEL_31;
    }
    goto LABEL_18;
  }
  if ( v4 != 3 )
  {
    if ( v4 != 1 )
      return result;
LABEL_31:
    if ( *(uint32_t *)result != a2 )
      return result;
    goto LABEL_18;
  }
  if ( *(uint32_t *)result != a2 )
  {
    result += 4;
    goto LABEL_29;
  }
LABEL_18:
  if ( v9 != result )
  {
    v7 = result + 4;
    if ( v9 != result + 4 )
    {
      v8 = (v9 - v7) >> 2;
      if ( v8 > 0 )
      {
        while ( 1 )
        {
          sub_67E990(result, *((uint32_t *)result + 1));
          --v8;
          result = v7;
          if ( v8 == 0 )
            break;
          v7 += 4;
        }
        v9 = *(char **)(a1 + 80);
      }
    }
    *(uint32_t *)(a1 + 80) = (uint32_t)(uintptr_t)(v9 - 4);
    return (sub_67E990(v9 - 4, 0), (char *)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_672BB0  (binary VA: 0x672bb0)
// Original: sub_672BB0
// ----------------------------------------------------------------------------
int sub_672BB0(int *a1, char *a2, uint32_t *a3)
{
  char *v3;
  char *v4;
  int *v5;
  uint32_t *v6;
  uint32_t *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v16;
  int v17;
  unsigned int v18;
  uint32_t *v19;
  char *v20;
  char *v21;
  uint32_t *v22;
  char *v23;
  uint32_t *v24;
  char *v25;
  uint32_t *v26;
  char *v27;
  char *v28;
  char *v29;
  typedef size_t _g4_t_v30;
  typedef int _g4_t_v31;
  typedef char *_g4_t_v32;
  typedef int _g4_t_v33;
  typedef unsigned int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef char *_g4_t_v36;
  typedef int *_g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int *_g4_t_v40;
  typedef uint32_t _g4_t_v41[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v30)) > _g4_s0 ? (0u + sizeof(_g4_t_v30)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v31)) > _g4_s1 ? (28u + sizeof(_g4_t_v31)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v32)) > _g4_s2 ? (32u + sizeof(_g4_t_v32)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v33)) > _g4_s3 ? (32u + sizeof(_g4_t_v33)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v34)) > _g4_s4 ? (36u + sizeof(_g4_t_v34)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v35)) > _g4_s5 ? (36u + sizeof(_g4_t_v35)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v36)) > _g4_s6 ? (36u + sizeof(_g4_t_v36)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v37)) > _g4_s7 ? (36u + sizeof(_g4_t_v37)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v38)) > _g4_s8 ? (40u + sizeof(_g4_t_v38)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v39)) > _g4_s9 ? (44u + sizeof(_g4_t_v39)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v40)) > _g4_s10 ? (44u + sizeof(_g4_t_v40)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v41)) > _g4_s11 ? (60u + sizeof(_g4_t_v41)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 0u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 28u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 32u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 36u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 36u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 36u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 36u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 40u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 44u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 44u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 60u);

  v3 = a2;
  v4 = a2;
  v5 = a1;
  v6 = (uint32_t *)a1[1];
  v7 = a3;
  if ( v6 != (uint32_t *)a1[2] )
  {
    v8 = 0;
    if ( v6 != nullptr )
    {
      v9 = *(v6 - 1);
      *v6 = 0;
      sub_67E990(v6, v9);
      v8 = v5[1];
      v7 = a3;
    }
    v41[0] = 0;
    v5[1] = v8 + 4;
    sub_67E990(v41, *v7);
    v10 = v5[1];
    v11 = (v10 - 8 - (int)(uintptr_t)(v3)) >> 2;
    if ( v11 > 0 )
    {
      v32 = v3;
      v12 = v10 - 4;
      v13 = v10 - 12;
      v14 = v10;
      do
      {
        v12 -= 4;
        v31 = v13;
        sub_67E990(v12, *(uint32_t *)(v13 + v12 - v14 + 8));
        --v11;
        v13 = v31;
      }
      while ( v11 != 0 );
      v3 = v32;
    }
    sub_67E990(v3, v41[0]);
    return ((sub_67E990(v41, 0)), (int)0);
  }
  v16 = *a1;
  v17 = ((int)(uintptr_t)(v6) - v16) >> 2;
  v34 = v17;
  if ( v17 != 0 )
  {
    v18 = 2 * v17;
    if ( v34 > v18 || v18 > 0x3FFFFFFF )
    {
      v38 = -4;
      v35 = (int)(uintptr_t)(&v3[-v16]) >> 2;
    }
    else
    {
      v38 = 8 * v34;
      v35 = (int)(uintptr_t)(&v3[-v16]) >> 2;
      if ( v18 == 0 )
      {
        v39 = 4;
        v33 = 0;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v38 = 4;
    v35 = (int)(uintptr_t)(&v3[-v16]) >> 2;
  }
  v33 = opNew(v38);
  v39 = v33 + 4;
  v7 = a3;
LABEL_13:
  v19 = (uint32_t *)(v33 + 4 * v35);
  if ( v19 != nullptr )
  {
    *v19 = 0;
    sub_67E990(v19, *v7);
  }
  v20 = (char *)*v5;
  if ( v3 != (char *)*v5 )
  {
    v36 = v4;
    v40 = v5;
    v21 = v3;
    v22 = (uint32_t *)v33;
    v23 = v20;
    do
    {
      if ( v22 != nullptr )
      {
        *v22 = 0;
        sub_67E990(v22, *(uint32_t *)v23);
      }
      v23 += 4;
      ++v22;
    }
    while ( v21 != v23 );
    v3 = v21;
    v24 = v22 + 1;
    v5 = v40;
    v4 = v36;
    v39 = (int)(uintptr_t)(v24);
  }
  v25 = (char *)v5[1];
  if ( v3 != v25 )
  {
    v37 = v5;
    v26 = (uint32_t *)v39;
    v27 = (char *)v5[1];
    do
    {
      if ( v26 != nullptr )
      {
        *v26 = 0;
        sub_67E990(v26, *(uint32_t *)v4);
      }
      v4 += 4;
      ++v26;
    }
    while ( v27 != v4 );
    v5 = v37;
    v39 = (int)(uintptr_t)(v26);
    v25 = (char *)v37[1];
  }
  v28 = (char *)*v5;
  if ( v25 != (char *)*v5 )
  {
    v29 = v25;
    do
    {
      v30 = (size_t)v28;
      v28 += 4;
      sub_67E990(v30, 0);
    }
    while ( v29 != v28 );
    v28 = (char *)*v5;
  }
  if ( v28 != nullptr )
    opDelete(v28);
  *v5 = v33;
  v5[1] = v39;
  v5[2] = v38 + v33;
  return v38 + v33;
}

// ----------------------------------------------------------------------------
// Function: sub_672E60  (binary VA: 0x672e60)
// Original: sub_672E60
// ----------------------------------------------------------------------------
uint32_t * sub_672E60(int a1, int a2)
{
  uint32_t *v2;
  uint32_t *result;
  int v4;
  uint32_t *v5;

  v2 = *(uint32_t **)(a1 + 40);
  result = *(uint32_t **)(a1 + 44);
  if ( v2 != result )
  {
    while ( a2 != *v2 )
    {
      v2 += 5;
      if ( v2 == result )
        return result;
    }
    if ( v2 + 5 != result )
    {
      v4 = -858993459 * (result - (v2 + 5));
      if ( v4 > 0 )
      {
        do
        {
          sub_67E990(v2, v2[5]);
          --v4;
          v2[1] = v2[6];
          v2[2] = v2[7];
          v2[3] = v2[8];
          v2[4] = v2[9];
          v2 += 5;
        }
        while ( v4 != 0 );
        result = *(uint32_t **)(a1 + 44);
      }
    }
    v5 = result - 5;
    *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(v5);
    return (sub_67E990(v5, 0), (uint32_t *)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_672F00  (binary VA: 0x672f00)
// Original: sub_672F00
// ----------------------------------------------------------------------------
int sub_672F00(uint32_t *a1, int a2, int a3, int a4, int a5, int a6)
{
  int result;
  uint32_t *v7;
  int v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  bool v12;
  int v13;
  unsigned int v14;
  uint32_t *v15;
  uint32_t *v16;
  char *v17;
  char *v18;
  typedef size_t _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef uint32_t *_g4_t_v22;
  typedef int _g4_t_v23;
  typedef uint32_t *_g4_t_v24;
  typedef uint32_t *_g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v19)) > _g4_s0 ? (0u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v20)) > _g4_s1 ? (28u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v21)) > _g4_s2 ? (28u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v22)) > _g4_s3 ? (28u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v23)) > _g4_s4 ? (32u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v24)) > _g4_s5 ? (36u + sizeof(_g4_t_v24)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v25)) > _g4_s6 ? (40u + sizeof(_g4_t_v25)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v26)) > _g4_s7 ? (60u + sizeof(_g4_t_v26)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v27)) > _g4_s8 ? (64u + sizeof(_g4_t_v27)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v28)) > _g4_s9 ? (68u + sizeof(_g4_t_v28)) : _g4_s9,
    _g4_s11 = (72u + sizeof(_g4_t_v29)) > _g4_s10 ? (72u + sizeof(_g4_t_v29)) : _g4_s10,
    _g4_s12 = (76u + sizeof(_g4_t_v30)) > _g4_s11 ? (76u + sizeof(_g4_t_v30)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 28u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 32u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 36u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 40u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 60u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 64u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 68u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 72u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 76u);

  result = 0;
  v7 = a1;
  if ( a2 != 0 )
  {
    v8 = a6;
    if ( a6 == 0 )
      v8 = G4_VCALL<int>(a2, 8);
    v9 = (uint32_t *)a1[10];
    v10 = (uint32_t *)a1[11];
    if ( v9 == v10 )
    {
LABEL_10:
      v20 = v8;
      v26 = 0;
      sub_67E990(&v26, 0);
      sub_67E990(&v26, a2);
      v11 = (uint32_t *)a1[11];
      v28 = a3;
      v12 = v11 == (uint32_t *)a1[12];
      v27 = a5;
      v30 = v20;
      v29 = a4;
      if ( v12 )
      {
        v23 = 5;
        v14 = -858993459 * (((int32_t)((int)(uintptr_t)(v11) - a1[10])) >> 2);
        if ( v14 != 0 )
        {
          if ( v14 > 2 * v14 || (unsigned int)(-1717986918 * (((int32_t)((int)(uintptr_t)(v11) - a1[10])) >> 2)) > 0xCCCCCCC )
            v23 = -4;
          else
            v23 = 2 * (((int32_t)((int)(uintptr_t)(v11) - a1[10])) >> 2);
        }
        v21 = -858993459 * (((int32_t)((int)(uintptr_t)(v11) - a1[10])) >> 2);
        v24 = (uint32_t *)opNew(v23 * 4);
        v15 = &v24[5 * v21];
        if ( v15 != nullptr )
        {
          *v15 = 0;
          v22 = &v24[5 * v21];
          sub_67E990(v15, v26);
          v22[1] = v27;
          v22[2] = v28;
          v22[3] = v29;
          v22[4] = v30;
        }
        v16 = sub_6722E0((uint32_t *)a1[10], v11, v24);
        v25 = sub_6722E0(v11, (uint32_t *)a1[11], v16 + 5);
        v17 = (char *)a1[10];
        if ( (char *)a1[11] != v17 )
        {
          v18 = (char *)a1[11];
          do
          {
            v19 = (size_t)v17;
            v17 += 20;
            sub_67E990(v19, 0);
          }
          while ( v18 != v17 );
          v7 = a1;
          v17 = (char *)a1[10];
        }
        if ( v17 != nullptr )
          opDelete(v17);
        v7[10] = (uint32_t)(uintptr_t)(v24);
        v7[11] = (uint32_t)(uintptr_t)(v25);
        v7[12] = (uint32_t)(uintptr_t)(&v24[v23]);
      }
      else
      {
        v13 = 0;
        if ( v11 != nullptr )
        {
          *v11 = 0;
          sub_67E990(v11, v26);
          v11[1] = v27;
          v11[2] = v28;
          v11[3] = v29;
          v11[4] = v30;
          v13 = a1[11];
        }
        a1[11] = v13 + 20;
      }
      sub_67E990(&v26, 0);
      return 1;
    }
    else
    {
      while ( a2 != *v9 )
      {
        v9 += 5;
        if ( v10 == v9 )
          goto LABEL_10;
      }
      v9[2] = a3;
      v9[4] = v8;
      v9[1] = a5;
      v9[3] = a4;
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_673180  (binary VA: 0x673180)
// Original: sub_673180
// ----------------------------------------------------------------------------
uint8_t * sub_673180(uint32_t *a1, float a2)
{
  return sub_673190((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 36)), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_673190  (binary VA: 0x673190)
// Original: sub_673190
// ----------------------------------------------------------------------------
uint8_t * sub_673190(int *a1, float a2)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_673190)((uint32_t)(uintptr_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_673DC0  (binary VA: 0x673dc0)
// Original: sub_673DC0
// ----------------------------------------------------------------------------
int sub_673DC0(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  uint32_t *v5;
  char *v6;
  uint16_t *v7;
  unsigned int v8;
  uint16_t *v9;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;

  *(uint32_t *)a1 = a2;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  v11 = a1 + 76;
  v15 = a1 + 100;
  v2 = a1 + 28;
  v14 = a1 + 60;
  v3 = a1 + 88;
  v4 = a1 + 48;
  v5 = (uint32_t *)(a1 + 16);
  do
  {
    v6 = (char *)v5 - a1 - 16;
    *v5 = 0;
    v5[1] = 0;
    v5[2] = 0;
    *(uint32_t *)&v6[v2] = 0;
    *(uint32_t *)&v6[v2 + 4] = 0;
    *(uint32_t *)&v6[v2 + 8] = 0;
    *(uint32_t *)&v6[a1 + 44] = 0;
    v12 = v4;
    v13 = v3;
    sub_67E990(v5 + 7, 0);
    *(uint32_t *)&v6[v12] = 0;
    *(uint32_t *)&v6[v12 + 4] = 0;
    *(uint32_t *)&v6[v12 + 8] = 0;
    *(uint32_t *)&v6[v14] = 0;
    *(uint32_t *)&v6[v14 + 4] = 0;
    *(uint32_t *)&v6[v14 + 8] = 0;
    *(uint32_t *)&v6[v11] = 0;
    *(uint32_t *)&v6[v11 + 4] = 0;
    *(uint32_t *)&v6[v11 + 8] = 0;
    *(uint32_t *)&v6[v13] = 0;
    *(uint32_t *)&v6[v13 + 4] = 0;
    *(uint32_t *)&v6[v13 + 8] = 0;
    *(uint32_t *)&v6[v15] = 0;
    *(uint32_t *)&v6[v15 + 4] = 0;
    *(uint32_t *)&v6[v15 + 8] = 0;
    *(uint32_t *)&v6[v15 + 12] = 1065353216;
    *v5 = 0;
    v5[1] = 0;
    v5[2] = 0;
    *(uint32_t *)&v6[v2] = 0;
    *(uint32_t *)&v6[v2 + 4] = 0;
    *(uint32_t *)&v6[v2 + 8] = 1065353216;
    v5[6] = 0;
    sub_67E990(v5 + 7, 0);
    v4 = v12;
    *(uint32_t *)&v6[v12] = 0;
    *(uint32_t *)&v6[v12 + 4] = 0;
    *(uint32_t *)&v6[v12 + 8] = 0;
    *(uint32_t *)&v6[v14] = 0;
    *(uint32_t *)&v6[v14 + 4] = 0;
    *(uint32_t *)&v6[v14 + 8] = 0;
    *(uint32_t *)&v6[v11] = 0;
    *(uint32_t *)&v6[v11 + 4] = 0;
    *(uint32_t *)&v6[v11 + 8] = 0;
    v5[14] = 0;
    v3 = v13;
    *(uint32_t *)&v6[v13] = 0;
    *(uint32_t *)&v6[v13 + 4] = 0;
    *(uint32_t *)&v6[v13 + 8] = 0;
    v5[21] = 0;
    v5[22] = 0;
    v5[23] = 0;
    v5[24] = 0;
    v5[25] = 0;
    v5[26] = 0;
    v5[27] = 0;
    v5[28] = 0;
    v5[29] = 0;
    v5 += 30;
  }
  while ( v5 != (uint32_t *)(a1 + 1936) );
  v7 = (uint16_t *)(a1 + 1944);
  *(uint32_t *)(a1 + 1940) = 0;
  v8 = 64;
  if ( ((a1 + 1944) & 1) != 0 )
  {
    v7 = (uint16_t *)(a1 + 1945);
    *(uint8_t *)(a1 + 1944) = 0;
    v8 = 63;
    if ( ((a1 + 1945) & 2) == 0 )
      goto LABEL_5;
  }
  else if ( (((uint8_t)a1 - 104) & 2) == 0 )
  {
    goto LABEL_5;
  }
  *v7 = 0;
  v8 -= 2;
  ++v7;
LABEL_5:
  memset(v7, 0, 4 * (v8 >> 2));
  v9 = &v7[2 * (v8 >> 2)];
  if ( (v8 & 2) != 0 )
    *v9++ = 0;
  if ( (v8 & 1) != 0 )
    *(uint8_t *)v9 = 0;
  *(uint32_t *)(a1 + 2008) = 0;
  *(uint32_t *)(a1 + 2012) = 0;
  *(uint32_t *)(a1 + 2016) = 0;
  *(uint32_t *)(a1 + 2020) = 0;
  *(uint32_t *)(a1 + 1936) = 4;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6740F0  (binary VA: 0x6740f0)
// Original: sub_6740F0
// ----------------------------------------------------------------------------
void sub_6740F0(int *a1, int a2)
{
  char *v2;
  int v3;
  int v4;
  char *v5;
  char *v6;
  char *v7;
  int v8;
  typedef char *_g4_t_v9;
  typedef uint32_t _g4_t_v10[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v10)) > _g4_s1 ? (28u + sizeof(_g4_t_v10)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  if ( a2 == 0 )
    return;
  v9 = (char *)a1[20];
  v2 = (char *)a1[19];
  v3 = (v9 - v2) >> 4;
  v4 = (v9 - v2) >> 2;
  if ( v3 <= 0 )
  {
    v5 = (char *)a1[19];
LABEL_14:
    if ( v4 != 2 )
    {
      if ( v4 != 3 )
      {
        if ( v4 != 1 )
        {
          v5 = (char *)a1[20];
          goto LABEL_18;
        }
LABEL_26:
        if ( *(uint32_t *)v5 != a2 )
        {
LABEL_27:
          v10[0] = 0;
          sub_67E990(v10, a2);
          v7 = (char *)a1[20];
          if ( v7 == (char *)a1[21] )
          {
            sub_672BB0(a1 + 19, v7, v10);
          }
          else
          {
            v8 = 0;
            if ( v7 != nullptr )
            {
              *(uint32_t *)v7 = 0;
              sub_67E990(v7, v10[0]);
              v8 = a1[20];
            }
            a1[20] = v8 + 4;
          }
          sub_67E990(v10, 0);
          return;
        }
LABEL_18:
        if ( v9 != v5 )
          return;
        goto LABEL_27;
      }
      if ( *(uint32_t *)v5 == a2 )
        goto LABEL_18;
      v5 += 4;
    }
    if ( *(uint32_t *)v5 == a2 )
      goto LABEL_18;
    v5 += 4;
    goto LABEL_26;
  }
  if ( *(uint32_t *)v2 == a2 )
  {
    v5 = (char *)a1[19];
    goto LABEL_18;
  }
  if ( *((uint32_t *)v2 + 1) == a2 )
  {
    v5 = v2 + 4;
    goto LABEL_18;
  }
  if ( *((uint32_t *)v2 + 2) == a2 )
  {
    v5 = v2 + 8;
    goto LABEL_18;
  }
  if ( *((uint32_t *)v2 + 3) == a2 )
  {
    v5 = v2 + 12;
    goto LABEL_18;
  }
  v5 = (char *)a1[19];
  do
  {
    v5 += 16;
    if ( --v3 == 0 )
    {
      v4 = (v9 - v5) >> 2;
      goto LABEL_14;
    }
    if ( *(uint32_t *)v5 == a2 )
      goto LABEL_18;
    v6 = v5 + 4;
    if ( *((uint32_t *)v5 + 1) == a2 )
      break;
    v6 = v5 + 8;
    if ( *((uint32_t *)v5 + 2) == a2 )
      break;
    v6 = v5 + 12;
  }
  while ( *((uint32_t *)v5 + 3) != a2 );
  if ( v9 == v6 )
    goto LABEL_27;
}

// ----------------------------------------------------------------------------
// Function: sub_674270  (binary VA: 0x674270)
// Original: sub_674270
// ----------------------------------------------------------------------------
int sub_674270(__m128i *a1)
{
  int8_t *v1;
  int8_t *v2;
  __m128i *v3;
  int v4;
  int result;
  int8_t *v6;
  int8_t *v7;
  int8_t *v8;
  int8_t *v9;
  __m128i *v10;
  int8_t *v11;

  v10 = a1 + 3;
  v1 = &g4_m128_lane<int8_t>(a1[1], 12);
  *a1 = g4_m128_from<__m128i>(0LL);
  v11 = &g4_m128_lane<int8_t>(a1[5], 8);
  v9 = &g4_m128_lane<int8_t>(a1[6], 4);
  v6 = &g4_m128_lane<int8_t>(a1[3], 12);
  v2 = &g4_m128_lane<int8_t>(a1[4], 12);
  v3 = a1 + 1;
  do
  {
    v4 = (char *)v3 - (char *)&a1[1];
g4_m128_lane<int32_t>(*(v3), 0) = 0;
g4_m128_lane<int32_t>(*(v3), 1) = 0;
g4_m128_lane<int32_t>(*(v3), 2) = 0;
    *(uint32_t *)&v1[v4] = 0;
    *(uint32_t *)&v1[v4 + 4] = 0;
    *(uint32_t *)&v1[v4 + 8] = 0;
    *(int32_t *)((char *)&g4_m128_lane<int32_t>(a1[2], 3) + v4) = 0;
    v7 = v2;
    v8 = v1;
    sub_67E990((char *)&v3[1] + 12, 0);
    *(int32_t *)((char *)g4_m128_ptr<int32_t>(*(v10)) + v4) = 0;
    *(int32_t *)((char *)&g4_m128_lane<int32_t>(*(v10), 1) + v4) = 0;
    *(int32_t *)((char *)&g4_m128_lane<int32_t>(*(v10), 2) + v4) = 0;
    *(uint32_t *)&v6[v4] = 0;
    *(uint32_t *)&v6[v4 + 4] = 0;
    *(uint32_t *)&v6[v4 + 8] = 0;
    *(uint32_t *)&v7[v4] = 0;
    *(uint32_t *)&v7[v4 + 4] = 0;
    *(uint32_t *)&v7[v4 + 8] = 0;
    *(uint32_t *)&v11[v4] = 0;
    *(uint32_t *)&v11[v4 + 4] = 0;
    *(uint32_t *)&v11[v4 + 8] = 0;
    *(uint32_t *)&v9[v4] = 0;
    *(uint32_t *)&v9[v4 + 4] = 0;
    *(uint32_t *)&v9[v4 + 8] = 0;
    *(uint32_t *)&v9[v4 + 12] = 1065353216;
g4_m128_lane<int32_t>(*(v3), 0) = 0;
g4_m128_lane<int32_t>(*(v3), 1) = 0;
g4_m128_lane<int32_t>(*(v3), 2) = 0;
    *(uint32_t *)&v8[v4] = 0;
    *(uint32_t *)&v8[v4 + 4] = 0;
    *(uint32_t *)&v8[v4 + 8] = 1065353216;
g4_m128_lane<int32_t>(v3[1], 2) = 0;
    sub_67E990((char *)&v3[1] + 12, 0);
    *(int32_t *)((char *)g4_m128_ptr<int32_t>(*(v10)) + v4) = 0;
    *(int32_t *)((char *)&g4_m128_lane<int32_t>(*(v10), 1) + v4) = 0;
    *(int32_t *)((char *)&g4_m128_lane<int32_t>(*(v10), 2) + v4) = 0;
    *(uint32_t *)&v6[v4] = 0;
    *(uint32_t *)&v6[v4 + 4] = 0;
    *(uint32_t *)&v6[v4 + 8] = 0;
    v2 = v7;
    *(uint32_t *)&v7[v4] = 0;
    *(uint32_t *)&v7[v4 + 4] = 0;
    *(uint32_t *)&v7[v4 + 8] = 0;
g4_m128_lane<int32_t>(v3[3], 2) = 0;
    *(uint32_t *)&v11[v4] = 0;
    *(uint32_t *)&v11[v4 + 4] = 0;
    *(uint32_t *)&v11[v4 + 8] = 0;
g4_m128_lane<int32_t>(v3[5], 1) = 0;
g4_m128_lane<int32_t>(v3[5], 2) = 0;
g4_m128_lane<int32_t>(v3[5], 3) = 0;
g4_m128_lane<int32_t>(v3[6], 0) = 0;
g4_m128_lane<int32_t>(v3[6], 1) = 0;
g4_m128_lane<int32_t>(v3[6], 2) = 0;
g4_m128_lane<int32_t>(v3[6], 3) = 0;
g4_m128_lane<int32_t>(v3[7], 0) = 0;
g4_m128_lane<int32_t>(v3[7], 1) = 0;
    v3 = (__m128i *)((char *)v3 + 120);
    v1 = v8;
  }
  while ( v3 != &a1[121] );
  result = 0;
g4_m128_lane<int32_t>(a1[121], 0) = 0;
g4_m128_lane<int32_t>(a1[121], 1) = 0;
  do
g4_m128_lane<int32_t>(a1[121], result++ + 2) = 0;
  while ( result != 16 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_674520  (binary VA: 0x674520)
// Original: sub_674520
// ----------------------------------------------------------------------------
int sub_674520(uint32_t *a1)
{
  void *v1;
  void *v2;
  int i;
  uint32_t *v4;
  int result;

  if ( *a1 != 0 )
    G4_VCALL<void>(*a1, 4);
  v1 = (void *)a1[1];
  *a1 = 0;
  if ( v1 != nullptr )
    opDelete(v1);
  v2 = (void *)a1[3];
  a1[1] = 0;
  if ( v2 != nullptr )
    opDelete(v2);
  a1[3] = 0;
  a1[2] = 0;
  for ( i = 0; i != 16; ++i )
  {
    v4 = &a1[30 * i + 4];
    *v4 = 0;
    v4[1] = 0;
    v4[2] = 0;
    v4[3] = 0;
    v4[4] = 0;
    v4[5] = 1065353216;
    v4[6] = 0;
    sub_67E990(&a1[30 * i + 11], 0);
    a1[30 * i + 12] = 0;
    a1[30 * i + 13] = 0;
    a1[30 * i + 14] = 0;
    a1[30 * i + 15] = 0;
    a1[30 * i + 16] = 0;
    a1[30 * i + 17] = 0;
    a1[30 * i + 19] = 0;
    a1[30 * i + 20] = 0;
    a1[30 * i + 21] = 0;
    a1[30 * i + 18] = 0;
    a1[30 * i + 22] = 0;
    a1[30 * i + 23] = 0;
    a1[30 * i + 24] = 0;
    a1[30 * i + 25] = 0;
    a1[30 * i + 26] = 0;
    a1[30 * i + 27] = 0;
    a1[30 * i + 28] = 0;
    a1[30 * i + 29] = 0;
    a1[30 * i + 30] = 0;
    a1[30 * i + 31] = 0;
    a1[30 * i + 32] = 0;
    a1[30 * i + 33] = 0;
    a1[i + 486] = 0;
    *((uint8_t *)a1 + i + 2008) = 0;
  }
  a1[485] = 0;
  a1[484] = 4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6746B0  (binary VA: 0x6746b0)
// Original: sub_6746B0
// ----------------------------------------------------------------------------
int sub_6746B0(uint32_t *a1)
{
  int result;

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[7] = 0;
  sub_67E990(a1 + 7, 0);
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  a1[19] = 0;
  a1[20] = 0;
  a1[21] = 0;
  a1[22] = 0;
  a1[23] = 0;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[6] = 0;
  a1[24] = 1065353216;
  a1[5] = 1065353216;
  sub_67E990(a1 + 7, 0);
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[14] = 0;
  a1[18] = 0;
  a1[19] = 0;
  a1[20] = 0;
  a1[21] = 0;
  a1[22] = 0;
  a1[23] = 0;
  a1[24] = 0;
  a1[25] = 0;
  a1[26] = 0;
  a1[27] = 0;
  a1[28] = 0;
  a1[29] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_674790  (binary VA: 0x674790)
// Original: sub_674790
// ----------------------------------------------------------------------------
void sub_674790(char *a1)
{
  char *v1;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204D5A8);
  v1 = a1 + 64;
  g4_std::string::Destroy(a1 + 72);
  g4_std::string::Destroy(a1 + 68);
  do
  {
    v1 -= 4;
    sub_67E990(v1, 0);
  }
  while ( a1 + 4 != v1 );
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_674800  (binary VA: 0x674800)
// Original: sub_674800
// ----------------------------------------------------------------------------
uint32_t * sub_674800(int *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  uint32_t *v9;
  uint32_t *result;
  int v11;
  int *v12;
  char *v13;
  int v14;
  char *v15;
  int v16;
  char *v17;
  int v18;
  uint32_t *v19;
  uint32_t *v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef uint32_t *_g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef uint32_t _g4_t_v34[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v21)) > _g4_s0 ? (0u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v22)) > _g4_s1 ? (0u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v23)) > _g4_s2 ? (0u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (0u + sizeof(_g4_t_v24)) > _g4_s3 ? (0u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v25)) > _g4_s4 ? (4u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (4u + sizeof(_g4_t_v26)) > _g4_s5 ? (4u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (4u + sizeof(_g4_t_v27)) > _g4_s6 ? (4u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v28)) > _g4_s7 ? (28u + sizeof(_g4_t_v28)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v29)) > _g4_s8 ? (28u + sizeof(_g4_t_v29)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v30)) > _g4_s9 ? (28u + sizeof(_g4_t_v30)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v31)) > _g4_s10 ? (28u + sizeof(_g4_t_v31)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v32)) > _g4_s11 ? (36u + sizeof(_g4_t_v32)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v33)) > _g4_s12 ? (40u + sizeof(_g4_t_v33)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v34)) > _g4_s13 ? (44u + sizeof(_g4_t_v34)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 0u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 0u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 0u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 0u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 4u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 4u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 4u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 28u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 28u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 28u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 28u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 36u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 40u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 44u);

  v1 = a1[26];
  v28 = a1[25];
  if ( v28 != v1 )
  {
    v2 = a1[25];
    do
    {
      v21 = v2;
      v2 += 4;
      sub_67E990(v21, 0);
    }
    while ( v1 != v2 );
  }
  v3 = a1[28];
  v4 = a1[29];
  a1[26] = v28;
  v29 = v3;
  if ( v3 != v4 )
  {
    v5 = v3;
    do
    {
      v22 = v5;
      v5 += 4;
      sub_67E990(v22, 0);
    }
    while ( v4 != v5 );
  }
  v6 = a1[22];
  v7 = a1[23];
  a1[29] = v29;
  v30 = v6;
  if ( v6 != v7 )
  {
    v8 = v6;
    do
    {
      v23 = v8;
      v8 += 4;
      sub_67E990(v23, 0);
    }
    while ( v7 != v8 );
  }
  v9 = (uint32_t *)a1[19];
  a1[23] = v30;
LABEL_11:
  for ( result = (uint32_t *)a1[20]; result != v9; result = (uint32_t *)a1[20] )
  {
    v11 = *v9;
    if ( *v9 == 0 )
    {
      if ( result != v9 + 1 )
      {
        v31 = result - (v9 + 1);
        if ( v31 > 0 )
        {
          v19 = v9;
          do
          {
            v24 = v19;
            v27 = v19[1];
            ++v19;
            sub_67E990(v24, v27);
            --v31;
          }
          while ( v31 != 0 );
          result = (uint32_t *)a1[20];
        }
      }
      v20 = result - 1;
      a1[20] = (int)(uintptr_t)(v20);
      sub_67E990(v20, 0);
      goto LABEL_11;
    }
    if ( ((*(int (**)(uint32_t))(*(uint32_t *)v11 + 8))(*v9) & 0x3F8) != 0 )
    {
      v25 = v11;
      v32 = 0;
      v12 = &v32;
      sub_67E990(&v32, v25);
      v13 = (char *)a1[26];
      if ( v13 == (char *)a1[27] )
      {
        sub_672BB0(a1 + 25, v13, &v32);
      }
      else
      {
        v14 = 0;
        if ( v13 != nullptr )
        {
          *(uint32_t *)v13 = 0;
          sub_67E990(v13, v32);
          v14 = a1[26];
        }
        a1[26] = v14 + 4;
      }
    }
    else
    {
      if ( (G4_VCALL<int>(v11, 8) & 4) == 0 )
      {
        if ( (G4_VCALL<int>(v11, 8) & 2) != 0
          && G4_VCALL<uint8_t>(v11, 224) != 0
          && (G4_VCALL<int>(v11, 44) & 0x1F) != 0xA )
        {
          v34[0] = 0;
          sub_67E990(v34, v11);
          v17 = (char *)a1[23];
          if ( v17 == (char *)a1[24] )
          {
            sub_672BB0(a1 + 22, v17, v34);
          }
          else
          {
            v18 = 0;
            if ( v17 != nullptr )
            {
              *(uint32_t *)v17 = 0;
              sub_67E990(v17, v34[0]);
              v18 = a1[23];
            }
            a1[23] = v18 + 4;
          }
          sub_67E990(v34, 0);
        }
        goto LABEL_19;
      }
      v26 = v11;
      v33 = 0;
      v12 = &v33;
      sub_67E990(&v33, v26);
      v15 = (char *)a1[29];
      if ( v15 == (char *)a1[30] )
      {
        sub_672BB0(a1 + 28, v15, &v33);
      }
      else
      {
        v16 = 0;
        if ( v15 != nullptr )
        {
          *(uint32_t *)v15 = 0;
          sub_67E990(v15, v33);
          v16 = a1[29];
        }
        a1[29] = v16 + 4;
      }
    }
    sub_67E990(v12, 0);
LABEL_19:
    ++v9;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_674AB0  (binary VA: 0x674ab0)
// Original: sub_674AB0
// ----------------------------------------------------------------------------
int sub_674AB0(uint32_t *a1)
{
  int v1;
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  g4_cxa_guard_t *v6;
  g4_cxa_guard_t *v7;
  g4_cxa_guard_t *v8;
  unsigned int v9;
  unsigned int v10;
  uint32_t v11;
  g4_cxa_guard_t *v12;
  g4_cxa_guard_t *v13;
  g4_cxa_guard_t *v14;
  g4_cxa_guard_t *v15;
  g4_cxa_guard_t *v16;
  g4_cxa_guard_t *v17;
  int v18;
  uint32_t *v19;
  int *v20;
  uint32_t *v21;
  int *v22;
  int result;
  typedef g4_cxa_guard_t *_g4_t_v24;
  typedef g4_cxa_guard_t *_g4_t_v25;
  typedef g4_cxa_guard_t *_g4_t_v26;
  typedef g4_cxa_guard_t *_g4_t_v27;
  typedef uint32_t _g4_t_v28[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v24)) > _g4_s0 ? (0u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v25)) > _g4_s1 ? (0u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v26)) > _g4_s2 ? (20u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v27)) > _g4_s3 ? (28u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v28)) > _g4_s4 ? (44u + sizeof(_g4_t_v28)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 0u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 0u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 20u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 28u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 44u);

  v2 = a1;
  a1[6] = 0;
  v3 = sub_8F0680(v1);
  sub_9B9D80(v3);
  *(uint32_t *)(sub_8F0680(v4) + 1904) = 0;
  *(uint32_t *)(sub_8F0680(v5) + 1908) = -1;
  v6 = (g4_cxa_guard_t *)a1[8];
  v7 = (g4_cxa_guard_t *)a1[7];
  a1[3] = 0;
  a1[4] = 0;
  v8 = v7;
  if ( (unsigned int)((char *)v6 - (char *)v7) >> 2 != 0 )
  {
    v9 = 0;
    v10 = 0;
    v26 = v6;
    while ( 1 )
    {
      v11 = v7[v9];
      if ( v11 != 0 )
      {
        sub_9B9D80(v11);
        *(uint32_t *)(*(uint32_t *)(a1[7] + 4 * v9) + 1904) = 0;
        *(uint32_t *)(*(uint32_t *)(a1[7] + 4 * v9) + 1908) = -1;
        sub_9B7760(*(uint32_t *)(a1[7] + 4 * v9), 0);
        (*(void (**)(uint32_t))(**(uint32_t **)(a1[7] + 4 * v9) + 76))(*(uint32_t *)(a1[7] + 4 * v9));
        sub_5F7770((uint32_t *)(a1[7] + 4 * v9), 0);
        v8 = (g4_cxa_guard_t *)a1[7];
        v26 = (g4_cxa_guard_t *)a1[8];
      }
      v9 = ++v10;
      if ( v10 >= v26 - v8 )
        break;
      v7 = v8;
    }
    v6 = v26;
  }
  if ( v6 != v8 )
  {
    v12 = v8;
    v13 = v6;
    v14 = v8;
    do
    {
      v24 = v12++;
      sub_5F7770(v24, 0);
    }
    while ( v13 != v12 );
    v8 = v14;
    v2 = a1;
  }
  v2[8] = (uint32_t)(uintptr_t)(v8);
  v28[0] = 0;
  sub_5F7770(v28, 0);
  v15 = (g4_cxa_guard_t *)v2[8];
  v16 = (g4_cxa_guard_t *)v2[7];
  v27 = v16;
  if ( (unsigned int)((char *)v15 - (char *)v16) >> 2 != 0 )
  {
    if ( v16 != v15 )
    {
      v17 = (g4_cxa_guard_t *)v2[7];
      do
      {
        v25 = v17++;
        sub_5F7770(v25, 0);
      }
      while ( v15 != v17 );
    }
    v2[8] = (uint32_t)(uintptr_t)(v27);
  }
  sub_5F7770(v28, 0);
  v19 = (uint32_t *)v2[2];
  if ( v19 != nullptr )
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v20 = nullptr;
    if ( byte_20D4A64 == 0 )
      v20 = (int *)(&dword_20D4A60);
    sub_5D8870((int)(uintptr_t)(v20), v19, 1);
  }
  v21 = (uint32_t *)v2[1];
  if ( v21 != nullptr )
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v22 = nullptr;
    if ( byte_20D4A64 == 0 )
      v22 = (int *)(&dword_20D4A60);
    sub_5D8870((int)(uintptr_t)(v22), v21, 1);
  }
  result = sub_8F0680(v18);
  *(uint32_t *)(result + 4288) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_674DA0  (binary VA: 0x674da0)
// Original: sub_674DA0
// ----------------------------------------------------------------------------
int sub_674DA0(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  int result;
  uint32_t *v5;

  v1 = (uint32_t *)a1[8];
  v2 = (uint32_t *)a1[7];
  *a1 = (uint32_t)(uintptr_t)(&off_204DF20);
  if ( v1 != v2 )
  {
    do
    {
      v5 = v2++;
      sub_5F7770(v5, 0);
    }
    while ( v1 != v2 );
    v2 = (uint32_t *)a1[7];
  }
  if ( v2 != nullptr )
    opDelete(v2);
  v3 = a1[2];
  if ( v3 != 0 )
    sub_5459F0((int)(uintptr_t)(a1 + 2), v3 + 16);
  result = a1[1];
  a1[2] = 0;
  if ( result != 0 )
    result = sub_5459F0((int)(uintptr_t)(a1 + 1), result + 16);
  a1[1] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_674E40  (binary VA: 0x674e40)
// Original: sub_674E40
// ----------------------------------------------------------------------------
uint32_t * sub_674E40(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *i;
  int v6;

  for ( i = a1; i != a2; ++a3 )
  {
    if ( a3 != nullptr )
    {
      *a3 = 0;
      v6 = 0;
      if ( *i != 0 )
        v6 = *i + 12;
      sub_5F7770(a3, v6);
    }
    ++i;
  }
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_674EA0  (binary VA: 0x674ea0)
// Original: sub_674EA0
// ----------------------------------------------------------------------------
void sub_674EA0(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  int v4;
  uint32_t *v5;

  v1 = (uint32_t *)a1[8];
  v2 = (uint32_t *)a1[7];
  *a1 = (uint32_t)(uintptr_t)(&off_204DF20);
  if ( v1 != v2 )
  {
    do
    {
      v5 = v2++;
      sub_5F7770(v5, 0);
    }
    while ( v1 != v2 );
    v2 = (uint32_t *)a1[7];
  }
  if ( v2 != nullptr )
    opDelete(v2);
  v3 = a1[2];
  if ( v3 != 0 )
    sub_5459F0((int)(uintptr_t)(a1 + 2), v3 + 16);
  v4 = a1[1];
  a1[2] = 0;
  if ( v4 != 0 )
    sub_5459F0((int)(uintptr_t)(a1 + 1), v4 + 16);
  a1[1] = 0;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_674F50  (binary VA: 0x674f50)
// Original: sub_674F50
// ----------------------------------------------------------------------------
void sub_674F50(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204D000);
  if ( *(uint32_t *)(a1 + 28) != 0 )
    opDelete(*(void **)(a1 + 28));
  *(uint32_t *)(a1 + 28) = 0;
  g4_std::Rb_tree_string_pair_string_const_6e8774::M_erase(
    a1 + 4,
    *(uint32_t **)(a1 + 12));
}

// ----------------------------------------------------------------------------
// Function: sub_674FB0  (binary VA: 0x674fb0)
// Original: sub_674FB0
// ----------------------------------------------------------------------------
void sub_674FB0(void **a1)
{
  uint32_t *v1;

  *a1 = &off_204D000;
  if ( a1[7] != nullptr )
    opDelete(a1[7]);
  v1 = (uint32_t *)(a1[3]);
  a1[7] = nullptr;
  g4_std::Rb_tree_string_pair_string_const_6e8774::M_erase(
    (int)(uintptr_t)(a1 + 1),
    v1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_675010  (binary VA: 0x675010)
// Original: sub_675010
// ----------------------------------------------------------------------------
int sub_675010(int a1, char *s)
{
  size_t v2;
  int *i;
  char *v4;
  char *v5;
  char *v6;
  typedef char *_g4_t_v8;
  typedef int _g4_t_v9;
  typedef char *_g4_t_v10;
  typedef char *_g4_t_v11;
  typedef char *_g4_t_v12;
  typedef int _g4_t_v13[2];
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef void *_g4_t_v16;
  typedef int *_g4_t_v17;
  typedef int *_g4_t_v18;
  typedef int _g4_t_v19;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v9)) > _g4_s1 ? (16u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v10)) > _g4_s2 ? (20u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v11)) > _g4_s3 ? (24u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v12)) > _g4_s4 ? (28u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v13)) > _g4_s5 ? (32u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v14)) > _g4_s6 ? (40u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v15)) > _g4_s7 ? (44u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v16)) > _g4_s8 ? (48u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v17)) > _g4_s9 ? (52u + sizeof(_g4_t_v17)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v18)) > _g4_s10 ? (56u + sizeof(_g4_t_v18)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v19)) > _g4_s11 ? (60u + sizeof(_g4_t_v19)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 20u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 40u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 44u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 48u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 52u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 56u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 60u);

  v15 = 0;
  v16 = nullptr;
  v19 = 0;
  v17 = &v15;
  v18 = &v15;
  sub_4EC1C0((uint32_t *)&v14, "physics_aabbs.xml");
  v10 = nullptr;
  v11 = nullptr;
  v13[0] = (int)(uintptr_t)(&dword_213B814);
  v12 = nullptr;
  v9 = *(uint32_t *)(a1 + 4);
  v2 = strlen(s);
  g4_std_compat::string_assign((int)(uintptr_t)(v13), s, v2);
  for ( i = v17; i != &v15; i = (int *)sub_1904890(i) )
  {
    if ( v11 == v12 )
    {
      g4_std::vector_string_86c307::M_insert_aux((int *)&v10, v11, (int)(uintptr_t)(i + 4));
    }
    else
    {
      v4 = nullptr;
      if ( v11 != nullptr )
      {
        g4_std::string::construct_copy(v11, i + 4);
        v4 = v11;
      }
      v11 = v4 + 4;
    }
  }
  sub_67E480(&v9);
  g4_std::string::Destroy(v13);
  v5 = v11;
  v6 = v10;
  if ( v11 != v10 )
  {
    do
    {
      v8 = v6;
      v6 += 4;
      g4_std::string::Destroy(v8);
    }
    while ( v5 != v6 );
    v6 = v10;
  }
  if ( v6 != nullptr )
    opDelete(v6);
  return ((g4_std::Rb_tree_string_pair_string_const_e14ce2::M_erase(
           (int)(uintptr_t)(&v14),
           v16)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_675180  (binary VA: 0x675180)
// Original: sub_675180
// ----------------------------------------------------------------------------
void sub_675180(uint32_t *a1, unsigned int a2)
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

  v10 = (void *)a1[15];
  v8 = a1 + 14;
  v9 = a1 + 14;
  v2 = a1 + 14;
  if ( v10 != nullptr )
  {
    v3 = (uint32_t *)a1[15];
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
  if ( (uint32_t *)a1[16] == v2 && v8 == v9 )
  {
    g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_erase(
      (int)(uintptr_t)(a1 + 13),
      v10);
    a1[15] = 0;
    a1[16] = (uint32_t)(uintptr_t)(v8);
    a1[17] = (uint32_t)(uintptr_t)(v8);
    a1[18] = 0;
  }
  else if ( v2 != v9 )
  {
    while ( 1 )
    {
      v4 = (uint32_t *)sub_19048E0(v2);
      v5 = (void *)sub_1904AE0(v2, v8);
      opDelete(v5);
      --a1[18];
      if ( v9 == v4 )
        break;
      v2 = v4;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6752C0  (binary VA: 0x6752c0)
// Original: sub_6752C0
// ----------------------------------------------------------------------------
int sub_6752C0(int a1)
{
  int v1;
  int i;
  int result;
  void *v4;

  v1 = *(uint32_t *)(a1 + 160);
  for ( i = a1 + 152; i != v1; v1 = sub_1904890(v1) )
  {
    if ( *(uint32_t *)(v1 + 20) != 0 )
    {
      v4 = *(void **)(v1 + 20);
      sub_6C4E00(v4);
      opDelete(v4);
    }
  }
  g4_std::Rb_tree_string_pair_string_const_6fe71e::M_erase(
             a1 + 148,
             *(void **)(a1 + 156));
  *(uint32_t *)(a1 + 160) = i;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 164) = i;
  *(uint32_t *)(a1 + 168) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_675360  (binary VA: 0x675360)
// Original: sub_675360
// ----------------------------------------------------------------------------
void sub_675360(int a1)
{
  int v1;
  int v2;
  void *v3;
  int v4;
  void **v5;
  void **v6;
  char *v7;
  char *v8;
  char *v9;
  char *v10;
  char *v11;
  char *v12;
  char *v13;
  char *v14;
  char *v15;
  char *v16;
  void *v17;
  void *v18;
  void *v19;
  void *v20;
  void *v21;
  void *v22;

  v1 = *(uint32_t *)(a1 + 160);
  v2 = a1 + 152;
  for ( *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204DE28); v2 != v1; v1 = sub_1904890(v1) )
  {
    if ( *(uint32_t *)(v1 + 20) != 0 )
    {
      v22 = *(void **)(v1 + 20);
      sub_6C4E00(v22);
      opDelete(v22);
    }
  }
  g4_std::Rb_tree_string_pair_string_const_6fe71e::M_erase(
    a1 + 148,
    *(void **)(a1 + 156));
  v3 = *(void **)(a1 + 32);
  *(uint32_t *)(a1 + 160) = v2;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 164) = v2;
  *(uint32_t *)(a1 + 168) = 0;
  if ( v3 != nullptr )
    opDelete(v3);
  v4 = *(uint32_t *)(a1 + 12);
  *(uint32_t *)(a1 + 32) = 0;
  if ( v4 != 0 )
    G4_VCALL<void>(v4, 4);
  *(uint32_t *)(a1 + 12) = 0;
  g4_std::Rb_tree_string_pair_string_const_6fe71e::M_erase(
    a1 + 148,
    *(void **)(a1 + 156));
  v5 = *(void ***)(a1 + 140);
  v6 = *(void ***)(a1 + 136);
  if ( v5 != v6 )
  {
    do
    {
      if ( v6[7] != nullptr )
        opDelete(v6[7]);
      v6 += 10;
    }
    while ( v5 != v6 );
    v6 = *(void ***)(a1 + 136);
  }
  if ( v6 != nullptr )
    opDelete(v6);
  if ( *(uint32_t *)(a1 + 124) != 0 )
    opDelete(*(void **)(a1 + 124));
  v7 = *(char **)(a1 + 116);
  v8 = *(char **)(a1 + 112);
  if ( v7 != v8 )
  {
    do
    {
      v17 = v8;
      v8 += 4;
      sub_67E990(v17, 0);
    }
    while ( v7 != v8 );
    v8 = *(char **)(a1 + 112);
  }
  if ( v8 != nullptr )
    opDelete(v8);
  v9 = *(char **)(a1 + 104);
  v10 = *(char **)(a1 + 100);
  if ( v9 != v10 )
  {
    do
    {
      v18 = v10;
      v10 += 4;
      sub_67E990(v18, 0);
    }
    while ( v9 != v10 );
    v10 = *(char **)(a1 + 100);
  }
  if ( v10 != nullptr )
    opDelete(v10);
  v11 = *(char **)(a1 + 92);
  v12 = *(char **)(a1 + 88);
  if ( v11 != v12 )
  {
    do
    {
      v19 = v12;
      v12 += 4;
      sub_67E990(v19, 0);
    }
    while ( v11 != v12 );
    v12 = *(char **)(a1 + 88);
  }
  if ( v12 != nullptr )
    opDelete(v12);
  v13 = *(char **)(a1 + 80);
  v14 = *(char **)(a1 + 76);
  if ( v13 != v14 )
  {
    do
    {
      v20 = v14;
      v14 += 4;
      sub_67E990(v20, 0);
    }
    while ( v13 != v14 );
    v14 = *(char **)(a1 + 76);
  }
  if ( v14 != nullptr )
    opDelete(v14);
  g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_erase(
    a1 + 52,
    *(void **)(a1 + 60));
  v15 = *(char **)(a1 + 44);
  v16 = *(char **)(a1 + 40);
  if ( v15 != v16 )
  {
    do
    {
      v21 = v16;
      v16 += 20;
      sub_67E990(v21, 0);
    }
    while ( v15 != v16 );
    v16 = *(char **)(a1 + 40);
  }
  if ( v16 != nullptr )
    opDelete(v16);
}

// ----------------------------------------------------------------------------
// Function: sub_6755A0  (binary VA: 0x6755a0)
// Original: sub_6755A0
// ----------------------------------------------------------------------------
void sub_6755A0(void *a1)
{
  sub_675360((int)(uintptr_t)(a1));
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6755E0  (binary VA: 0x6755e0)
// Original: sub_6755E0
// ----------------------------------------------------------------------------
void sub_6755E0(uint32_t *a1, int a2)
{
  int *v2;
  uint32_t *v3;
  int v4;
  int v5;
  int *v6;
  uint32_t *v7;
  int v8;

  if ( a2 == 0 )
    return;
  v2 = (int *)a1[32];
  v3 = (uint32_t *)a1[31];
  v4 = ((char *)v2 - (char *)v3) >> 4;
  v5 = v2 - (int *)(v3);
  if ( v4 <= 0 )
  {
LABEL_14:
    if ( v5 != 2 )
    {
      if ( v5 != 3 )
      {
        if ( v5 != 1 )
        {
          v3 = (uint32_t *)a1[32];
          goto LABEL_18;
        }
LABEL_26:
        if ( a2 != *v3 )
          goto LABEL_27;
LABEL_18:
        if ( v2 != (int *)(uintptr_t)(v3) )
          return;
        goto LABEL_27;
      }
      if ( a2 == *v3 )
        goto LABEL_18;
      ++v3;
    }
    if ( a2 == *v3 )
      goto LABEL_18;
    ++v3;
    goto LABEL_26;
  }
  if ( a2 == *v3 )
    goto LABEL_18;
  if ( a2 == v3[1] )
  {
    ++v3;
    goto LABEL_18;
  }
  if ( a2 == v3[2] )
  {
    v3 += 2;
    goto LABEL_18;
  }
  if ( a2 == v3[3] )
  {
    v3 += 3;
    goto LABEL_18;
  }
  do
  {
    --v4;
    v7 = v3 + 4;
    v3 += 4;
    if ( v4 == 0 )
    {
      v5 = v2 - (int *)(v3);
      goto LABEL_14;
    }
    if ( a2 == *v7 )
      goto LABEL_18;
    v6 = (int *)(v3 + 1);
    if ( a2 == v7[1] )
      break;
    v6 = (int *)(v3 + 2);
    if ( a2 == v7[2] )
      break;
    v6 = (int *)(v3 + 3);
  }
  while ( a2 != v7[3] );
  if ( v2 == v6 )
  {
LABEL_27:
    if ( v2 == (int *)a1[33] )
    {
      g4_std::vector_PhysicsExplosion_cda1d1::M_insert_aux((int)(uintptr_t)(a1 + 31), v2, (int)(uintptr_t)(&a2));
    }
    else
    {
      v8 = 0;
      if ( v2 != nullptr )
      {
        *v2 = a2;
        v8 = a1[32];
      }
      a1[32] = v8 + 4;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_675710  (binary VA: 0x675710)
// Original: sub_675710
// ----------------------------------------------------------------------------
int sub_675710(int a1, int a2, int a3)
{
  uint32_t *v4;
  uint32_t *i;
  uint32_t *v6;
  bool v7;
  int v8;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v10)) > _g4_s0 ? (12u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v11)) > _g4_s1 ? (28u + sizeof(_g4_t_v11)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);

  v4 = *(uint32_t **)(a1 + 136);
  for ( i = *(uint32_t **)(a1 + 140); i != v4; *(uint32_t *)(a3 + 4) = v8 + 4 )
  {
    while ( *v4 != a2 )
    {
LABEL_3:
      v4 += 10;
      if ( i == v4 )
        return 1;
    }
    v6 = *(uint32_t **)(a3 + 4);
    v7 = v6 == *(uint32_t **)(a3 + 8);
    v11[0] = (int)(uintptr_t)(v4);
    if ( v7 )
    {
      v10 = a2;
      g4_std::vector_BreakablePieceInfo_9d31fe::M_insert_aux(a3, v6, (int)(uintptr_t)(v11));
      a2 = v10;
      goto LABEL_3;
    }
    v8 = 0;
    if ( v6 != nullptr )
    {
      *v6 = (uint32_t)(uintptr_t)(v4);
      v8 = *(uint32_t *)(a3 + 4);
    }
    v4 += 10;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6757B0  (binary VA: 0x6757b0)
// Original: sub_6757B0
// ----------------------------------------------------------------------------
void sub_6757B0(int a1)
{
  void **v1;
  void **v2;
  void **v3;
  void **v4;
  void *v5;
  uint32_t *v6;
  uint32_t *v7;
  char *v8;
  char *v9;
  void *v10;

  v1 = *(void ***)(a1 + 64);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204DEC8);
  if ( v1 != nullptr )
  {
    v2 = &v1[3 * (uint32_t)(uintptr_t)(*(v1 - 1))];
    while ( v2 != v1 )
    {
      while ( 1 )
      {
        v2 -= 3;
        if ( *v2 == nullptr )
          break;
        opDelete(*v2);
        v1 = *(void ***)(a1 + 64);
        if ( v2 == v1 )
          goto LABEL_6;
      }
    }
LABEL_6:
    opDeleteArray(v2 - 1);
  }
  v3 = *(void ***)(a1 + 68);
  *(uint32_t *)(a1 + 64) = 0;
  if ( v3 != nullptr )
  {
    v4 = &v3[3 * (uint32_t)(uintptr_t)(*(v3 - 1))];
    while ( v3 != v4 )
    {
      while ( 1 )
      {
        v4 -= 3;
        if ( *v4 == nullptr )
          break;
        opDelete(*v4);
        v3 = *(void ***)(a1 + 68);
        if ( v3 == v4 )
          goto LABEL_12;
      }
    }
LABEL_12:
    opDeleteArray(v3 - 1);
  }
  v5 = *(void **)(a1 + 140);
  *(uint32_t *)(a1 + 68) = 0;
  g4_std::Rb_tree_int_const_pair_int_const_195f4d::M_erase(
    a1 + 132,
    v5);
  if ( *(uint32_t *)(a1 + 120) != 0 )
    opDelete(*(void **)(a1 + 120));
  g4_std::Rb_tree_PhysicsStreamerListener_69b871::M_erase(
    a1 + 96,
    *(void **)(a1 + 104));
  v6 = *(uint32_t **)(a1 + 32);
  if ( v6 != (uint32_t *)(a1 + 32) )
  {
    while ( 1 )
    {
      v7 = (uint32_t *)*v6;
      opDelete(v6);
      if ( v7 == (uint32_t *)(a1 + 32) )
        break;
      v6 = v7;
    }
  }
  if ( *(uint32_t *)(a1 + 20) != 0 )
    opDelete(*(void **)(a1 + 20));
  v8 = *(char **)(a1 + 12);
  v9 = *(char **)(a1 + 8);
  if ( v8 != v9 )
  {
    do
    {
      v10 = v9;
      v9 += 4;
      g4_std::string::Destroy(v10);
    }
    while ( v8 != v9 );
    v9 = *(char **)(a1 + 8);
  }
  if ( v9 != nullptr )
    opDelete(v9);
}

// ----------------------------------------------------------------------------
// Function: sub_6758F0  (binary VA: 0x6758f0)
// Original: sub_6758F0
// ----------------------------------------------------------------------------
void sub_6758F0(void *a1)
{
  sub_6757B0((int)(uintptr_t)(a1));
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_675930  (binary VA: 0x675930)
// Original: sub_675930
// ----------------------------------------------------------------------------
float * sub_675930(int a1, float *a2, float a3)
{
  float v3; // xmm1_4
  float v4; // xmm4_4
  float *result;
  float v6; // xmm3_4
  bool v7;
  float v8; // xmm2_4
  int v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v12)) > _g4_s2 ? (16u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v13)) > _g4_s3 ? (20u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v14)) > _g4_s4 ? (24u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v15)) > _g4_s5 ? (28u + sizeof(_g4_t_v15)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 20u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 24u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);

  v3 = a2[2];
  v4 = *a2 - a3;
  result = *(float **)(a1 + 124);
  v6 = *a2 + a3;
  v7 = result == *(float **)(a1 + 128);
  v8 = a2[1] + a3;
  v11 = a2[1] - a3;
  v10 = v4;
  v13 = v6;
  v14 = v8;
  v12 = v3 - a3;
  v15 = a3 + v3;
  if ( v7 )
    return (float *)g4_std::vector_aabbox3d_float_5181fb::M_insert_aux(a1 + 120, result, &v10);
  v9 = 0;
  if ( result != nullptr )
  {
    *result = v4;
    result[1] = v11;
    result[2] = v12;
    result[3] = v13;
    result[4] = v14;
    result[5] = v15;
    v9 = *(uint32_t *)(a1 + 124);
  }
  *(uint32_t *)(a1 + 124) = v9 + 24;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_675A10  (binary VA: 0x675a10)
// Original: sub_675A10
// ----------------------------------------------------------------------------
int sub_675A10(int a1)
{
  int v1;
  int v2;
  int v4;

  v1 = *(uint32_t *)(a1 + 24);
  v4 = *(uint32_t *)(a1 + 20);
  if ( v4 != v1 )
  {
    v2 = *(uint32_t *)(a1 + 20);
    do
    {
      if ( *(uint32_t *)(v2 + 20) != 0 )
        opDelete(*(void **)(v2 + 20));
      if ( *(uint32_t *)(v2 + 4) != 0 )
        opDelete(*(void **)(v2 + 4));
      if ( *(uint32_t *)v2 != 0 )
        sub_5459C0(*(volatile int32_t **)v2);
      v2 += 36;
    }
    while ( v1 != v2 );
  }
  *(uint32_t *)(a1 + 24) = v4;
  g4_std::Rb_tree_int_pair_int_const_Rende_95a5d9::M_erase(
    a1 + 32,
    *(void **)(a1 + 40));
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 44) = a1 + 36;
  *(uint32_t *)(a1 + 48) = a1 + 36;
  return a1 + 36;
}

// ----------------------------------------------------------------------------
// Function: sub_677820  (binary VA: 0x675ab0)
// Original: sub_677820
// ----------------------------------------------------------------------------
int sub_677820(int a1)
{
  uint32_t *v1;
  uint32_t *v2;
  int result;

  v1 = *(uint32_t **)(a1 + 128);
  v2 = (uint32_t *)(a1 + 120);
  *(uint32_t *)(a1 + 36) = -1;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  for ( *(uint8_t *)(a1 + 92) = 1; v2 != v1; v1 = (uint32_t *)sub_1904890(v1) )
  {
    v1[9] = -1;
    v1[8] = -1;
    v1[7] = -1;
    v1[6] = -1;
    v1[5] = -1;
  }
  g4_std::Rb_tree_int_pair_int_const_Missi_7a0ea5::M_erase(
             a1 + 116,
             *(void **)(a1 + 124));
  *(uint32_t *)(a1 + 128) = (uint32_t)(uintptr_t)(v2);
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 132) = (uint32_t)(uintptr_t)(v2);
  *(uint32_t *)(a1 + 136) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6778D0  (binary VA: 0x6778d0)
// Original: sub_6778D0
// ----------------------------------------------------------------------------
void * sub_6778D0(int a1, long double a2, int a3, int a4, int a5)
{
  void *result;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  bool v15;
  void *v16;
  char *v17;
  char *v18;
  size_t v19;
  void *v20;
  int *v21;
  int *v22;
  int *v23;
  void *v24;
  int *v25;
  int v26[4];

  result = &unk_20D1869;
  if ( (*(uint8_t *)unk_20D1869) != 0 )
  {
    v6 = *(uint32_t *)(a3 + 36);
    v26[0] = (int)(uintptr_t)(&dword_213B814);
    switch ( a5 )
    {
      case 3:
        v18 = *(char **)(dword_20D92F0 + 80);
        goto LABEL_14;
      case 4:
        v18 = *(char **)(dword_20D92F0 + 104);
        goto LABEL_14;
      case 5:
        if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
        {
          sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
          __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
        }
        v22 = nullptr;
        if ( byte_20D3C44 == 0 )
          v22 = (int *)(&dword_20D3C40);
        sub_63DD70(a2, v22, 0, 1, -1);
        sub_677820(a3);
        if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
        {
          sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
          __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
        }
        v23 = nullptr;
        if ( byte_20D3C44 == 0 )
          v23 = (int *)(&dword_20D3C40);
        if ( sub_632470((int)(uintptr_t)(v23), v6) <= 0 )
        {
          if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
          {
            sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
            __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
          }
          v25 = nullptr;
          if ( byte_20D3C44 == 0 )
            v25 = (int *)(&dword_20D3C40);
          sub_6310A0((int)(uintptr_t)(v25), v6, 1);
        }
        else
        {
          if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
          {
            sub_7D7730(&unk_20D2D60);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
            __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
          }
          v24 = nullptr;
          if ( byte_20D2D64 == 0 )
            v24 = &unk_20D2D60;
          sub_7A0E90(v24, v6, 0, 0);
        }
        goto LABEL_3;
      case 6:
        v15 = byte_20D33C0 == 0;
        *(uint32_t *)(a3 + 72) = 7;
        *(uint8_t *)(a3 + 92) = 1;
        if ( v15 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
        {
          sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
          __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
        }
        v21 = nullptr;
        if ( byte_20D33E4 == 0 )
          v21 = (int *)(&dword_20D33E0);
        if ( sub_55C500((int)(uintptr_t)(v21)) == 1 )
          *((uint8_t *)sub_655F30() + 448) = 1;
        goto LABEL_3;
      case 12:
        v18 = *(char **)(dword_20D92F0 + 584);
        goto LABEL_14;
      case 13:
        v18 = *(char **)(dword_20D92F0 + 608);
LABEL_14:
        v19 = strlen(v18);
        g4_std_compat::string_assign((int)(uintptr_t)(v26), v18, v19);
        v17 = (char *)v26[0];
        if ( *(uint32_t *)(v26[0] - 12) != 0 )
          goto LABEL_15;
        goto LABEL_10;
      default:
LABEL_3:
        if ( v6 >= 0 && v6 < (int32_t)*(uint32_t *)(a3 + 76) )
        {
          v7 = *(uint32_t *)(a3 + 100);
          v8 = sub_8F0680(a1);
          sub_91F230(v8, v7);
          v9 = *(uint32_t *)(a3 + 104);
          v11 = sub_8F0680(v10);
          sub_91EF20(v11, v9);
          v12 = *(uint32_t *)(a3 + 108);
          v14 = sub_8F0680(v13);
          sub_9061D0(v14, v12);
        }
        v15 = byte_20D54E0 == 0;
        *(uint32_t *)(a3 + 108) = 0;
        *(uint32_t *)(a3 + 104) = 0;
        *(uint32_t *)(a3 + 100) = 0;
        if ( v15 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
        {
          sub_51DC30((int)(uintptr_t)(&unk_20D5500));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
          __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
        }
        v16 = nullptr;
        if ( byte_20D5514 == 0 )
          v16 = &unk_20D5500;
        sub_51DED0((int)(uintptr_t)(v16));
        v17 = (char *)v26[0];
        if ( *(uint32_t *)(v26[0] - 12) == 0 )
          goto LABEL_10;
LABEL_15:
        if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
        {
          sub_7D7730(&unk_20D2D60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
          __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
        }
        v20 = nullptr;
        if ( byte_20D2D64 == 0 )
          v20 = &unk_20D2D60;
        sub_7A08C0(v20, v17, 0, -1, -1, -1);
LABEL_10:
        result = (g4_std::string::Destroy(v26), (void *)0);
        break;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_677E60  (binary VA: 0x677e60)
// Original: sub_677E60
// ----------------------------------------------------------------------------
char * sub_677E60(int a1, int a2)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_677e60)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6788A0  (binary VA: 0x6788a0)
// Original: sub_6788A0
// ----------------------------------------------------------------------------
int sub_6788A0(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204DF08);
  return ((g4_std::Rb_tree_int_pair_int_const_Missi_7a0ea5::M_erase(
           a1 + 116,
           *(void **)(a1 + 124))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6788E0  (binary VA: 0x6788e0)
// Original: sub_6788E0
// ----------------------------------------------------------------------------
void sub_6788E0(void **a1)
{
  *a1 = &off_204DF08;
  g4_std::Rb_tree_int_pair_int_const_Missi_7a0ea5::M_erase(
    (int)(uintptr_t)(a1 + 29),
    a1[31]);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_678930  (binary VA: 0x678930)
// Original: sub_678930
// ----------------------------------------------------------------------------
int sub_678930(int a1, int a2, int a3, char *a4, int a5, char *a6)
{
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v15;
  int v16;
  int v17;
  int *v18;
  int v19;
  glitch::scene::ISceneNode::Self *v20;
  int *v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int *v26;
  int v27;
  int v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef int _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef int _g4_t_v34;
  typedef float _g4_t_v35[3];
  typedef uint32_t _g4_t_v36[11];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v29)) > _g4_s0 ? (12u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v30)) > _g4_s1 ? (16u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v31)) > _g4_s2 ? (20u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v32)) > _g4_s3 ? (24u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v33)) > _g4_s4 ? (28u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v34)) > _g4_s5 ? (32u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v35)) > _g4_s6 ? (36u + sizeof(_g4_t_v35)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v36)) > _g4_s7 ? (48u + sizeof(_g4_t_v36)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 20u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 24u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 28u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 32u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 36u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 48u);

  v7 = sub_8F0680(v6);
  sub_9B9E50(v7, a2, 0, 0, 0, 1, 0, 0);
  v9 = sub_8F0680(v8);
  sub_986CC0(v9, 0);
  v11 = *(uint32_t *)(a1 + 4);
  v29 = 0.0;
  v30 = 0.0;
  v31 = 0;
  if ( v11 != 0 )
    goto LABEL_2;
  if ( a4 != nullptr )
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v21 = (int *)(&dword_20D4A60);
    if ( byte_20D4A64 != 0 )
      v21 = nullptr;
    v22 = sub_5C8D90(v21, a4, 0);
    v23 = 0;
    if ( v22 != 0 )
      v23 = v22 + 12;
    sub_6815B0(a1 + 4, v23);
    v24 = *(uint32_t *)(a1 + 4);
    if ( v24 != 0 )
      *(uint8_t *)(v24 + 709) = 0;
  }
  if ( a6 != nullptr )
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v25 = 0;
    v26 = (int *)(&dword_20D4A60);
    if ( byte_20D4A64 != 0 )
      v26 = nullptr;
    v27 = sub_5C8D90(v26, a6, 0);
    if ( v27 != 0 )
      v25 = v27 + 12;
    sub_6815B0(a1 + 8, v25);
    v28 = *(uint32_t *)(a1 + 8);
    if ( v28 != 0 )
      *(uint8_t *)(v28 + 709) = 0;
  }
  if ( *(uint32_t *)(a1 + 4) != 0 )
  {
LABEL_2:
    v12 = sub_8F0680(v10);
    if ( (uint8_t)sub_8EFD40(a2, *(uint32_t *)(v12 + 4300), &v29) != 0 )
    {
      v15 = *(uint32_t *)(a1 + 4);
      v16 = 0;
      if ( v15 != 0 )
      {
        v32 = 0.0;
        v33 = 0.0;
        v34 = 0;
        v17 = sub_8F0680(v15);
        if ( (uint8_t)sub_97F170(v17, &v32) != 0 )
        {
          v34 = 0;
          memset(v36, 0, 12);
          v36[3] = 1065353216;
          v35[0] = 0.0;
          v32 = v32 - v29;
          v35[1] = 1.0;
          v35[2] = 0.0;
          v33 = v33 - v30;
          sub_5EB5D0((int)(uintptr_t)(v36), v35, &v32);
          (*(void (**)(uint32_t, uint32_t *))(**(uint32_t **)(a1 + 4) + 316))(*(uint32_t *)(a1 + 4), v36);
        }
        v16 = *(uint32_t *)(a1 + 4);
      }
      if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
      {
        sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
        __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
      }
      v18 = nullptr;
      if ( byte_20D4A64 == 0 )
        v18 = (int *)(&dword_20D4A60);
      sub_5B4BF0((int)(uintptr_t)(v18), v16);
      v19 = *(uint32_t *)(a1 + 4);
      G4_VCALL<void>(v19, 308, &v29);
      if ( *(uint8_t *)(a1 + 48) != 0 )
      {
        *(uint8_t *)(v19 + 308) = 0;
        *(uint32_t *)(v19 + 304) = 3;
      }
      v20 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(v19, 168);
      glitch::scene::ISceneNode::updateAbsolutePosition(v20, true);
    }
    sub_C16790(*(uint32_t *)(a1 + 4));
  }
  *(uint32_t *)(sub_8F0680(v10) + 1904) = 0;
  *(uint32_t *)(sub_8F0680(v13) + 1908) = -1;
  *(uint32_t *)(a1 + 20) = a3;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_678D70  (binary VA: 0x678d70)
// Original: sub_678D70
// ----------------------------------------------------------------------------
void sub_678D70(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_678d70)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_679FC0  (binary VA: 0x679fc0)
// Original: sub_679FC0
// ----------------------------------------------------------------------------
void sub_679FC0(int *a1, int a2, char a3)
{
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  typedef uint32_t *_g4_t_v7;
  typedef int _g4_t_v8;
  typedef uint32_t *_g4_t_v9;
  typedef uint32_t *_g4_t_v10;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v9)) > _g4_s2 ? (20u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v10)) > _g4_s3 ? (24u + sizeof(_g4_t_v10)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 20u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 24u);

  if ( a3 == 0 )
    goto LABEL_18;
  v3 = (uint32_t *)a1[31];
  v4 = (uint32_t *)a1[32];
  v5 = nullptr;
  v8 = 0;
  v9 = nullptr;
  v10 = nullptr;
  if ( v3 == v4 )
    goto LABEL_16;
  do
  {
    while ( *(uint8_t *)(*v3 + 32) == 0 )
    {
LABEL_4:
      if ( ++v3 == v4 )
        goto LABEL_11;
    }
    if ( G4_VCALL<uint8_t>(*v3, 16) != 0 )
      goto LABEL_20;
    if ( v9 == v10 )
    {
      g4_std::vector_PhysicsExplosion_cda1d1::M_insert_aux((int)(uintptr_t)(&v8), v9, (int)(uintptr_t)(v3));
LABEL_20:
      v4 = (uint32_t *)a1[32];
      goto LABEL_4;
    }
    v6 = nullptr;
    if ( v9 != nullptr )
    {
      *v9 = *v3;
      v6 = v9;
    }
    v4 = (uint32_t *)a1[32];
    ++v3;
    v9 = v6 + 1;
  }
  while ( v3 != v4 );
LABEL_11:
  v5 = (uint32_t *)v8;
  if ( v9 != (uint32_t *)v8 )
  {
    do
    {
      if ( *v5 != 0 )
      {
        v7 = v5;
        G4_VCALL<void>(*v5, 4);
        v5 = v7;
      }
      *v5++ = 0;
    }
    while ( v5 != v9 );
    v5 = (uint32_t *)v8;
  }
LABEL_16:
  ++a1[7];
  if ( v5 != nullptr )
    opDelete(v5);
LABEL_18:
  sub_678D70(a1[3]);
}

// ----------------------------------------------------------------------------
// Function: sub_67A0E0  (binary VA: 0x67a0e0)
// Original: sub_67A0E0
// ----------------------------------------------------------------------------
int sub_67A0E0(uint32_t *a1, unsigned int a2)
{
  unsigned int v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  unsigned int v6;
  int result;
  char v8; // bp
  int v9;
  typedef uint32_t *_g4_t_v10;
  typedef uint8_t _g4_t_v11[32];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);

  v2 = a2;
  v3 = (uint32_t *)a1[15];
  v10 = a1 + 14;
  if ( v3 == nullptr )
  {
    v3 = a1 + 14;
    goto LABEL_10;
  }
  while ( 1 )
  {
    v6 = v3[4];
    if ( v6 <= a2 )
      break;
    v4 = (uint32_t *)v3[2];
    v5 = 1;
    if ( v4 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v4;
  }
  v4 = (uint32_t *)v3[3];
  v5 = 0;
  if ( v4 != nullptr )
    goto LABEL_4;
LABEL_7:
  result = v5;
  if ( (uint8_t)v5 != 0 )
  {
LABEL_10:
    if ( (uint32_t *)a1[16] == v3 )
      return (int)(uintptr_t)(g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_insert(
        (int *)v11, (int)(uintptr_t)(a1 + 13), 0, (int)(uintptr_t)v3, &a2));
    result = sub_19048F0(v3);
    v2 = a2;
    if ( *(uint32_t *)(result + 16) < a2 )
      goto LABEL_12;
    return result;
  }
  if ( v6 >= a2 )
    return result;
LABEL_12:
  v8 = 1;
  if ( v10 != v3 )
    v8 = v3[4] > v2;
  v9 = opNew(0x14u);
  if ( v9 != -16 )
    *(uint32_t *)(v9 + 16) = a2;
  result = sub_1904970(v8, v9, v3, v10);
  ++a1[18];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_67A1F0  (binary VA: 0x67a1f0)
// Original: sub_67A1F0
// ----------------------------------------------------------------------------
int sub_67A1F0(int a1)
{
  int result;
  int v2[4];

  v2[0] = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204E0A8);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 44) = a1 + 36;
  *(uint32_t *)(a1 + 48) = a1 + 36;
  g4_std::vector_video_E_PIXEL_FORMAT_a27594::M_fill_insert(a1 + 56, nullptr, 33, (int)(uintptr_t)(v2));
  **(uint32_t **)(a1 + 56) = 0;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 4) = 1;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 8) = 2;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 12) = 3;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 16) = 4;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 20) = 5;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 24) = 6;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 28) = 7;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 32) = 8;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 36) = 9;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 40) = 10;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 44) = 11;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 48) = 12;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 52) = 13;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 56) = 14;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 60) = 15;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 64) = 16;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 68) = 17;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 76) = 40;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 80) = 41;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 84) = 42;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 88) = 43;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 92) = 44;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 96) = 45;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 100) = 46;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 104) = 47;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 108) = 48;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 112) = 49;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 116) = 50;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 120) = 51;
  *(uint32_t *)(*(uint32_t *)(a1 + 56) + 124) = 52;
  result = *(uint32_t *)(a1 + 56);
  *(uint32_t *)(result + 128) = 53;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_67A3E0  (binary VA: 0x67a3e0)
// Original: sub_67A3E0
// ----------------------------------------------------------------------------
int sub_67A3E0(uint32_t *a1, uint32_t *a2, int a3, int a4, int a5)
{
  int result;
  uint32_t *v6;
  uint32_t *v7;
  int v8;
  int v9;
  unsigned int v10;
  uint32_t *v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  int v17;
  typedef uint32_t *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef size_t _g4_t_v20;
  typedef uint32_t *_g4_t_v21;
  typedef uint32_t *_g4_t_v22;
  typedef uint32_t _g4_t_v23[4];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v18)) > _g4_s0 ? (0u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v19)) > _g4_s1 ? (44u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (48u + sizeof(_g4_t_v20)) > _g4_s2 ? (48u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (52u + sizeof(_g4_t_v21)) > _g4_s3 ? (52u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_v22)) > _g4_s4 ? (56u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (76u + sizeof(_g4_t_v23)) > _g4_s5 ? (76u + sizeof(_g4_t_v23)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 0u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 52u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 56u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 76u);

  result = 0;
  v6 = a2;
  if ( a2 != nullptr )
  {
    sub_9816D0(a2);
    sub_9B71D0(a2, 0, 1);
    v23[0] = 0;
    sub_5F7770(v23, (int)(uintptr_t)(a2 + 3));
    v7 = (uint32_t *)a1[8];
    if ( v7 == (uint32_t *)a1[9] )
    {
      v10 = ((int32_t)((int)(uintptr_t)(v7) - a1[7])) >> 2;
      v20 = 4;
      if ( v10 != 0 )
      {
        v20 = 0xFFFFFFFC;
        if ( v10 <= 2 * v10 )
        {
          v17 = 8 * v10;
          if ( 2 * v10 > 0x3FFFFFFF )
            v17 = -4;
          v20 = v17;
        }
      }
      v19 = ((int32_t)((int)(uintptr_t)(v7) - a1[7])) >> 2;
      v21 = (uint32_t *)opNew(v20);
      v11 = &v21[v19];
      if ( v11 != nullptr )
      {
        *v11 = 0;
        v12 = 0;
        if ( v23[0] != 0 )
          v12 = v23[0] + 12;
        sub_5F7770(v11, v12);
      }
      v13 = sub_674E40((uint32_t *)a1[7], v7, v21);
      v22 = sub_674E40(v7, (uint32_t *)a1[8], v13 + 1);
      v14 = (uint32_t *)a1[7];
      v15 = v14;
      if ( (uint32_t *)a1[8] != v14 )
      {
        v16 = (uint32_t *)a1[8];
        do
        {
          v18 = v15++;
          sub_5F7770(v18, 0);
        }
        while ( v16 != v15 );
        v6 = a2;
        v14 = (uint32_t *)a1[7];
      }
      if ( v14 != nullptr )
        opDelete(v14);
      a1[7] = (uint32_t)(uintptr_t)(v21);
      a1[8] = (uint32_t)(uintptr_t)(v22);
      a1[9] = (uint32_t)(uintptr_t)((char *)v21 + v20);
    }
    else
    {
      v8 = 0;
      if ( v7 != nullptr )
      {
        *v7 = 0;
        if ( v23[0] != 0 )
          v8 = v23[0] + 12;
        sub_5F7770(v7, v8);
        v8 = a1[8];
      }
      a1[8] = v8 + 4;
    }
    sub_5F7770(v23, 0);
    v9 = G4_VCALL<int>(v6, 456);
    *(uint32_t *)(v9 + 1016) &= ~0x20000000u;
    sub_86F550(v9, a4, 0);
    *(uint32_t *)(v9 + 1016) |= 0x20000000u;
    sub_9B9E50(v6, a3, a5, 0, 0, 1, 0, 0);
    sub_9B7760(v6, 1);
    v6[468] |= 0x800000u;
    v6[469] = v6[469];
    result = 1;
    a1[6] = 2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_67A670  (binary VA: 0x67a670)
// Original: sub_67A670
// ----------------------------------------------------------------------------
int sub_67A670(int a1, int a2)
{
  int v3;
  int v4;
  size_t v5;
  uint32_t *v6;
  char *v7;
  int v8;
  int v9;
  int i;
  int v11;
  int result;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204A1F0);
  *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
  g4_std::string::construct_copy(a1 + 8, a2 + 8);
  g4_std::string::construct_copy(a1 + 12, a2 + 12);
  v4 = ((int32_t)(*(uint32_t *)(a2 + 20) - *(uint32_t *)(a2 + 16))) >> 2;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  if ( 1332920885 * v4 != 0 )
  {
    if ( (unsigned int)(1332920885 * v4) > 0x234F72C )
      sub_18FFEE0(a1, v3);
    v5 = v4;
    v6 = (uint32_t *)opNew(v5 * 4);
  }
  else
  {
    v5 = 0;
    v6 = nullptr;
  }
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(v6);
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(v6);
  *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(&v6[v5]);
  v7 = g4_std::uninitialized_copy_false_id_253916::uninit_copy_gnu_cxx_normal_iterator_498231(
         *(uint32_t **)(a2 + 16),
         *(uint32_t **)(a2 + 20),
         v6);
  v8 = a2 + 264;
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(v7);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  *(uint8_t *)(a1 + 52) = *(uint8_t *)(a2 + 52);
  *(uint8_t *)(a1 + 53) = *(uint8_t *)(a2 + 53);
  *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 56);
  *(uint32_t *)(a1 + 60) = *(uint32_t *)(a2 + 60);
  *(uint32_t *)(a1 + 64) = *(uint32_t *)(a2 + 64);
  *(uint32_t *)(a1 + 68) = *(uint32_t *)(a2 + 68);
  *(uint32_t *)(a1 + 72) = *(uint32_t *)(a2 + 72);
  *(uint32_t *)(a1 + 76) = *(uint32_t *)(a2 + 76);
  *(uint32_t *)(a1 + 80) = *(uint32_t *)(a2 + 80);
  *(uint32_t *)(a1 + 84) = *(uint32_t *)(a2 + 84);
  *(uint32_t *)(a1 + 88) = *(uint32_t *)(a2 + 88);
  *(uint32_t *)(a1 + 92) = *(uint32_t *)(a2 + 92);
  *(uint32_t *)(a1 + 96) = *(uint32_t *)(a2 + 96);
  *(uint32_t *)(a1 + 100) = *(uint32_t *)(a2 + 100);
  *(uint32_t *)(a1 + 104) = *(uint32_t *)(a2 + 104);
  *(uint32_t *)(a1 + 108) = *(uint32_t *)(a2 + 108);
  *(uint32_t *)(a1 + 112) = *(uint32_t *)(a2 + 112);
  *(uint32_t *)(a1 + 116) = *(uint32_t *)(a2 + 116);
  *(uint32_t *)(a1 + 120) = *(uint32_t *)(a2 + 120);
  *(uint32_t *)(a1 + 124) = *(uint32_t *)(a2 + 124);
  *(uint32_t *)(a1 + 128) = *(uint32_t *)(a2 + 128);
  *(uint32_t *)(a1 + 132) = *(uint32_t *)(a2 + 132);
  *(uint32_t *)(a1 + 136) = *(uint32_t *)(a2 + 136);
  *(uint32_t *)(a1 + 140) = *(uint32_t *)(a2 + 140);
  *(uint32_t *)(a1 + 144) = *(uint32_t *)(a2 + 144);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204E030);
  *(uint32_t *)(a1 + 148) = *(uint32_t *)(a2 + 148);
  *(uint32_t *)(a1 + 152) = *(uint32_t *)(a2 + 152);
  *(uint32_t *)(a1 + 156) = *(uint32_t *)(a2 + 156);
  *(uint32_t *)(a1 + 160) = *(uint32_t *)(a2 + 160);
  *(uint32_t *)(a1 + 164) = *(uint32_t *)(a2 + 164);
  *(uint32_t *)(a1 + 168) = *(uint32_t *)(a2 + 168);
  *(uint32_t *)(a1 + 172) = *(uint32_t *)(a2 + 172);
  *(uint32_t *)(a1 + 176) = *(uint32_t *)(a2 + 176);
  *(uint32_t *)(a1 + 180) = *(uint32_t *)(a2 + 180);
  *(uint32_t *)(a1 + 184) = *(uint32_t *)(a2 + 184);
  *(uint32_t *)(a1 + 188) = *(uint32_t *)(a2 + 188);
  *(uint32_t *)(a1 + 192) = *(uint32_t *)(a2 + 192);
  *(uint32_t *)(a1 + 196) = *(uint32_t *)(a2 + 196);
  *(uint32_t *)(a1 + 200) = *(uint32_t *)(a2 + 200);
  *(uint32_t *)(a1 + 204) = *(uint32_t *)(a2 + 204);
  *(uint32_t *)(a1 + 208) = *(uint32_t *)(a2 + 208);
  *(uint32_t *)(a1 + 212) = *(uint32_t *)(a2 + 212);
  *(uint32_t *)(a1 + 216) = *(uint32_t *)(a2 + 216);
  *(uint32_t *)(a1 + 220) = *(uint32_t *)(a2 + 220);
  *(uint32_t *)(a1 + 224) = *(uint32_t *)(a2 + 224);
  *(uint32_t *)(a1 + 228) = *(uint32_t *)(a2 + 228);
  *(uint32_t *)(a1 + 232) = *(uint32_t *)(a2 + 232);
  *(uint32_t *)(a1 + 236) = *(uint32_t *)(a2 + 236);
  *(uint32_t *)(a1 + 240) = *(uint32_t *)(a2 + 240);
  *(uint32_t *)(a1 + 244) = *(uint32_t *)(a2 + 244);
  *(uint32_t *)(a1 + 248) = *(uint32_t *)(a2 + 248);
  *(uint32_t *)(a1 + 252) = *(uint32_t *)(a2 + 252);
  *(uint32_t *)(a1 + 256) = *(uint32_t *)(a2 + 256);
  *(uint32_t *)(a1 + 260) = *(uint32_t *)(a2 + 260);
  v9 = a1 + 264;
  for ( i = 0; i != 640; i += 40 )
  {
    *(uint32_t *)(v9 + i) = *(uint32_t *)(v8 + i);
    *(uint32_t *)(v9 + i + 4) = *(uint32_t *)(v8 + i + 4);
    *(uint32_t *)(v9 + i + 8) = *(uint32_t *)(v8 + i + 8);
    *(uint32_t *)(v9 + i + 12) = *(uint32_t *)(v8 + i + 12);
    *(uint32_t *)(v9 + i + 16) = *(uint32_t *)(v8 + i + 16);
    *(uint32_t *)(v9 + i + 20) = *(uint32_t *)(v8 + i + 20);
    *(uint32_t *)(v9 + i + 24) = *(uint32_t *)(v8 + i + 24);
    *(uint32_t *)(v9 + i + 28) = *(uint32_t *)(v8 + i + 28);
    *(uint32_t *)(v9 + i + 32) = *(uint32_t *)(v8 + i + 32);
    *(uint32_t *)(v9 + i + 36) = *(uint32_t *)(v8 + i + 36);
  }
  *(uint32_t *)(a1 + 904) = *(uint32_t *)(a2 + 904);
  *(uint32_t *)(a1 + 908) = *(uint32_t *)(a2 + 908);
  *(uint32_t *)(a1 + 912) = *(uint32_t *)(a2 + 912);
  *(uint32_t *)(a1 + 916) = *(uint32_t *)(a2 + 916);
  *(uint32_t *)(a1 + 920) = *(uint32_t *)(a2 + 920);
  *(uint32_t *)(a1 + 924) = *(uint32_t *)(a2 + 924);
  *(uint32_t *)(a1 + 928) = *(uint32_t *)(a2 + 928);
  *(uint32_t *)(a1 + 932) = *(uint32_t *)(a2 + 932);
  *(uint32_t *)(a1 + 936) = *(uint32_t *)(a2 + 936);
  *(uint32_t *)(a1 + 940) = *(uint32_t *)(a2 + 940);
  std::memcpy((void *)(a1 + 944), (const void *)(a2 + 944), 172);
  std::memcpy((void *)(a1 + 1116), (const void *)(a2 + 1116), 152);
  sub_67DE70(a1 + 1268, a2 + 1268);
  *(uint32_t *)(a1 + 1908) = *(uint32_t *)(a2 + 1908);
  *(uint32_t *)(a1 + 1912) = *(uint32_t *)(a2 + 1912);
  *(uint32_t *)(a1 + 1916) = *(uint32_t *)(a2 + 1916);
  *(uint32_t *)(a1 + 1920) = *(uint32_t *)(a2 + 1920);
  *(uint32_t *)(a1 + 1924) = *(uint32_t *)(a2 + 1924);
  *(uint32_t *)(a1 + 1928) = *(uint32_t *)(a2 + 1928);
  *(uint32_t *)(a1 + 1932) = *(uint32_t *)(a2 + 1932);
  *(uint32_t *)(a1 + 1936) = *(uint32_t *)(a2 + 1936);
  *(uint32_t *)(a1 + 1940) = *(uint32_t *)(a2 + 1940);
  *(uint32_t *)(a1 + 1944) = *(uint32_t *)(a2 + 1944);
  v11 = *(uint32_t *)(a2 + 1952);
  *(uint32_t *)(a1 + 1948) = *(uint32_t *)(a2 + 1948);
  *(uint32_t *)(a1 + 1952) = v11;
  *(uint32_t *)(a1 + 1956) = *(uint32_t *)(a2 + 1956);
  *(uint32_t *)(a1 + 1960) = *(uint32_t *)(a2 + 1960);
  *(uint32_t *)(a1 + 1964) = *(uint32_t *)(a2 + 1964);
  *(uint32_t *)(a1 + 1968) = *(uint32_t *)(a2 + 1968);
  *(uint32_t *)(a1 + 1972) = *(uint32_t *)(a2 + 1972);
  *(uint8_t *)(a1 + 1976) = *(uint8_t *)(a2 + 1976);
  result = *(uint32_t *)(a2 + 1980);
  *(uint32_t *)(a1 + 1980) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_67ABF0  (binary VA: 0x67abf0)
// Original: sub_67ABF0
// ----------------------------------------------------------------------------
int sub_67ABF0(uint32_t *a1, int a2)
{
  return sub_67AC00((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_67AC00  (binary VA: 0x67ac00)
// Original: sub_67AC00
// ----------------------------------------------------------------------------
int sub_67AC00(uint32_t *a1, uint32_t *a2)
{
  int *v2;
  int i;
  int *v4;
  int v5;
  uint32_t *v6;
  uint32_t *v7;
  void *v8;
  typedef uint8_t _g4_t_v10;
  typedef void **_g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint32_t _g4_t_v13[509];
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef uint32_t _g4_t_v16[35];
  typedef int (**_g4_t_v17)(int);
  enum : size_t {
    _g4_s0 = 2464u,
    _g4_s1 = (4u + sizeof(_g4_t_v10)) > _g4_s0 ? (4u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v11)) > _g4_s1 ? (16u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v12)) > _g4_s2 ? (24u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v13)) > _g4_s3 ? (28u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (2064u + sizeof(_g4_t_v14)) > _g4_s4 ? (2064u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (2068u + sizeof(_g4_t_v15)) > _g4_s5 ? (2068u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (2196u + sizeof(_g4_t_v16)) > _g4_s6 ? (2196u + sizeof(_g4_t_v16)) : _g4_s6,
    _g4_s8 = (2336u + sizeof(_g4_t_v17)) > _g4_s7 ? (2336u + sizeof(_g4_t_v17)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 28u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 2064u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 2068u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 2196u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 2336u);

  sub_67A670((int)(uintptr_t)(&v11), (int)(uintptr_t)(a2));
  v11 = (void **)(&off_204E020);
  v13[493] = a2[496];
  v13[494] = a2[497];
  v13[495] = a2[498];
  v13[496] = a2[499];
  v13[497] = a2[500];
  v13[498] = a2[501];
  v13[499] = a2[502];
  v13[500] = a2[503];
  v13[501] = a2[504];
  v13[502] = a2[505];
  v13[503] = a2[506];
  v13[504] = a2[507];
  v13[505] = a2[508];
  v13[506] = a2[509];
  v13[507] = a2[510];
  v13[508] = a2[511];
  v14 = a2[512];
  v2 = &v15;
  do
  {
    *v2 = 1065353216;
    *((uint8_t *)v2 + 4) = 0;
    v2 += 2;
  }
  while ( v2 != (int *)(uintptr_t)(v16) );
  for ( i = 0; i != 16; ++i )
  {
    v4 = &v14 + 2 * i;
    v5 = (int)(uintptr_t)(&a2[2 * i + 512]);
    v4[1] = *(uint32_t *)(v5 + 4);
    *((uint8_t *)v4 + 8) = *(uint8_t *)(v5 + 8);
  }
  sub_6C4180(v16, a2 + 545);
  sub_6C42A0(&v17, a2 + 580);
  a1[16] = (uint32_t)(uintptr_t)(a2 + 580);
  a1[15] = (uint32_t)(uintptr_t)(a2 + 545);
  v10 = sub_683390((char *)a1 + *(uint32_t *)(*a1 - 12), a2);
  v6 = (uint32_t *)v13[2];
  v7 = (uint32_t *)v13[1];
  v17 = (int (**)(int))(uintptr_t)(&off_2055870);
  v16[0] = (uint32_t)(uintptr_t)(&off_2055870);
  v11 = (void **)(&off_204A1F0);
  if ( v13[2] != v13[1] )
  {
    do
    {
      v8 = (void *)v7[12];
      *v7 = (uint32_t)(uintptr_t)(&off_204A200);
      if ( v8 != nullptr )
        opDelete(v8);
      v7 += 29;
    }
    while ( v6 != v7 );
    v7 = (uint32_t *)v13[1];
  }
  if ( v7 != nullptr )
    opDelete(v7);
  g4_std::string::Destroy(v13);
  g4_std::string::Destroy(&v12);
  return v10;
}

// ----------------------------------------------------------------------------
// Function: sub_67AE60  (binary VA: 0x67ae60)
// Original: sub_67AE60
// ----------------------------------------------------------------------------
int sub_67AE60(uint32_t *a1, int a2)
{
  return sub_67AE70((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_67AE70  (binary VA: 0x67ae70)
// Original: sub_67AE70
// ----------------------------------------------------------------------------
int sub_67AE70(uint32_t *a1, int a2)
{
  uint8_t *v2;
  int i;
  uint8_t *v4;
  int v5;
  uint32_t *v6;
  uint32_t *v7;
  void *v8;
  typedef uint8_t _g4_t_v10;
  typedef void **_g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint32_t _g4_t_v13[509];
  typedef int _g4_t_v14;
  typedef uint8_t _g4_t_v15[132];
  typedef int (**_g4_t_v16)(int);
  typedef int (**_g4_t_v17)(int);
  enum : size_t {
    _g4_s0 = 2464u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v11)) > _g4_s1 ? (16u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v12)) > _g4_s2 ? (24u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v13)) > _g4_s3 ? (28u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (2064u + sizeof(_g4_t_v14)) > _g4_s4 ? (2064u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (2068u + sizeof(_g4_t_v15)) > _g4_s5 ? (2068u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (2200u + sizeof(_g4_t_v16)) > _g4_s6 ? (2200u + sizeof(_g4_t_v16)) : _g4_s6,
    _g4_s8 = (2344u + sizeof(_g4_t_v17)) > _g4_s7 ? (2344u + sizeof(_g4_t_v17)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 28u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 2064u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 2068u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 2200u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 2344u);

  sub_67A670((int)(uintptr_t)(&v11), a2);
  v11 = (void **)(&off_204E040);
  v13[493] = *(uint32_t *)(a2 + 1984);
  v13[494] = *(uint32_t *)(a2 + 1988);
  v13[495] = *(uint32_t *)(a2 + 1992);
  v13[496] = *(uint32_t *)(a2 + 1996);
  v13[497] = *(uint32_t *)(a2 + 2000);
  v13[498] = *(uint32_t *)(a2 + 2004);
  v13[499] = *(uint32_t *)(a2 + 2008);
  v13[500] = *(uint32_t *)(a2 + 2012);
  v13[501] = *(uint32_t *)(a2 + 2016);
  v13[502] = *(uint32_t *)(a2 + 2020);
  v13[503] = *(uint32_t *)(a2 + 2024);
  v13[504] = *(uint32_t *)(a2 + 2028);
  v13[505] = *(uint32_t *)(a2 + 2032);
  v13[506] = *(uint32_t *)(a2 + 2036);
  v13[507] = *(uint32_t *)(a2 + 2040);
  v13[508] = *(uint32_t *)(a2 + 2044);
  v14 = *(uint32_t *)(a2 + 2048);
  v2 = v15;
  do
  {
    *(uint32_t *)v2 = 1065353216;
    v2[4] = 0;
    v2 += 8;
  }
  while ( v2 != &v15[128] );
  for ( i = 0; i != 16; ++i )
  {
    v4 = &v15[8 * i - 4];
    v5 = a2 + 1984 + 8 * i + 64;
    *((uint32_t *)v4 + 1) = *(uint32_t *)(v5 + 4);
    v4[8] = *(uint8_t *)(v5 + 8);
  }
  v15[128] = *(uint8_t *)(a2 + 2180);
  sub_6C46F0(&v16, a2 + 2184);
  sub_6C47F0(&v17, a2 + 2328);
  a1[16] = a2 + 2328;
  a1[15] = a2 + 2184;
  v10 = sub_683390((char *)a1 + *(uint32_t *)(*a1 - 12), a2);
  v6 = (uint32_t *)v13[2];
  v7 = (uint32_t *)v13[1];
  v17 = (int (**)(int))(uintptr_t)(&off_2055870);
  v16 = (int (**)(int))(uintptr_t)(&off_2055870);
  v11 = (void **)(&off_204A1F0);
  if ( v13[2] != v13[1] )
  {
    do
    {
      v8 = (void *)v7[12];
      *v7 = (uint32_t)(uintptr_t)(&off_204A200);
      if ( v8 != nullptr )
        opDelete(v8);
      v7 += 29;
    }
    while ( v6 != v7 );
    v7 = (uint32_t *)v13[1];
  }
  if ( v7 != nullptr )
    opDelete(v7);
  g4_std::string::Destroy(v13);
  g4_std::string::Destroy(&v12);
  return v10;
}

// ----------------------------------------------------------------------------
// Function: sub_67B0D0  (binary VA: 0x67b0d0)
// Original: sub_67B0D0
// ----------------------------------------------------------------------------
int sub_67B0D0(uint32_t *a1, int a2)
{
  return sub_67B0E0((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_67B0E0  (binary VA: 0x67b0e0)
// Original: sub_67B0E0
// ----------------------------------------------------------------------------
int sub_67B0E0(uint32_t *a1, uint32_t *a2)
{
  double *v2;
  int i;
  int *v4;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  int *v14;
  uint32_t *v15;
  int j;
  int v17;
  int v18;
  int v19;
  int v20;
  float v21; // xmm2_4
  float v22; // xmm3_4
  int v23;
  int v24;
  int v25;
  int k;
  int v27;
  int v28;
  void **v29;
  void **v30;
  double *v32;
  typedef uint8_t _g4_t_v33;
  typedef void **_g4_t_v34;
  typedef int _g4_t_v35;
  typedef uint32_t _g4_t_v36[493];
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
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
  typedef uint64_t _g4_t_v54[16];
  typedef double _g4_t_v55 __attribute__((aligned(1)));
  typedef double _g4_t_v56 __attribute__((aligned(1)));
  typedef double _g4_t_v57 __attribute__((aligned(1)));
  typedef double _g4_t_v58 __attribute__((aligned(1)));
  typedef double _g4_t_v59 __attribute__((aligned(1)));
  typedef double _g4_t_v60 __attribute__((aligned(1)));
  typedef double _g4_t_v61 __attribute__((aligned(1)));
  typedef double _g4_t_v62 __attribute__((aligned(1)));
  typedef double _g4_t_v63 __attribute__((aligned(1)));
  typedef double _g4_t_v64 __attribute__((aligned(1)));
  typedef double _g4_t_v65 __attribute__((aligned(1)));
  typedef double _g4_t_v66 __attribute__((aligned(1)));
  typedef double _g4_t_v67 __attribute__((aligned(1)));
  typedef double _g4_t_v68 __attribute__((aligned(1)));
  typedef double _g4_t_v69 __attribute__((aligned(1)));
  typedef double _g4_t_v70 __attribute__((aligned(1)));
  typedef double _g4_t_v71 __attribute__((aligned(1)));
  typedef double _g4_t_v72 __attribute__((aligned(1)));
  typedef double _g4_t_v73 __attribute__((aligned(1)));
  typedef double _g4_t_v74 __attribute__((aligned(1)));
  typedef double _g4_t_v75 __attribute__((aligned(1)));
  typedef double _g4_t_v76 __attribute__((aligned(1)));
  typedef double _g4_t_v77 __attribute__((aligned(1)));
  typedef double _g4_t_v78 __attribute__((aligned(1)));
  typedef double _g4_t_v79 __attribute__((aligned(1)));
  typedef double _g4_t_v80 __attribute__((aligned(1)));
  typedef double _g4_t_v81 __attribute__((aligned(1)));
  typedef double _g4_t_v82 __attribute__((aligned(1)));
  typedef double _g4_t_v83 __attribute__((aligned(1)));
  typedef double _g4_t_v84 __attribute__((aligned(1)));
  typedef double _g4_t_v85 __attribute__((aligned(1)));
  typedef double _g4_t_v86 __attribute__((aligned(1)));
  typedef double _g4_t_v87 __attribute__((aligned(1)));
  typedef double _g4_t_v88 __attribute__((aligned(1)));
  typedef double _g4_t_v89 __attribute__((aligned(1)));
  typedef double _g4_t_v90 __attribute__((aligned(1)));
  typedef double _g4_t_v91 __attribute__((aligned(1)));
  typedef double _g4_t_v92 __attribute__((aligned(1)));
  typedef double _g4_t_v93 __attribute__((aligned(1)));
  typedef double _g4_t_v94 __attribute__((aligned(1)));
  typedef double _g4_t_v95 __attribute__((aligned(1)));
  typedef double _g4_t_v96 __attribute__((aligned(1)));
  typedef double _g4_t_v97 __attribute__((aligned(1)));
  typedef double _g4_t_v98 __attribute__((aligned(1)));
  typedef double _g4_t_v99 __attribute__((aligned(1)));
  typedef double _g4_t_v100 __attribute__((aligned(1)));
  typedef double _g4_t_v101 __attribute__((aligned(1)));
  typedef double _g4_t_v102 __attribute__((aligned(1)));
  typedef double _g4_t_v103 __attribute__((aligned(1)));
  typedef double _g4_t_v104 __attribute__((aligned(1)));
  typedef double _g4_t_v105 __attribute__((aligned(1)));
  typedef double _g4_t_v106 __attribute__((aligned(1)));
  typedef double _g4_t_v107 __attribute__((aligned(1)));
  typedef double _g4_t_v108 __attribute__((aligned(1)));
  typedef double _g4_t_v109 __attribute__((aligned(1)));
  typedef double _g4_t_v110 __attribute__((aligned(1)));
  typedef double _g4_t_v111 __attribute__((aligned(1)));
  typedef double _g4_t_v112 __attribute__((aligned(1)));
  typedef double _g4_t_v113 __attribute__((aligned(1)));
  typedef double _g4_t_v114 __attribute__((aligned(1)));
  typedef double _g4_t_v115 __attribute__((aligned(1)));
  typedef double _g4_t_v116 __attribute__((aligned(1)));
  typedef double _g4_t_v117 __attribute__((aligned(1)));
  typedef double _g4_t_v118 __attribute__((aligned(1)));
  typedef double _g4_t_v119 __attribute__((aligned(1)));
  typedef double _g4_t_v120 __attribute__((aligned(1)));
  typedef double _g4_t_v121 __attribute__((aligned(1)));
  typedef double _g4_t_v122 __attribute__((aligned(1)));
  typedef double _g4_t_v123 __attribute__((aligned(1)));
  typedef double _g4_t_v124 __attribute__((aligned(1)));
  typedef double _g4_t_v125 __attribute__((aligned(1)));
  typedef double _g4_t_v126 __attribute__((aligned(1)));
  typedef double _g4_t_v127 __attribute__((aligned(1)));
  typedef double _g4_t_v128 __attribute__((aligned(1)));
  typedef double _g4_t_v129 __attribute__((aligned(1)));
  typedef double _g4_t_v130 __attribute__((aligned(1)));
  typedef double _g4_t_v131 __attribute__((aligned(1)));
  typedef double _g4_t_v132 __attribute__((aligned(1)));
  typedef double _g4_t_v133 __attribute__((aligned(1)));
  typedef int _g4_t_v134;
  typedef int (**_g4_t_v135)(int);
  typedef int (**_g4_t_v136)(int);
  typedef int (**_g4_t_v137)(int);
  typedef int (**_g4_t_v138)(int);
  typedef int _g4_t_v139;
  enum : size_t {
    _g4_s0 = 3264u,
    _g4_s1 = (12u + sizeof(_g4_t_v33)) > _g4_s0 ? (12u + sizeof(_g4_t_v33)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v34)) > _g4_s1 ? (16u + sizeof(_g4_t_v34)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v35)) > _g4_s2 ? (24u + sizeof(_g4_t_v35)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v36)) > _g4_s3 ? (28u + sizeof(_g4_t_v36)) : _g4_s3,
    _g4_s5 = (2000u + sizeof(_g4_t_v37)) > _g4_s4 ? (2000u + sizeof(_g4_t_v37)) : _g4_s4,
    _g4_s6 = (2004u + sizeof(_g4_t_v38)) > _g4_s5 ? (2004u + sizeof(_g4_t_v38)) : _g4_s5,
    _g4_s7 = (2008u + sizeof(_g4_t_v39)) > _g4_s6 ? (2008u + sizeof(_g4_t_v39)) : _g4_s6,
    _g4_s8 = (2012u + sizeof(_g4_t_v40)) > _g4_s7 ? (2012u + sizeof(_g4_t_v40)) : _g4_s7,
    _g4_s9 = (2016u + sizeof(_g4_t_v41)) > _g4_s8 ? (2016u + sizeof(_g4_t_v41)) : _g4_s8,
    _g4_s10 = (2020u + sizeof(_g4_t_v42)) > _g4_s9 ? (2020u + sizeof(_g4_t_v42)) : _g4_s9,
    _g4_s11 = (2024u + sizeof(_g4_t_v43)) > _g4_s10 ? (2024u + sizeof(_g4_t_v43)) : _g4_s10,
    _g4_s12 = (2028u + sizeof(_g4_t_v44)) > _g4_s11 ? (2028u + sizeof(_g4_t_v44)) : _g4_s11,
    _g4_s13 = (2032u + sizeof(_g4_t_v45)) > _g4_s12 ? (2032u + sizeof(_g4_t_v45)) : _g4_s12,
    _g4_s14 = (2036u + sizeof(_g4_t_v46)) > _g4_s13 ? (2036u + sizeof(_g4_t_v46)) : _g4_s13,
    _g4_s15 = (2040u + sizeof(_g4_t_v47)) > _g4_s14 ? (2040u + sizeof(_g4_t_v47)) : _g4_s14,
    _g4_s16 = (2044u + sizeof(_g4_t_v48)) > _g4_s15 ? (2044u + sizeof(_g4_t_v48)) : _g4_s15,
    _g4_s17 = (2048u + sizeof(_g4_t_v49)) > _g4_s16 ? (2048u + sizeof(_g4_t_v49)) : _g4_s16,
    _g4_s18 = (2052u + sizeof(_g4_t_v50)) > _g4_s17 ? (2052u + sizeof(_g4_t_v50)) : _g4_s17,
    _g4_s19 = (2056u + sizeof(_g4_t_v51)) > _g4_s18 ? (2056u + sizeof(_g4_t_v51)) : _g4_s18,
    _g4_s20 = (2060u + sizeof(_g4_t_v52)) > _g4_s19 ? (2060u + sizeof(_g4_t_v52)) : _g4_s19,
    _g4_s21 = (2064u + sizeof(_g4_t_v53)) > _g4_s20 ? (2064u + sizeof(_g4_t_v53)) : _g4_s20,
    _g4_s22 = (2068u + sizeof(_g4_t_v54)) > _g4_s21 ? (2068u + sizeof(_g4_t_v54)) : _g4_s21,
    _g4_s23 = (2196u + sizeof(_g4_t_v55)) > _g4_s22 ? (2196u + sizeof(_g4_t_v55)) : _g4_s22,
    _g4_s24 = (2204u + sizeof(_g4_t_v56)) > _g4_s23 ? (2204u + sizeof(_g4_t_v56)) : _g4_s23,
    _g4_s25 = (2212u + sizeof(_g4_t_v57)) > _g4_s24 ? (2212u + sizeof(_g4_t_v57)) : _g4_s24,
    _g4_s26 = (2220u + sizeof(_g4_t_v58)) > _g4_s25 ? (2220u + sizeof(_g4_t_v58)) : _g4_s25,
    _g4_s27 = (2228u + sizeof(_g4_t_v59)) > _g4_s26 ? (2228u + sizeof(_g4_t_v59)) : _g4_s26,
    _g4_s28 = (2236u + sizeof(_g4_t_v60)) > _g4_s27 ? (2236u + sizeof(_g4_t_v60)) : _g4_s27,
    _g4_s29 = (2244u + sizeof(_g4_t_v61)) > _g4_s28 ? (2244u + sizeof(_g4_t_v61)) : _g4_s28,
    _g4_s30 = (2252u + sizeof(_g4_t_v62)) > _g4_s29 ? (2252u + sizeof(_g4_t_v62)) : _g4_s29,
    _g4_s31 = (2260u + sizeof(_g4_t_v63)) > _g4_s30 ? (2260u + sizeof(_g4_t_v63)) : _g4_s30,
    _g4_s32 = (2268u + sizeof(_g4_t_v64)) > _g4_s31 ? (2268u + sizeof(_g4_t_v64)) : _g4_s31,
    _g4_s33 = (2276u + sizeof(_g4_t_v65)) > _g4_s32 ? (2276u + sizeof(_g4_t_v65)) : _g4_s32,
    _g4_s34 = (2284u + sizeof(_g4_t_v66)) > _g4_s33 ? (2284u + sizeof(_g4_t_v66)) : _g4_s33,
    _g4_s35 = (2292u + sizeof(_g4_t_v67)) > _g4_s34 ? (2292u + sizeof(_g4_t_v67)) : _g4_s34,
    _g4_s36 = (2300u + sizeof(_g4_t_v68)) > _g4_s35 ? (2300u + sizeof(_g4_t_v68)) : _g4_s35,
    _g4_s37 = (2308u + sizeof(_g4_t_v69)) > _g4_s36 ? (2308u + sizeof(_g4_t_v69)) : _g4_s36,
    _g4_s38 = (2316u + sizeof(_g4_t_v70)) > _g4_s37 ? (2316u + sizeof(_g4_t_v70)) : _g4_s37,
    _g4_s39 = (2324u + sizeof(_g4_t_v71)) > _g4_s38 ? (2324u + sizeof(_g4_t_v71)) : _g4_s38,
    _g4_s40 = (2332u + sizeof(_g4_t_v72)) > _g4_s39 ? (2332u + sizeof(_g4_t_v72)) : _g4_s39,
    _g4_s41 = (2340u + sizeof(_g4_t_v73)) > _g4_s40 ? (2340u + sizeof(_g4_t_v73)) : _g4_s40,
    _g4_s42 = (2348u + sizeof(_g4_t_v74)) > _g4_s41 ? (2348u + sizeof(_g4_t_v74)) : _g4_s41,
    _g4_s43 = (2356u + sizeof(_g4_t_v75)) > _g4_s42 ? (2356u + sizeof(_g4_t_v75)) : _g4_s42,
    _g4_s44 = (2364u + sizeof(_g4_t_v76)) > _g4_s43 ? (2364u + sizeof(_g4_t_v76)) : _g4_s43,
    _g4_s45 = (2372u + sizeof(_g4_t_v77)) > _g4_s44 ? (2372u + sizeof(_g4_t_v77)) : _g4_s44,
    _g4_s46 = (2380u + sizeof(_g4_t_v78)) > _g4_s45 ? (2380u + sizeof(_g4_t_v78)) : _g4_s45,
    _g4_s47 = (2388u + sizeof(_g4_t_v79)) > _g4_s46 ? (2388u + sizeof(_g4_t_v79)) : _g4_s46,
    _g4_s48 = (2396u + sizeof(_g4_t_v80)) > _g4_s47 ? (2396u + sizeof(_g4_t_v80)) : _g4_s47,
    _g4_s49 = (2404u + sizeof(_g4_t_v81)) > _g4_s48 ? (2404u + sizeof(_g4_t_v81)) : _g4_s48,
    _g4_s50 = (2412u + sizeof(_g4_t_v82)) > _g4_s49 ? (2412u + sizeof(_g4_t_v82)) : _g4_s49,
    _g4_s51 = (2420u + sizeof(_g4_t_v83)) > _g4_s50 ? (2420u + sizeof(_g4_t_v83)) : _g4_s50,
    _g4_s52 = (2428u + sizeof(_g4_t_v84)) > _g4_s51 ? (2428u + sizeof(_g4_t_v84)) : _g4_s51,
    _g4_s53 = (2436u + sizeof(_g4_t_v85)) > _g4_s52 ? (2436u + sizeof(_g4_t_v85)) : _g4_s52,
    _g4_s54 = (2444u + sizeof(_g4_t_v86)) > _g4_s53 ? (2444u + sizeof(_g4_t_v86)) : _g4_s53,
    _g4_s55 = (2452u + sizeof(_g4_t_v87)) > _g4_s54 ? (2452u + sizeof(_g4_t_v87)) : _g4_s54,
    _g4_s56 = (2460u + sizeof(_g4_t_v88)) > _g4_s55 ? (2460u + sizeof(_g4_t_v88)) : _g4_s55,
    _g4_s57 = (2468u + sizeof(_g4_t_v89)) > _g4_s56 ? (2468u + sizeof(_g4_t_v89)) : _g4_s56,
    _g4_s58 = (2476u + sizeof(_g4_t_v90)) > _g4_s57 ? (2476u + sizeof(_g4_t_v90)) : _g4_s57,
    _g4_s59 = (2484u + sizeof(_g4_t_v91)) > _g4_s58 ? (2484u + sizeof(_g4_t_v91)) : _g4_s58,
    _g4_s60 = (2492u + sizeof(_g4_t_v92)) > _g4_s59 ? (2492u + sizeof(_g4_t_v92)) : _g4_s59,
    _g4_s61 = (2500u + sizeof(_g4_t_v93)) > _g4_s60 ? (2500u + sizeof(_g4_t_v93)) : _g4_s60,
    _g4_s62 = (2508u + sizeof(_g4_t_v94)) > _g4_s61 ? (2508u + sizeof(_g4_t_v94)) : _g4_s61,
    _g4_s63 = (2516u + sizeof(_g4_t_v95)) > _g4_s62 ? (2516u + sizeof(_g4_t_v95)) : _g4_s62,
    _g4_s64 = (2524u + sizeof(_g4_t_v96)) > _g4_s63 ? (2524u + sizeof(_g4_t_v96)) : _g4_s63,
    _g4_s65 = (2532u + sizeof(_g4_t_v97)) > _g4_s64 ? (2532u + sizeof(_g4_t_v97)) : _g4_s64,
    _g4_s66 = (2540u + sizeof(_g4_t_v98)) > _g4_s65 ? (2540u + sizeof(_g4_t_v98)) : _g4_s65,
    _g4_s67 = (2548u + sizeof(_g4_t_v99)) > _g4_s66 ? (2548u + sizeof(_g4_t_v99)) : _g4_s66,
    _g4_s68 = (2556u + sizeof(_g4_t_v100)) > _g4_s67 ? (2556u + sizeof(_g4_t_v100)) : _g4_s67,
    _g4_s69 = (2564u + sizeof(_g4_t_v101)) > _g4_s68 ? (2564u + sizeof(_g4_t_v101)) : _g4_s68,
    _g4_s70 = (2572u + sizeof(_g4_t_v102)) > _g4_s69 ? (2572u + sizeof(_g4_t_v102)) : _g4_s69,
    _g4_s71 = (2580u + sizeof(_g4_t_v103)) > _g4_s70 ? (2580u + sizeof(_g4_t_v103)) : _g4_s70,
    _g4_s72 = (2588u + sizeof(_g4_t_v104)) > _g4_s71 ? (2588u + sizeof(_g4_t_v104)) : _g4_s71,
    _g4_s73 = (2596u + sizeof(_g4_t_v105)) > _g4_s72 ? (2596u + sizeof(_g4_t_v105)) : _g4_s72,
    _g4_s74 = (2604u + sizeof(_g4_t_v106)) > _g4_s73 ? (2604u + sizeof(_g4_t_v106)) : _g4_s73,
    _g4_s75 = (2612u + sizeof(_g4_t_v107)) > _g4_s74 ? (2612u + sizeof(_g4_t_v107)) : _g4_s74,
    _g4_s76 = (2620u + sizeof(_g4_t_v108)) > _g4_s75 ? (2620u + sizeof(_g4_t_v108)) : _g4_s75,
    _g4_s77 = (2628u + sizeof(_g4_t_v109)) > _g4_s76 ? (2628u + sizeof(_g4_t_v109)) : _g4_s76,
    _g4_s78 = (2636u + sizeof(_g4_t_v110)) > _g4_s77 ? (2636u + sizeof(_g4_t_v110)) : _g4_s77,
    _g4_s79 = (2644u + sizeof(_g4_t_v111)) > _g4_s78 ? (2644u + sizeof(_g4_t_v111)) : _g4_s78,
    _g4_s80 = (2652u + sizeof(_g4_t_v112)) > _g4_s79 ? (2652u + sizeof(_g4_t_v112)) : _g4_s79,
    _g4_s81 = (2660u + sizeof(_g4_t_v113)) > _g4_s80 ? (2660u + sizeof(_g4_t_v113)) : _g4_s80,
    _g4_s82 = (2668u + sizeof(_g4_t_v114)) > _g4_s81 ? (2668u + sizeof(_g4_t_v114)) : _g4_s81,
    _g4_s83 = (2676u + sizeof(_g4_t_v115)) > _g4_s82 ? (2676u + sizeof(_g4_t_v115)) : _g4_s82,
    _g4_s84 = (2684u + sizeof(_g4_t_v116)) > _g4_s83 ? (2684u + sizeof(_g4_t_v116)) : _g4_s83,
    _g4_s85 = (2692u + sizeof(_g4_t_v117)) > _g4_s84 ? (2692u + sizeof(_g4_t_v117)) : _g4_s84,
    _g4_s86 = (2700u + sizeof(_g4_t_v118)) > _g4_s85 ? (2700u + sizeof(_g4_t_v118)) : _g4_s85,
    _g4_s87 = (2708u + sizeof(_g4_t_v119)) > _g4_s86 ? (2708u + sizeof(_g4_t_v119)) : _g4_s86,
    _g4_s88 = (2716u + sizeof(_g4_t_v120)) > _g4_s87 ? (2716u + sizeof(_g4_t_v120)) : _g4_s87,
    _g4_s89 = (2724u + sizeof(_g4_t_v121)) > _g4_s88 ? (2724u + sizeof(_g4_t_v121)) : _g4_s88,
    _g4_s90 = (2732u + sizeof(_g4_t_v122)) > _g4_s89 ? (2732u + sizeof(_g4_t_v122)) : _g4_s89,
    _g4_s91 = (2740u + sizeof(_g4_t_v123)) > _g4_s90 ? (2740u + sizeof(_g4_t_v123)) : _g4_s90,
    _g4_s92 = (2748u + sizeof(_g4_t_v124)) > _g4_s91 ? (2748u + sizeof(_g4_t_v124)) : _g4_s91,
    _g4_s93 = (2756u + sizeof(_g4_t_v125)) > _g4_s92 ? (2756u + sizeof(_g4_t_v125)) : _g4_s92,
    _g4_s94 = (2764u + sizeof(_g4_t_v126)) > _g4_s93 ? (2764u + sizeof(_g4_t_v126)) : _g4_s93,
    _g4_s95 = (2772u + sizeof(_g4_t_v127)) > _g4_s94 ? (2772u + sizeof(_g4_t_v127)) : _g4_s94,
    _g4_s96 = (2780u + sizeof(_g4_t_v128)) > _g4_s95 ? (2780u + sizeof(_g4_t_v128)) : _g4_s95,
    _g4_s97 = (2788u + sizeof(_g4_t_v129)) > _g4_s96 ? (2788u + sizeof(_g4_t_v129)) : _g4_s96,
    _g4_s98 = (2796u + sizeof(_g4_t_v130)) > _g4_s97 ? (2796u + sizeof(_g4_t_v130)) : _g4_s97,
    _g4_s99 = (2804u + sizeof(_g4_t_v131)) > _g4_s98 ? (2804u + sizeof(_g4_t_v131)) : _g4_s98,
    _g4_s100 = (2812u + sizeof(_g4_t_v132)) > _g4_s99 ? (2812u + sizeof(_g4_t_v132)) : _g4_s99,
    _g4_s101 = (2820u + sizeof(_g4_t_v133)) > _g4_s100 ? (2820u + sizeof(_g4_t_v133)) : _g4_s100,
    _g4_s102 = (2828u + sizeof(_g4_t_v134)) > _g4_s101 ? (2828u + sizeof(_g4_t_v134)) : _g4_s101,
    _g4_s103 = (2836u + sizeof(_g4_t_v135)) > _g4_s102 ? (2836u + sizeof(_g4_t_v135)) : _g4_s102,
    _g4_s104 = (2952u + sizeof(_g4_t_v136)) > _g4_s103 ? (2952u + sizeof(_g4_t_v136)) : _g4_s103,
    _g4_s105 = (2996u + sizeof(_g4_t_v137)) > _g4_s104 ? (2996u + sizeof(_g4_t_v137)) : _g4_s104,
    _g4_s106 = (3136u + sizeof(_g4_t_v138)) > _g4_s105 ? (3136u + sizeof(_g4_t_v138)) : _g4_s105,
    _g4_s107 = (3172u + sizeof(_g4_t_v139)) > _g4_s106 ? (3172u + sizeof(_g4_t_v139)) : _g4_s106
  };
  alignas(16) uint8_t _g4_sf[_g4_s107];
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 12u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 16u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 24u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 28u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 2000u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 2004u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 2008u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 2012u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 2016u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 2020u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 2024u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 2028u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 2032u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 2036u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 2040u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 2044u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 2048u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 2052u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 2056u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 2060u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 2064u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 2068u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 2196u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 2204u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 2212u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 2220u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 2228u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 2236u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 2244u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 2252u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 2260u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 2268u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 2276u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 2284u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 2292u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 2300u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 2308u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 2316u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 2324u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 2332u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 2340u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 2348u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 2356u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 2364u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 2372u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 2380u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 2388u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 2396u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 2404u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 2412u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 2420u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 2428u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 2436u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 2444u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 2452u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 2460u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 2468u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 2476u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 2484u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 2492u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 2500u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 2508u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 2516u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 2524u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 2532u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 2540u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 2548u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 2556u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 2564u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 2572u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 2580u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 2588u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 2596u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 2604u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 2612u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 2620u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 2628u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 2636u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 2644u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 2652u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 2660u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 2668u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 2676u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 2684u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 2692u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 2700u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 2708u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 2716u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 2724u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 2732u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 2740u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 2748u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 2756u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 2764u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 2772u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 2780u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 2788u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 2796u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 2804u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 2812u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 2820u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 2828u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 2836u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 2952u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 2996u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 3136u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 3172u);

  sub_67A670((int)(uintptr_t)(&v34), (int)(uintptr_t)(a2));
  v34 = (void **)(&off_204E050);
  v37 = a2[496];
  v38 = a2[497];
  v39 = a2[498];
  v40 = a2[499];
  v41 = a2[500];
  v42 = a2[501];
  v43 = a2[502];
  v44 = a2[503];
  v45 = a2[504];
  v46 = a2[505];
  v47 = a2[506];
  v48 = a2[507];
  v49 = a2[508];
  v50 = a2[509];
  v51 = a2[510];
  v52 = a2[511];
  v53 = a2[512];
  v2 = (double *)v54;
  do
  {
    *(uint32_t *)v2 = 1065353216;
    *((uint8_t *)v2++ + 4) = 0;
  }
  while ( v2 != &v55 );
  for ( i = 0; i != 16; ++i )
  {
    v4 = &v53 + 2 * i;
    v5 = (int)(uintptr_t)(&a2[2 * i + 512]);
    v4[1] = *(uint32_t *)(v5 + 4);
    *((uint8_t *)v4 + 8) = *(uint8_t *)(v5 + 8);
  }
  _mm_storel_ps(&v58, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v59, g4_m128_from<__m128>(0LL));
  v6 = 0;
  _mm_storel_ps(&v60, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v61, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v55, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v56, g4_m128_from<__m128>(0LL));
  _mm_storeh_ps(&v62, G4_BITCAST<__m128>(xmmword_1C7C270));
  _mm_storel_ps(&v57, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&v63, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v64, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v65, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v66, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v67, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&v68, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v69, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v70, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v71, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v72, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&v73, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v74, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v75, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v76, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v77, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&v78, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v79, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v80, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v81, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v82, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&v83, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v84, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v85, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v86, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v87, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&v88, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v89, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v90, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v91, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v92, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&v93, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v94, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v95, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v96, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v97, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&v98, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v99, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v100, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v101, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v102, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&v103, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v104, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v105, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v106, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v107, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&v108, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v109, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v110, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v111, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v112, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&v113, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v114, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v115, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v116, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v117, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&v118, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v119, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v120, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v121, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v122, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&v123, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v124, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v125, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v126, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v127, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&v128, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v129, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v130, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v131, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&v132, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&v133, g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)&v134, g4_m128_from<__m128>(0LL));
  do
  {
    v7 = 5 * v6++;
    v7 *= 8;
    v8 = (uint32_t *)((char *)&v54[15] + v7 + 4);
    v9 = (uint32_t *)((char *)a2 + v7 + 2180);
    v10 = v8 + 1;
    v8[9] = v9[8];
    v8[10] = v9[9];
    v8[4] = v9[3];
    v8[5] = v9[4];
    v8[6] = v9[5];
    v8[1] = *v9;
    v8[2] = v9[1];
    v8[3] = v9[2];
    v11 = v9[6];
    v12 = v9[7];
    v10[6] = v11;
    v10[7] = v12;
  }
  while ( v6 != 16 );
  sub_6EE860(&v135, a2 + 705);
  sub_6EE9A0(&v136, a2 + 734);
  sub_6C4180(&v137, a2 + 745);
  sub_6C42A0(&v138, a2 + 780);
  v139 = a2[789];
  v13 = sub_4EBBF0(0x7E8u, 1);
  sub_673DC0(v13, (int)(uintptr_t)(a1));
  a1[14] = v13;
  v14 = *(int **)(v13 + 4);
  if ( v14 == nullptr )
  {
    v14 = (int *)sub_4EBBF0(0xC4u, 1);
    sub_661BA0((int)(uintptr_t)(v14));
    *(uint32_t *)(v13 + 4) = (uint32_t)(uintptr_t)(v14);
  }
  *v14 = v37;
  v15 = *(uint32_t **)(v13 + 4);
  v15[1] = v38;
  v15[2] = v39;
  v15[3] = v40;
  v15[4] = v41;
  v15[5] = v42;
  v15[6] = v43;
  v15[7] = v44;
  v15[8] = v45;
  v15[9] = v46;
  v15[10] = v47;
  v15[11] = v48;
  v15[12] = v49;
  v15[13] = v50;
  v15[14] = v51;
  v15[15] = v52;
  v15[16] = v53;
  if ( v37 > 0 )
  {
    for ( j = 0; j < v37; ++j )
      *(float *)(*(uint32_t *)(v13 + 4) + 8 * j + 68) = *(float *)&v54[j] * 100.0;
  }
  v17 = a1[14];
  if ( *(uint32_t *)(v17 + 12) == 0 )
  {
    v32 = (double *)opNew(0x280u);
    sub_661F00(v32);
    *(uint32_t *)(v17 + 12) = (uint32_t)(uintptr_t)(v32);
  }
  v18 = 0;
  while ( 1 )
  {
    v23 = **(uint32_t **)(v17 + 4);
    if ( v23 == 0 )
      v23 = 16;
    if ( v18 >= v23 )
      break;
    v19 = 5 * v18++;
    v19 *= 8;
    v20 = *(uint32_t *)(v17 + 12) + v19;
    *(uint32_t *)(v20 + 32) = *(uint32_t *)((char *)&v59 + v19);
    *(uint32_t *)(v20 + 36) = *(uint32_t *)((char *)&v59 + v19 + 4);
    *(uint32_t *)(v20 + 12) = *(uint32_t *)((char *)&v56 + v19 + 4);
    *(uint32_t *)(v20 + 16) = *(uint32_t *)((char *)&v57 + v19);
    *(uint32_t *)(v20 + 20) = *(uint32_t *)((char *)&v57 + v19 + 4);
    v21 = *(float *)((char *)&v55 + v19 + 4) * 100.0;
    v22 = *(float *)((char *)&v54[16] + v19) * 100.0;
    *(float *)(v20 + 8) = *(float *)((char *)&v56 + v19) * 100.0;
    *(float *)(v20 + 4) = v21;
    *(float *)v20 = v22;
    *(float *)(v20 + 24) = *(float *)((char *)&v58 + v19) * 100.0;
    *(uint32_t *)(v20 + 28) = *(uint32_t *)((char *)&v58 + v19 + 4);
  }
  v24 = a1[14];
  v25 = **(uint32_t **)(v24 + 4);
  for ( k = 0; ; ++k )
  {
    v28 = 16;
    if ( v25 != 0 )
      v28 = v25;
    if ( k >= v28 )
      break;
    v27 = *(uint32_t *)(v24 + 12);
    if ( v27 != 0 )
    {
      *(uint32_t *)(v24 + 120 * k + 72) = *(uint32_t *)(v27 + 40 * k + 24);
      v25 = **(uint32_t **)(v24 + 4);
    }
  }
  *(uint32_t *)(a1[14] + 1936) = v36[492];
  a1[18] = (uint32_t)(uintptr_t)(a2 + 734);
  a1[17] = (uint32_t)(uintptr_t)(a2 + 705);
  a1[20] = (uint32_t)(uintptr_t)(a2 + 780);
  a1[19] = (uint32_t)(uintptr_t)(a2 + 745);
  a1[29] = v36[224];
  a1[30] = v36[226];
  a1[31] = v139;
  v33 = sub_683390((char *)a1 + *(uint32_t *)(*a1 - 12), a2);
  v29 = (void **)v36[2];
  v30 = (void **)v36[1];
  v138 = (int (**)(int))(uintptr_t)(&off_2055870);
  v137 = (int (**)(int))(uintptr_t)(&off_2055870);
  v136 = (int (**)(int))(uintptr_t)(&off_2055870);
  v135 = (int (**)(int))(uintptr_t)(&off_2055870);
  v34 = (void **)(&off_204A1F0);
  if ( v36[2] != v36[1] )
  {
    do
    {
      *v30 = &off_204A200;
      if ( v30[12] != nullptr )
        opDelete(v30[12]);
      v30 += 29;
    }
    while ( v29 != v30 );
    v30 = (void **)v36[1];
  }
  if ( v30 != nullptr )
    opDelete(v30);
  g4_std::string::Destroy(v36);
  g4_std::string::Destroy(&v35);
  return v33;
}

// ----------------------------------------------------------------------------
// Function: sub_67B940  (binary VA: 0x67b940)
// Original: sub_67B940
// ----------------------------------------------------------------------------
bool sub_67B940(uint32_t *a1)
{
  int v1;
  void *v2;
  unsigned int v3;
  int v4;
  bool v5;
  char *v6;
  char *v7;
  char *v8;
  int v9;
  char *v10;
  unsigned int v11;
  int v12;
  size_t v13;
  size_t v14;
  size_t v15;
  int v16;
  int v17;
  size_t v18;
  size_t v19;
  int v20;
  int v21;
  uint32_t *v22;
  size_t v23;
  size_t v24;
  int v25;
  int v26;
  size_t v27;
  size_t v28;
  int v29;
  int v30;
  int v31;
  int v33;
  int v34;
  int v35;
  size_t v36;
  size_t v37;
  int v38;
  int v39;
  int v40;
  size_t v41;
  size_t v42;
  size_t v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  typedef size_t _g4_t_n;
  typedef int _g4_t_v54;
  typedef const void *_g4_t_v55;
  typedef size_t _g4_t_v56;
  typedef void *_g4_t_s2;
  typedef char *_g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef uint32_t *_g4_t_v62;
  typedef int _g4_t_v63;
  typedef int _g4_t_v64;
  typedef uint32_t *_g4_t_v65;
  typedef int _g4_t_v66[3];
  typedef int _g4_t_v67;
  typedef uint8_t _g4_t_v68[5];
  typedef void *_g4_t_s1;
  typedef int _g4_t_v70;
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (8u + sizeof(_g4_t_n)) > _g4_s0 ? (8u + sizeof(_g4_t_n)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v54)) > _g4_s1 ? (12u + sizeof(_g4_t_v54)) : _g4_s1,
    _g4_s3 = (48u + sizeof(_g4_t_v55)) > _g4_s2 ? (48u + sizeof(_g4_t_v55)) : _g4_s2,
    _g4_s4 = (52u + sizeof(_g4_t_v56)) > _g4_s3 ? (52u + sizeof(_g4_t_v56)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_s2)) > _g4_s4 ? (56u + sizeof(_g4_t_s2)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v58)) > _g4_s5 ? (56u + sizeof(_g4_t_v58)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v59)) > _g4_s6 ? (60u + sizeof(_g4_t_v59)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v60)) > _g4_s7 ? (64u + sizeof(_g4_t_v60)) : _g4_s7,
    _g4_s9 = (68u + sizeof(_g4_t_v61)) > _g4_s8 ? (68u + sizeof(_g4_t_v61)) : _g4_s8,
    _g4_s10 = (72u + sizeof(_g4_t_v62)) > _g4_s9 ? (72u + sizeof(_g4_t_v62)) : _g4_s9,
    _g4_s11 = (76u + sizeof(_g4_t_v63)) > _g4_s10 ? (76u + sizeof(_g4_t_v63)) : _g4_s10,
    _g4_s12 = (84u + sizeof(_g4_t_v64)) > _g4_s11 ? (84u + sizeof(_g4_t_v64)) : _g4_s11,
    _g4_s13 = (92u + sizeof(_g4_t_v65)) > _g4_s12 ? (92u + sizeof(_g4_t_v65)) : _g4_s12,
    _g4_s14 = (96u + sizeof(_g4_t_v66)) > _g4_s13 ? (96u + sizeof(_g4_t_v66)) : _g4_s13,
    _g4_s15 = (108u + sizeof(_g4_t_v67)) > _g4_s14 ? (108u + sizeof(_g4_t_v67)) : _g4_s14,
    _g4_s16 = (115u + sizeof(_g4_t_v68)) > _g4_s15 ? (115u + sizeof(_g4_t_v68)) : _g4_s15,
    _g4_s17 = (120u + sizeof(_g4_t_s1)) > _g4_s16 ? (120u + sizeof(_g4_t_s1)) : _g4_s16,
    _g4_s18 = (124u + sizeof(_g4_t_v70)) > _g4_s17 ? (124u + sizeof(_g4_t_v70)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 8u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 12u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 48u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 52u);
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 56u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 56u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 60u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 64u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 68u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 72u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 76u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 84u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 92u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 96u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 108u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 115u);
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 120u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 124u);

  v1 = dword_20D9BE0;
  a1[8] = 0;
  v63 = v1;
  v65 = a1 + 1;
  g4_std::Rb_tree_string_pair_string_const_6e8774::M_erase(
    (int)(uintptr_t)(a1 + 1),
    (uint32_t *)a1[3]);
  v62 = a1 + 2;
  v2 = (void *)a1[7];
  a1[4] = (uint32_t)(uintptr_t)(a1 + 2);
  a1[3] = 0;
  a1[5] = (uint32_t)(uintptr_t)(a1 + 2);
  a1[6] = 0;
  if ( v2 != nullptr )
    opDelete(v2);
  a1[7] = 0;
  if ( v63 > 0 )
  {
    v60 = 0;
    v3 = 0;
    while ( 1 )
    {
      v61 = *(uint32_t *)(dword_20D9BD0 + 76 * v60 + 8);
      v4 = a1[8];
      if ( v4 < v61 )
        v4 = *(uint32_t *)(dword_20D9BD0 + 76 * v60 + 8);
      v5 = v3 < dword_20D9BE0;
      a1[8] = v4;
      v6 = (char *)&unk_1B15112;
      if ( v5 )
      {
        switch ( v3 )
        {
          case 0u:
            v6 = "Concrete";
            break;
          case 1u:
            v6 = "floor_ring";
            break;
          case 2u:
            v6 = "tile";
            break;
          case 3u:
            v6 = "Asphalt";
            break;
          case 4u:
            v6 = "Road";
            break;
          case 5u:
            v6 = "Sand";
            break;
          case 6u:
            v6 = "dirt";
            break;
          case 7u:
            v6 = "gravel";
            break;
          case 8u:
            v6 = "Carpet";
            break;
          case 9u:
            v6 = "Grass";
            break;
          case 0xAu:
            v6 = "Glass";
            break;
          case 0xBu:
            v6 = "Rock";
            break;
          case 0xCu:
            v6 = "Cliff";
            break;
          case 0xDu:
            v6 = "Wood";
            break;
          default:
            v6 = nullptr;
            break;
        }
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v68[1]), v6, (int)(uintptr_t)(v68));
      v7 = *(char **)&v68[1];
      if ( *(int *)(*(uint32_t *)&v68[1] - 4) < 0
        || (sub_19397C0(&v68[1]), v7 = *(char **)&v68[1], *(int *)(*(uint32_t *)&v68[1] - 4) < 0) )
      {
        v8 = v7;
        v9 = (int)(uintptr_t)(&v7[*((uint32_t *)v7 - 3)]);
      }
      else
      {
        sub_19397C0(&v68[1]);
        v8 = *(char **)&v68[1];
        v9 = *(uint32_t *)&v68[1] + *(uint32_t *)(*(uint32_t *)&v68[1] - 12);
        if ( *(int *)(*(uint32_t *)&v68[1] - 4) >= 0 )
        {
          sub_19397C0(&v68[1]);
          v8 = *(char **)&v68[1];
        }
      }
      if ( (char *)v9 != v8 )
      {
        v10 = v7;
        do
        {
          v11 = *v8;
          if ( v11 <= 0xFF )
            LOWORD(v11) = *(uint16_t *)(tolower_tab_ + 2 * v11 + 2);
          ++v8;
          *v10++ = v11;
        }
        while ( v8 != (char *)v9 );
      }
      v12 = a1[3];
      if ( v12 == 0 )
        break;
      s2 = *(void **)&v68[1];
      v59 = (int)(uintptr_t)(a1 + 2);
      v13 = *(uint32_t *)(*(uint32_t *)&v68[1] - 12);
      do
      {
        while ( 1 )
        {
          v14 = v13;
          v15 = *(uint32_t *)(*(uint32_t *)(v12 + 16) - 12);
          if ( v15 <= v13 )
            v14 = *(uint32_t *)(*(uint32_t *)(v12 + 16) - 12);
          v16 = v15 - v13;
          v17 = memcmp(*(const void **)(v12 + 16), s2, v14);
          if ( v17 == 0 )
            v17 = v16;
          if ( v17 < 0 )
            break;
          v59 = v12;
          v12 = *(uint32_t *)(v12 + 8);
          if ( v12 == 0 )
            goto LABEL_29;
        }
        v12 = *(uint32_t *)(v12 + 12);
      }
      while ( v12 != 0 );
LABEL_29:
      v64 = v59;
      if ( v62 == (uint32_t *)v59 )
        break;
      v18 = v13;
      v19 = *(uint32_t *)(*(uint32_t *)(v59 + 16) - 12);
      if ( v19 <= v13 )
        v18 = *(uint32_t *)(*(uint32_t *)(v59 + 16) - 12);
      v20 = v13 - v19;
      v21 = memcmp(s2, *(const void **)(v59 + 16), v18);
      if ( v21 == 0 )
        v21 = v20;
      if ( v21 >= 0 )
        goto LABEL_52;
      g4_std::string::construct_copy(&s1, &v68[1]);
      v70 = 0;
      v22 = *(uint32_t **)(v59 + 16);
      v23 = *((uint32_t *)s1 - 3);
      v24 = v23;
      v56 = *(v22 - 3);
      v55 = s1;
      if ( v56 <= v23 )
        v24 = *(v22 - 3);
      v25 = memcmp(s1, *(const void **)(v59 + 16), v24);
      if ( v25 == 0 )
        v25 = v23 - v56;
      if ( v25 >= 0 )
      {
        v33 = memcmp(v22, v55, v24);
        if ( v33 == 0 )
          v33 = v56 - v23;
        if ( v33 >= 0 )
          goto LABEL_51;
        v34 = v59;
        if ( a1[5] == v59 )
        {
LABEL_109:
          v54 = v34;
          n = 0;
          goto LABEL_110;
        }
        v35 = sub_19048E0(v59);
        v36 = v23;
        v37 = *(uint32_t *)(*(uint32_t *)(v35 + 16) - 12);
        if ( v37 <= v23 )
          v36 = *(uint32_t *)(*(uint32_t *)(v35 + 16) - 12);
        v38 = v23 - v37;
        v39 = memcmp(v55, *(const void **)(v35 + 16), v36);
        if ( v39 == 0 )
          v39 = v38;
        if ( v39 >= 0 )
          goto LABEL_75;
        v34 = v59;
        if ( *(uint32_t *)(v59 + 12) == 0 )
          goto LABEL_109;
        v59 = opNew(0x18u);
        if ( v59 != -16 )
        {
          g4_std::string::construct_copy(v59 + 16, &s1);
          *(uint32_t *)(v59 + 20) = v70;
        }
        sub_1904970(1, v59, v35, v62);
      }
      else
      {
        if ( a1[4] == v59 )
        {
          v54 = v59;
          n = v59;
LABEL_110:
          g4_std::Rb_tree_string_pair_string_const_6e8774::M_insert(
            &v67,
            (int)(uintptr_t)(v65),
            n,
            v54,
            (int)(uintptr_t)(&s1));
LABEL_108:
          v59 = v67;
          goto LABEL_51;
        }
        v26 = sub_1904940(v59);
        v27 = v23;
        v28 = *(uint32_t *)(*(uint32_t *)(v26 + 16) - 12);
        if ( v28 <= v23 )
          v27 = *(uint32_t *)(*(uint32_t *)(v26 + 16) - 12);
        v29 = v28 - v23;
        v30 = memcmp(*(const void **)(v26 + 16), v55, v27);
        if ( v30 == 0 )
          v30 = v29;
        if ( v30 >= 0 )
          goto LABEL_75;
        if ( *(uint32_t *)(v26 + 12) == 0 )
        {
          g4_std::Rb_tree_string_pair_string_const_6e8774::M_insert(
            &v67,
            (int)(uintptr_t)(v65),
            0,
            v26,
            (int)(uintptr_t)(&s1));
          goto LABEL_108;
        }
        v59 = opNew(0x18u);
        if ( v59 != -16 )
        {
          g4_std::string::construct_copy(v59 + 16, &s1);
          *(uint32_t *)(v59 + 20) = v70;
        }
        sub_1904970(1, v59, v64, v62);
      }
      ++a1[6];
LABEL_51:
      g4_std::string::Destroy(&s1);
LABEL_52:
      *(uint32_t *)(v59 + 20) = v61;
      g4_std::string::Destroy(&v68[1]);
      v3 = ++v60;
      if ( v63 == v60 )
        goto LABEL_53;
    }
    g4_std::string::construct_copy(&s1, &v68[1]);
    v70 = 0;
    if ( a1[6] != 0 )
    {
      v40 = a1[5];
      v41 = *((uint32_t *)s1 - 3);
      v42 = *(uint32_t *)(*(uint32_t *)(v40 + 16) - 12);
      v43 = v42;
      if ( v41 <= v42 )
        v43 = *((uint32_t *)s1 - 3);
      v44 = v42 - v41;
      v45 = memcmp(*(const void **)(v40 + 16), s1, v43);
      if ( v45 == 0 )
        v45 = v44;
      if ( v45 < 0 )
      {
        LOBYTE(v52) = 1;
        if ( v62 != (uint32_t *)v40 )
          v52 = g4_std::string::compare_str(&s1, v40 + 16) >> 31;
        v59 = opNew(0x18u);
        if ( v59 != -16 )
        {
          g4_std::string::construct_copy(v59 + 16, &s1);
          *(uint32_t *)(v59 + 20) = v70;
        }
        sub_1904970(v52, v59, v40, v62);
        ++a1[6];
        goto LABEL_51;
      }
    }
LABEL_75:
    g4_std::Rb_tree_string_pair_string_const_6e8774::M_insert_unique(
      (int)(uintptr_t)(v66),
      v65,
      (int)(uintptr_t)(&s1));
    v59 = v66[0];
    goto LABEL_51;
  }
LABEL_53:
  v31 = a1[8];
  if ( v31 != 0 )
  {
    v46 = sub_4EBC30(4 * v31 + 4, 1);
    v47 = a1[8];
    a1[7] = v46;
    if ( v47 >= 0 )
    {
      v48 = 0;
      while ( 1 )
      {
        *(uint32_t *)(v46 + 4 * v48++) = -998639206;
        v47 = a1[8];
        if ( v47 < v48 )
          break;
        v46 = a1[7];
      }
    }
    if ( v63 > 0 )
    {
      v49 = 0;
      v58 = nullptr;
      while ( 1 )
      {
        v50 = *(uint32_t *)(dword_20D9BD0 + v49 + 8);
        v51 = *(uint32_t *)(dword_20D9BD0 + v49 + 12);
        if ( v50 < 0 )
          v50 = 0;
        if ( v47 <= v50 )
          v50 = v47;
        ++v58;
        v49 += 76;
        *(uint32_t *)(a1[7] + 4 * v50) = v51;
        if ( (char *)v63 == v58 )
          break;
        v47 = a1[8];
      }
    }
  }
  return v63 != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67C0D0  (binary VA: 0x67c0d0)
// Original: sub_67C0D0
// ----------------------------------------------------------------------------
bool sub_67C0D0(uint32_t *a1)
{
  a1[2] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_204D000);
  a1[3] = 0;
  a1[6] = 0;
  a1[4] = (uint32_t)(uintptr_t)(a1 + 2);
  a1[5] = (uint32_t)(uintptr_t)(a1 + 2);
  a1[7] = 0;
  a1[8] = 0;
  return sub_67B940(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_67C120  (binary VA: 0x67c120)
// Original: sub_67C120
// ----------------------------------------------------------------------------
int sub_67C120(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  int result;

  *a1 = (uint32_t)(uintptr_t)(&off_204DE28);
  a1[4] = 0;
  a1[1] = 0;
  a1[16] = (uint32_t)(uintptr_t)(a1 + 14);
  a1[17] = (uint32_t)(uintptr_t)(a1 + 14);
  a1[2] = 0;
  a1[5] = 1036831949;
  a1[6] = 1063675494;
  a1[7] = 0;
  a1[10] = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[14] = 0;
  a1[15] = 0;
  a1[18] = 0;
  a1[19] = 0;
  a1[20] = 0;
  a1[21] = 0;
  a1[22] = 0;
  a1[23] = 0;
  a1[24] = 0;
  a1[25] = 0;
  a1[26] = 0;
  a1[27] = 0;
  a1[28] = 0;
  a1[29] = 0;
  a1[30] = 0;
  a1[31] = 0;
  a1[32] = 0;
  a1[33] = 0;
  a1[34] = 0;
  a1[35] = 0;
  a1[36] = 0;
  a1[38] = 0;
  a1[39] = 0;
  a1[42] = 0;
  a1[40] = (uint32_t)(uintptr_t)(a1 + 38);
  a1[41] = (uint32_t)(uintptr_t)(a1 + 38);
  v1 = (uint32_t *)opNew(0x24u);
  v1[2] = 0;
  *v1 = (uint32_t)(uintptr_t)(&off_204D000);
  v1[3] = 0;
  v1[6] = 0;
  v1[4] = (uint32_t)(uintptr_t)(v1 + 2);
  v1[5] = (uint32_t)(uintptr_t)(v1 + 2);
  v1[7] = 0;
  v1[8] = 0;
  sub_67B940(v1);
  a1[9] = (uint32_t)(uintptr_t)(v1);
  v2 = (uint32_t *)opNew(0x88u);
  sub_65DD50(v2);
  a1[8] = (uint32_t)(uintptr_t)(v2);
  result = opNew(0xA0u);
  *(uint32_t *)(result + 4) = (uint32_t)(uintptr_t)(a1);
  *(uint32_t *)(result + 40) = 0;
  *(uint32_t *)result = (uint32_t)(uintptr_t)(&off_204DEC8);
  *(uint32_t *)(result + 44) = 0;
  *(uint32_t *)(result + 48) = 0;
  *(uint32_t *)(result + 32) = result + 32;
  *(uint32_t *)(result + 36) = result + 32;
  *(uint32_t *)(result + 52) = 0;
  *(uint32_t *)(result + 56) = 0;
  *(uint32_t *)(result + 60) = 0;
  *(uint32_t *)(result + 108) = result + 100;
  *(uint32_t *)(result + 112) = result + 100;
  *(uint32_t *)(result + 8) = 0;
  *(uint32_t *)(result + 12) = 0;
  *(uint32_t *)(result + 16) = 0;
  *(uint32_t *)(result + 20) = 0;
  *(uint32_t *)(result + 24) = 0;
  *(uint32_t *)(result + 28) = 0;
  *(uint32_t *)(result + 72) = 0;
  *(uint32_t *)(result + 76) = 0;
  *(uint32_t *)(result + 80) = 0;
  *(uint32_t *)(result + 84) = 0;
  *(uint32_t *)(result + 88) = 0;
  *(uint32_t *)(result + 92) = 0;
  *(uint32_t *)(result + 100) = 0;
  *(uint32_t *)(result + 104) = 0;
  *(uint32_t *)(result + 116) = 0;
  *(uint32_t *)(result + 120) = 0;
  *(uint32_t *)(result + 124) = 0;
  *(uint32_t *)(result + 128) = 0;
  *(uint32_t *)(result + 136) = 0;
  *(uint32_t *)(result + 140) = 0;
  *(uint32_t *)(result + 152) = 0;
  *(uint32_t *)(result + 144) = result + 136;
  *(uint32_t *)(result + 148) = result + 136;
  *(uint8_t *)(result + 156) = 1;
  *(uint32_t *)(result + 68) = 0;
  *(uint32_t *)(result + 64) = 0;
  a1[3] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_67C3D0  (binary VA: 0x67c3d0)
// Original: sub_67C3D0
// ----------------------------------------------------------------------------
uint32_t * sub_67C3D0(uint32_t *a1, int a2, int *a3, int *a4)
{
  uint32_t *v4;
  int v5;
  int *v6;
  uint32_t *v7;
  uint32_t *i;
  char v11;

  if ( a2 != 0 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 1;
    if ( a3 != (int *)(uintptr_t)(&dword_20D7CDC) )
      v11 = *a4 < (unsigned int)a3[4];
  }
  v4 = (uint32_t *)opNew(0x2Cu);
  if ( v4 != (uint32_t *)-16 )
  {
    v5 = *a4;
    v4[6] = 0;
    v4[4] = v5;
    v4[7] = 0;
    v4[10] = 0;
    v4[8] = (uint32_t)(uintptr_t)(v4 + 6);
    v4[9] = (uint32_t)(uintptr_t)(v4 + 6);
    v6 = (int *)a4[3];
    if ( v6 != nullptr )
    {
      v7 = g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_copy(
             (int)(uintptr_t)(v4 + 5),
             v6,
             (int)(uintptr_t)(v4 + 6));
      v4[7] = (uint32_t)(uintptr_t)(v7);
      for ( i = v7; i[2] != 0; i = (uint32_t *)i[2] )
        ;
      v4[8] = (uint32_t)(uintptr_t)(i);
      while ( v7[3] != 0 )
        v7 = (uint32_t *)v7[3];
      v4[9] = (uint32_t)(uintptr_t)(v7);
      v4[10] = a4[6];
    }
  }
  sub_1904970(v11, v4, a3, &dword_20D7CDC);
  ++dword_20D7CEC;
  *a1 = (uint32_t)(uintptr_t)(v4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67C4F0  (binary VA: 0x67c4f0)
// Original: sub_67C4F0
// ----------------------------------------------------------------------------
int sub_67C4F0(int a1, int *a2)
{
  int *v3;
  unsigned int v4;
  int *v5;
  char v6; // bp
  unsigned int v7;
  int v9;
  typedef int *_g4_t_v11;
  typedef uint32_t _g4_t_v12[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);

  v3 = (int *)dword_20D7CE0;
  if ( dword_20D7CE0 == 0 )
  {
    v3 = (int *)(&dword_20D7CDC);
    goto LABEL_10;
  }
  v4 = *a2;
  while ( 1 )
  {
    v7 = v3[4];
    if ( v7 <= v4 )
      break;
    v5 = (int *)v3[2];
    v6 = 1;
    if ( v5 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v5;
  }
  v5 = (int *)v3[3];
  v6 = 0;
  if ( v5 != nullptr )
    goto LABEL_4;
LABEL_7:
  v11 = v3;
  if ( v6 == 0 )
  {
    if ( v4 <= v7 )
      goto LABEL_9;
LABEL_12:
    sub_67C3D0(v12, 0, v11, a2);
LABEL_13:
    v9 = v12[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v9;
    return a1;
  }
LABEL_10:
  if ( (int *)dword_20D7CE4 == v3 )
  {
    sub_67C3D0(v12, 0, v3, a2);
    goto LABEL_13;
  }
  v11 = v3;
  v3 = (int *)sub_19048F0(v3);
  if ( *a2 > (unsigned int)v3[4] )
    goto LABEL_12;
LABEL_9:
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v3);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67C5D0  (binary VA: 0x67c5d0)
// Original: sub_67C5D0
// ----------------------------------------------------------------------------
uint32_t * sub_67C5D0(uint32_t *a1, int a2)
{
  int v2;
  int v3;
  const char *format;
  size_t v5;
  char s[283];

  *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
  v2 = *(uint32_t *)(a2 + 128);
  if ( v2 != a2 + 120 )
  {
    while ( 1 )
    {
      v3 = dword_20DA090;
      if ( *(uint32_t *)(v3 + 52 * sub_5A5890(*(char **)(v2 + 40), 0xB4A46154) + 28) == 2 && *(int *)(v2 + 20) >= 0 )
        break;
      v2 = sub_19048E0(v2);
      if ( a2 + 120 == v2 )
        return a1;
    }
    format = sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), *(uint32_t *)(v2 + 20));
    if ( format != nullptr && *format != 0 )
    {
      sprintf(s, format, *(uint32_t *)(v2 + 24), *(uint32_t *)(v2 + 28), *(uint32_t *)(v2 + 32), *(uint32_t *)(v2 + 36));
      v5 = strlen(s);
      g4_std_compat::string_assign((int)(uintptr_t)(a1), s, v5);
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67C6E0  (binary VA: 0x67c6e0)
// Original: sub_67C6E0
// ----------------------------------------------------------------------------
int sub_67C6E0(float *a1)
{
  int v1;
  float v2; // xmm1_4
  float v3; // xmm0_4
  int v5;
  float *v6;
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm2_4
  unsigned int v10;
  bool v11; // cc
  int v12;
  int v13;
  char *v14;
  float *v15;
  float *v16;
  float v17; // xmm5_4
  float v18; // xmm4_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  int v21;
  int v22;
  uint32_t *v23;
  int v24;
  float v25; // xmm1_4
  float v26; // xmm0_4
  uint8_t *v27;
  __m128 v28;
  __m128 v29;
  int v30;
  __m128 v31;
  int v32;
  float v33; // xmm0_4
  char *v34;
  char *v35;
  size_t v36;
  unsigned int *v37;
  __m128i *v38;
  int v39;
  __m128i *v40;
  int32_t *v41;
  unsigned int *v42;
  __m128i *v43;
  __m128i *v44;
  float *v45;
  __m128i *v46;
  unsigned int v47;
  unsigned int v48;
  int v49;
  int v50;
  int v51;
  size_t v52;
  int v53;
  const void *v54;
  int v55;
  float v56; // xmm1_4
  float v57; // xmm5_4
  float v58; // xmm4_4
  float v59; // xmm6_4
  float v60; // xmm2_4
  float v61; // xmm3_4
  int v62;
  float v63; // xmm0_4
  int v64;
  int v65;
  float v66; // xmm2_4
  float v67; // xmm6_4
  float v68; // xmm5_4
  float v69; // xmm3_4
  int v70;
  float v71; // xmm1_4
  float v72; // xmm4_4
  float v73; // xmm6_4
  int v74;
  int v75;
  float v76; // xmm4_4
  float v77; // xmm2_4
  float v78; // xmm3_4
  bool v79;
  int v80;
  int v81;
  int v82;
  int v83;
  int v84;
  int v85;
  int k;
  int v87;
  int v88;
  uint32_t *v89;
  int v90;
  __m128 v91;
  __m128 v92;
  __m128 v93;
  int v94;
  uint32_t *v95;
  uint32_t *v96;
  void *v97;
  int v98;
  int v99;
  int v100;
  char *v101;
  char *v102;
  unsigned int v103;
  unsigned int v104;
  size_t v105;
  char *v106;
  int v107;
  int v108;
  int v109;
  char *v110;
  float v111; // xmm5_4
  int v112;
  int v113;
  int v114;
  unsigned int *v115;
  typedef char *_g4_t_v116;
  typedef char *_g4_t_v117;
  typedef const void *_g4_t_v118;
  typedef float *_g4_t_v119;
  typedef int _g4_t_v120;
  typedef float *_g4_t_v121;
  typedef float *_g4_t_v122;
  typedef float *_g4_t_v123;
  typedef float *_g4_t_v124;
  typedef float *_g4_t_v125;
  typedef float *_g4_t_v126;
  typedef float *_g4_t_v127;
  typedef float *_g4_t_v128;
  typedef float *_g4_t_v129;
  typedef float *_g4_t_v130;
  typedef float *_g4_t_v131;
  typedef int _g4_t_v132;
  typedef int _g4_t_v133;
  typedef char *_g4_t_v134;
  typedef char *_g4_t_v135;
  typedef int _g4_t_v136;
  typedef int _g4_t_v137;
  typedef int _g4_t_v138;
  typedef int _g4_t_v139;
  typedef int _g4_t_v140;
  typedef int _g4_t_v141;
  typedef float _g4_t_v142;
  typedef int _g4_t_v143;
  typedef int _g4_t_j;
  typedef float *_g4_t_i;
  typedef int _g4_t_v146;
  typedef char *_g4_t_v147;
  typedef int _g4_t_v148;
  typedef int _g4_t_v149;
  typedef char *_g4_t_v150;
  typedef unsigned int _g4_t_v151;
  typedef int _g4_t_v152;
  typedef float _g4_t_v153;
  typedef int _g4_t_v154;
  typedef float _g4_t_v155;
  typedef __m128i *_g4_t_v156;
  typedef int _g4_t_v157;
  typedef float _g4_t_v158;
  typedef bool _g4_t_v159;
  typedef int _g4_t_v160;
  typedef int _g4_t_v161;
  typedef float _g4_t_v162;
  typedef unsigned int _g4_t_v163;
  typedef int _g4_t_v164;
  typedef float _g4_t_v165;
  typedef unsigned int _g4_t_v166;
  typedef int _g4_t_v167;
  typedef int _g4_t_v168;
  typedef int _g4_t_v169;
  typedef float _g4_t_v170;
  typedef unsigned int _g4_t_v171;
  typedef unsigned int _g4_t_v172;
  typedef float *_g4_t_v173;
  typedef int _g4_t_v174;
  typedef char *_g4_t_v175;
  typedef int _g4_t_v176;
  typedef float _g4_t_v177;
  typedef unsigned int _g4_t_v178;
  typedef uint32_t *_g4_t_v179;
  typedef int _g4_t_v180;
  typedef uint32_t *_g4_t_v181;
  typedef int _g4_t_v182;
  typedef float _g4_t_v183;
  typedef float _g4_t_v184;
  typedef int _g4_t_v185;
  typedef char *_g4_t_v186;
  typedef uint8_t *_g4_t_v187;
  typedef uint8_t *_g4_t_v188;
  typedef void *_g4_t_v189;
  typedef int _g4_t_v190;
  typedef int _g4_t_v191;
  typedef void *_g4_t_v192;
  typedef float *_g4_t_v193;
  typedef int *_g4_t_v194;
  typedef unsigned int _g4_t_v195;
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (0u + sizeof(_g4_t_v116)) > _g4_s0 ? (0u + sizeof(_g4_t_v116)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v117)) > _g4_s1 ? (0u + sizeof(_g4_t_v117)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v118)) > _g4_s2 ? (20u + sizeof(_g4_t_v118)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v119)) > _g4_s3 ? (24u + sizeof(_g4_t_v119)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v120)) > _g4_s4 ? (24u + sizeof(_g4_t_v120)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v121)) > _g4_s5 ? (24u + sizeof(_g4_t_v121)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v122)) > _g4_s6 ? (24u + sizeof(_g4_t_v122)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v123)) > _g4_s7 ? (24u + sizeof(_g4_t_v123)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v124)) > _g4_s8 ? (24u + sizeof(_g4_t_v124)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v125)) > _g4_s9 ? (24u + sizeof(_g4_t_v125)) : _g4_s9,
    _g4_s11 = (24u + sizeof(_g4_t_v126)) > _g4_s10 ? (24u + sizeof(_g4_t_v126)) : _g4_s10,
    _g4_s12 = (24u + sizeof(_g4_t_v127)) > _g4_s11 ? (24u + sizeof(_g4_t_v127)) : _g4_s11,
    _g4_s13 = (24u + sizeof(_g4_t_v128)) > _g4_s12 ? (24u + sizeof(_g4_t_v128)) : _g4_s12,
    _g4_s14 = (24u + sizeof(_g4_t_v129)) > _g4_s13 ? (24u + sizeof(_g4_t_v129)) : _g4_s13,
    _g4_s15 = (24u + sizeof(_g4_t_v130)) > _g4_s14 ? (24u + sizeof(_g4_t_v130)) : _g4_s14,
    _g4_s16 = (24u + sizeof(_g4_t_v131)) > _g4_s15 ? (24u + sizeof(_g4_t_v131)) : _g4_s15,
    _g4_s17 = (28u + sizeof(_g4_t_v132)) > _g4_s16 ? (28u + sizeof(_g4_t_v132)) : _g4_s16,
    _g4_s18 = (28u + sizeof(_g4_t_v133)) > _g4_s17 ? (28u + sizeof(_g4_t_v133)) : _g4_s17,
    _g4_s19 = (28u + sizeof(_g4_t_v134)) > _g4_s18 ? (28u + sizeof(_g4_t_v134)) : _g4_s18,
    _g4_s20 = (28u + sizeof(_g4_t_v135)) > _g4_s19 ? (28u + sizeof(_g4_t_v135)) : _g4_s19,
    _g4_s21 = (28u + sizeof(_g4_t_v136)) > _g4_s20 ? (28u + sizeof(_g4_t_v136)) : _g4_s20,
    _g4_s22 = (28u + sizeof(_g4_t_v137)) > _g4_s21 ? (28u + sizeof(_g4_t_v137)) : _g4_s21,
    _g4_s23 = (28u + sizeof(_g4_t_v138)) > _g4_s22 ? (28u + sizeof(_g4_t_v138)) : _g4_s22,
    _g4_s24 = (32u + sizeof(_g4_t_v139)) > _g4_s23 ? (32u + sizeof(_g4_t_v139)) : _g4_s23,
    _g4_s25 = (32u + sizeof(_g4_t_v140)) > _g4_s24 ? (32u + sizeof(_g4_t_v140)) : _g4_s24,
    _g4_s26 = (32u + sizeof(_g4_t_v141)) > _g4_s25 ? (32u + sizeof(_g4_t_v141)) : _g4_s25,
    _g4_s27 = (32u + sizeof(_g4_t_v142)) > _g4_s26 ? (32u + sizeof(_g4_t_v142)) : _g4_s26,
    _g4_s28 = (48u + sizeof(_g4_t_v143)) > _g4_s27 ? (48u + sizeof(_g4_t_v143)) : _g4_s27,
    _g4_s29 = (52u + sizeof(_g4_t_j)) > _g4_s28 ? (52u + sizeof(_g4_t_j)) : _g4_s28,
    _g4_s30 = (56u + sizeof(_g4_t_i)) > _g4_s29 ? (56u + sizeof(_g4_t_i)) : _g4_s29,
    _g4_s31 = (60u + sizeof(_g4_t_v146)) > _g4_s30 ? (60u + sizeof(_g4_t_v146)) : _g4_s30,
    _g4_s32 = (60u + sizeof(_g4_t_v147)) > _g4_s31 ? (60u + sizeof(_g4_t_v147)) : _g4_s31,
    _g4_s33 = (64u + sizeof(_g4_t_v148)) > _g4_s32 ? (64u + sizeof(_g4_t_v148)) : _g4_s32,
    _g4_s34 = (64u + sizeof(_g4_t_v149)) > _g4_s33 ? (64u + sizeof(_g4_t_v149)) : _g4_s33,
    _g4_s35 = (68u + sizeof(_g4_t_v150)) > _g4_s34 ? (68u + sizeof(_g4_t_v150)) : _g4_s34,
    _g4_s36 = (72u + sizeof(_g4_t_v151)) > _g4_s35 ? (72u + sizeof(_g4_t_v151)) : _g4_s35,
    _g4_s37 = (76u + sizeof(_g4_t_v152)) > _g4_s36 ? (76u + sizeof(_g4_t_v152)) : _g4_s36,
    _g4_s38 = (80u + sizeof(_g4_t_v153)) > _g4_s37 ? (80u + sizeof(_g4_t_v153)) : _g4_s37,
    _g4_s39 = (80u + sizeof(_g4_t_v154)) > _g4_s38 ? (80u + sizeof(_g4_t_v154)) : _g4_s38,
    _g4_s40 = (84u + sizeof(_g4_t_v155)) > _g4_s39 ? (84u + sizeof(_g4_t_v155)) : _g4_s39,
    _g4_s41 = (84u + sizeof(_g4_t_v156)) > _g4_s40 ? (84u + sizeof(_g4_t_v156)) : _g4_s40,
    _g4_s42 = (84u + sizeof(_g4_t_v157)) > _g4_s41 ? (84u + sizeof(_g4_t_v157)) : _g4_s41,
    _g4_s43 = (88u + sizeof(_g4_t_v158)) > _g4_s42 ? (88u + sizeof(_g4_t_v158)) : _g4_s42,
    _g4_s44 = (88u + sizeof(_g4_t_v159)) > _g4_s43 ? (88u + sizeof(_g4_t_v159)) : _g4_s43,
    _g4_s45 = (88u + sizeof(_g4_t_v160)) > _g4_s44 ? (88u + sizeof(_g4_t_v160)) : _g4_s44,
    _g4_s46 = (88u + sizeof(_g4_t_v161)) > _g4_s45 ? (88u + sizeof(_g4_t_v161)) : _g4_s45,
    _g4_s47 = (92u + sizeof(_g4_t_v162)) > _g4_s46 ? (92u + sizeof(_g4_t_v162)) : _g4_s46,
    _g4_s48 = (92u + sizeof(_g4_t_v163)) > _g4_s47 ? (92u + sizeof(_g4_t_v163)) : _g4_s47,
    _g4_s49 = (92u + sizeof(_g4_t_v164)) > _g4_s48 ? (92u + sizeof(_g4_t_v164)) : _g4_s48,
    _g4_s50 = (96u + sizeof(_g4_t_v165)) > _g4_s49 ? (96u + sizeof(_g4_t_v165)) : _g4_s49,
    _g4_s51 = (96u + sizeof(_g4_t_v166)) > _g4_s50 ? (96u + sizeof(_g4_t_v166)) : _g4_s50,
    _g4_s52 = (96u + sizeof(_g4_t_v167)) > _g4_s51 ? (96u + sizeof(_g4_t_v167)) : _g4_s51,
    _g4_s53 = (96u + sizeof(_g4_t_v168)) > _g4_s52 ? (96u + sizeof(_g4_t_v168)) : _g4_s52,
    _g4_s54 = (96u + sizeof(_g4_t_v169)) > _g4_s53 ? (96u + sizeof(_g4_t_v169)) : _g4_s53,
    _g4_s55 = (100u + sizeof(_g4_t_v170)) > _g4_s54 ? (100u + sizeof(_g4_t_v170)) : _g4_s54,
    _g4_s56 = (100u + sizeof(_g4_t_v171)) > _g4_s55 ? (100u + sizeof(_g4_t_v171)) : _g4_s55,
    _g4_s57 = (100u + sizeof(_g4_t_v172)) > _g4_s56 ? (100u + sizeof(_g4_t_v172)) : _g4_s56,
    _g4_s58 = (100u + sizeof(_g4_t_v173)) > _g4_s57 ? (100u + sizeof(_g4_t_v173)) : _g4_s57,
    _g4_s59 = (100u + sizeof(_g4_t_v174)) > _g4_s58 ? (100u + sizeof(_g4_t_v174)) : _g4_s58,
    _g4_s60 = (100u + sizeof(_g4_t_v175)) > _g4_s59 ? (100u + sizeof(_g4_t_v175)) : _g4_s59,
    _g4_s61 = (100u + sizeof(_g4_t_v176)) > _g4_s60 ? (100u + sizeof(_g4_t_v176)) : _g4_s60,
    _g4_s62 = (104u + sizeof(_g4_t_v177)) > _g4_s61 ? (104u + sizeof(_g4_t_v177)) : _g4_s61,
    _g4_s63 = (104u + sizeof(_g4_t_v178)) > _g4_s62 ? (104u + sizeof(_g4_t_v178)) : _g4_s62,
    _g4_s64 = (104u + sizeof(_g4_t_v179)) > _g4_s63 ? (104u + sizeof(_g4_t_v179)) : _g4_s63,
    _g4_s65 = (104u + sizeof(_g4_t_v180)) > _g4_s64 ? (104u + sizeof(_g4_t_v180)) : _g4_s64,
    _g4_s66 = (104u + sizeof(_g4_t_v181)) > _g4_s65 ? (104u + sizeof(_g4_t_v181)) : _g4_s65,
    _g4_s67 = (104u + sizeof(_g4_t_v182)) > _g4_s66 ? (104u + sizeof(_g4_t_v182)) : _g4_s66,
    _g4_s68 = (112u + sizeof(_g4_t_v183)) > _g4_s67 ? (112u + sizeof(_g4_t_v183)) : _g4_s67,
    _g4_s69 = (116u + sizeof(_g4_t_v184)) > _g4_s68 ? (116u + sizeof(_g4_t_v184)) : _g4_s68,
    _g4_s70 = (128u + sizeof(_g4_t_v185)) > _g4_s69 ? (128u + sizeof(_g4_t_v185)) : _g4_s69,
    _g4_s71 = (132u + sizeof(_g4_t_v186)) > _g4_s70 ? (132u + sizeof(_g4_t_v186)) : _g4_s70,
    _g4_s72 = (136u + sizeof(_g4_t_v187)) > _g4_s71 ? (136u + sizeof(_g4_t_v187)) : _g4_s71,
    _g4_s73 = (140u + sizeof(_g4_t_v188)) > _g4_s72 ? (140u + sizeof(_g4_t_v188)) : _g4_s72,
    _g4_s74 = (144u + sizeof(_g4_t_v189)) > _g4_s73 ? (144u + sizeof(_g4_t_v189)) : _g4_s73,
    _g4_s75 = (160u + sizeof(_g4_t_v190)) > _g4_s74 ? (160u + sizeof(_g4_t_v190)) : _g4_s74,
    _g4_s76 = (164u + sizeof(_g4_t_v191)) > _g4_s75 ? (164u + sizeof(_g4_t_v191)) : _g4_s75,
    _g4_s77 = (168u + sizeof(_g4_t_v192)) > _g4_s76 ? (168u + sizeof(_g4_t_v192)) : _g4_s76,
    _g4_s78 = (172u + sizeof(_g4_t_v193)) > _g4_s77 ? (172u + sizeof(_g4_t_v193)) : _g4_s77,
    _g4_s79 = (176u + sizeof(_g4_t_v194)) > _g4_s78 ? (176u + sizeof(_g4_t_v194)) : _g4_s78,
    _g4_s80 = (180u + sizeof(_g4_t_v195)) > _g4_s79 ? (180u + sizeof(_g4_t_v195)) : _g4_s79
  };
  alignas(16) uint8_t _g4_sf[_g4_s80];
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 0u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 0u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 20u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 24u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 24u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 24u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 24u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 24u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 24u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 24u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 24u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 24u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 24u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 24u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 24u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 24u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 28u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 28u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 28u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 28u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 28u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 28u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 28u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 32u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 32u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 32u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 32u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 48u);
  _g4_t_j &j = *reinterpret_cast<_g4_t_j *>(_g4_sf + 52u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 56u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 60u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 60u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 64u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 64u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 68u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 72u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 76u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 80u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 80u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 84u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 84u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 84u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 88u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 88u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 88u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 88u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 92u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 92u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 92u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 96u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 96u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 96u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 96u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 96u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 100u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 100u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 100u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 100u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 100u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 100u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 100u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 104u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 104u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 104u);
  _g4_t_v180 &v180 = *reinterpret_cast<_g4_t_v180 *>(_g4_sf + 104u);
  _g4_t_v181 &v181 = *reinterpret_cast<_g4_t_v181 *>(_g4_sf + 104u);
  _g4_t_v182 &v182 = *reinterpret_cast<_g4_t_v182 *>(_g4_sf + 104u);
  _g4_t_v183 &v183 = *reinterpret_cast<_g4_t_v183 *>(_g4_sf + 112u);
  _g4_t_v184 &v184 = *reinterpret_cast<_g4_t_v184 *>(_g4_sf + 116u);
  _g4_t_v185 &v185 = *reinterpret_cast<_g4_t_v185 *>(_g4_sf + 128u);
  _g4_t_v186 &v186 = *reinterpret_cast<_g4_t_v186 *>(_g4_sf + 132u);
  _g4_t_v187 &v187 = *reinterpret_cast<_g4_t_v187 *>(_g4_sf + 136u);
  _g4_t_v188 &v188 = *reinterpret_cast<_g4_t_v188 *>(_g4_sf + 140u);
  _g4_t_v189 &v189 = *reinterpret_cast<_g4_t_v189 *>(_g4_sf + 144u);
  _g4_t_v190 &v190 = *reinterpret_cast<_g4_t_v190 *>(_g4_sf + 160u);
  _g4_t_v191 &v191 = *reinterpret_cast<_g4_t_v191 *>(_g4_sf + 164u);
  _g4_t_v192 &v192 = *reinterpret_cast<_g4_t_v192 *>(_g4_sf + 168u);
  _g4_t_v193 &v193 = *reinterpret_cast<_g4_t_v193 *>(_g4_sf + 172u);
  _g4_t_v194 &v194 = *reinterpret_cast<_g4_t_v194 *>(_g4_sf + 176u);
  _g4_t_v195 &v195 = *reinterpret_cast<_g4_t_v195 *>(_g4_sf + 180u);

  v191 = 0;
  v192 = nullptr;
  v195 = 0;
  v193 = (float *)&v191;
  v194 = &v191;
  if ( (uint8_t)sub_4EC1C0((uint32_t *)&v190, "physics_aabbs.xml") == 0 )
    return ((g4_std::Rb_tree_string_pair_string_const_e14ce2::M_erase(
             (int)(uintptr_t)(&v190),
             v192)), (int)0);
  v1 = dword_20D90F0 + 540 * dword_20BAD70;
  v2 = (float)*(int *)(v1 + 368);
  v3 = (float)*(int *)(v1 + 364);
  v183 = v3;
  v165 = v2;
  v184 = v2;
  if ( v3 >= v2 )
    return ((g4_std::Rb_tree_string_pair_string_const_e14ce2::M_erase(
             (int)(uintptr_t)(&v190),
             v192)), (int)0);
  v132 = dword_20D9090;
  v5 = sub_5A5890("i", 126711542);
  v6 = a1;
  if ( *(uint32_t *)(v132 + 40 * v5 + 24) == 3 )
  {
    v137 = dword_20D9090;
    v111 = *(float *)(*(uint32_t *)(v137 + 40 * sub_5A5890("i", 126711542) + 20) + 8);
    v138 = dword_20D9090;
    v112 = sub_5A5890("i", 126711542);
    v113 = dword_20D9090;
    v142 = *(float *)(*(uint32_t *)(v138 + 40 * v112 + 20) + 4);
    v114 = sub_5A5890("i", 126711542);
    v6 = a1;
    v9 = **(float **)(v113 + 40 * v114 + 20) * 50.0;
    v8 = v142 * 50.0;
    v7 = 50.0 * v111;
  }
  else
  {
    v7 = -50.0;
    v8 = -50.0;
    v9 = -50.0;
  }
  v10 = v195;
  v11 = v195 <= 0x3FFFFFFF;
  v189 = &dword_213B814;
  v12 = *((uint32_t *)v6 + 1);
  v6[10] = v9;
  v186 = nullptr;
  v6[11] = v8;
  v187 = nullptr;
  v6[12] = v7;
  v188 = nullptr;
  v185 = v12;
  if ( v11 )
  {
    v13 = *((uint32_t *)v6 + 2);
    if ( v10 > ((int32_t)(*((uint32_t *)v6 + 4) - v13)) >> 2 )
    {
      v98 = 0;
      v182 = *((uint32_t *)v6 + 3);
      v176 = (v182 - v13) >> 2;
      v99 = 0;
      if ( v10 != 0 )
      {
        v98 = 4 * v10;
        v124 = v6;
        v99 = opNew(4 * v10);
        v6 = v124;
      }
      if ( v13 != v182 )
      {
        v100 = v99;
        do
        {
          if ( v100 != 0 )
          {
            v139 = v99;
            v125 = v6;
            v133 = v100;
            g4_std::string::construct_copy(v100, v13);
            v100 = v133;
            v6 = v125;
            v99 = v139;
          }
          v13 += 4;
          v100 += 4;
        }
        while ( v182 != v13 );
      }
      v101 = *((char **)v6 + 3);
      v102 = *((char **)v6 + 2);
      if ( v101 != v102 )
      {
        do
        {
          v117 = v102;
          v140 = v99;
          v126 = v6;
          v134 = v101;
          v102 += 4;
          g4_std::string::Destroy(v117);
          v101 = v134;
          v99 = v140;
          v6 = v126;
        }
        while ( v134 != v102 );
        v102 = *((char **)v126 + 2);
      }
      if ( v102 != nullptr )
      {
        v141 = v99;
        v127 = v6;
        opDelete(v102);
        v6 = v127;
        v99 = v141;
      }
      *((uint32_t *)v6 + 2) = v99;
      *((uint32_t *)v6 + 3) = v99 + 4 * v176;
      *((uint32_t *)v6 + 4) = v98 + v99;
      v10 = v195;
    }
    if ( v10 <= 0xAAAAAAA )
    {
      v14 = *((char **)v6 + 5);
      if ( -1431655765 * (((int32_t)(*((uint32_t *)v6 + 7) - (int)(uintptr_t)(v14))) >> 3) < v10 )
      {
        v94 = 0;
        v175 = *((char **)v6 + 6);
        v164 = 0;
        v161 = -1431655765 * ((v175 - v14) >> 3);
        if ( v10 != 0 )
        {
          v122 = v6;
          v164 = 24 * v10;
          v94 = opNew(24 * v10);
          v6 = v122;
        }
        if ( v14 != v175 )
        {
          v95 = (uint32_t *)(v14 + 12);
          v181 = (uint32_t *)(v94 + 12);
          v96 = (uint32_t *)v94;
          do
          {
            if ( v96 != nullptr )
            {
              *v96 = *(uint32_t *)v14;
              v96[1] = *((uint32_t *)v14 + 1);
              v96[2] = *((uint32_t *)v14 + 2);
              *v181 = *v95;
              v181[1] = v95[1];
              v181[2] = v95[2];
            }
            v14 += 24;
            v96 += 6;
            v95 += 6;
            v181 += 6;
          }
          while ( v175 != v14 );
        }
        v97 = *((void **)v6 + 5);
        if ( v97 != nullptr )
        {
          v123 = v6;
          opDelete(v97);
          v6 = v123;
        }
        *((uint32_t *)v6 + 5) = v94;
        *((uint32_t *)v6 + 6) = v94 + 24 * v161;
        *((uint32_t *)v6 + 7) = v164 + v94;
      }
      v15 = v193;
      if ( v193 != (float *)&v191 )
      {
        v16 = v6;
        v170 = -3.4028235e38f;
        v155 = -3.4028235e38f;
        v153 = -3.4028235e38f;
        v177 = 3.4028235e38f;
        v162 = 3.4028235e38f;
        v158 = 3.4028235e38f;
        while ( 1 )
        {
          v25 = v15[5];
          v26 = v15[8];
          if ( v26 >= v25 )
          {
            v17 = v15[6];
            v18 = v15[9];
            if ( v18 >= v17 )
            {
              v19 = v15[7];
              v20 = v15[10];
              if ( v20 >= v19 )
                break;
            }
          }
          if ( v187 == v188 )
          {
            g4_std::vector_string_86c307::M_insert_aux(&v186, v187, v15 + 4);
LABEL_22:
            v15 = (float *)sub_1904890(v15);
            if ( v15 == (float *)&v191 )
              goto LABEL_28;
          }
          else
          {
            v27 = nullptr;
            if ( v187 != nullptr )
            {
              g4_std::string::construct_copy(v187, v15 + 4);
              v27 = v187;
            }
            v187 = v27 + 4;
            v15 = (float *)sub_1904890(v15);
            if ( v15 == (float *)&v191 )
            {
LABEL_28:
              v6 = v16;
              v165 = v184;
              goto LABEL_29;
            }
          }
        }
        v21 = *((uint32_t *)v16 + 3);
        v153 = fmaxf(fmaxf(v25, v26), v153);
        v158 = fminf(fminf(v26, v25), v158);
        v155 = fmaxf(fmaxf(v17, v18), v155);
        v162 = fminf(fminf(v18, v17), v162);
        v170 = fmaxf(fmaxf(v19, v20), v170);
        v177 = fminf(fminf(v20, v19), v177);
        if ( v21 == *((uint32_t *)v16 + 4) )
        {
          g4_std::vector_string_86c307::M_insert_aux(v16 + 2, v21, v15 + 4);
        }
        else
        {
          v22 = 0;
          if ( v21 != 0 )
          {
            g4_std::string::construct_copy(v21, v15 + 4);
            v22 = *((uint32_t *)v16 + 3);
          }
          *((uint32_t *)v16 + 3) = v22 + 4;
        }
        v23 = *((uint32_t **)v16 + 6);
        if ( v23 == *((uint32_t **)v16 + 7) )
        {
          g4_std::vector_aabbox3d_float_5181fb::M_insert_aux(v16 + 5, *((uint32_t *)v16 + 6), v15 + 5);
        }
        else
        {
          v24 = 0;
          if ( v23 != nullptr )
          {
            *v23 = *((uint32_t *)v15 + 5);
            v23[1] = *((uint32_t *)v15 + 6);
            v23[2] = *((uint32_t *)v15 + 7);
            v23[3] = *((uint32_t *)v15 + 8);
            v23[4] = *((uint32_t *)v15 + 9);
            v23[5] = *((uint32_t *)v15 + 10);
            v24 = *((uint32_t *)v16 + 6);
          }
          *((uint32_t *)v16 + 6) = v24 + 24;
        }
        goto LABEL_22;
      }
      v170 = -3.4028235e38f;
      v155 = -3.4028235e38f;
      v153 = -3.4028235e38f;
      v177 = 3.4028235e38f;
      v162 = 3.4028235e38f;
      v158 = 3.4028235e38f;
LABEL_29:
      if ( (unsigned int)(v187 - (uint8_t *)(v186)) >> 2 != 0 )
      {
        v121 = v6;
        sub_67E480(&v185);
        v6 = v121;
      }
g4_m128_raw(v28) = LODWORD(v165);
g4_m128_lane<float>(v28, 0) =g4_m128_lane<float>(v28, 0) +g4_m128_lane<float>(v28, 0);
      v29 = v28;
g4_m128_lane<float>(v29, 0) = (float)((float)(g4_m128_lane<float>(v28, 0) - v158) + v153) / v6[10];
      if ( fabs(g4_m128_lane<float>(v29, 0)) < 8388608.0 )
      {
g4_m128_lane<float>(v93, 0) = (float)(int)g4_m128_lane<float>(v29, 0);
g4_m128_lane<float>(v29, 0) = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v29, v93), 0) & 0x3F800000) +g4_m128_lane<float>(v93, 0);
      }
      v30 = (int)g4_m128_lane<float>(v29, 0);
      v31 = v28;
      *((uint32_t *)v6 + 18) = v30;
g4_m128_lane<float>(v31, 0) = (float)((float)(g4_m128_lane<float>(v28, 0) - v162) + v155) / v6[11];
      if ( fabs(g4_m128_lane<float>(v31, 0)) < 8388608.0 )
      {
g4_m128_lane<float>(v92, 0) = (float)(int)g4_m128_lane<float>(v31, 0);
g4_m128_lane<float>(v31, 0) = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v31, v92), 0) & 0x3F800000) +g4_m128_lane<float>(v92, 0);
      }
      v32 = (int)g4_m128_lane<float>(v31, 0);
      *((uint32_t *)v6 + 19) = (int)g4_m128_lane<float>(v31, 0);
g4_m128_lane<float>(v28, 0) = (float)((float)(g4_m128_lane<float>(v28, 0) - v177) + v170) / v6[12];
      if ( fabs(g4_m128_lane<float>(v28, 0)) < 8388608.0 )
      {
g4_m128_lane<float>(v91, 0) = (float)(int)g4_m128_lane<float>(v28, 0);
g4_m128_lane<float>(v28, 0) = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v28, v91), 0) & 0x3F800000) +g4_m128_lane<float>(v91, 0);
      }
      *((uint32_t *)v6 + 21) = v30 - 1;
      *((uint32_t *)v6 + 20) = (int)g4_m128_lane<float>(v28, 0);
      *((uint32_t *)v6 + 22) = v32 - 1;
      *((uint32_t *)v6 + 23) = (int)g4_m128_lane<float>(v28, 0) - 1;
      v33 = v162;
      v163 = v30 * v32 * (int)g4_m128_lane<float>(v28, 0);
      v6[13] = v158;
      v6[14] = v33;
      v6[15] = v177;
      if ( v163 != 0 )
      {
        v119 = v6;
        sub_67E840(v6 + 16);
        sub_67E840(v119 + 17);
        v36 = 12 * v163 + 4;
        v37 = (unsigned int *)sub_4EBC30(v36, 1);
        *v37 = v163;
        v38 = (__m128i *)(v37 + 1);
        v178 = v163 - 1;
        v156 = v38;
        v166 = v163 >> 2;
        v39 = 4 * (v163 >> 2);
        v159 = v39 == 0 || v163 <= 3;
        if ( v159 )
        {
          v172 = v163 - 1;
        }
        else
        {
          v40 = v38;
          v171 = 0;
          do
          {
            ++v171;
            *v40 = g4_m128_from<__m128i>(0LL);
            v40[1] = g4_m128_from<__m128i>(0LL);
            v40[2] = g4_m128_from<__m128i>(0LL);
            v40 += 3;
          }
          while ( v171 < v166 );
          v156 = &v38[3 * (v163 >> 2)];
          v172 = v178 - v39;
          if ( v163 == v39 )
          {
            *((uint32_t *)v119 + 16) = (uint32_t)(uintptr_t)(v38);
            v115 = (unsigned int *)sub_4EBC30(v36, 1);
            *v115 = v163;
            v43 = (__m128i *)(v115 + 1);
            v45 = v119;
LABEL_51:
            v46 = v43;
            v47 = 0;
            do
            {
              ++v47;
              *v46 = g4_m128_from<__m128i>(0LL);
              v46[1] = g4_m128_from<__m128i>(0LL);
              v46[2] = g4_m128_from<__m128i>(0LL);
              v46 += 3;
            }
            while ( v47 < v166 );
            v178 -= v39;
            v44 = &v43[3 * (v163 >> 2)];
            if ( v163 == v39 )
            {
LABEL_56:
              *((uint32_t *)v45 + 17) = (uint32_t)(uintptr_t)(v43);
              for ( i = v193; i != (float *)&v191; v45 = v131 )
              {
                v49 = ((int32_t)(*((uint32_t *)v45 + 3) - *((uint32_t *)v45 + 2))) >> 2;
                if ( v49 != 0 )
                {
                  v173 = v45;
                  v50 = *((uint32_t *)v45 + 2);
                  v167 = v49;
                  v179 = *((uint32_t **)i + 4);
                  v51 = 0;
                  v52 = *(v179 - 3);
                  v53 = 0;
                  while ( 1 )
                  {
                    v54 = *(const void **)(v50 + 4 * v51);
                    if ( *((uint32_t *)v54 - 3) == v52 )
                    {
                      v120 = v50;
                      v55 = memcmp(v54, v179, v52);
                      v50 = v120;
                      if ( v55 == 0 )
                        break;
                    }
                    v51 = ++v53;
                    if ( v53 == v167 )
                    {
                      v45 = v173;
                      goto LABEL_141;
                    }
                  }
                  v157 = v53;
                  v56 = i[5];
                  v45 = v173;
                  v57 = i[8];
                  if ( v57 >= v56 )
                  {
                    v58 = i[6];
                    v59 = i[9];
                    if ( v59 >= v58 )
                    {
                      v60 = i[7];
                      v160 = 0;
                      v61 = i[10];
                      if ( v61 >= v60 )
                      {
                        while ( 1 )
                        {
                          v62 = 0;
                          v63 = *(&v183 + v160);
                          v64 = *((uint32_t *)v45 + 21);
                          v65 = *((uint32_t *)v45 + 23);
                          v66 = (float)(v60 - v63) - v45[15];
                          v67 = (float)(v59 - v45[14]) + v63;
                          v68 = (float)((float)(v57 - v45[13]) + v63) / v45[10];
                          v69 = (float)(v61 - v45[15]) + v63;
                          v70 = (int)(float)((float)((float)(v56 - v63) - v45[13]) / v45[10]);
                          v71 = v45[11];
                          v72 = (float)((float)(v58 - v63) - v45[14]) / v71;
                          if ( v70 > v64 )
                            v70 = *((uint32_t *)v45 + 21);
                          v73 = v67 / v71;
                          if ( v70 >= 0 )
                            v62 = v70;
                          v154 = v62;
                          v74 = *((uint32_t *)v45 + 22);
                          v75 = (int)v72;
                          v76 = v45[12];
                          v77 = v66 / v76;
                          v78 = v69 / v76;
                          if ( v75 > v74 )
                            v75 = *((uint32_t *)v45 + 22);
                          v148 = v75;
                          v79 = v75 < 0;
                          v80 = 0;
                          if ( !v79 )
                            v80 = v148;
                          v149 = v80;
                          v81 = (int)v77;
                          if ( (int)v77 > v65 )
                            v81 = *((uint32_t *)v45 + 23);
                          v168 = v81;
                          v79 = v81 < 0;
                          v82 = 0;
                          if ( !v79 )
                            v82 = v168;
                          v169 = v82;
                          if ( (int)v68 <= v64 )
                            v64 = (int)v68;
                          v83 = 0;
                          if ( v64 >= 0 )
                            v83 = v64;
                          v84 = 0;
                          v174 = v83;
                          if ( (int)v73 <= v74 )
                            v74 = (int)v73;
                          if ( v74 >= 0 )
                            v84 = v74;
                          v85 = 0;
                          v152 = v84;
                          if ( (int)v78 <= v65 )
                            v65 = (int)v78;
                          if ( v65 >= 0 )
                            v85 = v65;
                          for ( j = v85; j >= v169; ++v169 )
                          {
                            if ( v149 <= v152 )
                            {
                              v180 = v149;
                              do
                              {
                                for ( k = v154; k <= v174; ++k )
                                {
                                  v87 = k
                                      + *((uint32_t *)v45 + 18) * v180
                                      + *((uint32_t *)v45 + 19) * v169 * *((uint32_t *)v45 + 18);
                                  if ( v87 < (int)v163 && v87 >= 0 )
                                  {
                                    v88 = LODWORD(v45[v160 + 16]) + 12 * v87;
                                    v89 = *(uint32_t **)(v88 + 4);
                                    v118 = v89;
                                    if ( v89 == *(uint32_t **)(v88 + 8) )
                                    {
                                      v103 = ((int32_t)((int)(uintptr_t)(v89) - *(uint32_t *)v88)) >> 2;
                                      v104 = 1;
                                      v151 = v103;
                                      if ( v103 != 0 && ((v104 = 2 * v103, v103 > 2 * v103) || v104 > 0x3FFFFFFF) )
                                      {
                                        v143 = -4;
                                        v105 = 0xFFFFFFFC;
                                      }
                                      else
                                      {
                                        v105 = 4 * v104;
                                        v143 = v105;
                                      }
                                      v128 = v45;
                                      v150 = (char *)opNew(v105);
                                      v45 = v128;
                                      v106 = &v150[4 * v151];
                                      if ( v106 != nullptr )
                                        *(uint32_t *)v106 = v157;
                                      v146 = 0;
                                      v107 = ((int32_t)((int)(uintptr_t)(v118) - *(uint32_t *)v88)) >> 2;
                                      if ( v107 != 0 )
                                      {
                                        v146 = 4 * v107;
                                        memmove(v150, *(const void **)v88, 4 * v107);
                                        v45 = v128;
                                      }
                                      v147 = &v150[v146 + 4];
                                      v108 = 0;
                                      v109 = ((int32_t)(*(uint32_t *)(v88 + 4) - (int)(uintptr_t)(v118))) >> 2;
                                      if ( v109 != 0 )
                                      {
                                        v130 = v45;
                                        v136 = 4 * v109;
                                        memmove(v147, v118, 4 * v109);
                                        v108 = v136;
                                        v45 = v130;
                                      }
                                      v110 = &v147[v108];
                                      if ( *(uint32_t *)v88 != 0 )
                                      {
                                        v129 = v45;
                                        v135 = v110;
                                        opDelete(*(void **)v88);
                                        v110 = v135;
                                        v45 = v129;
                                      }
                                      *(uint32_t *)(v88 + 4) = (uint32_t)(uintptr_t)(v110);
                                      *(uint32_t *)v88 = (uint32_t)(uintptr_t)(v150);
                                      *(uint32_t *)(v88 + 8) = (uint32_t)(uintptr_t)(&v150[v143]);
                                    }
                                    else
                                    {
                                      v90 = 0;
                                      if ( v89 != nullptr )
                                      {
                                        *v89 = v157;
                                        v90 = *(uint32_t *)(v88 + 4);
                                      }
                                      *(uint32_t *)(v88 + 4) = v90 + 4;
                                    }
                                  }
                                }
                                ++v180;
                              }
                              while ( v180 <= v152 );
                            }
                          }
                          if ( ++v160 == 2 )
                            break;
                          v56 = i[5];
                          v58 = i[6];
                          v60 = i[7];
                          v57 = i[8];
                          v59 = i[9];
                          v61 = i[10];
                        }
                      }
                    }
                  }
                }
LABEL_141:
                v131 = v45;
                i = (float *)sub_1904890(i);
              }
              goto LABEL_38;
            }
LABEL_54:
            v48 = v178;
            do
            {
              --v48;
g4_m128_lane<int32_t>(*(v44), 0) = 0;
g4_m128_lane<int32_t>(*(v44), 1) = 0;
g4_m128_lane<int32_t>(*(v44), 2) = 0;
              v44 = (__m128i *)((char *)v44 + 12);
            }
            while ( v48 != -1 );
            goto LABEL_56;
          }
        }
        v41 = (int32_t *)v156;
        do
        {
          --v172;
          *v41 = 0;
          v41[1] = 0;
          v41[2] = 0;
          v41 += 3;
        }
        while ( v172 != -1 );
        *((uint32_t *)v119 + 16) = (uint32_t)(uintptr_t)(v38);
        v42 = (unsigned int *)sub_4EBC30(v36, 1);
        *v42 = v163;
        v43 = (__m128i *)(v42 + 1);
        v44 = v43;
        v45 = v119;
        if ( v159 )
          goto LABEL_54;
        goto LABEL_51;
      }
LABEL_38:
      g4_std::string::Destroy(&v189);
      v34 = (char *)(v187);
      v35 = v186;
      if ( v187 != (uint8_t *)(uintptr_t)(v186) )
      {
        do
        {
          v116 = v35;
          v35 += 4;
          g4_std::string::Destroy(v116);
        }
        while ( v34 != v35 );
        v35 = v186;
      }
      if ( v35 != nullptr )
        opDelete(v35);
      return ((g4_std::Rb_tree_string_pair_string_const_e14ce2::M_erase(
               (int)(uintptr_t)(&v190),
               v192)), (int)0);
    }
  }
  sub_1900180("vector::reserve");
}

// ----------------------------------------------------------------------------
// Function: sub_67D530  (binary VA: 0x67d530)
// Original: sub_67D530
// ----------------------------------------------------------------------------
int sub_67D530(int a1, uint32_t *a2)
{
  *(uint32_t *)(a1 + 20) = *a2;
  *(uint32_t *)(a1 + 24) = a2[1];
  *(uint32_t *)(a1 + 4) = a2[2];
  *(uint32_t *)(a1 + 8) = a2[3];
  return sub_67C6E0(*(float **)(a1 + 12));
}

// ----------------------------------------------------------------------------
// Function: sub_67D560  (binary VA: 0x67d560)
// Original: sub_67D560
// ----------------------------------------------------------------------------
uint32_t * sub_67D560(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204DDF8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_117  (binary VA: 0x67d588)
// Original: nullsub_117
// ----------------------------------------------------------------------------
void nullsub_117()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_67D590  (binary VA: 0x67d590)
// Original: sub_67D590
// ----------------------------------------------------------------------------
int sub_67D590(int a1)
{
  return *(uint32_t *)(a1 + 36);
}

// ----------------------------------------------------------------------------
// Function: sub_67D5A0  (binary VA: 0x67d5a0)
// Original: sub_67D5A0
// ----------------------------------------------------------------------------
long double sub_67D5A0(int a1)
{
  return *(float *)(a1 + 68);
}

// ----------------------------------------------------------------------------
// Function: sub_67D5B0  (binary VA: 0x67d5b0)
// Original: sub_67D5B0
// ----------------------------------------------------------------------------
long double sub_67D5B0(int a1)
{
  return *(float *)(a1 + 72);
}

// ----------------------------------------------------------------------------
// Function: sub_67D5C0  (binary VA: 0x67d5c0)
// Original: sub_67D5C0
// ----------------------------------------------------------------------------
int sub_67D5C0(int a1)
{
  return *(uint8_t *)(a1 + 76);
}

// ----------------------------------------------------------------------------
// Function: sub_67D5D0  (binary VA: 0x67d5d0)
// Original: sub_67D5D0
// ----------------------------------------------------------------------------
int sub_67D5D0(int a1, int a2)
{
  *(uint32_t *)(a1 + 32) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D5E0  (binary VA: 0x67d5e0)
// Original: sub_67D5E0
// ----------------------------------------------------------------------------
int sub_67D5E0(int a1)
{
  return *(uint32_t *)(a1 + 32);
}

// ----------------------------------------------------------------------------
// Function: nullsub_118  (binary VA: 0x67d608)
// Original: nullsub_118
// ----------------------------------------------------------------------------
void nullsub_118()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_119  (binary VA: 0x67d618)
// Original: nullsub_119
// ----------------------------------------------------------------------------
void nullsub_119()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_67D620  (binary VA: 0x67d620)
// Original: sub_67D620
// ----------------------------------------------------------------------------
int sub_67D620()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D630  (binary VA: 0x67d630)
// Original: sub_67D630
// ----------------------------------------------------------------------------
uint32_t * sub_67D630(uint32_t *a1)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D650  (binary VA: 0x67d650)
// Original: sub_67D650
// ----------------------------------------------------------------------------
double * sub_67D650(double *a1)
{
  _mm_storel_ps(a1, G4_BITCAST<__m128>(xmmword_1C7C230));
  _mm_storeh_ps(a1 + 1, G4_BITCAST<__m128>(xmmword_1C7C230));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D680  (binary VA: 0x67d680)
// Original: sub_67D680
// ----------------------------------------------------------------------------
int sub_67D680()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D690  (binary VA: 0x67d690)
// Original: sub_67D690
// ----------------------------------------------------------------------------
int sub_67D690()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D6A0  (binary VA: 0x67d6a0)
// Original: sub_67D6A0
// ----------------------------------------------------------------------------
uint32_t * sub_67D6A0(uint32_t *a1)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D6C0  (binary VA: 0x67d6c0)
// Original: sub_67D6C0
// ----------------------------------------------------------------------------
uint32_t * sub_67D6C0(uint32_t *a1)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D6E0  (binary VA: 0x67d6e0)
// Original: sub_67D6E0
// ----------------------------------------------------------------------------
int sub_67D6E0()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D6F0  (binary VA: 0x67d6f0)
// Original: sub_67D6F0
// ----------------------------------------------------------------------------
int sub_67D6F0()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D700  (binary VA: 0x67d700)
// Original: sub_67D700
// ----------------------------------------------------------------------------
int sub_67D700()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D710  (binary VA: 0x67d710)
// Original: sub_67D710
// ----------------------------------------------------------------------------
int sub_67D710()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D720  (binary VA: 0x67d720)
// Original: sub_67D720
// ----------------------------------------------------------------------------
uint32_t * sub_67D720(uint32_t *a1)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D740  (binary VA: 0x67d740)
// Original: sub_67D740
// ----------------------------------------------------------------------------
long double sub_67D740(int a1)
{
  return *(float *)(a1 + 20);
}

// ----------------------------------------------------------------------------
// Function: sub_67D750  (binary VA: 0x67d750)
// Original: sub_67D750
// ----------------------------------------------------------------------------
int sub_67D750(int a1, uint32_t *a2)
{
  *(uint32_t *)(a1 + 20) = *a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D760  (binary VA: 0x67d760)
// Original: sub_67D760
// ----------------------------------------------------------------------------
long double sub_67D760(int a1)
{
  return *(float *)(a1 + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_67D770  (binary VA: 0x67d770)
// Original: sub_67D770
// ----------------------------------------------------------------------------
int sub_67D770(int a1, uint32_t *a2)
{
  *(uint32_t *)(a1 + 24) = *a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D790  (binary VA: 0x67d790)
// Original: sub_67D790
// ----------------------------------------------------------------------------
int sub_67D790(uint32_t *a1)
{
  return sub_67D7A0((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_67D7A0  (binary VA: 0x67d7a0)
// Original: sub_67D7A0
// ----------------------------------------------------------------------------
int sub_67D7A0()
{
  return 128;
}

// ----------------------------------------------------------------------------
// Function: sub_67D7B0  (binary VA: 0x67d7b0)
// Original: sub_67D7B0
// ----------------------------------------------------------------------------
int sub_67D7B0(uint32_t *a1)
{
  return sub_67D7D0((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_67D7D0  (binary VA: 0x67d7d0)
// Original: sub_67D7D0
// ----------------------------------------------------------------------------
int sub_67D7D0()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D7E0  (binary VA: 0x67d7e0)
// Original: sub_67D7E0
// ----------------------------------------------------------------------------
int sub_67D7E0(int a1)
{
  return a1 + 72;
}

// ----------------------------------------------------------------------------
// Function: sub_67D7F0  (binary VA: 0x67d7f0)
// Original: sub_67D7F0
// ----------------------------------------------------------------------------
uint32_t * sub_67D7F0(uint32_t *a1, uint32_t *a2)
{
  a1[18] = *a2;
  a1[19] = a2[1];
  a1[20] = a2[2];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D810  (binary VA: 0x67d810)
// Original: sub_67D810
// ----------------------------------------------------------------------------
uint32_t * sub_67D810(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2055830);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D840  (binary VA: 0x67d840)
// Original: sub_67D840
// ----------------------------------------------------------------------------
int sub_67D840(uint32_t *a1)
{
  return sub_67D850((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_67D850  (binary VA: 0x67d850)
// Original: sub_67D850
// ----------------------------------------------------------------------------
int sub_67D850()
{
  return 256;
}

// ----------------------------------------------------------------------------
// Function: sub_67D860  (binary VA: 0x67d860)
// Original: sub_67D860
// ----------------------------------------------------------------------------
int sub_67D860(uint32_t *a1)
{
  return sub_67D880((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_67D880  (binary VA: 0x67d880)
// Original: sub_67D880
// ----------------------------------------------------------------------------
int sub_67D880()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D890  (binary VA: 0x67d890)
// Original: sub_67D890
// ----------------------------------------------------------------------------
int sub_67D890(int a1)
{
  return a1 + 72;
}

// ----------------------------------------------------------------------------
// Function: sub_67D8A0  (binary VA: 0x67d8a0)
// Original: sub_67D8A0
// ----------------------------------------------------------------------------
uint32_t * sub_67D8A0(uint32_t *a1, uint32_t *a2)
{
  a1[18] = *a2;
  a1[19] = a2[1];
  a1[20] = a2[2];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D8C0  (binary VA: 0x67d8c0)
// Original: sub_67D8C0
// ----------------------------------------------------------------------------
int sub_67D8C0(uint32_t *a1)
{
  return sub_67D8D0((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_67D8D0  (binary VA: 0x67d8d0)
// Original: sub_67D8D0
// ----------------------------------------------------------------------------
int sub_67D8D0()
{
  return 16;
}

// ----------------------------------------------------------------------------
// Function: sub_67D8F0  (binary VA: 0x67d8f0)
// Original: sub_67D8F0
// ----------------------------------------------------------------------------
int sub_67D8F0(uint32_t *a1)
{
  return sub_67D900((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_67D900  (binary VA: 0x67d900)
// Original: sub_67D900
// ----------------------------------------------------------------------------
int sub_67D900()
{
  return 512;
}

// ----------------------------------------------------------------------------
// Function: sub_67D910  (binary VA: 0x67d910)
// Original: sub_67D910
// ----------------------------------------------------------------------------
int sub_67D910(int a1)
{
  return a1 + 92;
}

// ----------------------------------------------------------------------------
// Function: sub_67D920  (binary VA: 0x67d920)
// Original: sub_67D920
// ----------------------------------------------------------------------------
uint32_t * sub_67D920(uint32_t *a1, uint32_t *a2)
{
  a1[23] = *a2;
  a1[24] = a2[1];
  a1[25] = a2[2];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D940  (binary VA: 0x67d940)
// Original: sub_67D940
// ----------------------------------------------------------------------------
int sub_67D940(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::auto_ptr_WorldPhysicsLoadTask_ef53e5::Destroy  (binary VA: 0x67d960)
// Original: std::auto_ptr<WorldPhysicsLoadTask>::~auto_ptr
// ----------------------------------------------------------------------------
void g4_std::auto_ptr_WorldPhysicsLoadTask_ef53e5::Destroy(std::auto_ptr<WorldPhysicsLoadTask> *self)
{
  if ( *(uint32_t *)self != 0 )
    (*(void (**)(uint32_t))(**(uint32_t **)self + 4))(*(uint32_t *)self);
}

// ----------------------------------------------------------------------------
// Function: sub_67D980  (binary VA: 0x67d980)
// Original: sub_67D980
// ----------------------------------------------------------------------------
void sub_67D980(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204DDF8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_67D9B0  (binary VA: 0x67d9b0)
// Original: sub_67D9B0
// ----------------------------------------------------------------------------
void sub_67D9B0(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_67D9E0  (binary VA: 0x67d9e0)
// Original: sub_67D9E0
// ----------------------------------------------------------------------------
void sub_67D9E0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2055830);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_67DA10  (binary VA: 0x67da10)
// Original: sub_67DA10
// ----------------------------------------------------------------------------
void sub_67DA10(int a1)
{
  if ( *(uint32_t *)(a1 + 28) != 0 )
    opDelete(*(void **)(a1 + 28));
}

// ----------------------------------------------------------------------------
// Function: sub_67DA40  (binary VA: 0x67da40)
// Original: sub_67DA40
// ----------------------------------------------------------------------------
void sub_67DA40(glf::Task::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204E090);
  glf::Task::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_67DA70  (binary VA: 0x67da70)
// Original: sub_67DA70
// ----------------------------------------------------------------------------
char sub_67DA70(int a1, unsigned int a2, unsigned int a3, char a4)
{
  char result;

  if ( a4 == 0 || (a2 & 0x8000) == 0 || (result = 0, (a3 & 0x8000) == 0) )
  {
    if ( ((a2 ^ a3) & 0xFFFF0000) != 0 || (a2 & 0xFFFF0000) == 0 )
    {
      return ((1 << a3) & *(uint32_t *)(a1 + 4 * (a2 & 0x1F) + 8)) != 0;
    }
    else
    {
      result = 1;
      if ( a4 == 0 )
      {
        result = 0;
        if ( ((a2 >> 5) & 0x1F) != ((a3 >> 10) & 0x1F) )
          return ((a3 >> 5) & 0x1F) != ((a2 >> 10) & 0x1F);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_67DB30  (binary VA: 0x67db30)
// Original: sub_67DB30
// ----------------------------------------------------------------------------
void sub_67DB30(glf::Task::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204E090);
  glf::Task::Destroy(a1);
  glf::Task::opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_67DB70  (binary VA: 0x67db70)
// Original: sub_67DB70
// ----------------------------------------------------------------------------
int sub_67DB70(int a1)
{
  uint16_t *v1;
  unsigned int v2;
  uint16_t *v3;

  v1 = (uint16_t *)a1;
  v2 = 64;
  if ( (a1 & 1) != 0 )
  {
    v1 = (uint16_t *)(a1 + 1);
    *(uint8_t *)a1 = 0;
    LOWORD(v2) = 63;
    if ( ((a1 + 1) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (a1 & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v1 = 0;
  v2 -= 2;
  ++v1;
LABEL_3:
  memset(v1, 0, 4 * (v2 >> 2));
  v3 = &v1[2 * (v2 >> 2)];
  if ( (v2 & 2) != 0 )
    *v3++ = 0;
  if ( (v2 & 1) != 0 )
    *(uint8_t *)v3 = 0;
  *(uint32_t *)a1 = 1065353216;
  *(uint32_t *)(a1 + 20) = 1065353216;
  *(uint32_t *)(a1 + 40) = 1065353216;
  *(uint32_t *)(a1 + 60) = 1065353216;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67DC10  (binary VA: 0x67dc10)
// Original: sub_67DC10
// ----------------------------------------------------------------------------
int sub_67DC10(int a1)
{
  uint16_t *v1;
  unsigned int v2;
  uint16_t *v3;

  v1 = (uint16_t *)a1;
  v2 = 64;
  if ( (a1 & 1) != 0 )
  {
    v1 = (uint16_t *)(a1 + 1);
    *(uint8_t *)a1 = 0;
    LOWORD(v2) = 63;
    if ( ((a1 + 1) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (a1 & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v1 = 0;
  v2 -= 2;
  ++v1;
LABEL_3:
  memset(v1, 0, 4 * (v2 >> 2));
  v3 = &v1[2 * (v2 >> 2)];
  if ( (v2 & 2) != 0 )
    *v3++ = 0;
  if ( (v2 & 1) != 0 )
    *(uint8_t *)v3 = 0;
  *(uint32_t *)a1 = 1065353216;
  *(uint32_t *)(a1 + 20) = 1065353216;
  *(uint32_t *)(a1 + 40) = 1065353216;
  *(uint32_t *)(a1 + 60) = 1065353216;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67DCB0  (binary VA: 0x67dcb0)
// Original: sub_67DCB0
// ----------------------------------------------------------------------------
void sub_67DCB0(int a1)
{
  char *v1;
  char *v2;
  void *v3;

  g4_std::string::Destroy(a1 + 16);
  v1 = *(char **)(a1 + 8);
  v2 = *(char **)(a1 + 4);
  if ( v1 != v2 )
  {
    do
    {
      v3 = v2;
      v2 += 4;
      g4_std::string::Destroy(v3);
    }
    while ( v1 != v2 );
    v2 = *(char **)(a1 + 4);
  }
  if ( v2 != nullptr )
    opDelete(v2);
}

// ----------------------------------------------------------------------------
// Function: sub_67DD10  (binary VA: 0x67dd10)
// Original: sub_67DD10
// ----------------------------------------------------------------------------
void sub_67DD10(uint32_t *a1)
{
  char *v1;
  char *v2;
  void *v3;

  *a1 = (uint32_t)(uintptr_t)(&off_204E078);
  g4_std::string::Destroy(a1 + 5);
  v1 = (char *)a1[3];
  v2 = (char *)a1[2];
  if ( v1 != v2 )
  {
    do
    {
      v3 = v2;
      v2 += 4;
      g4_std::string::Destroy(v3);
    }
    while ( v1 != v2 );
    v2 = (char *)a1[2];
  }
  if ( v2 != nullptr )
    opDelete(v2);
  *a1 = (uint32_t)(uintptr_t)(&off_204AB80);
  opDelete(a1);
}



// ============================================================================
// Address:   0x67dd80 (size: 104 bytes)
// Symbol:    sub_67DD80
// Demangled: sub_67DD80
// ============================================================================
int (**sub_67DD80(uint32_t *a1))(int)
{
  char *v1;
  char *v2;
  void *v4;

  *a1 = (uint32_t)(uintptr_t)(&off_204E078);
  g4_std::string::Destroy(a1 + 5);
  v1 = (char *)a1[3];
  v2 = (char *)a1[2];
  if ( v1 != v2 )
  {
    do
    {
      v4 = v2;
      v2 += 4;
      g4_std::string::Destroy(v4);
    }
    while ( v1 != v2 );
    v2 = (char *)a1[2];
  }
  if ( v2 != nullptr )
    opDelete(v2);
  *a1 = (uint32_t)(uintptr_t)(&off_204AB80);
  return (int (**)(int))(uintptr_t)(&off_204AB80);
}
// ----------------------------------------------------------------------------
// Function: sub_67DDF0  (binary VA: 0x67ddf0)
// Original: sub_67DDF0
// ----------------------------------------------------------------------------
int sub_67DDF0(int a1, float a2)
{
  int result;
  float v3; // xmm1_4
  float v4; // xmm1_4
  float v5; // xmm2_4
  float v6; // xmm1_4

  result = a1;
  v3 = *(float *)a1;
  *(uint32_t *)(a1 + 4) = *(uint32_t *)a1;
  v4 = v3 - a2;
  *(float *)a1 = v4;
  if ( v4 < 0.0 )
  {
    *(uint32_t *)a1 = 0;
    v4 = 0.0;
  }
  v5 = *(float *)(a1 + 12);
  if ( v5 != 0.0 )
  {
    *(float *)a1 = v4 + v5;
    v6 = *(float *)(a1 + 16);
    if ( v6 >= 0.0 == v5 >= 0.0 )
    {
      *(float *)(a1 + 16) = v6 - v5;
    }
    else
    {
      *(uint32_t *)(a1 + 12) = 0;
      *(uint32_t *)(a1 + 16) = 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_67DE70  (binary VA: 0x67de70)
// Original: sub_67DE70
// ----------------------------------------------------------------------------
uint32_t * sub_67DE70(int a1, int a2)
{
  uint32_t *result;
  uint32_t *v3;
  uint32_t *v4;
  __m128 v5;
  __m128 v6;
  __m128 v7;
  __m128 v8;
  __m128 v9;
  __m128 v10;
  __m128 v11;
  __m128 v12;
  __m128 v13;
  uint32_t *v14;
  __m128 v15;
  __m128 v16;
  __m128 v17;
  __m128 v18;
  __m128 v19;
  __m128 v20;
  __m128 v21;
  __m128 v22;
  __m128 v23;
  __m128 v24;
  __m128 v25;
  __m128 v26;
  __m128 v27;
  __m128 v28;
  __m128 v29;
  uint32_t *v30;
  unsigned int v31;

  result = (uint32_t *)a1;
  *(uint32_t *)a1 = *(uint32_t *)a2;
  *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 52);
  *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 56);
  *(uint32_t *)(a1 + 60) = *(uint32_t *)(a2 + 60);
  *(uint32_t *)(a1 + 64) = *(uint32_t *)(a2 + 64);
  *(uint32_t *)(a1 + 68) = *(uint32_t *)(a2 + 68);
  *(uint32_t *)(a1 + 72) = *(uint32_t *)(a2 + 72);
  *(uint32_t *)(a1 + 76) = *(uint32_t *)(a2 + 76);
  *(uint32_t *)(a1 + 80) = *(uint32_t *)(a2 + 80);
  *(uint32_t *)(a1 + 84) = *(uint32_t *)(a2 + 84);
  *(uint32_t *)(a1 + 88) = *(uint32_t *)(a2 + 88);
  *(uint32_t *)(a1 + 92) = *(uint32_t *)(a2 + 92);
  *(uint32_t *)(a1 + 96) = *(uint32_t *)(a2 + 96);
  *(uint32_t *)(a1 + 100) = *(uint32_t *)(a2 + 100);
  *(uint32_t *)(a1 + 104) = *(uint32_t *)(a2 + 104);
  *(uint32_t *)(a1 + 108) = *(uint32_t *)(a2 + 108);
  *(uint32_t *)(a1 + 112) = *(uint32_t *)(a2 + 112);
  *(uint32_t *)(a1 + 116) = *(uint32_t *)(a2 + 116);
  *(uint32_t *)(a1 + 120) = *(uint32_t *)(a2 + 120);
  *(uint32_t *)(a1 + 124) = *(uint32_t *)(a2 + 124);
  *(uint32_t *)(a1 + 128) = *(uint32_t *)(a2 + 128);
  *(uint32_t *)(a1 + 132) = *(uint32_t *)(a2 + 132);
  *(uint32_t *)(a1 + 136) = *(uint32_t *)(a2 + 136);
  *(uint32_t *)(a1 + 140) = *(uint32_t *)(a2 + 140);
  *(uint32_t *)(a1 + 144) = *(uint32_t *)(a2 + 144);
  *(uint32_t *)(a1 + 148) = *(uint32_t *)(a2 + 148);
  *(uint32_t *)(a1 + 152) = *(uint32_t *)(a2 + 152);
  *(uint32_t *)(a1 + 156) = *(uint32_t *)(a2 + 156);
  *(uint32_t *)(a1 + 160) = *(uint32_t *)(a2 + 160);
  *(uint32_t *)(a1 + 164) = *(uint32_t *)(a2 + 164);
  *(uint32_t *)(a1 + 168) = *(uint32_t *)(a2 + 168);
  *(uint32_t *)(a1 + 172) = *(uint32_t *)(a2 + 172);
  *(uint32_t *)(a1 + 176) = *(uint32_t *)(a2 + 176);
  *(uint32_t *)(a1 + 180) = *(uint32_t *)(a2 + 180);
  *(uint32_t *)(a1 + 184) = *(uint32_t *)(a2 + 184);
  *(uint32_t *)(a1 + 188) = *(uint32_t *)(a2 + 188);
  *(uint32_t *)(a1 + 192) = *(uint32_t *)(a2 + 192);
  *(uint32_t *)(a1 + 196) = *(uint32_t *)(a2 + 196);
  *(uint32_t *)(a1 + 200) = *(uint32_t *)(a2 + 200);
  *(uint32_t *)(a1 + 204) = *(uint32_t *)(a2 + 204);
  *(uint32_t *)(a1 + 208) = *(uint32_t *)(a2 + 208);
  *(uint32_t *)(a1 + 212) = *(uint32_t *)(a2 + 212);
  *(uint32_t *)(a1 + 216) = *(uint32_t *)(a2 + 216);
  *(uint32_t *)(a1 + 220) = *(uint32_t *)(a2 + 220);
  *(uint32_t *)(a1 + 224) = *(uint32_t *)(a2 + 224);
  *(uint32_t *)(a1 + 228) = *(uint32_t *)(a2 + 228);
  *(uint32_t *)(a1 + 232) = *(uint32_t *)(a2 + 232);
  *(uint32_t *)(a1 + 236) = *(uint32_t *)(a2 + 236);
  *(uint32_t *)(a1 + 240) = *(uint32_t *)(a2 + 240);
  *(uint32_t *)(a1 + 244) = *(uint32_t *)(a2 + 244);
  *(uint32_t *)(a1 + 248) = *(uint32_t *)(a2 + 248);
  *(uint32_t *)(a1 + 252) = *(uint32_t *)(a2 + 252);
  v3 = (uint32_t *)(a1 + 256);
  v4 = (uint32_t *)(a2 + 256);
  if ( a2 + 304 < (unsigned int)(a1 + 256) || a1 + 304 < (unsigned int)(uintptr_t)(v4) )
  {
    v5 = _mm_loadh_ps((const double *)(a2 + 264));
    v6 = _mm_loadh_ps((const double *)(a2 + 280));
    v7 = _mm_loadh_ps((const double *)(a2 + 296));
    _mm_storel_ps((double *)(a1 + 288), v7);
    _mm_storel_ps((double *)(a1 + 256), v5);
    _mm_storeh_ps((double *)(a1 + 264), v5);
    _mm_storel_ps((double *)(a1 + 272), v6);
    _mm_storeh_ps((double *)(a1 + 280), v6);
    _mm_storeh_ps((double *)(a1 + 296), v7);
    v8 = _mm_loadh_ps((const double *)(a2 + 312));
    v9 = _mm_loadh_ps((const double *)(a2 + 328));
    v10 = _mm_loadh_ps((const double *)(a2 + 344));
    _mm_storel_ps((double *)(a1 + 336), v10);
    _mm_storel_ps((double *)(a1 + 304), v8);
    _mm_storeh_ps((double *)(a1 + 312), v8);
    _mm_storel_ps((double *)(a1 + 320), v9);
    _mm_storeh_ps((double *)(a1 + 328), v9);
    _mm_storeh_ps((double *)(a1 + 344), v10);
    v11 = _mm_loadh_ps((const double *)(a2 + 360));
    v12 = _mm_loadh_ps((const double *)(a2 + 392));
    v13 = _mm_loadh_ps((const double *)(a2 + 376));
    _mm_storel_ps((double *)(a1 + 368), v13);
    _mm_storel_ps((double *)(a1 + 352), v11);
    _mm_storeh_ps((double *)(a1 + 360), v11);
    _mm_storeh_ps((double *)(a1 + 376), v13);
    v31 = a1 + 448;
    _mm_storel_ps((double *)(a1 + 384), v12);
    v14 = (uint32_t *)(a2 + 448);
    _mm_storeh_ps((double *)(a1 + 392), v12);
    v15 = _mm_loadh_ps((const double *)(a2 + 408));
    v16 = _mm_loadh_ps((const double *)(a2 + 424));
    v17 = _mm_loadh_ps((const double *)(a2 + 440));
    _mm_storel_ps((double *)(a1 + 432), v17);
    _mm_storel_ps((double *)(a1 + 400), v15);
    _mm_storeh_ps((double *)(a1 + 408), v15);
    _mm_storel_ps((double *)(a1 + 416), v16);
    _mm_storeh_ps((double *)(a1 + 424), v16);
    _mm_storeh_ps((double *)(a1 + 440), v17);
    if ( a1 + 496 < (unsigned int)(a2 + 448) )
    {
LABEL_3:
      v18 = _mm_loadh_ps((const double *)(a2 + 456));
      v19 = _mm_loadh_ps((const double *)(a2 + 472));
      v20 = _mm_loadh_ps((const double *)(a2 + 488));
      _mm_storel_ps((double *)(a1 + 480), v20);
      _mm_storel_ps((double *)(a1 + 448), v18);
      _mm_storeh_ps((double *)(a1 + 456), v18);
      _mm_storel_ps((double *)(a1 + 464), v19);
      _mm_storeh_ps((double *)(a1 + 472), v19);
      _mm_storeh_ps((double *)(a1 + 488), v20);
      v21 = _mm_loadh_ps((const double *)(a2 + 504));
      v22 = _mm_loadh_ps((const double *)(a2 + 520));
      v23 = _mm_loadh_ps((const double *)(a2 + 536));
      _mm_storel_ps((double *)(a1 + 528), v23);
      _mm_storel_ps((double *)(a1 + 496), v21);
      _mm_storeh_ps((double *)(a1 + 504), v21);
      _mm_storel_ps((double *)(a1 + 512), v22);
      _mm_storeh_ps((double *)(a1 + 520), v22);
      _mm_storeh_ps((double *)(a1 + 536), v23);
      v24 = _mm_loadh_ps((const double *)(a2 + 552));
      v25 = _mm_loadh_ps((const double *)(a2 + 584));
      v26 = _mm_loadh_ps((const double *)(a2 + 568));
      _mm_storel_ps((double *)(a1 + 560), v26);
      _mm_storel_ps((double *)(a1 + 544), v24);
      _mm_storeh_ps((double *)(a1 + 552), v24);
      _mm_storeh_ps((double *)(a1 + 568), v26);
      _mm_storel_ps((double *)(a1 + 576), v25);
      _mm_storeh_ps((double *)(a1 + 584), v25);
      v27 = _mm_loadh_ps((const double *)(a2 + 600));
      v28 = _mm_loadh_ps((const double *)(a2 + 616));
      v29 = _mm_loadh_ps((const double *)(a2 + 632));
      _mm_storel_ps((double *)(a1 + 624), v29);
      _mm_storel_ps((double *)(a1 + 592), v27);
      _mm_storeh_ps((double *)(a1 + 600), v27);
      _mm_storel_ps((double *)(a1 + 608), v28);
      _mm_storeh_ps((double *)(a1 + 616), v28);
      _mm_storeh_ps((double *)(a1 + 632), v29);
      return result;
    }
  }
  else
  {
    v31 = a1 + 448;
    do
    {
      *v3 = *v4;
      v3[1] = v4[1];
      v3[2] = v4[2];
      v3 += 3;
      v4 += 3;
    }
    while ( v3 != (uint32_t *)v31 );
    v14 = (uint32_t *)(a2 + 448);
    if ( a1 + 496 < (unsigned int)(a2 + 448) )
      goto LABEL_3;
  }
  if ( a2 + 496 < v31 )
    goto LABEL_3;
  v30 = (uint32_t *)v31;
  result = (uint32_t *)(a1 + 640);
  do
  {
    *v30 = *v14;
    v30[1] = v14[1];
    v30[2] = v14[2];
    v30 += 3;
    v14 += 3;
  }
  while ( v30 != result );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_67E480  (binary VA: 0x67e480)
// Original: sub_67E480
// ----------------------------------------------------------------------------
void sub_67E480(uint32_t *a1)
{
  char **v1;
  unsigned int v2;
  size_t v3;
  void **v4;
  void **v5;
  typedef void *_g4_t_v6;
  typedef char **_g4_t_v7;
  typedef char **_g4_t_v8;
  typedef uint8_t _g4_t_v9[5];
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef uint32_t _g4_t_v12[2];
  typedef uint32_t *_g4_t_v13;
  typedef int _g4_t_v14;
  typedef void **_g4_t_v15;
  typedef void **_g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef char _g4_t_v22;
  typedef char _g4_t_v23;
  typedef int _g4_t_v24;
  typedef char _g4_t_v25;
  typedef char _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef uint32_t _g4_t_v30[8];
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef uint8_t _g4_t_v40[12];
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v7)) > _g4_s1 ? (12u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v8)) > _g4_s2 ? (16u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (31u + sizeof(_g4_t_v9)) > _g4_s3 ? (31u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v10)) > _g4_s4 ? (36u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v11)) > _g4_s5 ? (40u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v12)) > _g4_s6 ? (44u + sizeof(_g4_t_v12)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v13)) > _g4_s7 ? (52u + sizeof(_g4_t_v13)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v14)) > _g4_s8 ? (56u + sizeof(_g4_t_v14)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v15)) > _g4_s9 ? (60u + sizeof(_g4_t_v15)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v16)) > _g4_s10 ? (64u + sizeof(_g4_t_v16)) : _g4_s10,
    _g4_s12 = (68u + sizeof(_g4_t_v17)) > _g4_s11 ? (68u + sizeof(_g4_t_v17)) : _g4_s11,
    _g4_s13 = (72u + sizeof(_g4_t_v18)) > _g4_s12 ? (72u + sizeof(_g4_t_v18)) : _g4_s12,
    _g4_s14 = (76u + sizeof(_g4_t_v19)) > _g4_s13 ? (76u + sizeof(_g4_t_v19)) : _g4_s13,
    _g4_s15 = (80u + sizeof(_g4_t_v20)) > _g4_s14 ? (80u + sizeof(_g4_t_v20)) : _g4_s14,
    _g4_s16 = (84u + sizeof(_g4_t_v21)) > _g4_s15 ? (84u + sizeof(_g4_t_v21)) : _g4_s15,
    _g4_s17 = (88u + sizeof(_g4_t_v22)) > _g4_s16 ? (88u + sizeof(_g4_t_v22)) : _g4_s16,
    _g4_s18 = (89u + sizeof(_g4_t_v23)) > _g4_s17 ? (89u + sizeof(_g4_t_v23)) : _g4_s17,
    _g4_s19 = (92u + sizeof(_g4_t_v24)) > _g4_s18 ? (92u + sizeof(_g4_t_v24)) : _g4_s18,
    _g4_s20 = (96u + sizeof(_g4_t_v25)) > _g4_s19 ? (96u + sizeof(_g4_t_v25)) : _g4_s19,
    _g4_s21 = (97u + sizeof(_g4_t_v26)) > _g4_s20 ? (97u + sizeof(_g4_t_v26)) : _g4_s20,
    _g4_s22 = (100u + sizeof(_g4_t_v27)) > _g4_s21 ? (100u + sizeof(_g4_t_v27)) : _g4_s21,
    _g4_s23 = (104u + sizeof(_g4_t_v28)) > _g4_s22 ? (104u + sizeof(_g4_t_v28)) : _g4_s22,
    _g4_s24 = (108u + sizeof(_g4_t_v29)) > _g4_s23 ? (108u + sizeof(_g4_t_v29)) : _g4_s23,
    _g4_s25 = (112u + sizeof(_g4_t_v30)) > _g4_s24 ? (112u + sizeof(_g4_t_v30)) : _g4_s24,
    _g4_s26 = (144u + sizeof(_g4_t_v31)) > _g4_s25 ? (144u + sizeof(_g4_t_v31)) : _g4_s25,
    _g4_s27 = (148u + sizeof(_g4_t_v32)) > _g4_s26 ? (148u + sizeof(_g4_t_v32)) : _g4_s26,
    _g4_s28 = (152u + sizeof(_g4_t_v33)) > _g4_s27 ? (152u + sizeof(_g4_t_v33)) : _g4_s27,
    _g4_s29 = (156u + sizeof(_g4_t_v34)) > _g4_s28 ? (156u + sizeof(_g4_t_v34)) : _g4_s28,
    _g4_s30 = (160u + sizeof(_g4_t_v35)) > _g4_s29 ? (160u + sizeof(_g4_t_v35)) : _g4_s29,
    _g4_s31 = (164u + sizeof(_g4_t_v36)) > _g4_s30 ? (164u + sizeof(_g4_t_v36)) : _g4_s30,
    _g4_s32 = (168u + sizeof(_g4_t_v37)) > _g4_s31 ? (168u + sizeof(_g4_t_v37)) : _g4_s31,
    _g4_s33 = (172u + sizeof(_g4_t_v38)) > _g4_s32 ? (172u + sizeof(_g4_t_v38)) : _g4_s32,
    _g4_s34 = (176u + sizeof(_g4_t_v39)) > _g4_s33 ? (176u + sizeof(_g4_t_v39)) : _g4_s33,
    _g4_s35 = (180u + sizeof(_g4_t_v40)) > _g4_s34 ? (180u + sizeof(_g4_t_v40)) : _g4_s34
  };
  alignas(16) uint8_t _g4_sf[_g4_s35];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 31u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 36u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 40u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 44u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 52u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 56u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 60u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 64u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 68u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 72u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 76u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 80u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 84u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 88u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 89u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 92u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 96u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 97u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 100u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 104u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 108u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 112u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 144u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 148u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 152u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 156u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 160u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 164u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 168u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 172u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 176u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 180u);

  v1 = (char **)a1[1];
  v7 = (char **)a1[2];
  while ( v7 != v1 )
  {
    v12[0] = (uint32_t)(uintptr_t)(&off_204A1F0);
    v15 = nullptr;
    v16 = nullptr;
    v17 = 0;
    v18 = 1065353216;
    v19 = 1148846080;
    v20 = 1148846080;
    v13 = &dword_213B814;
    v14 = (int)(uintptr_t)(&dword_213B814);
    v21 = 1065353216;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    BYTE1(v30[3]) = 0;
    HIWORD(v30[3]) = 0;
    v30[4] = 0;
    v30[5] = 0;
    v30[6] = 1065353216;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    std::memcpy(v40, "Oa<KOa<KOa<K", sizeof(v40));
    strcpy((char *)v30, "Oa<KOa<KOa<K");
    v36 = 1065353216;
    v37 = 1065353216;
    v38 = 1065353216;
    v27 = 0;
    v28 = 1065353216;
    v29 = 0;
    v25 = 0;
    v26 = 1;
    v30[7] = -1082130432;
    v31 = -1082130432;
    v32 = -1082130432;
    v39 = 1065353216;
    v12[1] = 0;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9[1]), *v1, (int)(uintptr_t)(v9));
    if ( g4_std_compat::string_find(&v9[1], "splitted_district_", 0, 18) != -1 )
    {
      v2 = *(uint32_t *)(*(uint32_t *)&v9[1] - 12);
      if ( v2 <= 0x11 )
        sub_1900210("basic_string::substr");
      sub_193A6F0(&v11, &v9[1], 18, v2 - 18);
      g4_std::string::assign_str(&v9[1], &v11);
      g4_std::string::Destroy(&v11);
    }
    g4_std::string::assign_str(&v13, &v9[1]);
    v28 = 0;
    v12[1] = 0;
    v29 = *(uint32_t *)(dword_20D9050 + 8);
    v32 = *(uint32_t *)(dword_20D9050 + 12);
    v31 = *(uint32_t *)(dword_20D9050 + 16);
    v25 = 1;
    g4_std::string::construct_copy(&v10, v1);
    g4_std::string::append((int)(uintptr_t)(&v10), ".hkt", 4u);
    v6 = (void *)v10;
    v3 = strlen((const char *)v10);
    g4_std_compat::string_assign((int)(uintptr_t)(&v14), v6, v3);
    g4_std::string::Destroy(&v10);
    G4_VCALL<void>(*a1, 20, v1, v12);
    g4_std::string::Destroy(&v9[1]);
    v4 = v15;
    v12[0] = (uint32_t)(uintptr_t)(&off_204A1F0);
    if ( v16 != v15 )
    {
      v8 = v1;
      v5 = v16;
      do
      {
        *v4 = &off_204A200;
        if ( v4[12] != nullptr )
          opDelete(v4[12]);
        v4 += 29;
      }
      while ( v5 != v4 );
      v1 = v8;
      v4 = v15;
    }
    if ( v4 != nullptr )
      opDelete(v4);
    ++v1;
    g4_std::string::Destroy(&v14);
    g4_std::string::Destroy(&v13);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_67E830  (binary VA: 0x67e830)
// Original: sub_67E830
// ----------------------------------------------------------------------------
void sub_67E830(int a1)
{
  sub_67E480((uint32_t *)(a1 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_67E840  (binary VA: 0x67e840)
// Original: sub_67E840
// ----------------------------------------------------------------------------
void sub_67E840(void ***a1)
{
  void **v1;
  void **v2;

  v1 = *a1;
  if ( *a1 != nullptr )
  {
    v2 = &v1[3 * (uint32_t)(uintptr_t)(*(v1 - 1))];
    while ( v2 != v1 )
    {
      while ( 1 )
      {
        v2 -= 3;
        if ( *v2 == nullptr )
          break;
        opDelete(*v2);
        v1 = *a1;
        if ( v2 == *a1 )
          goto LABEL_6;
      }
    }
LABEL_6:
    opDeleteArray(v2 - 1);
  }
  *a1 = nullptr;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_pair_string_gameswf_ASVa_e7213d::Destroy  (binary VA: 0x67e8a0)
// Original: std::vector<std::pair<std::string,gameswf::ASValue>,GameAllocator<std::pair<std::string,gameswf::ASValue>>>::~vector
// ----------------------------------------------------------------------------
void g4_std::vector_pair_string_gameswf_ASVa_e7213d::Destroy(std::vector<std::pair<std::string, gameswf::ASValue::Self>, GameAllocator<std::pair<std::string, gameswf::ASValue::Self>>> *self)
{
  int v1;
  int v2;
  gameswf::ASValue::Self *v3;

  v1 = *((uint32_t *)self + 1);
  v2 = *(uint32_t *)self;
  if ( v1 != *(uint32_t *)self )
  {
    do
    {
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v2 + 4));
      v3 = (gameswf::ASValue::Self *)v2;
      v2 += 16;
      g4_std::string::Destroy(v3);
    }
    while ( v1 != v2 );
    v2 = *(uint32_t *)self;
  }
  if ( v2 != 0 )
    sub_4EB870(v2);
}

// ----------------------------------------------------------------------------
// Function: sub_67E900  (binary VA: 0x67e900)
// Original: sub_67E900
// ----------------------------------------------------------------------------
void * sub_67E900()
{
  void *result;

  if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
  {
    sub_51DC30((int)(uintptr_t)(&unk_20D5500));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
    __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D5514 == 0 )
    return &unk_20D5500;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_67E990  (binary VA: 0x67e990)
// Original: sub_67E990
// ----------------------------------------------------------------------------
void sub_67E990(uint32_t *a1, int a2)
{
  char *v2;
  bool v3;
  int v4;
  int v5[4];

  if ( *a1 != 0 )
    sub_5459F0((int)(uintptr_t)(a1), *a1 + 4);
  *a1 = a2;
  if ( a2 != 0 )
  {
    v2 = *(char **)(a2 + 8);
    v3 = v2 == *(char **)(a2 + 12);
    v5[0] = (int)(uintptr_t)(a1);
    if ( v3 )
    {
      g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(a2 + 4, v2, v5);
    }
    else
    {
      v4 = 0;
      if ( v2 != nullptr )
      {
        *(uint32_t *)v2 = (uint32_t)(uintptr_t)(a1);
        v4 = *(uint32_t *)(a2 + 8);
      }
      *(uint32_t *)(a2 + 8) = v4 + 4;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_e14ce2::M_erase  (binary VA: 0x67ea20)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,glitch::core::aabbox3d<float>>,std::_Select1st<std::pair<std::string const,glitch::core::aabbox3d<float>>>,std::less<std::string>,std::allocator<std::pair<std::string const,glitch::core::aabbox3d<float>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_e14ce2::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_string_pair_string_const_e14ce2::M_erase(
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
// Function: g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_erase  (binary VA: 0x67ec60)
// Original: std::_Rb_tree<PhysicsBreakablePartListener *,PhysicsBreakablePartListener *,std::_Identity<PhysicsBreakablePartListener *>,std::less<PhysicsBreakablePartListener *>,std::allocator<PhysicsBreakablePartListener *>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_erase(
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
// Function: g4_std::Rb_tree_string_pair_string_const_6fe71e::M_erase  (binary VA: 0x67ee10)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,PhysicsStateManager *>,std::_Select1st<std::pair<std::string const,PhysicsStateManager *>>,std::less<std::string>,std::allocator<std::pair<std::string const,PhysicsStateManager *>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_6fe71e::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_string_pair_string_const_6fe71e::M_erase(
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
// Function: g4_std::vector_PhysicsExplosion_cda1d1::M_insert_aux  (binary VA: 0x67f050)
// Original: std::vector<PhysicsExplosion *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_PhysicsExplosion_cda1d1::M_insert_aux(int a1, char *src, int *a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint8_t *v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  char *dest;
  char *v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  char *v20;
  char *v21;
  char *v22;
  int v23;
  char *v24;
  int v25;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 4;
    v5 = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a3;
    if ( v5 != 0 )
      memmove((void *)(v4 - 4 * v5), src, 4 * v5);
    *(uint32_t *)src = v6;
    return;
  }
  v7 = *(uint8_t **)a1;
  v8 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  if ( v8 != 0 )
  {
    v9 = 2 * v8;
    if ( v8 > 2 * v8 || v9 > 0x3FFFFFFF )
    {
      v25 = -4;
      v10 = (src - (char *)(v7)) >> 2;
    }
    else
    {
      v25 = 8 * v8;
      v19 = src - (char *)(v7);
      dest = nullptr;
      v10 = v19 >> 2;
      if ( v9 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v25 = 4;
    v10 = (src - (char *)(v7)) >> 2;
  }
  v23 = v10;
  dest = (char *)opNew(v25);
  v10 = v23;
LABEL_11:
  v12 = &dest[4 * v10];
  if ( v12 != nullptr )
    *(uint32_t *)v12 = *a3;
  v13 = 0;
  v14 = (int)(uintptr_t)(&src[-*(uint32_t *)a1]) >> 2;
  if ( v14 != 0 )
  {
    v13 = 4 * v14;
    v21 = dest;
    memmove(dest, *(const void **)a1, 4 * v14);
    dest = v21;
  }
  v15 = &dest[v13 + 4];
  v16 = 0;
  v17 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
  if ( v17 != 0 )
  {
    v16 = 4 * v17;
    v22 = dest;
    v24 = v15;
    memmove(v15, src, 4 * v17);
    v15 = v24;
    dest = v22;
  }
  v18 = &v15[v16];
  if ( *(uint32_t *)a1 != 0 )
  {
    v20 = dest;
    opDelete(*(void **)a1);
    dest = v20;
  }
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v18);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v25]);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_BreakablePieceInfo_9d31fe::M_insert_aux  (binary VA: 0x67f210)
// Original: std::vector<BreakablePieceInfo *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_BreakablePieceInfo_9d31fe::M_insert_aux(int a1, char *src, int *a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint8_t *v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  char *dest;
  char *v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  char *v20;
  char *v21;
  char *v22;
  int v23;
  char *v24;
  int v25;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 4;
    v5 = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a3;
    if ( v5 != 0 )
      memmove((void *)(v4 - 4 * v5), src, 4 * v5);
    *(uint32_t *)src = v6;
    return;
  }
  v7 = *(uint8_t **)a1;
  v8 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  if ( v8 != 0 )
  {
    v9 = 2 * v8;
    if ( v8 > 2 * v8 || v9 > 0x3FFFFFFF )
    {
      v25 = -4;
      v10 = (src - (char *)(v7)) >> 2;
    }
    else
    {
      v25 = 8 * v8;
      v19 = src - (char *)(v7);
      dest = nullptr;
      v10 = v19 >> 2;
      if ( v9 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v25 = 4;
    v10 = (src - (char *)(v7)) >> 2;
  }
  v23 = v10;
  dest = (char *)opNew(v25);
  v10 = v23;
LABEL_11:
  v12 = &dest[4 * v10];
  if ( v12 != nullptr )
    *(uint32_t *)v12 = *a3;
  v13 = 0;
  v14 = (int)(uintptr_t)(&src[-*(uint32_t *)a1]) >> 2;
  if ( v14 != 0 )
  {
    v13 = 4 * v14;
    v21 = dest;
    memmove(dest, *(const void **)a1, 4 * v14);
    dest = v21;
  }
  v15 = &dest[v13 + 4];
  v16 = 0;
  v17 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
  if ( v17 != 0 )
  {
    v16 = 4 * v17;
    v22 = dest;
    v24 = v15;
    memmove(v15, src, 4 * v17);
    v15 = v24;
    dest = v22;
  }
  v18 = &v15[v16];
  if ( *(uint32_t *)a1 != 0 )
  {
    v20 = dest;
    opDelete(*(void **)a1);
    dest = v20;
  }
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v18);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v25]);
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_PhysicsStreamerListener_69b871::M_erase  (binary VA: 0x67f3d0)
// Original: std::_Rb_tree<PhysicsStreamerListener *,PhysicsStreamerListener *,std::_Identity<PhysicsStreamerListener *>,std::less<PhysicsStreamerListener *>,std::allocator<PhysicsStreamerListener *>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_PhysicsStreamerListener_69b871::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_PhysicsStreamerListener_69b871::M_erase(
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
// Function: g4_std::Rb_tree_int_const_pair_int_const_195f4d::M_erase  (binary VA: 0x67f580)
// Original: std::_Rb_tree<int const,std::pair<int const,glitch::core::aabbox3d<float>>,std::_Select1st<std::pair<int const,glitch::core::aabbox3d<float>>>,std::less<int const>,std::allocator<std::pair<int const,glitch::core::aabbox3d<float>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_const_pair_int_const_195f4d::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_int_const_pair_int_const_195f4d::M_erase(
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
// Function: g4_std::vector_aabbox3d_float_5181fb::M_insert_aux  (binary VA: 0x67f730)
// Original: std::vector<glitch::core::aabbox3d<float>>::_M_insert_aux
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_aabbox3d_float_5181fb::M_insert_aux(void **a1, char *a2, int *a3)
{
  void **v3;
  char *v4;
  uint32_t *result;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  char *v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  int v14;
  int *v15;
  char *v16;
  char *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  int v24;
  uint8_t *v25;
  char *v26;
  int v27;
  unsigned int v28;
  int v29;
  uint32_t *v30;
  size_t v31;
  int v32;
  int v33;
  int v34;

  v3 = a1;
  v4 = (char *)a1[1];
  if ( v4 != a1[2] )
  {
    result = nullptr;
    if ( v4 != nullptr )
    {
      *(uint32_t *)v4 = *((uint32_t *)v4 - 6);
      *((uint32_t *)v4 + 1) = *((uint32_t *)v4 - 5);
      *((uint32_t *)v4 + 2) = *((uint32_t *)v4 - 4);
      *((uint32_t *)v4 + 3) = *((uint32_t *)v4 - 3);
      *((uint32_t *)v4 + 4) = *((uint32_t *)v4 - 2);
      *((uint32_t *)v4 + 5) = *((uint32_t *)v4 - 1);
      result = (uint32_t *)(a1[1]);
    }
    v6 = result - 6;
    a1[1] = result + 6;
    v7 = -1431655765 * (((char *)(result - 6) - a2) >> 3);
    v29 = *a3;
    v27 = a3[1];
    v24 = a3[2];
    v31 = a3[3];
    v33 = a3[4];
    v34 = a3[5];
    if ( v7 > 0 )
    {
      v8 = result - 12;
      v9 = result - 9;
      result -= 3;
      do
      {
        --v7;
        *v6 = *v8;
        v6[1] = v8[1];
        v6[2] = v8[2];
        *result = *v9;
        result[1] = v9[1];
        result[2] = v9[2];
        v8 -= 6;
        v6 -= 6;
        v9 -= 6;
        result -= 6;
      }
      while ( v7 != 0 );
    }
    *(uint32_t *)a2 = v29;
    *((uint32_t *)a2 + 1) = v27;
    *((uint32_t *)a2 + 2) = v24;
    *((uint32_t *)a2 + 3) = v31;
    *((uint32_t *)a2 + 4) = v33;
    *((uint32_t *)a2 + 5) = v34;
    return result;
  }
  v10 = (char *)*a1;
  v11 = -1431655765 * ((v4 - (char *)((uint8_t *)*a1)) >> 3);
  if ( v11 != 0 )
  {
    v12 = 2 * v11;
    if ( v11 > 2 * v11 || v12 > 0xAAAAAAA )
    {
      v32 = -4;
      v13 = -1431655765 * ((a2 - v10) >> 3);
    }
    else
    {
      v32 = 12 * v11;
      v13 = -1431655765 * ((a2 - v10) >> 3);
      if ( v12 == 0 )
      {
        v28 = 24;
        v30 = nullptr;
        goto LABEL_13;
      }
    }
    v14 = opNew(v32 * 4);
  }
  else
  {
    v32 = 6;
    v13 = -1431655765 * ((a2 - v10) >> 3);
    v14 = opNew(0x18u);
  }
  v30 = (uint32_t *)v14;
  v28 = v14 + 24;
LABEL_13:
  v15 = (int *)(&v30[6 * v13]);
  if ( v15 != nullptr )
  {
    *v15 = *a3;
    v15[1] = a3[1];
    v15[2] = a3[2];
    v15[3] = a3[3];
    v15[4] = a3[4];
    v15[5] = a3[5];
  }
  v16 = a2;
  v25 = (uint8_t *)(*a1);
  if ( *a1 != a2 )
  {
    v17 = (char *)*a1;
    v18 = (uint32_t *)((char *)*a1 + 12);
    v19 = v30 + 3;
    v20 = v30;
    do
    {
      if ( v20 != nullptr )
      {
        *v20 = *(uint32_t *)v17;
        v20[1] = *((uint32_t *)v17 + 1);
        v20[2] = *((uint32_t *)v17 + 2);
        *v19 = *v18;
        v19[1] = v18[1];
        v19[2] = v18[2];
      }
      v17 += 24;
      v20 += 6;
      v18 += 6;
      v19 += 6;
    }
    while ( v17 != a2 );
    v3 = a1;
    v16 = a2;
    v28 = (unsigned int)(uintptr_t)(&v30[2 * ((unsigned int)(a2 - (char *)((v25 + 24))) >> 3) + 12]);
  }
  v26 = (char *)v3[1];
  if ( v26 != v16 )
  {
    v21 = (uint32_t *)(v16 + 12);
    v22 = (uint32_t *)(v28 + 12);
    v23 = (uint32_t *)v28;
    do
    {
      if ( v23 != nullptr )
      {
        *v23 = *(uint32_t *)v16;
        v23[1] = *((uint32_t *)v16 + 1);
        v23[2] = *((uint32_t *)v16 + 2);
        *v22 = *v21;
        v22[1] = v21[1];
        v22[2] = v21[2];
      }
      v16 += 24;
      v23 += 6;
      v21 += 6;
      v22 += 6;
    }
    while ( v26 != v16 );
    v28 += 8 * ((unsigned int)(v26 - (a2 + 24)) >> 3) + 24;
  }
  if ( *v3 != nullptr )
    opDelete(*v3);
  *v3 = v30;
  v3[1] = (void *)v28;
  v3[2] = &v30[v32];
  return &v30[v32];
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_int_int_Identity_int_les_d8cc59::M_erase  (binary VA: 0x67fa90)
// Original: std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_int_Identity_int_les_d8cc59::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_int_int_Identity_int_les_d8cc59::M_erase(
                                        a1,
                                        *(void **)(v9 + 12));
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
// Function: g4_std::Rb_tree_int_pair_int_const_Rende_95a5d9::M_erase  (binary VA: 0x67fc40)
// Original: std::_Rb_tree<int,std::pair<int const,RenderBuffer>,std::_Select1st<std::pair<int const,RenderBuffer>>,std::less<int>,std::allocator<std::pair<int const,RenderBuffer>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_pair_int_const_Rende_95a5d9::M_erase(int a1, void *a2)
{
  int v2;
  int v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  void *v9;
  void *v10;
  void *v11;
  void *v12;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v14 = *((void **)a2 + 3);
      if ( v14 != nullptr )
      {
        while ( 1 )
        {
          v15 = *((void **)v14 + 3);
          if ( v15 != nullptr )
          {
            while ( 1 )
            {
              v16 = *((void **)v15 + 3);
              if ( v16 != nullptr )
              {
                while ( 1 )
                {
                  v17 = *((void **)v16 + 3);
                  if ( v17 != nullptr )
                  {
                    while ( 1 )
                    {
                      v18 = *((void **)v17 + 3);
                      if ( v18 != nullptr )
                      {
                        while ( 1 )
                        {
                          v13 = *((void **)v18 + 3);
                          if ( v13 != nullptr )
                          {
                            while ( 1 )
                            {
                              v12 = *((void **)v13 + 3);
                              if ( v12 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v2 = *((uint32_t *)v12 + 3);
                                  if ( v2 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_int_pair_int_const_Rende_95a5d9::M_erase(
                                        a1,
                                        *(void **)(v2 + 12));
                                      v3 = *(uint32_t *)(v2 + 8);
                                      if ( *(uint32_t *)(v2 + 24) != 0 )
                                        sub_5459C0(*(volatile int32_t **)(v2 + 24));
                                      sub_5ED480((int *)(v2 + 20));
                                      opDelete((void *)v2);
                                      if ( v3 == 0 )
                                        break;
                                      v2 = v3;
                                    }
                                  }
                                  v4 = *((void **)v12 + 2);
                                  if ( *((uint32_t *)v12 + 6) != 0 )
                                    sub_5459C0(*((volatile int32_t **)v12 + 6));
                                  sub_5ED480((int *)v12 + 5);
                                  opDelete(v12);
                                  if ( v4 == nullptr )
                                    break;
                                  v12 = v4;
                                }
                              }
                              v5 = *((void **)v13 + 2);
                              if ( *((uint32_t *)v13 + 6) != 0 )
                                sub_5459C0(*((volatile int32_t **)v13 + 6));
                              sub_5ED480((int *)v13 + 5);
                              opDelete(v13);
                              if ( v5 == nullptr )
                                break;
                              v13 = v5;
                            }
                          }
                          v6 = *((void **)v18 + 2);
                          if ( *((uint32_t *)v18 + 6) != 0 )
                            sub_5459C0(*((volatile int32_t **)v18 + 6));
                          sub_5ED480((int *)v18 + 5);
                          opDelete(v18);
                          if ( v6 == nullptr )
                            break;
                          v18 = v6;
                        }
                      }
                      v7 = *((void **)v17 + 2);
                      if ( *((uint32_t *)v17 + 6) != 0 )
                        sub_5459C0(*((volatile int32_t **)v17 + 6));
                      sub_5ED480((int *)v17 + 5);
                      opDelete(v17);
                      if ( v7 == nullptr )
                        break;
                      v17 = v7;
                    }
                  }
                  v8 = *((void **)v16 + 2);
                  if ( *((uint32_t *)v16 + 6) != 0 )
                    sub_5459C0(*((volatile int32_t **)v16 + 6));
                  sub_5ED480((int *)v16 + 5);
                  opDelete(v16);
                  if ( v8 == nullptr )
                    break;
                  v16 = v8;
                }
              }
              v9 = *((void **)v15 + 2);
              if ( *((uint32_t *)v15 + 6) != 0 )
                sub_5459C0(*((volatile int32_t **)v15 + 6));
              sub_5ED480((int *)v15 + 5);
              opDelete(v15);
              if ( v9 == nullptr )
                break;
              v15 = v9;
            }
          }
          v10 = *((void **)v14 + 2);
          if ( *((uint32_t *)v14 + 6) != 0 )
            sub_5459C0(*((volatile int32_t **)v14 + 6));
          sub_5ED480((int *)v14 + 5);
          opDelete(v14);
          if ( v10 == nullptr )
            break;
          v14 = v10;
        }
      }
      v11 = *((void **)a2 + 2);
      if ( *((uint32_t *)a2 + 6) != 0 )
        sub_5459C0(*((volatile int32_t **)a2 + 6));
      sub_5ED480((int *)a2 + 5);
      opDelete(a2);
      if ( v11 == nullptr )
        break;
      a2 = v11;
    }
  }
}



// ============================================================================
// Address:   0x67ff30 (size: 168 bytes)
// Symbol:    sub_67FF30
// Demangled: sub_67FF30
// ============================================================================
int (**sub_67FF30(int a1))(int)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204E0A8);
  if ( *(uint32_t *)(a1 + 56) != 0 )
    opDelete(*(void **)(a1 + 56));
  g4_std::Rb_tree_int_pair_int_const_Rende_95a5d9::M_erase(
    a1 + 32,
    *(void **)(a1 + 40));
  v1 = *(uint32_t *)(a1 + 24);
  v2 = *(uint32_t *)(a1 + 20);
  if ( v1 != v2 )
  {
    do
    {
      if ( *(uint32_t *)(v2 + 20) != 0 )
        opDelete(*(void **)(v2 + 20));
      if ( *(uint32_t *)(v2 + 4) != 0 )
        opDelete(*(void **)(v2 + 4));
      if ( *(uint32_t *)v2 != 0 )
        sub_5459C0(*(volatile int32_t **)v2);
      v2 += 36;
    }
    while ( v1 != v2 );
    v2 = *(uint32_t *)(a1 + 20);
  }
  if ( v2 != 0 )
    opDelete((void *)v2);
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return (int (**)(int))(uintptr_t)(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_67FFE0  (binary VA: 0x67ffe0)
// Original: sub_67FFE0
// ----------------------------------------------------------------------------
void sub_67FFE0(void **a1)
{
  void **v1;
  void **v2;

  *a1 = &off_204E0A8;
  if ( a1[14] != nullptr )
    opDelete(a1[14]);
  g4_std::Rb_tree_int_pair_int_const_Rende_95a5d9::M_erase(
    (int)(uintptr_t)(a1 + 8),
    a1[10]);
  v1 = (void **)a1[6];
  v2 = (void **)a1[5];
  if ( v1 != v2 )
  {
    do
    {
      if ( v2[5] != nullptr )
        opDelete(v2[5]);
      if ( v2[1] != nullptr )
        opDelete(v2[1]);
      if ( *v2 != nullptr )
        sub_5459C0((volatile int32_t *)*v2);
      v2 += 9;
    }
    while ( v1 != v2 );
    v2 = (void **)a1[5];
  }
  if ( v2 != nullptr )
    opDelete(v2);
  *((uint8_t *)a1 + 4) = 1;
  *a1 = &off_2048CA0;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_680090  (binary VA: 0x680090)
// Original: sub_680090
// ----------------------------------------------------------------------------
int sub_680090(int *a1, int *a2)
{
  int v2;
  int v3;
  bool v4;
  unsigned int v5;
  char *dest;
  int v7;
  int v8;
  int v9;
  int v10;
  char *v11;
  int v12;
  int v13;
  int v14;
  int result;
  int v16;
  int v17;
  int v18;
  int v19;

  v3 = *a2;
  v4 = *a2 == 0;
  *a1 = *a2;
  if ( !v4 )
    __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1u);
  v5 = (a2[2] - a2[1]) >> 2;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  if ( v5 != 0 )
  {
    if ( v5 > 0x3FFFFFFF )
      goto LABEL_16;
    v16 = 4 * v5;
    dest = (char *)opNew(4 * v5);
    v7 = v16;
  }
  else
  {
    v7 = 0;
    dest = nullptr;
  }
  a1[1] = (int)(uintptr_t)(dest);
  a1[3] = (int)(uintptr_t)(&dest[v7]);
  a1[2] = (int)(uintptr_t)(dest);
  v2 = a2[1];
  v8 = 0;
  v9 = (a2[2] - v2) >> 2;
  if ( v9 != 0 )
  {
    v19 = 4 * v9;
    memmove(dest, (const void *)a2[1], 4 * v9);
    v8 = v19;
  }
  a1[2] = (int)(uintptr_t)(&dest[v8]);
  a1[4] = a2[4];
  v10 = a2[6] - a2[5];
  a1[5] = 0;
  v5 = v10 >> 2;
  a1[6] = 0;
  a1[7] = 0;
  if ( v5 != 0 )
  {
    if ( v5 <= 0x3FFFFFFF )
    {
      v17 = 4 * v5;
      v11 = (char *)opNew(4 * v5);
      v12 = v17;
      goto LABEL_11;
    }
LABEL_16:
    sub_18FFEE0(v2, v5);
  }
  v12 = 0;
  v11 = nullptr;
LABEL_11:
  a1[5] = (int)(uintptr_t)(v11);
  a1[7] = (int)(uintptr_t)(&v11[v12]);
  a1[6] = (int)(uintptr_t)(v11);
  v13 = 0;
  v14 = (a2[6] - a2[5]) >> 2;
  if ( v14 != 0 )
  {
    v18 = 4 * v14;
    memmove(v11, (const void *)a2[5], 4 * v14);
    v13 = v18;
  }
  a1[6] = (int)(uintptr_t)(&v11[v13]);
  result = a2[8];
  a1[8] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_680200  (binary VA: 0x680200)
// Original: sub_680200
// ----------------------------------------------------------------------------
int sub_680200(int a1, int *a2)
{
  int v2;
  volatile int32_t *v3;
  char *src;
  char *dest;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  size_t v11;
  void *v12;
  void *v13;
  char *v14;
  char *v15;
  size_t n;
  void *v17;
  void *v18;
  char *v19;
  char *v20;
  char *v21;
  char *v22;
  size_t v23;
  size_t v24;
  size_t v25;
  size_t v26;
  uint8_t *v27;
  uint8_t *v28;
  char *v29;
  char *v30;

  v2 = *a2;
  if ( *a2 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v2 + 4), 1u);
  v3 = *(volatile int32_t **)a1;
  *(uint32_t *)a1 = v2;
  if ( v3 != nullptr )
    sub_5459C0(v3);
  if ( a2 != (int *)a1 )
  {
    src = (char *)a2[1];
    v23 = a2[2];
    dest = *(char **)(a1 + 4);
    v6 = (int)(v23 - (uint32_t)(uintptr_t)(src)) >> 2;
    v17 = src;
    if ( v6 > ((int32_t)(*(uint32_t *)(a1 + 12) - (int)(uintptr_t)(dest))) >> 2 )
    {
      if ( v6 != 0 )
      {
        if ( v6 > 0x3FFFFFFF )
          goto LABEL_40;
        v26 = 4 * v6;
        v22 = (char *)opNew(4 * v6);
        memmove(v22, v17, 4 * v6);
        v15 = v22;
      }
      else
      {
        v26 = 0;
        v15 = nullptr;
      }
      v13 = *(void **)(a1 + 4);
      if ( v13 != nullptr )
      {
        v20 = v15;
        opDelete(v13);
        v15 = v20;
      }
      *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v15);
      dest = &v15[v26];
      *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(dest);
    }
    else
    {
      v27 = *(uint8_t **)(a1 + 8);
      v7 = (v27 - (uint8_t *)(dest)) >> 2;
      if ( v6 <= v7 )
      {
        if ( v6 != 0 )
        {
          v11 = 4 * v6;
          memmove(dest, src, v11);
          dest = (char *)(v11 + *(uint32_t *)(a1 + 4));
        }
      }
      else
      {
        v29 = &src[4 * v7];
        if ( v7 != 0 )
        {
          memmove(dest, src, 4 * v7);
          dest = *(char **)(a1 + 4);
          v27 = *(uint8_t **)(a1 + 8);
          v29 = (char *)(a2[1] + ((v27 - (uint8_t *)(dest)) & 0xFFFFFFFC));
          v23 = a2[2];
        }
        if ( (int)(v23 - (uint32_t)(uintptr_t)(v29)) >> 2 != 0 )
        {
          memmove(v27, v29, 4 * ((int)(v23 - (uint32_t)(uintptr_t)(v29)) >> 2));
          dest = (char *)(*(uint32_t *)(a1 + 4) + 4 * v6);
        }
        else
        {
          dest += 4 * v6;
        }
      }
    }
    *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(dest);
    *(uint32_t *)(a1 + 16) = a2[4];
    src = (char *)a2[5];
    v24 = a2[6];
    dest = *(char **)(a1 + 20);
    v18 = src;
    v8 = (int)(v24 - (uint32_t)(uintptr_t)(src)) >> 2;
    if ( v8 <= ((int32_t)(*(uint32_t *)(a1 + 28) - (int)(uintptr_t)(dest))) >> 2 )
    {
      v28 = *(uint8_t **)(a1 + 24);
      v9 = (v28 - (uint8_t *)(dest)) >> 2;
      if ( v8 > v9 )
      {
        v30 = &src[4 * v9];
        if ( v9 != 0 )
        {
          memmove(dest, src, 4 * v9);
          dest = *(char **)(a1 + 20);
          v28 = *(uint8_t **)(a1 + 24);
          v30 = (char *)(a2[5] + ((v28 - (uint8_t *)(dest)) & 0xFFFFFFFC));
          v24 = a2[6];
        }
        if ( (int)(v24 - (uint32_t)(uintptr_t)(v30)) >> 2 != 0 )
        {
          memmove(v28, v30, 4 * ((int)(v24 - (uint32_t)(uintptr_t)(v30)) >> 2));
          dest = (char *)(*(uint32_t *)(a1 + 20) + 4 * v8);
        }
        else
        {
          dest += 4 * v8;
        }
      }
      else if ( v8 != 0 )
      {
        n = 4 * v8;
        memmove(dest, src, n);
        dest = (char *)(n + *(uint32_t *)(a1 + 20));
      }
LABEL_16:
      *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(dest);
      goto LABEL_17;
    }
    if ( v8 == 0 )
    {
      v25 = 0;
      v14 = nullptr;
      goto LABEL_27;
    }
    if ( v8 <= 0x3FFFFFFF )
    {
      v25 = 4 * v8;
      v21 = (char *)opNew(4 * v8);
      memmove(v21, v18, 4 * v8);
      v14 = v21;
LABEL_27:
      v12 = *(void **)(a1 + 20);
      if ( v12 != nullptr )
      {
        v19 = v14;
        opDelete(v12);
        v14 = v19;
      }
      *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(v14);
      dest = &v14[v25];
      *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(dest);
      goto LABEL_16;
    }
LABEL_40:
    sub_18FFEE0(dest, src);
  }
LABEL_17:
  *(uint32_t *)(a1 + 32) = a2[8];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_FrameBuffer_4e81cd::M_insert_aux  (binary VA: 0x680590)
// Original: std::vector<FrameBuffer>::_M_insert_aux
// ----------------------------------------------------------------------------
volatile int32_t * g4_std::vector_FrameBuffer_4e81cd::M_insert_aux(int *a1, int a2, int *a3)
{
  int *v3;
  int *v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  char *v10;
  unsigned int v11;
  int v12;
  int v13;
  char *v14;
  int *v15;
  int v16;
  volatile int32_t *v17;
  int v18;
  int v19;
  char *v20;
  int v21;
  char *v22;
  int v23;
  int v24;
  int v25;
  int *v26;
  volatile int32_t *result;
  int v28;
  unsigned int v29;
  unsigned int v30;
  int v31;
  size_t v32;
  int v33;
  int *v34;
  int *v35;
  unsigned int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  bool v41;
  char *v42;
  int v43;
  unsigned int v44;
  int v45;
  int v46;
  int v47;
  int *v48;
  unsigned int v49;
  char *v50;
  int v51;
  int v52;
  char *v53;
  unsigned int v54;
  char *v55;
  int v56;
  int v57;
  typedef unsigned int _g4_t_v58;
  typedef unsigned int _g4_t_v59;
  typedef unsigned int _g4_t_v60;
  typedef unsigned int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef unsigned int _g4_t_v63;
  typedef unsigned int _g4_t_v64;
  typedef unsigned int _g4_t_v65;
  typedef unsigned int _g4_t_v66;
  typedef int *_g4_t_v67;
  typedef int *_g4_t_v68;
  typedef int *_g4_t_v69;
  typedef int *_g4_t_v70;
  typedef char *_g4_t_v71;
  typedef char *_g4_t_v72;
  typedef int _g4_t_v73;
  typedef char *_g4_t_v74;
  typedef int *_g4_t_v75;
  typedef size_t _g4_t_v76;
  typedef size_t _g4_t_v77;
  typedef int _g4_t_v78;
  typedef const void *_g4_t_v79;
  typedef const void *_g4_t_v80;
  typedef uint32_t *_g4_t_v81;
  typedef int _g4_t_v82;
  typedef int _g4_t_v83;
  typedef int _g4_t_v84;
  typedef int _g4_t_v85;
  typedef const void *_g4_t_v86;
  typedef int *_g4_t_v87;
  typedef int _g4_t_v88;
  typedef int _g4_t_v89;
  typedef int _g4_t_v90;
  typedef int _g4_t_v91;
  typedef int _g4_t_v92;
  typedef int _g4_t_v93;
  typedef const void *_g4_t_v94;
  typedef const void *_g4_t_v95;
  typedef int _g4_t_v96;
  typedef int _g4_t_v97;
  typedef size_t _g4_t_v98;
  typedef size_t _g4_t_v99;
  typedef int _g4_t_v100;
  typedef char *_g4_t_v101;
  typedef char *_g4_t_v102;
  typedef char *_g4_t_v103;
  typedef volatile int32_t *_g4_t_v104;
  typedef void *_g4_t_v105;
  typedef char *_g4_t_v106;
  typedef char *_g4_t_v107;
  typedef int _g4_t_v108;
  typedef void *_g4_t_v109;
  typedef char *_g4_t_v110;
  typedef char *_g4_t_v111;
  typedef int _g4_t_v112;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v58)) > _g4_s0 ? (8u + sizeof(_g4_t_v58)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v59)) > _g4_s1 ? (8u + sizeof(_g4_t_v59)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v60)) > _g4_s2 ? (8u + sizeof(_g4_t_v60)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v61)) > _g4_s3 ? (8u + sizeof(_g4_t_v61)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v62)) > _g4_s4 ? (8u + sizeof(_g4_t_v62)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v63)) > _g4_s5 ? (8u + sizeof(_g4_t_v63)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v64)) > _g4_s6 ? (8u + sizeof(_g4_t_v64)) : _g4_s6,
    _g4_s8 = (8u + sizeof(_g4_t_v65)) > _g4_s7 ? (8u + sizeof(_g4_t_v65)) : _g4_s7,
    _g4_s9 = (8u + sizeof(_g4_t_v66)) > _g4_s8 ? (8u + sizeof(_g4_t_v66)) : _g4_s8,
    _g4_s10 = (12u + sizeof(_g4_t_v67)) > _g4_s9 ? (12u + sizeof(_g4_t_v67)) : _g4_s9,
    _g4_s11 = (12u + sizeof(_g4_t_v68)) > _g4_s10 ? (12u + sizeof(_g4_t_v68)) : _g4_s10,
    _g4_s12 = (12u + sizeof(_g4_t_v69)) > _g4_s11 ? (12u + sizeof(_g4_t_v69)) : _g4_s11,
    _g4_s13 = (12u + sizeof(_g4_t_v70)) > _g4_s12 ? (12u + sizeof(_g4_t_v70)) : _g4_s12,
    _g4_s14 = (12u + sizeof(_g4_t_v71)) > _g4_s13 ? (12u + sizeof(_g4_t_v71)) : _g4_s13,
    _g4_s15 = (12u + sizeof(_g4_t_v72)) > _g4_s14 ? (12u + sizeof(_g4_t_v72)) : _g4_s14,
    _g4_s16 = (16u + sizeof(_g4_t_v73)) > _g4_s15 ? (16u + sizeof(_g4_t_v73)) : _g4_s15,
    _g4_s17 = (20u + sizeof(_g4_t_v74)) > _g4_s16 ? (20u + sizeof(_g4_t_v74)) : _g4_s16,
    _g4_s18 = (24u + sizeof(_g4_t_v75)) > _g4_s17 ? (24u + sizeof(_g4_t_v75)) : _g4_s17,
    _g4_s19 = (28u + sizeof(_g4_t_v76)) > _g4_s18 ? (28u + sizeof(_g4_t_v76)) : _g4_s18,
    _g4_s20 = (28u + sizeof(_g4_t_v77)) > _g4_s19 ? (28u + sizeof(_g4_t_v77)) : _g4_s19,
    _g4_s21 = (28u + sizeof(_g4_t_v78)) > _g4_s20 ? (28u + sizeof(_g4_t_v78)) : _g4_s20,
    _g4_s22 = (32u + sizeof(_g4_t_v79)) > _g4_s21 ? (32u + sizeof(_g4_t_v79)) : _g4_s21,
    _g4_s23 = (32u + sizeof(_g4_t_v80)) > _g4_s22 ? (32u + sizeof(_g4_t_v80)) : _g4_s22,
    _g4_s24 = (32u + sizeof(_g4_t_v81)) > _g4_s23 ? (32u + sizeof(_g4_t_v81)) : _g4_s23,
    _g4_s25 = (36u + sizeof(_g4_t_v82)) > _g4_s24 ? (36u + sizeof(_g4_t_v82)) : _g4_s24,
    _g4_s26 = (36u + sizeof(_g4_t_v83)) > _g4_s25 ? (36u + sizeof(_g4_t_v83)) : _g4_s25,
    _g4_s27 = (36u + sizeof(_g4_t_v84)) > _g4_s26 ? (36u + sizeof(_g4_t_v84)) : _g4_s26,
    _g4_s28 = (36u + sizeof(_g4_t_v85)) > _g4_s27 ? (36u + sizeof(_g4_t_v85)) : _g4_s27,
    _g4_s29 = (40u + sizeof(_g4_t_v86)) > _g4_s28 ? (40u + sizeof(_g4_t_v86)) : _g4_s28,
    _g4_s30 = (40u + sizeof(_g4_t_v87)) > _g4_s29 ? (40u + sizeof(_g4_t_v87)) : _g4_s29,
    _g4_s31 = (40u + sizeof(_g4_t_v88)) > _g4_s30 ? (40u + sizeof(_g4_t_v88)) : _g4_s30,
    _g4_s32 = (40u + sizeof(_g4_t_v89)) > _g4_s31 ? (40u + sizeof(_g4_t_v89)) : _g4_s31,
    _g4_s33 = (40u + sizeof(_g4_t_v90)) > _g4_s32 ? (40u + sizeof(_g4_t_v90)) : _g4_s32,
    _g4_s34 = (40u + sizeof(_g4_t_v91)) > _g4_s33 ? (40u + sizeof(_g4_t_v91)) : _g4_s33,
    _g4_s35 = (40u + sizeof(_g4_t_v92)) > _g4_s34 ? (40u + sizeof(_g4_t_v92)) : _g4_s34,
    _g4_s36 = (40u + sizeof(_g4_t_v93)) > _g4_s35 ? (40u + sizeof(_g4_t_v93)) : _g4_s35,
    _g4_s37 = (40u + sizeof(_g4_t_v94)) > _g4_s36 ? (40u + sizeof(_g4_t_v94)) : _g4_s36,
    _g4_s38 = (40u + sizeof(_g4_t_v95)) > _g4_s37 ? (40u + sizeof(_g4_t_v95)) : _g4_s37,
    _g4_s39 = (44u + sizeof(_g4_t_v96)) > _g4_s38 ? (44u + sizeof(_g4_t_v96)) : _g4_s38,
    _g4_s40 = (44u + sizeof(_g4_t_v97)) > _g4_s39 ? (44u + sizeof(_g4_t_v97)) : _g4_s39,
    _g4_s41 = (44u + sizeof(_g4_t_v98)) > _g4_s40 ? (44u + sizeof(_g4_t_v98)) : _g4_s40,
    _g4_s42 = (44u + sizeof(_g4_t_v99)) > _g4_s41 ? (44u + sizeof(_g4_t_v99)) : _g4_s41,
    _g4_s43 = (44u + sizeof(_g4_t_v100)) > _g4_s42 ? (44u + sizeof(_g4_t_v100)) : _g4_s42,
    _g4_s44 = (44u + sizeof(_g4_t_v101)) > _g4_s43 ? (44u + sizeof(_g4_t_v101)) : _g4_s43,
    _g4_s45 = (44u + sizeof(_g4_t_v102)) > _g4_s44 ? (44u + sizeof(_g4_t_v102)) : _g4_s44,
    _g4_s46 = (44u + sizeof(_g4_t_v103)) > _g4_s45 ? (44u + sizeof(_g4_t_v103)) : _g4_s45,
    _g4_s47 = (48u + sizeof(_g4_t_v104)) > _g4_s46 ? (48u + sizeof(_g4_t_v104)) : _g4_s46,
    _g4_s48 = (52u + sizeof(_g4_t_v105)) > _g4_s47 ? (52u + sizeof(_g4_t_v105)) : _g4_s47,
    _g4_s49 = (56u + sizeof(_g4_t_v106)) > _g4_s48 ? (56u + sizeof(_g4_t_v106)) : _g4_s48,
    _g4_s50 = (60u + sizeof(_g4_t_v107)) > _g4_s49 ? (60u + sizeof(_g4_t_v107)) : _g4_s49,
    _g4_s51 = (64u + sizeof(_g4_t_v108)) > _g4_s50 ? (64u + sizeof(_g4_t_v108)) : _g4_s50,
    _g4_s52 = (68u + sizeof(_g4_t_v109)) > _g4_s51 ? (68u + sizeof(_g4_t_v109)) : _g4_s51,
    _g4_s53 = (72u + sizeof(_g4_t_v110)) > _g4_s52 ? (72u + sizeof(_g4_t_v110)) : _g4_s52,
    _g4_s54 = (76u + sizeof(_g4_t_v111)) > _g4_s53 ? (76u + sizeof(_g4_t_v111)) : _g4_s53,
    _g4_s55 = (80u + sizeof(_g4_t_v112)) > _g4_s54 ? (80u + sizeof(_g4_t_v112)) : _g4_s54
  };
  alignas(16) uint8_t _g4_sf[_g4_s55];
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 8u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 8u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 8u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 8u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 8u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 8u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 8u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 8u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 8u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 12u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 12u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 12u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 12u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 12u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 12u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 16u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 20u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 24u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 28u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 28u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 28u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 32u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 32u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 32u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 36u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 36u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 36u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 36u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 40u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 40u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 40u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 40u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 40u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 40u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 40u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 40u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 40u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 40u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 44u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 44u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 44u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 44u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 44u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 44u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 44u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 44u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 48u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 52u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 56u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 60u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 64u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 68u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 72u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 76u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 80u);

  v3 = a1;
  v4 = (int *)a2;
  v5 = a1[1];
  if ( v5 != a1[2] )
  {
    if ( v5 != 0 )
    {
      v6 = *(uint32_t *)(v5 - 36);
      *(uint32_t *)v5 = v6;
      if ( v6 != 0 )
        __sync_add_and_fetch((volatile int32_t *)(v6 + 4), 1u);
      v86 = *(const void **)(v5 - 32);
      v7 = ((int32_t)(*(uint32_t *)(v5 - 28) - (int)(uintptr_t)(v86))) >> 2;
      *(uint32_t *)(v5 + 4) = 0;
      v8 = v7;
      *(uint32_t *)(v5 + 8) = 0;
      *(uint32_t *)(v5 + 12) = 0;
      if ( v7 != 0 )
      {
        if ( v7 > 0x3FFFFFFF )
          goto LABEL_105;
        v58 = v5;
        v96 = 4 * v7;
        v9 = opNew(4 * v7);
        v5 = v58;
        v10 = (char *)v9;
        v86 = *(const void **)(v58 - 32);
        v8 = ((int32_t)(*(uint32_t *)(v58 - 28) - (int)(uintptr_t)(v86))) >> 2;
        v76 = 4 * v8;
      }
      else
      {
        v76 = 0;
        v96 = 0;
        v10 = nullptr;
      }
      *(uint32_t *)(v5 + 4) = (uint32_t)(uintptr_t)(v10);
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v10);
      *(uint32_t *)(v5 + 12) = (uint32_t)(uintptr_t)(&v10[v96]);
      if ( v8 != 0 )
      {
        v61 = v5;
        memmove(v10, v86, v76);
        v5 = v61;
      }
      v3 = *(int **)(v5 - 16);
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(&v10[v76]);
      v11 = ((int32_t)(*(uint32_t *)(v5 - 12) - (int)(uintptr_t)(v3))) >> 2;
      *(uint32_t *)(v5 + 16) = *(uint32_t *)(v5 - 20);
      v87 = v3;
      v12 = v11;
      *(uint32_t *)(v5 + 20) = 0;
      *(uint32_t *)(v5 + 24) = 0;
      *(uint32_t *)(v5 + 28) = 0;
      if ( v11 != 0 )
      {
        if ( v11 > 0x3FFFFFFF )
          goto LABEL_105;
        v59 = v5;
        v97 = 4 * v11;
        v13 = opNew(4 * v11);
        v5 = v59;
        v14 = (char *)v13;
        v87 = *(int **)(v59 - 16);
        v12 = ((int32_t)(*(uint32_t *)(v59 - 12) - (int)(uintptr_t)(v87))) >> 2;
        v77 = 4 * v12;
      }
      else
      {
        v77 = 0;
        v97 = 0;
        v14 = nullptr;
      }
      *(uint32_t *)(v5 + 20) = (uint32_t)(uintptr_t)(v14);
      *(uint32_t *)(v5 + 24) = (uint32_t)(uintptr_t)(v14);
      *(uint32_t *)(v5 + 28) = (uint32_t)(uintptr_t)(&v14[v97]);
      if ( v12 != 0 )
      {
        v60 = v5;
        memmove(v14, v87, v77);
        v5 = v60;
      }
      *(uint32_t *)(v5 + 32) = *(uint32_t *)(v5 - 4);
      *(uint32_t *)(v5 + 24) = (uint32_t)(uintptr_t)(&v14[v77]);
      v15 = a1;
      v16 = a1[1];
    }
    else
    {
      v16 = 0;
      v15 = a1;
    }
    v15[1] = v16 + 36;
    v17 = (volatile int32_t *)*a3;
    v104 = (volatile int32_t *)*a3;
    if ( v104 != nullptr )
      __sync_add_and_fetch(v17 + 1, 1u);
    v3 = (int *)a3[1];
    v18 = a3[2] - (uint32_t)(uintptr_t)(v3);
    v105 = nullptr;
    v5 = v18 >> 2;
    v106 = nullptr;
    v19 = v5;
    v107 = nullptr;
    if ( v5 != 0 )
    {
      if ( v5 > 0x3FFFFFFF )
        goto LABEL_105;
      v88 = 4 * v5;
      v20 = (char *)opNew(4 * v5);
      v3 = (int *)a3[1];
      v19 = (a3[2] - (int)(uintptr_t)(v3)) >> 2;
      v98 = 4 * v19;
    }
    else
    {
      v98 = 0;
      v88 = 0;
      v20 = nullptr;
    }
    v105 = v20;
    v106 = v20;
    v107 = &v20[v88];
    if ( v19 != 0 )
      memmove(v20, v3, v98);
    v3 = (int *)a3[5];
    v5 = (a3[6] - (int)(uintptr_t)(v3)) >> 2;
    v108 = a3[4];
    v106 = &v20[v98];
    v21 = v5;
    v109 = nullptr;
    v110 = nullptr;
    v111 = nullptr;
    if ( v5 == 0 )
    {
      v99 = 0;
      v89 = 0;
      v22 = nullptr;
      goto LABEL_26;
    }
    if ( v5 <= 0x3FFFFFFF )
    {
      v89 = 4 * v5;
      v22 = (char *)opNew(4 * v5);
      v3 = (int *)a3[5];
      v21 = (a3[6] - (int)(uintptr_t)(v3)) >> 2;
      v99 = 4 * v21;
LABEL_26:
      v109 = v22;
      v110 = v22;
      v111 = &v22[v89];
      if ( v21 != 0 )
        memmove(v22, v3, v99);
      v110 = &v22[v99];
      v112 = a3[8];
      v23 = a1[1];
      v24 = 954437177 * ((v23 - 72 - a2) >> 2);
      if ( v24 > 0 )
      {
        v25 = v23 - 36;
        do
        {
          v26 = (int *)(v25 - 72);
          v25 -= 36;
          sub_680200(v25, v26);
          --v24;
        }
        while ( v24 != 0 );
      }
      sub_680200(a2, (int *)&v104);
      if ( v109 != nullptr )
        opDelete(v109);
      if ( v105 != nullptr )
        opDelete(v105);
      result = v104;
      if ( v104 != nullptr )
        return (volatile int32_t *)sub_5459C0(v104);
      return result;
    }
LABEL_105:
    sub_18FFEE0(v3, v5);
  }
  v28 = *a1;
  v29 = 954437177 * ((int)(v5 - *a1) >> 2);
  if ( v29 == 0 )
  {
    v30 = 1;
    v33 = 954437177 * ((a2 - v28) >> 2);
LABEL_100:
    v32 = 36 * v30;
    v73 = v30;
    goto LABEL_42;
  }
  v30 = 2 * v29;
  if ( v29 <= 2 * v29 && v30 <= 0x71C71C7 )
  {
    v33 = 954437177 * ((a2 - v28) >> 2);
    if ( v30 == 0 )
    {
      v73 = 0;
      v78 = 0;
      goto LABEL_43;
    }
    goto LABEL_100;
  }
  v73 = 119304647;
  v31 = a2 - v28;
  v32 = 0xFFFFFFFC;
  v33 = 954437177 * (v31 >> 2);
LABEL_42:
  v62 = v33;
  v78 = opNew(v32);
  v33 = v62;
LABEL_43:
  v34 = (int *)(v78 + 36 * v33);
  if ( v34 != nullptr )
    sub_680090(v34, a3);
  v35 = (int *)*a1;
  if ( *a1 == a2 )
  {
    v74 = (char *)v78;
    v48 = (int *)v78;
  }
  else
  {
    v3 = (int *)v78;
    do
    {
      if ( v3 != nullptr )
      {
        v40 = *v35;
        v41 = *v35 == 0;
        *v3 = *v35;
        if ( !v41 )
          __sync_add_and_fetch((volatile int32_t *)(v40 + 4), 1u);
        v42 = (char *)v3 - v78;
        v43 = v35[2] - v35[1];
        v3[1] = 0;
        v44 = v43 >> 2;
        v5 = v78 + 4;
        *(uint32_t *)&v42[v5 + 4] = 0;
        *(uint32_t *)&v42[v5 + 8] = 0;
        if ( v44 != 0 )
        {
          if ( v44 > 0x3FFFFFFF )
            goto LABEL_105;
          v69 = v3;
          v92 = 4 * v44;
          v45 = opNew(4 * v44);
          v102 = (char *)v45;
          v5 = v78 + 4;
          v3 = v69;
        }
        else
        {
          v102 = nullptr;
          v92 = 0;
          v45 = 0;
        }
        *(uint32_t *)&v42[v5] = v45;
        *(uint32_t *)&v42[v5 + 4] = v45;
        v46 = v92 + v45;
        v93 = 0;
        *(uint32_t *)&v42[v5 + 8] = v46;
        v80 = (const void *)v35[1];
        v47 = (v35[2] - (int)(uintptr_t)(v80)) >> 2;
        if ( v47 != 0 )
        {
          v64 = v5;
          v93 = 4 * v47;
          v70 = v3;
          memmove(v102, v80, 4 * v47);
          v3 = v70;
          v5 = v64;
        }
        *(uint32_t *)&v42[v5 + 4] = (uint32_t)(uintptr_t)(&v102[v93]);
        v3[4] = v35[4];
        v100 = v35[6] - v35[5];
        *(uint32_t *)&v42[v78 + 20] = 0;
        v5 = v78 + 20;
        v36 = v100 >> 2;
        *(uint32_t *)&v42[v5 + 4] = 0;
        *(uint32_t *)&v42[v5 + 8] = 0;
        if ( v100 >> 2 != 0 )
        {
          if ( v36 > 0x3FFFFFFF )
            goto LABEL_105;
          v67 = v3;
          v90 = 4 * v36;
          v37 = opNew(4 * v36);
          v101 = (char *)v37;
          v5 = v78 + 20;
          v3 = v67;
        }
        else
        {
          v101 = nullptr;
          v90 = 0;
          v37 = 0;
        }
        *(uint32_t *)&v42[v5] = v37;
        *(uint32_t *)&v42[v5 + 4] = v37;
        v38 = v90 + v37;
        v91 = 0;
        *(uint32_t *)&v42[v5 + 8] = v38;
        v79 = (const void *)v35[5];
        v39 = (v35[6] - (int)(uintptr_t)(v79)) >> 2;
        if ( v39 != 0 )
        {
          v63 = v5;
          v91 = 4 * v39;
          v68 = v3;
          memmove(v101, v79, 4 * v39);
          v3 = v68;
          v5 = v63;
        }
        *(uint32_t *)&v42[v5 + 4] = (uint32_t)(uintptr_t)(&v101[v91]);
        v3[8] = v35[8];
      }
      v35 += 9;
      v3 += 9;
    }
    while ( v35 != (int *)a2 );
    v74 = (char *)v3;
    v4 = (int *)a2;
    v48 = v3;
  }
  v81 = (uint32_t *)(v48 + 9);
  v75 = (int *)a1[1];
  if ( v75 == (int *)a2 )
  {
    v103 = (char *)(v48 + 9);
  }
  else
  {
    v3 = v48 + 9;
    v103 = (char *)(v48 + 9);
    do
    {
      if ( v103 != nullptr )
      {
        v52 = *v4;
        v41 = *v4 == 0;
        *(uint32_t *)v103 = *v4;
        if ( !v41 )
          __sync_add_and_fetch((volatile int32_t *)(v52 + 4), 1u);
        v53 = (char *)(v103 - v74);
        v54 = (v4[2] - v4[1]) >> 2;
        v5 = (unsigned int)(uintptr_t)(v81 + 1);
        *(uint32_t *)&v53[v5 - 36] = 0;
        *(uint32_t *)&v53[v5 - 32] = 0;
        *(uint32_t *)&v53[v5 - 28] = 0;
        if ( v54 != 0 )
        {
          if ( v54 > 0x3FFFFFFF )
            goto LABEL_105;
          v84 = 4 * v54;
          v55 = (char *)opNew(4 * v54);
          v5 = (unsigned int)(uintptr_t)(v81 + 1);
        }
        else
        {
          v84 = 0;
          v55 = nullptr;
        }
        *(uint32_t *)&v53[v5 - 36] = (uint32_t)(uintptr_t)(v55);
        *(uint32_t *)&v53[v5 - 32] = (uint32_t)(uintptr_t)(v55);
        *(uint32_t *)&v53[v5 - 28] = (uint32_t)(uintptr_t)(&v55[v84]);
        v95 = (const void *)v4[1];
        v85 = 0;
        v56 = (v4[2] - (int)(uintptr_t)(v95)) >> 2;
        if ( v56 != 0 )
        {
          v85 = 4 * v56;
          v66 = v5;
          v72 = v55;
          memmove(v55, v95, 4 * v56);
          v55 = v72;
          v5 = v66;
        }
        v3 = (int *)&v55[v85];
        *(uint32_t *)&v53[v5 - 32] = (uint32_t)(uintptr_t)(v3);
        *((uint32_t *)v103 + 4) = v4[4];
        v49 = (v4[6] - v4[5]) >> 2;
        v5 = (unsigned int)(uintptr_t)(v81 + 5);
        *(uint32_t *)&v53[v5 - 36] = 0;
        *(uint32_t *)&v53[v5 - 32] = 0;
        *(uint32_t *)&v53[v5 - 28] = 0;
        if ( v49 != 0 )
        {
          if ( v49 > 0x3FFFFFFF )
            goto LABEL_105;
          v82 = 4 * v49;
          v50 = (char *)opNew(4 * v49);
          v5 = (unsigned int)(uintptr_t)(v81 + 5);
        }
        else
        {
          v82 = 0;
          v50 = nullptr;
        }
        *(uint32_t *)&v53[v5 - 36] = (uint32_t)(uintptr_t)(v50);
        *(uint32_t *)&v53[v5 - 32] = (uint32_t)(uintptr_t)(v50);
        *(uint32_t *)&v53[v5 - 28] = (uint32_t)(uintptr_t)(&v50[v82]);
        v94 = (const void *)v4[5];
        v83 = 0;
        v51 = (v4[6] - (int)(uintptr_t)(v94)) >> 2;
        if ( v51 != 0 )
        {
          v83 = 4 * v51;
          v65 = v5;
          v71 = v50;
          memmove(v50, v94, 4 * v51);
          v50 = v71;
          v5 = v65;
        }
        v3 = (int *)&v50[v83];
        *(uint32_t *)&v53[v5 - 32] = (uint32_t)(uintptr_t)(v3);
        *((uint32_t *)v103 + 8) = v4[8];
      }
      v4 += 9;
      v103 += 36;
    }
    while ( v75 != v4 );
    v75 = (int *)a1[1];
  }
  v57 = *a1;
  if ( (int *)*a1 != v75 )
  {
    do
    {
      if ( *(uint32_t *)(v57 + 20) != 0 )
        opDelete(*(void **)(v57 + 20));
      if ( *(uint32_t *)(v57 + 4) != 0 )
        opDelete(*(void **)(v57 + 4));
      if ( *(uint32_t *)v57 != 0 )
        sub_5459C0(*(volatile int32_t **)v57);
      v57 += 36;
    }
    while ( (int *)v57 != v75 );
    v57 = *a1;
  }
  if ( v57 != 0 )
    opDelete((void *)v57);
  *a1 = v78;
  a1[1] = (int)(uintptr_t)(v103);
  result = (volatile int32_t *)(v78 + 36 * v73);
  a1[2] = (int)(uintptr_t)(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_int_pair_int_const_Missi_7a0ea5::M_erase  (binary VA: 0x680f40)
// Original: std::_Rb_tree<int,std::pair<int const,Mission::LastObjectiveInfo>,std::_Select1st<std::pair<int const,Mission::LastObjectiveInfo>>,std::less<int>,std::allocator<std::pair<int const,Mission::LastObjectiveInfo>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_pair_int_const_Missi_7a0ea5::M_erase(int a1, uint32_t *a2)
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
  int v11;
  int v12;
  int v13;
  uint32_t *v14;
  int v15;
  int v16;
  uint32_t *v17;
  int v18;
  int v19;
  uint32_t *v20;
  int v21;
  int v22;
  uint32_t *v23;
  int v24;
  int v25;
  uint32_t *v26;
  int v27;
  int v28;
  uint32_t *v29;
  int v30;
  int v31;
  uint32_t *v32;
  int v33;
  int v34;
  uint32_t *v35;
  gameswf::ASValue::Self *v36;
  gameswf::ASValue::Self *v37;
  gameswf::ASValue::Self *v38;
  gameswf::ASValue::Self *v39;
  gameswf::ASValue::Self *v40;
  gameswf::ASValue::Self *v41;
  gameswf::ASValue::Self *v42;
  gameswf::ASValue::Self *v43;
  gameswf::ASValue::Self *v44;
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
                                      g4_std::Rb_tree_int_pair_int_const_Missi_7a0ea5::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 72);
                                      v11 = *(uint32_t *)(v9 + 68);
                                      v45 = *(uint32_t *)(v9 + 8);
                                      if ( v10 != v11 )
                                      {
                                        do
                                        {
                                          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v11 + 4));
                                          v36 = (gameswf::ASValue::Self *)v11;
                                          v11 += 16;
                                          g4_std::string::Destroy(v36);
                                        }
                                        while ( v10 != v11 );
                                        v11 = *(uint32_t *)(v9 + 68);
                                      }
                                      if ( v11 != 0 )
                                        sub_4EB870(v11);
                                      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v9 + 56));
                                      g4_std::string::Destroy(v9 + 52);
                                      g4_std::string::Destroy(v9 + 48);
                                      g4_std::string::Destroy(v9 + 44);
                                      g4_std::string::Destroy(v9 + 40);
                                      opDelete((void *)v9);
                                      if ( v45 == 0 )
                                        break;
                                      v9 = v45;
                                    }
                                  }
                                  v12 = v46[18];
                                  v13 = v46[17];
                                  v14 = (uint32_t *)v46[2];
                                  if ( v12 != v13 )
                                  {
                                    do
                                    {
                                      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v13 + 4));
                                      v37 = (gameswf::ASValue::Self *)v13;
                                      v13 += 16;
                                      g4_std::string::Destroy(v37);
                                    }
                                    while ( v12 != v13 );
                                    v13 = v46[17];
                                  }
                                  if ( v13 != 0 )
                                    sub_4EB870(v13);
                                  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v46 + 14));
                                  g4_std::string::Destroy(v46 + 13);
                                  g4_std::string::Destroy(v46 + 12);
                                  g4_std::string::Destroy(v46 + 11);
                                  g4_std::string::Destroy(v46 + 10);
                                  opDelete(v46);
                                  if ( v14 == nullptr )
                                    break;
                                  v46 = v14;
                                  v8 = v14;
                                }
                              }
                              v15 = v52[18];
                              v16 = v52[17];
                              v17 = (uint32_t *)v52[2];
                              if ( v15 != v16 )
                              {
                                do
                                {
                                  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v16 + 4));
                                  v38 = (gameswf::ASValue::Self *)v16;
                                  v16 += 16;
                                  g4_std::string::Destroy(v38);
                                }
                                while ( v15 != v16 );
                                v16 = v52[17];
                              }
                              if ( v16 != 0 )
                                sub_4EB870(v16);
                              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v52 + 14));
                              g4_std::string::Destroy(v52 + 13);
                              g4_std::string::Destroy(v52 + 12);
                              g4_std::string::Destroy(v52 + 11);
                              g4_std::string::Destroy(v52 + 10);
                              opDelete(v52);
                              if ( v17 == nullptr )
                                break;
                              v52 = v17;
                              v7 = v17;
                            }
                          }
                          v18 = v51[18];
                          v19 = v51[17];
                          v20 = (uint32_t *)v51[2];
                          if ( v18 != v19 )
                          {
                            do
                            {
                              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v19 + 4));
                              v39 = (gameswf::ASValue::Self *)v19;
                              v19 += 16;
                              g4_std::string::Destroy(v39);
                            }
                            while ( v18 != v19 );
                            v19 = v51[17];
                          }
                          if ( v19 != 0 )
                            sub_4EB870(v19);
                          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v51 + 14));
                          g4_std::string::Destroy(v51 + 13);
                          g4_std::string::Destroy(v51 + 12);
                          g4_std::string::Destroy(v51 + 11);
                          g4_std::string::Destroy(v51 + 10);
                          opDelete(v51);
                          if ( v20 == nullptr )
                            break;
                          v51 = v20;
                          v6 = v20;
                        }
                      }
                      v21 = v50[18];
                      v22 = v50[17];
                      v23 = (uint32_t *)v50[2];
                      if ( v21 != v22 )
                      {
                        do
                        {
                          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v22 + 4));
                          v40 = (gameswf::ASValue::Self *)v22;
                          v22 += 16;
                          g4_std::string::Destroy(v40);
                        }
                        while ( v21 != v22 );
                        v22 = v50[17];
                      }
                      if ( v22 != 0 )
                        sub_4EB870(v22);
                      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v50 + 14));
                      g4_std::string::Destroy(v50 + 13);
                      g4_std::string::Destroy(v50 + 12);
                      g4_std::string::Destroy(v50 + 11);
                      g4_std::string::Destroy(v50 + 10);
                      opDelete(v50);
                      if ( v23 == nullptr )
                        break;
                      v50 = v23;
                      v5 = v23;
                    }
                  }
                  v24 = v49[18];
                  v25 = v49[17];
                  v26 = (uint32_t *)v49[2];
                  if ( v24 != v25 )
                  {
                    do
                    {
                      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v25 + 4));
                      v41 = (gameswf::ASValue::Self *)v25;
                      v25 += 16;
                      g4_std::string::Destroy(v41);
                    }
                    while ( v24 != v25 );
                    v25 = v49[17];
                  }
                  if ( v25 != 0 )
                    sub_4EB870(v25);
                  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v49 + 14));
                  g4_std::string::Destroy(v49 + 13);
                  g4_std::string::Destroy(v49 + 12);
                  g4_std::string::Destroy(v49 + 11);
                  g4_std::string::Destroy(v49 + 10);
                  opDelete(v49);
                  if ( v26 == nullptr )
                    break;
                  v49 = v26;
                  v4 = v26;
                }
              }
              v27 = v48[18];
              v28 = v48[17];
              v29 = (uint32_t *)v48[2];
              if ( v27 != v28 )
              {
                do
                {
                  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v28 + 4));
                  v42 = (gameswf::ASValue::Self *)v28;
                  v28 += 16;
                  g4_std::string::Destroy(v42);
                }
                while ( v27 != v28 );
                v28 = v48[17];
              }
              if ( v28 != 0 )
                sub_4EB870(v28);
              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v48 + 14));
              g4_std::string::Destroy(v48 + 13);
              g4_std::string::Destroy(v48 + 12);
              g4_std::string::Destroy(v48 + 11);
              g4_std::string::Destroy(v48 + 10);
              opDelete(v48);
              if ( v29 == nullptr )
                break;
              v48 = v29;
              v3 = v29;
            }
          }
          v30 = v47[18];
          v31 = v47[17];
          v32 = (uint32_t *)v47[2];
          if ( v30 != v31 )
          {
            do
            {
              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v31 + 4));
              v43 = (gameswf::ASValue::Self *)v31;
              v31 += 16;
              g4_std::string::Destroy(v43);
            }
            while ( v30 != v31 );
            v31 = v47[17];
          }
          if ( v31 != 0 )
            sub_4EB870(v31);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v47 + 14));
          g4_std::string::Destroy(v47 + 13);
          g4_std::string::Destroy(v47 + 12);
          g4_std::string::Destroy(v47 + 11);
          g4_std::string::Destroy(v47 + 10);
          opDelete(v47);
          if ( v32 == nullptr )
            break;
          v47 = v32;
          v2 = v32;
        }
      }
      v33 = a2[18];
      v34 = a2[17];
      v35 = (uint32_t *)a2[2];
      if ( v33 != v34 )
      {
        do
        {
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v34 + 4));
          v44 = (gameswf::ASValue::Self *)v34;
          v34 += 16;
          g4_std::string::Destroy(v44);
        }
        while ( v33 != v34 );
        v34 = a2[17];
      }
      if ( v34 != 0 )
        sub_4EB870(v34);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(a2 + 14));
      g4_std::string::Destroy(a2 + 13);
      g4_std::string::Destroy(a2 + 12);
      g4_std::string::Destroy(a2 + 11);
      g4_std::string::Destroy(a2 + 10);
      opDelete(a2);
      if ( v35 == nullptr )
        break;
      a2 = v35;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6815B0  (binary VA: 0x6815b0)
// Original: sub_6815B0
// ----------------------------------------------------------------------------
void sub_6815B0(uint32_t *a1, int a2)
{
  int v2;
  char *v3;
  int v4;
  int v5[4];

  if ( *a1 != 0 )
    sub_5459F0((int)(uintptr_t)(a1), *a1 + 16);
  if ( a2 != 0 )
  {
    v2 = 0;
    *a1 = a2 - 12;
    v5[0] = (int)(uintptr_t)(a1);
    if ( a2 != 12 )
      v2 = a2;
    v3 = *(char **)(v2 + 8);
    if ( v3 == *(char **)(v2 + 12) )
    {
      g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(v2 + 4, v3, v5);
    }
    else
    {
      v4 = 0;
      if ( v3 != nullptr )
      {
        *(uint32_t *)v3 = (uint32_t)(uintptr_t)(a1);
        v4 = *(uint32_t *)(v2 + 8);
      }
      *(uint32_t *)(v2 + 8) = v4 + 4;
    }
  }
  else
  {
    *a1 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_insert  (binary VA: 0x681660)
// Original: std::_Rb_tree<PhysicsBreakablePartListener *,PhysicsBreakablePartListener *,std::_Identity<PhysicsBreakablePartListener *>,std::less<PhysicsBreakablePartListener *>,std::allocator<PhysicsBreakablePartListener *>>::_M_insert_
// ----------------------------------------------------------------------------
int * g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_insert(int *a1, int a2, int a3, int a4, uint32_t *a5)
{
  char v5; // bp
  int v6;
  int v8;

  v5 = 1;
  if ( a3 == 0 && a4 != a2 + 4 )
    v5 = *a5 < *(uint32_t *)(a4 + 16);
  v6 = opNew(0x14u);
  if ( v6 != -16 )
    *(uint32_t *)(v6 + 16) = *a5;
  v8 = v6;
  sub_1904970(v5, v6, a4, a2 + 4);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v8;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_video_E_PIXEL_FORMAT_a27594::M_fill_insert  (binary VA: 0x681710)
// Original: std::vector<glitch::video::E_PIXEL_FORMAT>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_video_E_PIXEL_FORMAT_a27594::M_fill_insert(int a1, unsigned int *src, unsigned int a3, unsigned int *a4)
{
  unsigned int *v4;
  unsigned int v5;
  unsigned int *v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int j;
  __m128i v10;
  __m128i *v11;
  unsigned int v12;
  unsigned int *v13;
  int v14;
  int v15;
  unsigned int *v16;
  unsigned int v17;
  unsigned int v18;
  unsigned int k;
  unsigned int v20;
  __m128i v21;
  unsigned int v22;
  __m128i *v23;
  uint8_t *v24;
  unsigned int v25;
  int v26;
  bool v27;
  unsigned int v28;
  int v29;
  int v30;
  unsigned int *v31;
  unsigned int i;
  int v33;
  int v34;
  void **v35;
  char *v36;
  int v37;
  int v38;
  char *v39;
  int v40;
  size_t v41;
  int v42;
  unsigned int *v43;
  int v44;
  int v45;
  char *v46;
  unsigned int v47;
  unsigned int *v48;
  unsigned int m;
  __m128i v50;
  unsigned int v51;
  __m128i *v52;
  unsigned int *v53;
  int v54;
  unsigned int v55;
  int v56;
  unsigned int v57;
  unsigned int v58;
  __m128i *v59;
  unsigned int v60;
  int v61;
  __m128i *v62;
  unsigned int *v63;
  char *v64;
  unsigned int v65;
  unsigned int v66;
  unsigned int v67;

  if ( a3 == 0 )
    return;
  v4 = *(unsigned int **)(a1 + 4);
  v63 = v4;
  if ( a3 > ((int32_t)(*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v4))) >> 2 )
  {
    v24 = *(uint8_t **)a1;
    v25 = ((int32_t)((int)(uintptr_t)(v4) - *(uint32_t *)a1)) >> 2;
    if ( a3 > 0x3FFFFFFF - v25 )
      sub_1900180("vector::_M_fill_insert");
    v26 = a3;
    if ( v25 >= a3 )
      v26 = ((char *)v63 - (char *)(v24)) >> 2;
    v27 = __CFADD__(v26, v25);
    v28 = v26 + v25;
    if ( v27 || v28 > 0x3FFFFFFF )
    {
      v61 = -4;
      v40 = (char *)src - (char *)(v24);
      v41 = 0xFFFFFFFC;
      v29 = v40 >> 2;
    }
    else
    {
      v29 = ((char *)src - (char *)(v24)) >> 2;
      if ( v28 == 0 )
      {
        v64 = nullptr;
        v61 = 0;
        v30 = 0;
        goto LABEL_39;
      }
      v61 = 4 * v28;
      v41 = 4 * v28;
    }
    v54 = v29;
    v30 = opNew(v41);
    v64 = (char *)v30;
    v29 = v54;
LABEL_39:
    v31 = (unsigned int *)(v30 + 4 * v29);
    for ( i = a3; i != 0; --i )
      *v31++ = *a4;
    v33 = 0;
    v34 = ((int)(uintptr_t)(src) - *(uint32_t *)a1) >> 2;
    if ( v34 != 0 )
    {
      v33 = 4 * v34;
      memmove(v64, *(const void **)a1, 4 * v34);
    }
    v35 = (void **)a1;
    v36 = &v64[4 * a3 + v33];
    v37 = 0;
    v38 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
    if ( v38 != 0 )
    {
      v37 = 4 * v38;
      memmove(v36, src, 4 * v38);
      v35 = (void **)a1;
    }
    v39 = &v36[v37];
    if ( *v35 != nullptr )
      opDelete(*v35);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v64);
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v39);
    *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&v64[v61]);
    return;
  }
  v5 = *a4;
  v60 = v4 - src;
  if ( a3 >= v60 )
  {
    v6 = *(unsigned int **)(a1 + 4);
    v58 = a3 - v60;
    if ( a3 == v60 )
      goto LABEL_17;
    v7 = a3 - v60;
    v8 = -((uint8_t)((uint8_t)(uintptr_t)(v63) & 0xF) >> 2) & 3;
    if ( v8 > v58 )
      v8 = a3 - v60;
    if ( v8 != 0 )
    {
      for ( j = 0; j < v8; ++j )
      {
        --v7;
        *v6++ = v5;
      }
      if ( v58 == v8 )
      {
LABEL_16:
        v6 = *(unsigned int **)(a1 + 4);
LABEL_17:
        v13 = &v6[v58];
        *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v13);
        if ( v60 != 0 )
        {
          v14 = v60;
          memmove(v13, src, 4 * v60);
          v15 = a1;
          v13 = *(unsigned int **)(a1 + 4);
        }
        else
        {
          v14 = 0;
          v15 = a1;
        }
        *(uint32_t *)(v15 + 4) = (uint32_t)(uintptr_t)(&v13[v14]);
        if ( v63 != src )
        {
          v16 = src;
          v17 = ((unsigned int)((char *)v63 - (char *)(src + 1)) >> 2) + 1;
          v18 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
          if ( v18 > v17 )
            v18 = ((unsigned int)((char *)v63 - (char *)(src + 1)) >> 2) + 1;
          if ( v18 == 0 )
            goto LABEL_26;
          for ( k = 0; k < v18; ++k )
            *v16++ = v5;
          if ( v17 != v18 )
          {
LABEL_26:
            v65 = v17 - v18;
            v20 = (v17 - v18) >> 2;
            if ( 4 * v20 == 0 )
              goto LABEL_74;
            v21 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
            v62 = (__m128i *)&src[v18];
            v22 = 0;
            v23 = v62;
            do
            {
              ++v22;
              *v23++ = v21;
            }
            while ( v22 < v20 );
            v16 += 4 * v20;
            if ( v65 != 4 * v20 )
            {
LABEL_74:
              do
                *v16++ = v5;
              while ( v63 != v16 );
            }
          }
        }
        return;
      }
    }
    else
    {
      v6 = *(unsigned int **)(a1 + 4);
    }
    v55 = v58 - v8;
    v57 = (v58 - v8) >> 2;
    v56 = 4 * v57;
    if ( 4 * v57 == 0 )
      goto LABEL_75;
    v10 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
    v11 = (__m128i *)&v63[v8];
    v12 = 0;
    do
    {
      ++v12;
      *v11++ = v10;
    }
    while ( v12 < v57 );
    v7 -= v56;
    v6 += 4 * v57;
    if ( v55 != v56 )
    {
LABEL_75:
      do
      {
        --v7;
        *v6++ = v5;
      }
      while ( v7 != 0 );
    }
    goto LABEL_16;
  }
  v42 = 4 * a3;
  v43 = &v4[-a3];
  v44 = *(uint32_t *)(a1 + 4);
  if ( (int)(4 * a3) >> 2 != 0 )
  {
    memmove(v63, &v63[v42 / 0xFFFFFFFC], 4 * ((int)(4 * a3) >> 2));
    v43 = &v63[v42 / 0xFFFFFFFC];
    v44 = *(uint32_t *)(a1 + 4);
  }
  v45 = v43 - src;
  *(uint32_t *)(a1 + 4) = v42 + v44;
  if ( v45 != 0 )
    memmove(&v63[-v45], src, 4 * v45);
  v46 = (char *)&src[v42 / 4u];
  if ( v46 != (char *)src )
  {
    v47 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
    v66 = ((unsigned int)(v46 - (char *)(src + 1)) >> 2) + 1;
    if ( v66 <= v47 )
      v47 = ((unsigned int)(v46 - (char *)(src + 1)) >> 2) + 1;
    v48 = src;
    if ( v47 == 0 )
      goto LABEL_76;
    for ( m = 0; m < v47; ++m )
      *v48++ = v5;
    if ( v66 != v47 )
    {
LABEL_76:
      v67 = v66 - v47;
      if ( 4 * (v67 >> 2) == 0 )
        goto LABEL_77;
      v50 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
      v59 = (__m128i *)&src[v47];
      v51 = 0;
      v52 = v59;
      do
      {
        ++v51;
        *v52++ = v50;
      }
      while ( v51 < v67 >> 2 );
      v48 += 4 * (v67 >> 2);
      if ( v67 != 4 * (v67 >> 2) )
      {
LABEL_77:
        do
        {
          *v48 = v5;
          v53 = v48 + 1;
          if ( v46 == (char *)v53 )
            break;
          *v53 = v5;
          v48 = v53 + 1;
        }
        while ( v46 != (char *)v48 );
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::copy_backward_Gangstar_Handle_Characte_15da9c  (binary VA: 0x681bd0)
// Original: std::copy_backward<Gangstar::Handle<Character,false> *,Gangstar::Handle<Character,false> *>
// ----------------------------------------------------------------------------
int g4_std::copy_backward_Gangstar_Handle_Characte_15da9c(int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  v3 = (a2 - a1) >> 2;
  if ( v3 > 0 )
  {
    v4 = (a2 - a1) >> 2;
    v5 = a3;
    v6 = a2 - 4 * v3 - 4;
    do
    {
      v7 = *(uint32_t *)(v6 + 4 * v4);
      v5 -= 4;
      v8 = 0;
      if ( v7 != 0 )
        v8 = v7 + 12;
      sub_5F7770(v5, v8);
      --v4;
    }
    while ( v4 != 0 );
    a3 -= 4 * ((a2 - a1) >> 2);
  }
  return a3;
}

// ----------------------------------------------------------------------------
// Function: g4_std::uninitialized_copy_false_id_253916::uninit_copy_gnu_cxx_normal_iterator_498231  (binary VA: 0x681c40)
// Original: std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<PhysicsBox const*,std::vector<PhysicsBox>>,PhysicsBox*>
// ----------------------------------------------------------------------------
char * g4_std::uninitialized_copy_false_id_253916::uninit_copy_gnu_cxx_normal_iterator_498231(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *v3;
  char *v4;
  char *v5;
  char *dest;
  uint32_t *v7;
  unsigned int v8;
  int v9;
  uint32_t *v11;
  char *v12;
  int v13;
  int v14;
  void *src;

  if ( a1 == a2 )
    return (char *)a3;
  v3 = a1;
  v4 = (char *)a3;
  do
  {
    if ( v4 != nullptr )
    {
      *(uint32_t *)v4 = (uint32_t)(uintptr_t)(&off_204A200);
      *((uint32_t *)v4 + 1) = v3[1];
      v5 = (char *)(v4 - (char *)a3);
      *((uint32_t *)v4 + 2) = v3[2];
      *(uint32_t *)&v5[(uint32_t)(uintptr_t)(a3) + 12] = v3[3];
      *(uint32_t *)&v5[(uint32_t)(uintptr_t)(a3) + 16] = v3[4];
      *((uint32_t *)v4 + 5) = v3[5];
      *(uint32_t *)&v5[(uint32_t)(uintptr_t)(a3) + 24] = v3[6];
      *(uint32_t *)&v5[(uint32_t)(uintptr_t)(a3) + 28] = v3[7];
      *((uint32_t *)v4 + 8) = v3[8];
      dest = nullptr;
      *((uint32_t *)v4 + 9) = v3[9];
      *((uint32_t *)v4 + 10) = v3[10];
      *((uint32_t *)v4 + 11) = v3[11];
      v7 = a3 + 12;
      v8 = ((int32_t)(v3[13] - v3[12])) >> 2;
      *((uint32_t *)v4 + 12) = 0;
      *(uint32_t *)((char *)v7 + (uint32_t)(uintptr_t)(v5) + 4) = 0;
      *(uint32_t *)((char *)v7 + (uint32_t)(uintptr_t)(v5) + 8) = 0;
      v13 = 0;
      if ( v8 != 0 )
      {
        if ( v8 > 0x3FFFFFFF )
          sub_18FFEE0(0, v7);
        v13 = 4 * v8;
        dest = (char *)opNew(4 * v8);
        v7 = a3 + 12;
      }
      *((uint32_t *)v4 + 12) = (uint32_t)(uintptr_t)(dest);
      *(uint32_t *)((char *)v7 + (uint32_t)(uintptr_t)(v5) + 4) = (uint32_t)(uintptr_t)(dest);
      *(uint32_t *)((char *)v7 + (uint32_t)(uintptr_t)(v5) + 8) = (uint32_t)(uintptr_t)(&dest[v13]);
      src = (void *)v3[12];
      v14 = 0;
      v9 = ((int32_t)(v3[13] - (int)(uintptr_t)(src))) >> 2;
      if ( v9 != 0 )
      {
        v14 = 4 * v9;
        v11 = v7;
        v12 = dest;
        memmove(dest, src, 4 * v9);
        dest = v12;
        v7 = v11;
      }
      *(uint32_t *)((char *)v7 + (uint32_t)(uintptr_t)(v5) + 4) = (uint32_t)(uintptr_t)(&dest[v14]);
      *((uint32_t *)v4 + 15) = v3[15];
      *((uint32_t *)v4 + 16) = v3[16];
      *((uint32_t *)v4 + 17) = v3[17];
      *((uint32_t *)v4 + 18) = v3[18];
      *((uint32_t *)v4 + 19) = v3[19];
      *((uint32_t *)v4 + 20) = v3[20];
      *((uint32_t *)v4 + 21) = v3[21];
      *((uint32_t *)v4 + 22) = v3[22];
      *((uint32_t *)v4 + 23) = v3[23];
      *((uint32_t *)v4 + 24) = v3[24];
      *((uint32_t *)v4 + 25) = v3[25];
      *((uint32_t *)v4 + 26) = v3[26];
      *((uint32_t *)v4 + 27) = v3[27];
      *((uint32_t *)v4 + 28) = v3[28];
    }
    v3 += 29;
    v4 += 116;
  }
  while ( v3 != a2 );
  return v4;
}


